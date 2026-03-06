#ifdef _WIN32
#define EXPORT __declspec(dllexport)
#else
#define EXPORT
#endif

/* Minimal stub symbol so the DLL builds;
 * replace with your real OBS plugin implementation.
 */
EXPORT const char *obs_udp_stream_version(void)
{
    return "0.1.0";
}

