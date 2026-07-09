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

// Function: FUN_00541c28
// Address: 0x541c28 - 0x542028
void FUN_00541c28_0x541c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00541c28_0x541c28");
#endif

    switch (ctx->pc) {
        case 0x541c68u: goto label_541c68;
        default: break;
    }

    ctx->pc = 0x541c28u;

    // 0x541c28: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x541c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x541c2c: 0x2405012d  addiu       $a1, $zero, 0x12D
    ctx->pc = 0x541c2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 301));
    // 0x541c30: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x541c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x541c34: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x541c34u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x541c38: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x541c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x541c3c: 0x2610bd58  addiu       $s0, $s0, -0x42A8
    ctx->pc = 0x541c3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294950232));
    // 0x541c40: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x541c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x541c44: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x541c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x541c48: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x541c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x541c4c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x541c4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x541c50: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x541c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x541c54: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x541c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x541c58: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x541c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x541c5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x541c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x541c60: 0xc14e22e  jal         func_5388B8
    ctx->pc = 0x541C60u;
    SET_GPR_U32(ctx, 31, 0x541C68u);
    ctx->pc = 0x541C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x541C60u;
    // 0x541c64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5388B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5388B8u, 0x541C60u, 0x541C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x541C68u;
label_541c68:
    // 0x541c68: 0x3c06004b  lui         $a2, 0x4B
    ctx->pc = 0x541c68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)75 << 16));
    // 0x541c6c: 0x3c04004b  lui         $a0, 0x4B
    ctx->pc = 0x541c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)75 << 16));
    // 0x541c70: 0x3c05004b  lui         $a1, 0x4B
    ctx->pc = 0x541c70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)75 << 16));
    // 0x541c74: 0x24deeef0  addiu       $fp, $a2, -0x1110
    ctx->pc = 0x541c74u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 6), 4294962928));
    // 0x541c78: 0x24840d38  addiu       $a0, $a0, 0xD38
    ctx->pc = 0x541c78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3384));
    // 0x541c7c: 0x24a53df8  addiu       $a1, $a1, 0x3DF8
    ctx->pc = 0x541c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 15864));
    // 0x541c80: 0x3c03004b  lui         $v1, 0x4B
    ctx->pc = 0x541c80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)75 << 16));
    // 0x541c84: 0x3c190061  lui         $t9, 0x61
    ctx->pc = 0x541c84u;
    SET_GPR_S32(ctx, 25, (int32_t)((uint32_t)97 << 16));
    // 0x541c88: 0x3c07004f  lui         $a3, 0x4F
    ctx->pc = 0x541c88u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)79 << 16));
    // 0x541c8c: 0x3c08004b  lui         $t0, 0x4B
    ctx->pc = 0x541c8cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)75 << 16));
    // 0x541c90: 0x3c02004b  lui         $v0, 0x4B
    ctx->pc = 0x541c90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)75 << 16));
    // 0x541c94: 0x3c0d004b  lui         $t5, 0x4B
    ctx->pc = 0x541c94u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)75 << 16));
    // 0x541c98: 0x3c09004b  lui         $t1, 0x4B
    ctx->pc = 0x541c98u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)75 << 16));
    // 0x541c9c: 0x3c0a004b  lui         $t2, 0x4B
    ctx->pc = 0x541c9cu;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)75 << 16));
    // 0x541ca0: 0x3c0b004f  lui         $t3, 0x4F
    ctx->pc = 0x541ca0u;
    SET_GPR_S32(ctx, 11, (int32_t)((uint32_t)79 << 16));
    // 0x541ca4: 0x3c0c004f  lui         $t4, 0x4F
    ctx->pc = 0x541ca4u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)79 << 16));
    // 0x541ca8: 0x3c0e004b  lui         $t6, 0x4B
    ctx->pc = 0x541ca8u;
    SET_GPR_S32(ctx, 14, (int32_t)((uint32_t)75 << 16));
    // 0x541cac: 0x3c0f004b  lui         $t7, 0x4B
    ctx->pc = 0x541cacu;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)75 << 16));
    // 0x541cb0: 0x3c11004c  lui         $s1, 0x4C
    ctx->pc = 0x541cb0u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)76 << 16));
    // 0x541cb4: 0x3c12004b  lui         $s2, 0x4B
    ctx->pc = 0x541cb4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)75 << 16));
    // 0x541cb8: 0x3c130050  lui         $s3, 0x50
    ctx->pc = 0x541cb8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)80 << 16));
    // 0x541cbc: 0x3c14004b  lui         $s4, 0x4B
    ctx->pc = 0x541cbcu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)75 << 16));
    // 0x541cc0: 0x3c15004c  lui         $s5, 0x4C
    ctx->pc = 0x541cc0u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)76 << 16));
    // 0x541cc4: 0x3c160051  lui         $s6, 0x51
    ctx->pc = 0x541cc4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)81 << 16));
    // 0x541cc8: 0x3c170061  lui         $s7, 0x61
    ctx->pc = 0x541cc8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)97 << 16));
    // 0x541ccc: 0x3c18004d  lui         $t8, 0x4D
    ctx->pc = 0x541cccu;
    SET_GPR_S32(ctx, 24, (int32_t)((uint32_t)77 << 16));
    // 0x541cd0: 0x24426740  addiu       $v0, $v0, 0x6740
    ctx->pc = 0x541cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26432));
    // 0x541cd4: 0x24635e40  addiu       $v1, $v1, 0x5E40
    ctx->pc = 0x541cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24128));
    // 0x541cd8: 0x25ad4c28  addiu       $t5, $t5, 0x4C28
    ctx->pc = 0x541cd8u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), 19496));
    // 0x541cdc: 0x27399a00  addiu       $t9, $t9, -0x6600
    ctx->pc = 0x541cdcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), 4294941184));
    // 0x541ce0: 0xae040128  sw          $a0, 0x128($s0)
    ctx->pc = 0x541ce0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 296), GPR_U32(ctx, 4));
    // 0x541ce4: 0x24e74a68  addiu       $a3, $a3, 0x4A68
    ctx->pc = 0x541ce4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 19048));
    // 0x541ce8: 0xae050124  sw          $a1, 0x124($s0)
    ctx->pc = 0x541ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 292), GPR_U32(ctx, 5));
    // 0x541cec: 0x25083800  addiu       $t0, $t0, 0x3800
    ctx->pc = 0x541cecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 14336));
    // 0x541cf0: 0x25295148  addiu       $t1, $t1, 0x5148
    ctx->pc = 0x541cf0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 20808));
    // 0x541cf4: 0x254ad110  addiu       $t2, $t2, -0x2EF0
    ctx->pc = 0x541cf4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294955280));
    // 0x541cf8: 0x256ba938  addiu       $t3, $t3, -0x56C8
    ctx->pc = 0x541cf8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 4294945080));
    // 0x541cfc: 0x258cbb20  addiu       $t4, $t4, -0x44E0
    ctx->pc = 0x541cfcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 4294949664));
    // 0x541d00: 0x25ce5828  addiu       $t6, $t6, 0x5828
    ctx->pc = 0x541d00u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), 22568));
    // 0x541d04: 0x25ef1710  addiu       $t7, $t7, 0x1710
    ctx->pc = 0x541d04u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 15), 5904));
    // 0x541d08: 0x2631efd0  addiu       $s1, $s1, -0x1030
    ctx->pc = 0x541d08u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294963152));
    // 0x541d0c: 0x2652d8e0  addiu       $s2, $s2, -0x2720
    ctx->pc = 0x541d0cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294957280));
    // 0x541d10: 0x26735f78  addiu       $s3, $s3, 0x5F78
    ctx->pc = 0x541d10u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 24440));
    // 0x541d14: 0x26942678  addiu       $s4, $s4, 0x2678
    ctx->pc = 0x541d14u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 9848));
    // 0x541d18: 0x26b5d798  addiu       $s5, $s5, -0x2868
    ctx->pc = 0x541d18u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 4294956952));
    // 0x541d1c: 0x26d62560  addiu       $s6, $s6, 0x2560
    ctx->pc = 0x541d1cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 9568));
    // 0x541d20: 0x26f74cd8  addiu       $s7, $s7, 0x4CD8
    ctx->pc = 0x541d20u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 19672));
    // 0x541d24: 0x27188e10  addiu       $t8, $t8, -0x71F0
    ctx->pc = 0x541d24u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 24), 4294938128));
    // 0x541d28: 0x3c06004b  lui         $a2, 0x4B
    ctx->pc = 0x541d28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)75 << 16));
    // 0x541d2c: 0xae1e00b0  sw          $fp, 0xB0($s0)
    ctx->pc = 0x541d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 176), GPR_U32(ctx, 30));
    // 0x541d30: 0x24c64398  addiu       $a2, $a2, 0x4398
    ctx->pc = 0x541d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17304));
    // 0x541d34: 0xae070114  sw          $a3, 0x114($s0)
    ctx->pc = 0x541d34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 276), GPR_U32(ctx, 7));
    // 0x541d38: 0xae080150  sw          $t0, 0x150($s0)
    ctx->pc = 0x541d38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 8));
    // 0x541d3c: 0x3c04004b  lui         $a0, 0x4B
    ctx->pc = 0x541d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)75 << 16));
    // 0x541d40: 0xae0d0054  sw          $t5, 0x54($s0)
    ctx->pc = 0x541d40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 13));
    // 0x541d44: 0x3c05004e  lui         $a1, 0x4E
    ctx->pc = 0x541d44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)78 << 16));
    // 0x541d48: 0xae09016c  sw          $t1, 0x16C($s0)
    ctx->pc = 0x541d48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 364), GPR_U32(ctx, 9));
    // 0x541d4c: 0x2484bbd0  addiu       $a0, $a0, -0x4430
    ctx->pc = 0x541d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294949840));
    // 0x541d50: 0xae0a0084  sw          $t2, 0x84($s0)
    ctx->pc = 0x541d50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 132), GPR_U32(ctx, 10));
    // 0x541d54: 0x24a55dc8  addiu       $a1, $a1, 0x5DC8
    ctx->pc = 0x541d54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24008));
    // 0x541d58: 0xae0b0094  sw          $t3, 0x94($s0)
    ctx->pc = 0x541d58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 148), GPR_U32(ctx, 11));
    // 0x541d5c: 0x3c080060  lui         $t0, 0x60
    ctx->pc = 0x541d5cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)96 << 16));
    // 0x541d60: 0xae0c009c  sw          $t4, 0x9C($s0)
    ctx->pc = 0x541d60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 156), GPR_U32(ctx, 12));
    // 0x541d64: 0x250865e8  addiu       $t0, $t0, 0x65E8
    ctx->pc = 0x541d64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 26088));
    // 0x541d68: 0xae1900a0  sw          $t9, 0xA0($s0)
    ctx->pc = 0x541d68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 160), GPR_U32(ctx, 25));
    // 0x541d6c: 0x3c07004a  lui         $a3, 0x4A
    ctx->pc = 0x541d6cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)74 << 16));
    // 0x541d70: 0xae0e0148  sw          $t6, 0x148($s0)
    ctx->pc = 0x541d70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 328), GPR_U32(ctx, 14));
    // 0x541d74: 0x24e7bfe0  addiu       $a3, $a3, -0x4020
    ctx->pc = 0x541d74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294950880));
    // 0x541d78: 0xae0f01cc  sw          $t7, 0x1CC($s0)
    ctx->pc = 0x541d78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 15));
    // 0x541d7c: 0x3c09004a  lui         $t1, 0x4A
    ctx->pc = 0x541d7cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)74 << 16));
    // 0x541d80: 0xae110110  sw          $s1, 0x110($s0)
    ctx->pc = 0x541d80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 272), GPR_U32(ctx, 17));
    // 0x541d84: 0x252961d8  addiu       $t1, $t1, 0x61D8
    ctx->pc = 0x541d84u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), 25048));
    // 0x541d88: 0xae120118  sw          $s2, 0x118($s0)
    ctx->pc = 0x541d88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 280), GPR_U32(ctx, 18));
    // 0x541d8c: 0xae130060  sw          $s3, 0x60($s0)
    ctx->pc = 0x541d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 19));
    // 0x541d90: 0xae140098  sw          $s4, 0x98($s0)
    ctx->pc = 0x541d90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 152), GPR_U32(ctx, 20));
    // 0x541d94: 0xae1500c0  sw          $s5, 0xC0($s0)
    ctx->pc = 0x541d94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 21));
    // 0x541d98: 0xae030264  sw          $v1, 0x264($s0)
    ctx->pc = 0x541d98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 612), GPR_U32(ctx, 3));
    // 0x541d9c: 0xae160268  sw          $s6, 0x268($s0)
    ctx->pc = 0x541d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 616), GPR_U32(ctx, 22));
    // 0x541da0: 0xae17026c  sw          $s7, 0x26C($s0)
    ctx->pc = 0x541da0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 620), GPR_U32(ctx, 23));
    // 0x541da4: 0xae1802ac  sw          $t8, 0x2AC($s0)
    ctx->pc = 0x541da4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 684), GPR_U32(ctx, 24));
    // 0x541da8: 0xae1e00ac  sw          $fp, 0xAC($s0)
    ctx->pc = 0x541da8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 172), GPR_U32(ctx, 30));
    // 0x541dac: 0xae0302f4  sw          $v1, 0x2F4($s0)
    ctx->pc = 0x541dacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 756), GPR_U32(ctx, 3));
    // 0x541db0: 0xae19010c  sw          $t9, 0x10C($s0)
    ctx->pc = 0x541db0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 268), GPR_U32(ctx, 25));
    // 0x541db4: 0xae03043c  sw          $v1, 0x43C($s0)
    ctx->pc = 0x541db4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1084), GPR_U32(ctx, 3));
    // 0x541db8: 0xae0202e8  sw          $v0, 0x2E8($s0)
    ctx->pc = 0x541db8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 744), GPR_U32(ctx, 2));
    // 0x541dbc: 0xae0202ec  sw          $v0, 0x2EC($s0)
    ctx->pc = 0x541dbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 748), GPR_U32(ctx, 2));
    // 0x541dc0: 0xae0d0154  sw          $t5, 0x154($s0)
    ctx->pc = 0x541dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 340), GPR_U32(ctx, 13));
    // 0x541dc4: 0xae0d0158  sw          $t5, 0x158($s0)
    ctx->pc = 0x541dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 344), GPR_U32(ctx, 13));
    // 0x541dc8: 0xae030190  sw          $v1, 0x190($s0)
    ctx->pc = 0x541dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 400), GPR_U32(ctx, 3));
    // 0x541dcc: 0xae0300bc  sw          $v1, 0xBC($s0)
    ctx->pc = 0x541dccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 3));
    // 0x541dd0: 0xae0301d0  sw          $v1, 0x1D0($s0)
    ctx->pc = 0x541dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 464), GPR_U32(ctx, 3));
    // 0x541dd4: 0xae060370  sw          $a2, 0x370($s0)
    ctx->pc = 0x541dd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 880), GPR_U32(ctx, 6));
    // 0x541dd8: 0xae06033c  sw          $a2, 0x33C($s0)
    ctx->pc = 0x541dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 828), GPR_U32(ctx, 6));
    // 0x541ddc: 0xae04036c  sw          $a0, 0x36C($s0)
    ctx->pc = 0x541ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 876), GPR_U32(ctx, 4));
    // 0x541de0: 0xae05018c  sw          $a1, 0x18C($s0)
    ctx->pc = 0x541de0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 5));
    // 0x541de4: 0xae040340  sw          $a0, 0x340($s0)
    ctx->pc = 0x541de4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 832), GPR_U32(ctx, 4));
    // 0x541de8: 0xae040344  sw          $a0, 0x344($s0)
    ctx->pc = 0x541de8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 836), GPR_U32(ctx, 4));
    // 0x541dec: 0xae040368  sw          $a0, 0x368($s0)
    ctx->pc = 0x541decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 872), GPR_U32(ctx, 4));
    // 0x541df0: 0xae0500a8  sw          $a1, 0xA8($s0)
    ctx->pc = 0x541df0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 168), GPR_U32(ctx, 5));
    // 0x541df4: 0xae020174  sw          $v0, 0x174($s0)
    ctx->pc = 0x541df4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 372), GPR_U32(ctx, 2));
    // 0x541df8: 0xae020178  sw          $v0, 0x178($s0)
    ctx->pc = 0x541df8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 376), GPR_U32(ctx, 2));
    // 0x541dfc: 0xae02017c  sw          $v0, 0x17C($s0)
    ctx->pc = 0x541dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 2));
    // 0x541e00: 0xae020290  sw          $v0, 0x290($s0)
    ctx->pc = 0x541e00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 656), GPR_U32(ctx, 2));
    // 0x541e04: 0xae020180  sw          $v0, 0x180($s0)
    ctx->pc = 0x541e04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 2));
    // 0x541e08: 0xae020430  sw          $v0, 0x430($s0)
    ctx->pc = 0x541e08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1072), GPR_U32(ctx, 2));
    // 0x541e0c: 0xae02042c  sw          $v0, 0x42C($s0)
    ctx->pc = 0x541e0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1068), GPR_U32(ctx, 2));
    // 0x541e10: 0xae020434  sw          $v0, 0x434($s0)
    ctx->pc = 0x541e10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1076), GPR_U32(ctx, 2));
    // 0x541e14: 0xae020438  sw          $v0, 0x438($s0)
    ctx->pc = 0x541e14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1080), GPR_U32(ctx, 2));
    // 0x541e18: 0xae020474  sw          $v0, 0x474($s0)
    ctx->pc = 0x541e18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1140), GPR_U32(ctx, 2));
    // 0x541e1c: 0xae020470  sw          $v0, 0x470($s0)
    ctx->pc = 0x541e1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1136), GPR_U32(ctx, 2));
    // 0x541e20: 0xae020078  sw          $v0, 0x78($s0)
    ctx->pc = 0x541e20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 2));
    // 0x541e24: 0xae020108  sw          $v0, 0x108($s0)
    ctx->pc = 0x541e24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 264), GPR_U32(ctx, 2));
    // 0x541e28: 0xae0202bc  sw          $v0, 0x2BC($s0)
    ctx->pc = 0x541e28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 700), GPR_U32(ctx, 2));
    // 0x541e2c: 0xae0202d4  sw          $v0, 0x2D4($s0)
    ctx->pc = 0x541e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 724), GPR_U32(ctx, 2));
    // 0x541e30: 0xae0202c8  sw          $v0, 0x2C8($s0)
    ctx->pc = 0x541e30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 712), GPR_U32(ctx, 2));
    // 0x541e34: 0xae020480  sw          $v0, 0x480($s0)
    ctx->pc = 0x541e34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1152), GPR_U32(ctx, 2));
    // 0x541e38: 0xae02047c  sw          $v0, 0x47C($s0)
    ctx->pc = 0x541e38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1148), GPR_U32(ctx, 2));
    // 0x541e3c: 0xae020464  sw          $v0, 0x464($s0)
    ctx->pc = 0x541e3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1124), GPR_U32(ctx, 2));
    // 0x541e40: 0xae020424  sw          $v0, 0x424($s0)
    ctx->pc = 0x541e40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1060), GPR_U32(ctx, 2));
    // 0x541e44: 0xae02045c  sw          $v0, 0x45C($s0)
    ctx->pc = 0x541e44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1116), GPR_U32(ctx, 2));
    // 0x541e48: 0xae0202cc  sw          $v0, 0x2CC($s0)
    ctx->pc = 0x541e48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 716), GPR_U32(ctx, 2));
    // 0x541e4c: 0xae020440  sw          $v0, 0x440($s0)
    ctx->pc = 0x541e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1088), GPR_U32(ctx, 2));
    // 0x541e50: 0xae02044c  sw          $v0, 0x44C($s0)
    ctx->pc = 0x541e50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1100), GPR_U32(ctx, 2));
    // 0x541e54: 0xae020450  sw          $v0, 0x450($s0)
    ctx->pc = 0x541e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1104), GPR_U32(ctx, 2));
    // 0x541e58: 0xae020454  sw          $v0, 0x454($s0)
    ctx->pc = 0x541e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1108), GPR_U32(ctx, 2));
    // 0x541e5c: 0xae020458  sw          $v0, 0x458($s0)
    ctx->pc = 0x541e5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1112), GPR_U32(ctx, 2));
    // 0x541e60: 0xae080298  sw          $t0, 0x298($s0)
    ctx->pc = 0x541e60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 664), GPR_U32(ctx, 8));
    // 0x541e64: 0xae02013c  sw          $v0, 0x13C($s0)
    ctx->pc = 0x541e64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 316), GPR_U32(ctx, 2));
    // 0x541e68: 0xae020064  sw          $v0, 0x64($s0)
    ctx->pc = 0x541e68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 100), GPR_U32(ctx, 2));
    // 0x541e6c: 0xae0200c4  sw          $v0, 0xC4($s0)
    ctx->pc = 0x541e6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 196), GPR_U32(ctx, 2));
    // 0x541e70: 0xae0200e4  sw          $v0, 0xE4($s0)
    ctx->pc = 0x541e70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 228), GPR_U32(ctx, 2));
    // 0x541e74: 0xae0200c8  sw          $v0, 0xC8($s0)
    ctx->pc = 0x541e74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 200), GPR_U32(ctx, 2));
    // 0x541e78: 0xae0200e8  sw          $v0, 0xE8($s0)
    ctx->pc = 0x541e78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 232), GPR_U32(ctx, 2));
    // 0x541e7c: 0xae0200d4  sw          $v0, 0xD4($s0)
    ctx->pc = 0x541e7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 212), GPR_U32(ctx, 2));
    // 0x541e80: 0xae0200cc  sw          $v0, 0xCC($s0)
    ctx->pc = 0x541e80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 2));
    // 0x541e84: 0xae0201b0  sw          $v0, 0x1B0($s0)
    ctx->pc = 0x541e84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 432), GPR_U32(ctx, 2));
    // 0x541e88: 0xae0201a8  sw          $v0, 0x1A8($s0)
    ctx->pc = 0x541e88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 424), GPR_U32(ctx, 2));
    // 0x541e8c: 0xae0200ec  sw          $v0, 0xEC($s0)
    ctx->pc = 0x541e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 236), GPR_U32(ctx, 2));
    // 0x541e90: 0xae0201ac  sw          $v0, 0x1AC($s0)
    ctx->pc = 0x541e90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 428), GPR_U32(ctx, 2));
    // 0x541e94: 0xae0202f8  sw          $v0, 0x2F8($s0)
    ctx->pc = 0x541e94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 760), GPR_U32(ctx, 2));
    // 0x541e98: 0xae020304  sw          $v0, 0x304($s0)
    ctx->pc = 0x541e98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 772), GPR_U32(ctx, 2));
    // 0x541e9c: 0xae0202fc  sw          $v0, 0x2FC($s0)
    ctx->pc = 0x541e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 764), GPR_U32(ctx, 2));
    // 0x541ea0: 0xae020308  sw          $v0, 0x308($s0)
    ctx->pc = 0x541ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 776), GPR_U32(ctx, 2));
    // 0x541ea4: 0xae020300  sw          $v0, 0x300($s0)
    ctx->pc = 0x541ea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 768), GPR_U32(ctx, 2));
    // 0x541ea8: 0xae020318  sw          $v0, 0x318($s0)
    ctx->pc = 0x541ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 792), GPR_U32(ctx, 2));
    // 0x541eac: 0xae02032c  sw          $v0, 0x32C($s0)
    ctx->pc = 0x541eacu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 812), GPR_U32(ctx, 2));
    // 0x541eb0: 0xae020310  sw          $v0, 0x310($s0)
    ctx->pc = 0x541eb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 784), GPR_U32(ctx, 2));
    // 0x541eb4: 0xae020324  sw          $v0, 0x324($s0)
    ctx->pc = 0x541eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 804), GPR_U32(ctx, 2));
    // 0x541eb8: 0xae02030c  sw          $v0, 0x30C($s0)
    ctx->pc = 0x541eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 780), GPR_U32(ctx, 2));
    // 0x541ebc: 0xae020320  sw          $v0, 0x320($s0)
    ctx->pc = 0x541ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 800), GPR_U32(ctx, 2));
    // 0x541ec0: 0xae020338  sw          $v0, 0x338($s0)
    ctx->pc = 0x541ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 824), GPR_U32(ctx, 2));
    // 0x541ec4: 0xae020334  sw          $v0, 0x334($s0)
    ctx->pc = 0x541ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 820), GPR_U32(ctx, 2));
    // 0x541ec8: 0xae02034c  sw          $v0, 0x34C($s0)
    ctx->pc = 0x541ec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 844), GPR_U32(ctx, 2));
    // 0x541ecc: 0xae020314  sw          $v0, 0x314($s0)
    ctx->pc = 0x541eccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 788), GPR_U32(ctx, 2));
    // 0x541ed0: 0xae020328  sw          $v0, 0x328($s0)
    ctx->pc = 0x541ed0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 808), GPR_U32(ctx, 2));
    // 0x541ed4: 0xae02031c  sw          $v0, 0x31C($s0)
    ctx->pc = 0x541ed4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 796), GPR_U32(ctx, 2));
    // 0x541ed8: 0xae020330  sw          $v0, 0x330($s0)
    ctx->pc = 0x541ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 816), GPR_U32(ctx, 2));
    // 0x541edc: 0xae020348  sw          $v0, 0x348($s0)
    ctx->pc = 0x541edcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 840), GPR_U32(ctx, 2));
    // 0x541ee0: 0xae02035c  sw          $v0, 0x35C($s0)
    ctx->pc = 0x541ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 860), GPR_U32(ctx, 2));
    // 0x541ee4: 0xae020354  sw          $v0, 0x354($s0)
    ctx->pc = 0x541ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 852), GPR_U32(ctx, 2));
    // 0x541ee8: 0xae020350  sw          $v0, 0x350($s0)
    ctx->pc = 0x541ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 848), GPR_U32(ctx, 2));
    // 0x541eec: 0xae020364  sw          $v0, 0x364($s0)
    ctx->pc = 0x541eecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 868), GPR_U32(ctx, 2));
    // 0x541ef0: 0xae020358  sw          $v0, 0x358($s0)
    ctx->pc = 0x541ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 856), GPR_U32(ctx, 2));
    // 0x541ef4: 0xae020360  sw          $v0, 0x360($s0)
    ctx->pc = 0x541ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 864), GPR_U32(ctx, 2));
    // 0x541ef8: 0xae020258  sw          $v0, 0x258($s0)
    ctx->pc = 0x541ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 600), GPR_U32(ctx, 2));
    // 0x541efc: 0xae020448  sw          $v0, 0x448($s0)
    ctx->pc = 0x541efcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1096), GPR_U32(ctx, 2));
    // 0x541f00: 0xae020444  sw          $v0, 0x444($s0)
    ctx->pc = 0x541f00u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1092), GPR_U32(ctx, 2));
    // 0x541f04: 0xae02046c  sw          $v0, 0x46C($s0)
    ctx->pc = 0x541f04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1132), GPR_U32(ctx, 2));
    // 0x541f08: 0xae020468  sw          $v0, 0x468($s0)
    ctx->pc = 0x541f08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1128), GPR_U32(ctx, 2));
    // 0x541f0c: 0xae020254  sw          $v0, 0x254($s0)
    ctx->pc = 0x541f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 596), GPR_U32(ctx, 2));
    // 0x541f10: 0xae020250  sw          $v0, 0x250($s0)
    ctx->pc = 0x541f10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 592), GPR_U32(ctx, 2));
    // 0x541f14: 0xae02025c  sw          $v0, 0x25C($s0)
    ctx->pc = 0x541f14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 604), GPR_U32(ctx, 2));
    // 0x541f18: 0xae02024c  sw          $v0, 0x24C($s0)
    ctx->pc = 0x541f18u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 588), GPR_U32(ctx, 2));
    // 0x541f1c: 0xae020248  sw          $v0, 0x248($s0)
    ctx->pc = 0x541f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 584), GPR_U32(ctx, 2));
    // 0x541f20: 0xae0202a0  sw          $v0, 0x2A0($s0)
    ctx->pc = 0x541f20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 672), GPR_U32(ctx, 2));
    // 0x541f24: 0xae0202b4  sw          $v0, 0x2B4($s0)
    ctx->pc = 0x541f24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 692), GPR_U32(ctx, 2));
    // 0x541f28: 0xae0202a4  sw          $v0, 0x2A4($s0)
    ctx->pc = 0x541f28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 676), GPR_U32(ctx, 2));
    // 0x541f2c: 0xae0202a8  sw          $v0, 0x2A8($s0)
    ctx->pc = 0x541f2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 680), GPR_U32(ctx, 2));
    // 0x541f30: 0xae0203b8  sw          $v0, 0x3B8($s0)
    ctx->pc = 0x541f30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 952), GPR_U32(ctx, 2));
    // 0x541f34: 0xae0203b4  sw          $v0, 0x3B4($s0)
    ctx->pc = 0x541f34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 948), GPR_U32(ctx, 2));
    // 0x541f38: 0xae0203b0  sw          $v0, 0x3B0($s0)
    ctx->pc = 0x541f38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 944), GPR_U32(ctx, 2));
    // 0x541f3c: 0xae020418  sw          $v0, 0x418($s0)
    ctx->pc = 0x541f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1048), GPR_U32(ctx, 2));
    // 0x541f40: 0xae02041c  sw          $v0, 0x41C($s0)
    ctx->pc = 0x541f40u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1052), GPR_U32(ctx, 2));
    // 0x541f44: 0xae0203bc  sw          $v0, 0x3BC($s0)
    ctx->pc = 0x541f44u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 956), GPR_U32(ctx, 2));
    // 0x541f48: 0xae0203c0  sw          $v0, 0x3C0($s0)
    ctx->pc = 0x541f48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 960), GPR_U32(ctx, 2));
    // 0x541f4c: 0xae0203c4  sw          $v0, 0x3C4($s0)
    ctx->pc = 0x541f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 964), GPR_U32(ctx, 2));
    // 0x541f50: 0xae0203a0  sw          $v0, 0x3A0($s0)
    ctx->pc = 0x541f50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 928), GPR_U32(ctx, 2));
    // 0x541f54: 0xae020400  sw          $v0, 0x400($s0)
    ctx->pc = 0x541f54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1024), GPR_U32(ctx, 2));
    // 0x541f58: 0xae020410  sw          $v0, 0x410($s0)
    ctx->pc = 0x541f58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1040), GPR_U32(ctx, 2));
    // 0x541f5c: 0xae020414  sw          $v0, 0x414($s0)
    ctx->pc = 0x541f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1044), GPR_U32(ctx, 2));
    // 0x541f60: 0xae0203a4  sw          $v0, 0x3A4($s0)
    ctx->pc = 0x541f60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 932), GPR_U32(ctx, 2));
    // 0x541f64: 0xae0203a8  sw          $v0, 0x3A8($s0)
    ctx->pc = 0x541f64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 936), GPR_U32(ctx, 2));
    // 0x541f68: 0xae0203ac  sw          $v0, 0x3AC($s0)
    ctx->pc = 0x541f68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 940), GPR_U32(ctx, 2));
    // 0x541f6c: 0xae020390  sw          $v0, 0x390($s0)
    ctx->pc = 0x541f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 912), GPR_U32(ctx, 2));
    // 0x541f70: 0xae020278  sw          $v0, 0x278($s0)
    ctx->pc = 0x541f70u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 632), GPR_U32(ctx, 2));
    // 0x541f74: 0xae070244  sw          $a3, 0x244($s0)
    ctx->pc = 0x541f74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 580), GPR_U32(ctx, 7));
    // 0x541f78: 0xae02038c  sw          $v0, 0x38C($s0)
    ctx->pc = 0x541f78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 908), GPR_U32(ctx, 2));
    // 0x541f7c: 0xae020394  sw          $v0, 0x394($s0)
    ctx->pc = 0x541f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 916), GPR_U32(ctx, 2));
    // 0x541f80: 0xae020398  sw          $v0, 0x398($s0)
    ctx->pc = 0x541f80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 920), GPR_U32(ctx, 2));
    // 0x541f84: 0xae02039c  sw          $v0, 0x39C($s0)
    ctx->pc = 0x541f84u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 924), GPR_U32(ctx, 2));
    // 0x541f88: 0xae0203fc  sw          $v0, 0x3FC($s0)
    ctx->pc = 0x541f88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1020), GPR_U32(ctx, 2));
    // 0x541f8c: 0xae02040c  sw          $v0, 0x40C($s0)
    ctx->pc = 0x541f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1036), GPR_U32(ctx, 2));
    // 0x541f90: 0xae020380  sw          $v0, 0x380($s0)
    ctx->pc = 0x541f90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 896), GPR_U32(ctx, 2));
    // 0x541f94: 0xae02037c  sw          $v0, 0x37C($s0)
    ctx->pc = 0x541f94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 892), GPR_U32(ctx, 2));
    // 0x541f98: 0xae020378  sw          $v0, 0x378($s0)
    ctx->pc = 0x541f98u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 888), GPR_U32(ctx, 2));
    // 0x541f9c: 0xae020384  sw          $v0, 0x384($s0)
    ctx->pc = 0x541f9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 900), GPR_U32(ctx, 2));
    // 0x541fa0: 0xae020388  sw          $v0, 0x388($s0)
    ctx->pc = 0x541fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 904), GPR_U32(ctx, 2));
    // 0x541fa4: 0xae0203f8  sw          $v0, 0x3F8($s0)
    ctx->pc = 0x541fa4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1016), GPR_U32(ctx, 2));
    // 0x541fa8: 0xae020404  sw          $v0, 0x404($s0)
    ctx->pc = 0x541fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1028), GPR_U32(ctx, 2));
    // 0x541fac: 0xae020408  sw          $v0, 0x408($s0)
    ctx->pc = 0x541facu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1032), GPR_U32(ctx, 2));
    // 0x541fb0: 0xae0203ec  sw          $v0, 0x3EC($s0)
    ctx->pc = 0x541fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1004), GPR_U32(ctx, 2));
    // 0x541fb4: 0xae0203e4  sw          $v0, 0x3E4($s0)
    ctx->pc = 0x541fb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 996), GPR_U32(ctx, 2));
    // 0x541fb8: 0xae0203e8  sw          $v0, 0x3E8($s0)
    ctx->pc = 0x541fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1000), GPR_U32(ctx, 2));
    // 0x541fbc: 0xae0203e0  sw          $v0, 0x3E0($s0)
    ctx->pc = 0x541fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 992), GPR_U32(ctx, 2));
    // 0x541fc0: 0xae0203f0  sw          $v0, 0x3F0($s0)
    ctx->pc = 0x541fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1008), GPR_U32(ctx, 2));
    // 0x541fc4: 0xae0203f4  sw          $v0, 0x3F4($s0)
    ctx->pc = 0x541fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1012), GPR_U32(ctx, 2));
    // 0x541fc8: 0xae0203d4  sw          $v0, 0x3D4($s0)
    ctx->pc = 0x541fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 980), GPR_U32(ctx, 2));
    // 0x541fcc: 0xae0203cc  sw          $v0, 0x3CC($s0)
    ctx->pc = 0x541fccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 972), GPR_U32(ctx, 2));
    // 0x541fd0: 0xae0203d0  sw          $v0, 0x3D0($s0)
    ctx->pc = 0x541fd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 976), GPR_U32(ctx, 2));
    // 0x541fd4: 0xae0203c8  sw          $v0, 0x3C8($s0)
    ctx->pc = 0x541fd4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 968), GPR_U32(ctx, 2));
    // 0x541fd8: 0xae0203d8  sw          $v0, 0x3D8($s0)
    ctx->pc = 0x541fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 984), GPR_U32(ctx, 2));
    // 0x541fdc: 0xae0203dc  sw          $v0, 0x3DC($s0)
    ctx->pc = 0x541fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 988), GPR_U32(ctx, 2));
    // 0x541fe0: 0xae020284  sw          $v0, 0x284($s0)
    ctx->pc = 0x541fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 644), GPR_U32(ctx, 2));
    // 0x541fe4: 0xae070230  sw          $a3, 0x230($s0)
    ctx->pc = 0x541fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 560), GPR_U32(ctx, 7));
    // 0x541fe8: 0xae070234  sw          $a3, 0x234($s0)
    ctx->pc = 0x541fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 564), GPR_U32(ctx, 7));
    // 0x541fec: 0xae07023c  sw          $a3, 0x23C($s0)
    ctx->pc = 0x541fecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 572), GPR_U32(ctx, 7));
    // 0x541ff0: 0xae070240  sw          $a3, 0x240($s0)
    ctx->pc = 0x541ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 576), GPR_U32(ctx, 7));
    // 0x541ff4: 0xae090028  sw          $t1, 0x28($s0)
    ctx->pc = 0x541ff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 9));
    // 0x541ff8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x541ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x541ffc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x541ffcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x542000: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x542000u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x542004: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x542004u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x542008: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x542008u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54200c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x54200cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x542010: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x542010u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x542014: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x542014u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x542018: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x542018u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54201c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54201cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x542020: 0x3e00008  jr          $ra
    ctx->pc = 0x542020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x542024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x542020u;
        // 0x542024: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x542020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x542028u;
}
