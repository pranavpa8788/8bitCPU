bit_ and_(bit_ arg_1, bit_ arg_2) {
	bit_ result = {arg_1.val * arg_2.val};
	return result;
}

bit_ or_(bit_ arg_1, bit_ arg_2) {
	bit_ result = {arg_1.val || arg_2.val};
	return result;
}

bit_ not_(bit_ arg_1) {
	bit_ result = {1 - arg_1.val};
	return result;
}

bit_ nand_(bit_ arg_1, bit_ arg_2) {
	bit_ result = not_(and_(arg_1, arg_2));
	return result;

}

bit_ nor_(bit_ arg_1, bit_ arg_2) {
	bit_ result = not_(or_(arg_1, arg_2));
	return result;

}

bit_ xor_(bit_ arg_1, bit_ arg_2) {
	bit_ result = or_(and_(arg_1, not_(arg_2)), and_(not_(arg_1), arg_2));
	return result;

}