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

// Function: sub_0078E8D0
// Address: 0x78e8d0 - 0x78e9f8
void sub_0078E8D0_0x78e8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078E8D0_0x78e8d0");
#endif

    ctx->pc = 0x78e8d0u;

    // 0x78e8d0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x78e8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x78e8d4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78e8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x78e8d8: 0x7fb60000  sq          $s6, 0x0($sp)
    ctx->pc = 0x78e8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), GPR_VEC(ctx, 22));
    // 0x78e8dc: 0x3c0f0095  lui         $t7, 0x95
    ctx->pc = 0x78e8dcu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)149 << 16));
    // 0x78e8e0: 0x8c56b874  lw          $s6, -0x478C($v0)
    ctx->pc = 0x78e8e0u;
    SET_GPR_S32(ctx, 22, (int32_t)FAST_READ32(0x88B874u));
    // 0x78e8e4: 0x25e301f8  addiu       $v1, $t7, 0x1F8
    ctx->pc = 0x78e8e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 15), 504));
    // 0x78e8e8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x78e8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x78e8ec: 0x24025dc0  addiu       $v0, $zero, 0x5DC0
    ctx->pc = 0x78e8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24000));
    // 0x78e8f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x78e8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x78e8f4: 0x340cbb80  ori         $t4, $zero, 0xBB80
    ctx->pc = 0x78e8f4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)48000);
    // 0x78e8f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x78e8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x78e8fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x78e8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x78e900: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x78e900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x78e904: 0x240b0008  addiu       $t3, $zero, 0x8
    ctx->pc = 0x78e904u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x78e908: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x78e908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x78e90c: 0x24110030  addiu       $s1, $zero, 0x30
    ctx->pc = 0x78e90cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x78e910: 0xa5e201f8  sh          $v0, 0x1F8($t7)
    ctx->pc = 0x78e910u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9501F8u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9501F8u, _value); } while (0);
    // 0x78e914: 0x24120028  addiu       $s2, $zero, 0x28
    ctx->pc = 0x78e914u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x78e918: 0x24130024  addiu       $s3, $zero, 0x24
    ctx->pc = 0x78e918u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x78e91c: 0x24140120  addiu       $s4, $zero, 0x120
    ctx->pc = 0x78e91cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
    // 0x78e920: 0x240d0020  addiu       $t5, $zero, 0x20
    ctx->pc = 0x78e920u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x78e924: 0x240e0010  addiu       $t6, $zero, 0x10
    ctx->pc = 0x78e924u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x78e928: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x78e928u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x78e92c: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x78e92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x78e930: 0x24070048  addiu       $a3, $zero, 0x48
    ctx->pc = 0x78e930u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x78e934: 0x24080044  addiu       $t0, $zero, 0x44
    ctx->pc = 0x78e934u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x78e938: 0x24090140  addiu       $t1, $zero, 0x140
    ctx->pc = 0x78e938u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 320));
    // 0x78e93c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x78e93cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x78e940: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x78e940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x78e944: 0xa4720046  sh          $s2, 0x46($v1)
    ctx->pc = 0x78e944u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x95023Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x95023Eu, _value); } while (0);
    // 0x78e948: 0xa4730048  sh          $s3, 0x48($v1)
    ctx->pc = 0x78e948u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x950240u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950240u, _value); } while (0);
    // 0x78e94c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78e94cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78e950: 0xa474004a  sh          $s4, 0x4A($v1)
    ctx->pc = 0x78e950u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x950242u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950242u, _value); } while (0);
    // 0x78e954: 0xa071002c  sb          $s1, 0x2C($v1)
    ctx->pc = 0x78e954u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x950224u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950224u, _value); } while (0);
    // 0x78e958: 0xa070003f  sb          $s0, 0x3F($v1)
    ctx->pc = 0x78e958u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x950237u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950237u, _value); } while (0);
    // 0x78e95c: 0xac760064  sw          $s6, 0x64($v1)
    ctx->pc = 0x78e95cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 22)); ps2TraceGuestWrite(rdram, 0x95025Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95025Cu, _value); } while (0);
    // 0x78e960: 0xa0710008  sb          $s1, 0x8($v1)
    ctx->pc = 0x78e960u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x950200u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950200u, _value); } while (0);
    // 0x78e964: 0xa472000e  sh          $s2, 0xE($v1)
    ctx->pc = 0x78e964u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 18)); ps2TraceGuestWrite(rdram, 0x950206u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950206u, _value); } while (0);
    // 0x78e968: 0xa4730010  sh          $s3, 0x10($v1)
    ctx->pc = 0x78e968u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 19)); ps2TraceGuestWrite(rdram, 0x950208u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950208u, _value); } while (0);
    // 0x78e96c: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x78e96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x78e970: 0xa06d0006  sb          $t5, 0x6($v1)
    ctx->pc = 0x78e970u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 13)); ps2TraceGuestWrite(rdram, 0x9501FEu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9501FEu, _value); } while (0);
    // 0x78e974: 0x24150019  addiu       $s5, $zero, 0x19
    ctx->pc = 0x78e974u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x78e978: 0xa06e0007  sb          $t6, 0x7($v1)
    ctx->pc = 0x78e978u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 14)); ps2TraceGuestWrite(rdram, 0x9501FFu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9501FFu, _value); } while (0);
    // 0x78e97c: 0xa0650005  sb          $a1, 0x5($v1)
    ctx->pc = 0x78e97cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 5)); ps2TraceGuestWrite(rdram, 0x9501FDu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9501FDu, _value); } while (0);
    // 0x78e980: 0xa066000c  sb          $a2, 0xC($v1)
    ctx->pc = 0x78e980u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 6)); ps2TraceGuestWrite(rdram, 0x950204u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950204u, _value); } while (0);
    // 0x78e984: 0xa4670014  sh          $a3, 0x14($v1)
    ctx->pc = 0x78e984u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 7)); ps2TraceGuestWrite(rdram, 0x95020Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x95020Cu, _value); } while (0);
    // 0x78e988: 0xa4680016  sh          $t0, 0x16($v1)
    ctx->pc = 0x78e988u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 8)); ps2TraceGuestWrite(rdram, 0x95020Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x95020Eu, _value); } while (0);
    // 0x78e98c: 0xa4690018  sh          $t1, 0x18($v1)
    ctx->pc = 0x78e98cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 9)); ps2TraceGuestWrite(rdram, 0x950210u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950210u, _value); } while (0);
    // 0x78e990: 0xa06a0044  sb          $t2, 0x44($v1)
    ctx->pc = 0x78e990u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 10)); ps2TraceGuestWrite(rdram, 0x95023Cu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x95023Cu, _value); } while (0);
    // 0x78e994: 0xa06b003e  sb          $t3, 0x3E($v1)
    ctx->pc = 0x78e994u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x950236u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950236u, _value); } while (0);
    // 0x78e998: 0xa46c0028  sh          $t4, 0x28($v1)
    ctx->pc = 0x78e998u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x950220u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950220u, _value); } while (0);
    // 0x78e99c: 0xa0640037  sb          $a0, 0x37($v1)
    ctx->pc = 0x78e99cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x95022Fu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x95022Fu, _value); } while (0);
    // 0x78e9a0: 0xa060000b  sb          $zero, 0xB($v1)
    ctx->pc = 0x78e9a0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950203u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950203u, _value); } while (0);
    // 0x78e9a4: 0xa46c0002  sh          $t4, 0x2($v1)
    ctx->pc = 0x78e9a4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x9501FAu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x9501FAu, _value); } while (0);
    // 0x78e9a8: 0xa0640004  sb          $a0, 0x4($v1)
    ctx->pc = 0x78e9a8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9501FCu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9501FCu, _value); } while (0);
    // 0x78e9ac: 0xa0640041  sb          $a0, 0x41($v1)
    ctx->pc = 0x78e9acu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x950239u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950239u, _value); } while (0);
    // 0x78e9b0: 0xa4740012  sh          $s4, 0x12($v1)
    ctx->pc = 0x78e9b0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 20)); ps2TraceGuestWrite(rdram, 0x95020Au, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x95020Au, _value); } while (0);
    // 0x78e9b4: 0xa0750038  sb          $s5, 0x38($v1)
    ctx->pc = 0x78e9b4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x950230u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950230u, _value); } while (0);
    // 0x78e9b8: 0xa0600036  sb          $zero, 0x36($v1)
    ctx->pc = 0x78e9b8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95022Eu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x95022Eu, _value); } while (0);
    // 0x78e9bc: 0xa06b002a  sb          $t3, 0x2A($v1)
    ctx->pc = 0x78e9bcu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x950222u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950222u, _value); } while (0);
    // 0x78e9c0: 0xa06b002b  sb          $t3, 0x2B($v1)
    ctx->pc = 0x78e9c0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 11)); ps2TraceGuestWrite(rdram, 0x950223u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950223u, _value); } while (0);
    // 0x78e9c4: 0xa46c0026  sh          $t4, 0x26($v1)
    ctx->pc = 0x78e9c4u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 12)); ps2TraceGuestWrite(rdram, 0x95021Eu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x95021Eu, _value); } while (0);
    // 0x78e9c8: 0xa060003a  sb          $zero, 0x3A($v1)
    ctx->pc = 0x78e9c8u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950232u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950232u, _value); } while (0);
    // 0x78e9cc: 0xa0750039  sb          $s5, 0x39($v1)
    ctx->pc = 0x78e9ccu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 21)); ps2TraceGuestWrite(rdram, 0x950231u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x950231u, _value); } while (0);
    // 0x78e9d0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x78e9d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x78e9d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x78e9d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78e9d8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x78e9d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78e9dc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x78e9dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78e9e0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x78e9e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78e9e4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x78e9e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78e9e8: 0x7bb60000  lq          $s6, 0x0($sp)
    ctx->pc = 0x78e9e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78e9ec: 0x3e00008  jr          $ra
    ctx->pc = 0x78E9ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78E9ECu;
        // 0x78e9f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78E9ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78E9F4u;
    // 0x78e9f4: 0x0  nop
    ctx->pc = 0x78e9f4u;
    // NOP
}
