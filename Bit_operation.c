# define SET_BIT(v, n) ((v) |= (1UL << (n)))
# define RESET_BIT(v, n) ((v) &= ~(1UL << (n)))
# define TOGGLE_BIT(v, n) ((v) ^= (1UL << (n)))
# define GET_BIT(v, n) (((v >> n) & 1))