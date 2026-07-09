#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: sub_00566140
// Address: 0x566140 - 0x566258
void sub_00566140_0x566140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00566140_0x566140");
#endif

    ctx->pc = 0x566140u;

    // 0x566140: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x566140u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x566144: 0x3c050092  lui         $a1, 0x92
    ctx->pc = 0x566144u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)146 << 16));
    // 0x566148: 0xac80ce38  sw          $zero, -0x31C8($a0)
    ctx->pc = 0x566148u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE38u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE38u, _value); } while (0);
    // 0x56614c: 0x2482ce38  addiu       $v0, $a0, -0x31C8
    ctx->pc = 0x56614cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954552));
    // 0x566150: 0x24a3ce08  addiu       $v1, $a1, -0x31F8
    ctx->pc = 0x566150u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954504));
    // 0x566154: 0xa0a0ce08  sb          $zero, -0x31F8($a1)
    ctx->pc = 0x566154u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE08u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE08u, _value); } while (0);
    // 0x566158: 0xac400040  sw          $zero, 0x40($v0)
    ctx->pc = 0x566158u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE78u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE78u, _value); } while (0);
    // 0x56615c: 0x3c060092  lui         $a2, 0x92
    ctx->pc = 0x56615cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)146 << 16));
    // 0x566160: 0xa380918a  sb          $zero, -0x6E76($gp)
    ctx->pc = 0x566160u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939018), (uint8_t)GPR_U32(ctx, 0));
    // 0x566164: 0x24c4ce20  addiu       $a0, $a2, -0x31E0
    ctx->pc = 0x566164u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 4294954528));
    // 0x566168: 0xa3809190  sb          $zero, -0x6E70($gp)
    ctx->pc = 0x566168u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939024), (uint8_t)GPR_U32(ctx, 0));
    // 0x56616c: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x56616cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x566170: 0xa0206901  sb          $zero, 0x6901($at)
    ctx->pc = 0x566170u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906901u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906901u, _value); } while (0);
    // 0x566174: 0xa3809198  sb          $zero, -0x6E68($gp)
    ctx->pc = 0x566174u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939032), (uint8_t)GPR_U32(ctx, 0));
    // 0x566178: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x566178u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x56617c: 0xa0206909  sb          $zero, 0x6909($at)
    ctx->pc = 0x56617cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x906909u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x906909u, _value); } while (0);
    // 0x566180: 0xa3809180  sb          $zero, -0x6E80($gp)
    ctx->pc = 0x566180u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939008), (uint8_t)GPR_U32(ctx, 0));
    // 0x566184: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x566184u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x566188: 0xa02068f1  sb          $zero, 0x68F1($at)
    ctx->pc = 0x566188u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9068F1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9068F1u, _value); } while (0);
    // 0x56618c: 0xa380919a  sb          $zero, -0x6E66($gp)
    ctx->pc = 0x56618cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939034), (uint8_t)GPR_U32(ctx, 0));
    // 0x566190: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x566190u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE3Cu, _value); } while (0);
    // 0x566194: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x566194u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE40u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE40u, _value); } while (0);
    // 0x566198: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x566198u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE44u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE44u, _value); } while (0);
    // 0x56619c: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x56619cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE48u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE48u, _value); } while (0);
    // 0x5661a0: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x5661a0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE4Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE4Cu, _value); } while (0);
    // 0x5661a4: 0xac400018  sw          $zero, 0x18($v0)
    ctx->pc = 0x5661a4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE50u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE50u, _value); } while (0);
    // 0x5661a8: 0xac40001c  sw          $zero, 0x1C($v0)
    ctx->pc = 0x5661a8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE54u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE54u, _value); } while (0);
    // 0x5661ac: 0xac400020  sw          $zero, 0x20($v0)
    ctx->pc = 0x5661acu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE58u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE58u, _value); } while (0);
    // 0x5661b0: 0xac400024  sw          $zero, 0x24($v0)
    ctx->pc = 0x5661b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE5Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE5Cu, _value); } while (0);
    // 0x5661b4: 0xac400028  sw          $zero, 0x28($v0)
    ctx->pc = 0x5661b4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE60u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE60u, _value); } while (0);
    // 0x5661b8: 0xac40002c  sw          $zero, 0x2C($v0)
    ctx->pc = 0x5661b8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE64u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE64u, _value); } while (0);
    // 0x5661bc: 0xac400030  sw          $zero, 0x30($v0)
    ctx->pc = 0x5661bcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE68u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE68u, _value); } while (0);
    // 0x5661c0: 0xac400034  sw          $zero, 0x34($v0)
    ctx->pc = 0x5661c0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE6Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE6Cu, _value); } while (0);
    // 0x5661c4: 0xac400038  sw          $zero, 0x38($v0)
    ctx->pc = 0x5661c4u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE70u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE70u, _value); } while (0);
    // 0x5661c8: 0xac40003c  sw          $zero, 0x3C($v0)
    ctx->pc = 0x5661c8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE74u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91CE74u, _value); } while (0);
    // 0x5661cc: 0xa0600001  sb          $zero, 0x1($v1)
    ctx->pc = 0x5661ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE09u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE09u, _value); } while (0);
    // 0x5661d0: 0xa0600002  sb          $zero, 0x2($v1)
    ctx->pc = 0x5661d0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE0Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE0Au, _value); } while (0);
    // 0x5661d4: 0xa0600003  sb          $zero, 0x3($v1)
    ctx->pc = 0x5661d4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE0Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE0Bu, _value); } while (0);
    // 0x5661d8: 0xa0600004  sb          $zero, 0x4($v1)
    ctx->pc = 0x5661d8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE0Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE0Cu, _value); } while (0);
    // 0x5661dc: 0xa0600005  sb          $zero, 0x5($v1)
    ctx->pc = 0x5661dcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE0Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE0Du, _value); } while (0);
    // 0x5661e0: 0xa0600006  sb          $zero, 0x6($v1)
    ctx->pc = 0x5661e0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE0Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE0Eu, _value); } while (0);
    // 0x5661e4: 0xa0600007  sb          $zero, 0x7($v1)
    ctx->pc = 0x5661e4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE0Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE0Fu, _value); } while (0);
    // 0x5661e8: 0xa0600008  sb          $zero, 0x8($v1)
    ctx->pc = 0x5661e8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE10u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE10u, _value); } while (0);
    // 0x5661ec: 0xa0600010  sb          $zero, 0x10($v1)
    ctx->pc = 0x5661ecu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE18u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE18u, _value); } while (0);
    // 0x5661f0: 0xa0c0ce20  sb          $zero, -0x31E0($a2)
    ctx->pc = 0x5661f0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE20u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE20u, _value); } while (0);
    // 0x5661f4: 0xa0800010  sb          $zero, 0x10($a0)
    ctx->pc = 0x5661f4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE30u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE30u, _value); } while (0);
    // 0x5661f8: 0xa0600009  sb          $zero, 0x9($v1)
    ctx->pc = 0x5661f8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE11u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE11u, _value); } while (0);
    // 0x5661fc: 0xa060000a  sb          $zero, 0xA($v1)
    ctx->pc = 0x5661fcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE12u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE12u, _value); } while (0);
    // 0x566200: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x566200u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE13u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE13u, _value); } while (0);
    // 0x566204: 0xa060000c  sb          $zero, 0xC($v1)
    ctx->pc = 0x566204u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE14u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE14u, _value); } while (0);
    // 0x566208: 0xa060000d  sb          $zero, 0xD($v1)
    ctx->pc = 0x566208u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE15u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE15u, _value); } while (0);
    // 0x56620c: 0xa060000e  sb          $zero, 0xE($v1)
    ctx->pc = 0x56620cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE16u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE16u, _value); } while (0);
    // 0x566210: 0xa060000f  sb          $zero, 0xF($v1)
    ctx->pc = 0x566210u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE17u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE17u, _value); } while (0);
    // 0x566214: 0xa0800001  sb          $zero, 0x1($a0)
    ctx->pc = 0x566214u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE21u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE21u, _value); } while (0);
    // 0x566218: 0xa0800002  sb          $zero, 0x2($a0)
    ctx->pc = 0x566218u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE22u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE22u, _value); } while (0);
    // 0x56621c: 0xa0800003  sb          $zero, 0x3($a0)
    ctx->pc = 0x56621cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE23u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE23u, _value); } while (0);
    // 0x566220: 0xa0800004  sb          $zero, 0x4($a0)
    ctx->pc = 0x566220u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE24u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE24u, _value); } while (0);
    // 0x566224: 0xa0800005  sb          $zero, 0x5($a0)
    ctx->pc = 0x566224u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE25u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE25u, _value); } while (0);
    // 0x566228: 0xa0800006  sb          $zero, 0x6($a0)
    ctx->pc = 0x566228u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE26u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE26u, _value); } while (0);
    // 0x56622c: 0xa0800007  sb          $zero, 0x7($a0)
    ctx->pc = 0x56622cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE27u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE27u, _value); } while (0);
    // 0x566230: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x566230u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE28u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE28u, _value); } while (0);
    // 0x566234: 0xa0800009  sb          $zero, 0x9($a0)
    ctx->pc = 0x566234u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE29u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE29u, _value); } while (0);
    // 0x566238: 0xa080000a  sb          $zero, 0xA($a0)
    ctx->pc = 0x566238u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE2Au, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE2Au, _value); } while (0);
    // 0x56623c: 0xa080000b  sb          $zero, 0xB($a0)
    ctx->pc = 0x56623cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE2Bu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE2Bu, _value); } while (0);
    // 0x566240: 0xa080000c  sb          $zero, 0xC($a0)
    ctx->pc = 0x566240u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE2Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE2Cu, _value); } while (0);
    // 0x566244: 0xa080000d  sb          $zero, 0xD($a0)
    ctx->pc = 0x566244u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE2Du, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE2Du, _value); } while (0);
    // 0x566248: 0xa080000e  sb          $zero, 0xE($a0)
    ctx->pc = 0x566248u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91CE2Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x91CE2Eu, _value); } while (0);
    // 0x56624c: 0x3e00008  jr          $ra
    ctx->pc = 0x56624Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x566250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56624Cu;
        // 0x566250: 0xa080000f  sb          $zero, 0xF($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 15), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56624Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x566254u;
    // 0x566254: 0x0  nop
    ctx->pc = 0x566254u;
    // NOP
}
