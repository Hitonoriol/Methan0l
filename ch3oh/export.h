#ifndef CH3OH_EXPORT_H_
#define CH3OH_EXPORT_H_

#if defined(_WIN32)
#	if defined(ch3oh_EXPORTS)
#		define CH3OH_API __declspec(dllexport)
#	else
#		define CH3OH_API __declspec(dllimport)
#	endif
#else
#	define CH3OH_API
#endif

#endif /* CH3OH_EXPORT_H_ */
