// This version expands the comparison into explicit steps.
int mystrcmp(char* str1, char* str2) {

	int ret = 0;

	while ((ret = ((unsigned char)*str1 - (unsigned char)*str2)) == 0 && *str1) {
		++str1, ++str2;
	}

	return ret;
}


// The following version illustrates the runtime library's comparison idiom.
static int reference_strcmp(
	const char* src,
	const char* dst
)
{
	int ret = 0;

	while ((ret = *(unsigned char*)src - *(unsigned char*)dst) == 0 && *dst)
	{
		++src, ++dst;
	}
	
	// The final expression normalizes the sign of the comparison result.
	return ((-ret) < 0) - (ret < 0); // (if positive) - (if negative) generates branchless code
}