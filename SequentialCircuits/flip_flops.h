bit_tuple tuple;

bit_ q_prev = {0};
bit_ qbar_prev = {1};
bit_ q = {0};
bit_ qbar = {0};

bit_tuple jk_ff(bit_ j, bit_ k, bit_ clk) {
	//if (q != q_prev && qbar != qbar_prev) {
		q = nand_(nand_(nand_(j, clk), qbar_prev), qbar_prev);
		qbar = nand_(nand_(nand_(k, clk), q), q);
	//}
	
	printf("Q: %d, QBAR: %d\n", q.val, qbar.val);
	
	//q_prev = q;
	qbar_prev = qbar;
	
	tuple.val[0] = q;
	tuple.val[1] = qbar;
	
	return tuple;
}

bit_tuple sr_ff(bit_ s, bit_ r, bit_ clk) {	
	q = nand_(nand_(s, clk), qbar_prev);
	qbar = nand_(nand_(r, clk), q);
	
	//q_prev = q;
	qbar_prev = qbar;
	
	printf("Q: %d, QBAR: %d\n", q.val, qbar.val);	
	
	tuple.val[0] = q;
	tuple.val[1] = qbar;
	
	return tuple;
}

bit_tuple d_ff(bit_ d, bit_ clk) {	
	
	q = nand_(nand_(d, clk), qbar_prev);
	qbar = nand_(nand_(not_(d), clk), q);
	
	// d nand 1 -> 1
	// 1 nand 0 -> 1
	//printf("GATE 1: %d\n", nand_(d, clk).val);
	//printf("GATE 2: %d\n", nand_(nand_(d, clk), qbar_prev).val);
	//printf("D: %d, CLK: %d, Q: %d\n", d.val, clk.val, q.val);
	
	qbar_prev = qbar;
	
	printf("Q: %d, QBAR: %d\n", q.val, qbar.val);	

	tuple.val[0] = q;
	tuple.val[1] = qbar;
	
	return tuple;
}