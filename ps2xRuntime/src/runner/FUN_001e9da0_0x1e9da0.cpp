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

// Function: FUN_001e9da0
// Address: 0x1e9da0 - 0x1ea358
void FUN_001e9da0_0x1e9da0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e9da0_0x1e9da0");
#endif

    switch (ctx->pc) {
        case 0x1e9e10u: goto label_1e9e10;
        case 0x1e9e40u: goto label_1e9e40;
        case 0x1e9e74u: goto label_1e9e74;
        case 0x1e9ea0u: goto label_1e9ea0;
        case 0x1e9ec4u: goto label_1e9ec4;
        case 0x1e9eecu: goto label_1e9eec;
        case 0x1e9f00u: goto label_1e9f00;
        case 0x1ea0bcu: goto label_1ea0bc;
        case 0x1ea1a8u: goto label_1ea1a8;
        case 0x1ea1c0u: goto label_1ea1c0;
        case 0x1ea1d8u: goto label_1ea1d8;
        case 0x1ea1f0u: goto label_1ea1f0;
        case 0x1ea220u: goto label_1ea220;
        case 0x1ea294u: goto label_1ea294;
        case 0x1ea2f8u: goto label_1ea2f8;
        default: break;
    }

    ctx->pc = 0x1e9da0u;

    // 0x1e9da0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1e9da0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1e9da4: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1e9da4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1e9da8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1e9da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1e9dac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1e9dacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9db0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x1e9db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x1e9db4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1e9db4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9db8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x1e9db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x1e9dbc: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1e9dbcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9dc0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e9dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e9dc4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1e9dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1e9dc8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x1e9dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x1e9dcc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1e9dccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9dd0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1e9dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1e9dd4: 0x24a5cc78  addiu       $a1, $a1, -0x3388
    ctx->pc = 0x1e9dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954104));
    // 0x1e9dd8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x1e9dd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x1e9ddc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9ddcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9de0: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1e9de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1e9de4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1e9de4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1e9de8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1e9de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x1e9dec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1e9decu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9df0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1e9df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1e9df4: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x1e9df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x1e9df8: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x1e9df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x1e9dfc: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1e9dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1e9e00: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x1e9e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x1e9e04: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x1e9e04u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e9e08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9E08u;
    SET_GPR_U32(ctx, 31, 0x1E9E10u);
    ctx->pc = 0x1E9E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E08u;
    // 0x1e9e0c: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9E08u, 0x1E9E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E10u;
label_1e9e10:
    // 0x1e9e10: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x1e9e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1e9e14: 0x2463fff7  addiu       $v1, $v1, -0x9
    ctx->pc = 0x1e9e14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967287));
    // 0x1e9e18: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x1e9e18u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1e9e1c: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x1E9E1Cu;
    {
        const bool branch_taken_0x1e9e1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9E1Cu;
        // 0x1e9e20: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9e1c) {
            ctx->pc = 0x1E9E48u;
            goto label_1e9e48;
        }
    }
    ctx->pc = 0x1E9E24u;
    // 0x1e9e24: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9e28: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1e9e28u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9e2c: 0x24a5c9e0  addiu       $a1, $a1, -0x3620
    ctx->pc = 0x1e9e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953440));
    // 0x1e9e30: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x1e9e30u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9e34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9e34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9e38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9E38u;
    SET_GPR_U32(ctx, 31, 0x1E9E40u);
    ctx->pc = 0x1E9E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E38u;
    // 0x1e9e3c: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9E38u, 0x1E9E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E40u;
label_1e9e40:
    // 0x1e9e40: 0x1000012e  b           . + 4 + (0x12E << 2)
    ctx->pc = 0x1E9E40u;
    {
        const bool branch_taken_0x1e9e40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9E40u;
        // 0x1e9e44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9e40) {
            ctx->pc = 0x1EA2FCu;
            goto label_1ea2fc;
        }
    }
    ctx->pc = 0x1E9E48u;
label_1e9e48:
    // 0x1e9e48: 0x124000ed  beqz        $s2, . + 4 + (0xED << 2)
    ctx->pc = 0x1E9E48u;
    {
        const bool branch_taken_0x1e9e48 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9e48) {
            ctx->pc = 0x1EA200u;
            goto label_1ea200;
        }
    }
    ctx->pc = 0x1E9E50u;
    // 0x1e9e50: 0x162000ed  bnez        $s1, . + 4 + (0xED << 2)
    ctx->pc = 0x1E9E50u;
    {
        const bool branch_taken_0x1e9e50 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9E54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9E50u;
        // 0x1e9e54: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9e50) {
            ctx->pc = 0x1EA208u;
            goto label_1ea208;
        }
    }
    ctx->pc = 0x1E9E58u;
    // 0x1e9e58: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9e58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9e5c: 0x2648ffff  addiu       $t0, $s2, -0x1
    ctx->pc = 0x1e9e5cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x1e9e60: 0x24a5c9e0  addiu       $a1, $a1, -0x3620
    ctx->pc = 0x1e9e60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953440));
    // 0x1e9e64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9e68: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1e9e68u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1e9e6c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9E6Cu;
    SET_GPR_U32(ctx, 31, 0x1E9E74u);
    ctx->pc = 0x1E9E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E6Cu;
    // 0x1e9e70: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9E6Cu, 0x1E9E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9E74u;
label_1e9e74:
    // 0x1e9e74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9e74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9e78: 0x1600012e  bnez        $s0, . + 4 + (0x12E << 2)
    ctx->pc = 0x1E9E78u;
    {
        const bool branch_taken_0x1e9e78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9E78u;
        // 0x1e9e7c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9e78) {
            ctx->pc = 0x1EA334u;
            goto label_1ea334;
        }
    }
    ctx->pc = 0x1E9E80u;
    // 0x1e9e80: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9e84: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9e88: 0x24a5ca28  addiu       $a1, $a1, -0x35D8
    ctx->pc = 0x1e9e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953512));
    // 0x1e9e8c: 0x37a6000c  ori         $a2, $sp, 0xC
    ctx->pc = 0x1e9e8cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x1e9e90: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1e9e90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1e9e94: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1e9e94u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1e9e98: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9E98u;
    SET_GPR_U32(ctx, 31, 0x1E9EA0u);
    ctx->pc = 0x1E9E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9E98u;
    // 0x1e9e9c: 0x260482d  daddu       $t1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9E98u, 0x1E9EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9EA0u;
label_1e9ea0:
    // 0x1e9ea0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9ea0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9ea4: 0x16000123  bnez        $s0, . + 4 + (0x123 << 2)
    ctx->pc = 0x1E9EA4u;
    {
        const bool branch_taken_0x1e9ea4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9EA4u;
        // 0x1e9ea8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9ea4) {
            ctx->pc = 0x1EA334u;
            goto label_1ea334;
        }
    }
    ctx->pc = 0x1E9EACu;
    // 0x1e9eac: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9eacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9eb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9eb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9eb4: 0x24a5ca80  addiu       $a1, $a1, -0x3580
    ctx->pc = 0x1e9eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953600));
    // 0x1e9eb8: 0x27a60018  addiu       $a2, $sp, 0x18
    ctx->pc = 0x1e9eb8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1e9ebc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9EBCu;
    SET_GPR_U32(ctx, 31, 0x1E9EC4u);
    ctx->pc = 0x1E9EC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9EBCu;
    // 0x1e9ec0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9EBCu, 0x1E9EC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9EC4u;
label_1e9ec4:
    // 0x1e9ec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9ec8: 0x1600011a  bnez        $s0, . + 4 + (0x11A << 2)
    ctx->pc = 0x1E9EC8u;
    {
        const bool branch_taken_0x1e9ec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9EC8u;
        // 0x1e9ecc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9ec8) {
            ctx->pc = 0x1EA334u;
            goto label_1ea334;
        }
    }
    ctx->pc = 0x1E9ED0u;
    // 0x1e9ed0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e9ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e9ed4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e9ed4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9ed8: 0x24a5cab8  addiu       $a1, $a1, -0x3548
    ctx->pc = 0x1e9ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953656));
    // 0x1e9edc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e9edcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9ee0: 0x37a70001  ori         $a3, $sp, 0x1
    ctx->pc = 0x1e9ee0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x1e9ee4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E9EE4u;
    SET_GPR_U32(ctx, 31, 0x1E9EECu);
    ctx->pc = 0x1E9EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9EE4u;
    // 0x1e9ee8: 0x260402d  daddu       $t0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E9EE4u, 0x1E9EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9EECu;
label_1e9eec:
    // 0x1e9eec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9eecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9ef0: 0x16000110  bnez        $s0, . + 4 + (0x110 << 2)
    ctx->pc = 0x1E9EF0u;
    {
        const bool branch_taken_0x1e9ef0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9EF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9EF0u;
        // 0x1e9ef4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9ef0) {
            ctx->pc = 0x1EA334u;
            goto label_1ea334;
        }
    }
    ctx->pc = 0x1E9EF8u;
    // 0x1e9ef8: 0xc080854  jal         func_202150
    ctx->pc = 0x1E9EF8u;
    SET_GPR_U32(ctx, 31, 0x1E9F00u);
    ctx->pc = 0x1E9EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E9EF8u;
    // 0x1e9efc: 0x27a4001c  addiu       $a0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x202150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x202150u, 0x1E9EF8u, 0x1E9F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E9F00u;
label_1e9f00:
    // 0x1e9f00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e9f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e9f04: 0x1600010b  bnez        $s0, . + 4 + (0x10B << 2)
    ctx->pc = 0x1E9F04u;
    {
        const bool branch_taken_0x1e9f04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E9F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F04u;
        // 0x1e9f08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9f04) {
            ctx->pc = 0x1EA334u;
            goto label_1ea334;
        }
    }
    ctx->pc = 0x1E9F0Cu;
    // 0x1e9f0c: 0x8fa3000c  lw          $v1, 0xC($sp)
    ctx->pc = 0x1e9f0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x1e9f10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e9f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e9f14: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E9F14u;
    {
        const bool branch_taken_0x1e9f14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E9F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F14u;
        // 0x1e9f18: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9f14) {
            ctx->pc = 0x1E9F64u;
            goto label_1e9f64;
        }
    }
    ctx->pc = 0x1E9F1Cu;
    // 0x1e9f1c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1e9f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e9f20: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9F20u;
    {
        const bool branch_taken_0x1e9f20 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1E9F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F20u;
        // 0x1e9f24: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9f20) {
            ctx->pc = 0x1E9F3Cu;
            goto label_1e9f3c;
        }
    }
    ctx->pc = 0x1E9F28u;
    // 0x1e9f28: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9f28u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9f2c: 0x0  nop
    ctx->pc = 0x1e9f2cu;
    // NOP
    // 0x1e9f30: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9f30u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9f34: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9F34u;
    {
        const bool branch_taken_0x1e9f34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f34) {
            ctx->pc = 0x1E9F54u;
            goto label_1e9f54;
        }
    }
    ctx->pc = 0x1E9F3Cu;
label_1e9f3c:
    // 0x1e9f3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e9f3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e9f40: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e9f40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e9f44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9f44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9f48: 0x0  nop
    ctx->pc = 0x1e9f48u;
    // NOP
    // 0x1e9f4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9f4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9f50: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e9f50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1e9f54:
    // 0x1e9f54: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x1e9f54u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x1e9f58: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1e9f58u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1e9f5c: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1E9F5Cu;
    {
        const bool branch_taken_0x1e9f5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9f5c) {
            ctx->pc = 0x1EA0B4u;
            goto label_1ea0b4;
        }
    }
    ctx->pc = 0x1E9F64u;
label_1e9f64:
    // 0x1e9f64: 0x14620041  bne         $v1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1E9F64u;
    {
        const bool branch_taken_0x1e9f64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E9F68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F64u;
        // 0x1e9f68: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9f64) {
            ctx->pc = 0x1EA06Cu;
            goto label_1ea06c;
        }
    }
    ctx->pc = 0x1E9F6Cu;
    // 0x1e9f6c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1e9f6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1e9f70: 0x24030031  addiu       $v1, $zero, 0x31
    ctx->pc = 0x1e9f70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    // 0x1e9f74: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x1e9f74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1e9f78: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1e9f78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1e9f7c: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x1e9f7cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1e9f80: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x1e9f80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x1e9f84: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x1e9f84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x1e9f88: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1e9f88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1e9f8c: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x1e9f8cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x1e9f90: 0x4a00006  bltz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9F90u;
    {
        const bool branch_taken_0x1e9f90 = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x1E9F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9F90u;
        // 0x1e9f94: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9f90) {
            ctx->pc = 0x1E9FACu;
            goto label_1e9fac;
        }
    }
    ctx->pc = 0x1E9F98u;
    // 0x1e9f98: 0x44850000  mtc1        $a1, $f0
    ctx->pc = 0x1e9f98u;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9f9c: 0x0  nop
    ctx->pc = 0x1e9f9cu;
    // NOP
    // 0x1e9fa0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9fa0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9fa4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1E9FA4u;
    {
        const bool branch_taken_0x1e9fa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E9FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9FA4u;
        // 0x1e9fa8: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9fa4) {
            ctx->pc = 0x1E9FCCu;
            goto label_1e9fcc;
        }
    }
    ctx->pc = 0x1E9FACu;
label_1e9fac:
    // 0x1e9fac: 0x51842  srl         $v1, $a1, 1
    ctx->pc = 0x1e9facu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x1e9fb0: 0x30a20001  andi        $v0, $a1, 0x1
    ctx->pc = 0x1e9fb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x1e9fb4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e9fb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e9fb8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1e9fb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1e9fbc: 0x0  nop
    ctx->pc = 0x1e9fbcu;
    // NOP
    // 0x1e9fc0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1e9fc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1e9fc4: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1e9fc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1e9fc8: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1e9fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1e9fcc:
    // 0x1e9fcc: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E9FCCu;
    {
        const bool branch_taken_0x1e9fcc = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1E9FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E9FCCu;
        // 0x1e9fd0: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e9fcc) {
            ctx->pc = 0x1E9FE8u;
            goto label_1e9fe8;
        }
    }
    ctx->pc = 0x1E9FD4u;
    // 0x1e9fd4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e9fd4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9fd8: 0x0  nop
    ctx->pc = 0x1e9fd8u;
    // NOP
    // 0x1e9fdc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e9fdcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e9fe0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1E9FE0u;
    {
        const bool branch_taken_0x1e9fe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e9fe0) {
            ctx->pc = 0x1EA000u;
            goto label_1ea000;
        }
    }
    ctx->pc = 0x1E9FE8u;
label_1e9fe8:
    // 0x1e9fe8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1e9fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1e9fec: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1e9fecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1e9ff0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1e9ff0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1e9ff4: 0x0  nop
    ctx->pc = 0x1e9ff4u;
    // NOP
    // 0x1e9ff8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1e9ff8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1e9ffc: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1e9ffcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ea000:
    // 0x1ea000: 0x0  nop
    ctx->pc = 0x1ea000u;
    // NOP
    // 0x1ea004: 0x0  nop
    ctx->pc = 0x1ea004u;
    // NOP
    // 0x1ea008: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1ea008u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x1ea00c: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ea00cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ea010: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1ea010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1ea014: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1ea014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea018: 0x0  nop
    ctx->pc = 0x1ea018u;
    // NOP
    // 0x1ea01c: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ea01cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ea020: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA020u;
    {
        const bool branch_taken_0x1ea020 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EA024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA020u;
        // 0x1ea024: 0x46001082  mul.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea020) {
            ctx->pc = 0x1EA03Cu;
            goto label_1ea03c;
        }
    }
    ctx->pc = 0x1EA028u;
    // 0x1ea028: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea028u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea02c: 0x0  nop
    ctx->pc = 0x1ea02cu;
    // NOP
    // 0x1ea030: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ea030u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ea034: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA034u;
    {
        const bool branch_taken_0x1ea034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea034) {
            ctx->pc = 0x1EA058u;
            goto label_1ea058;
        }
    }
    ctx->pc = 0x1EA03Cu;
label_1ea03c:
    // 0x1ea03c: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1ea03cu;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ea040: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ea040u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ea044: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ea044u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ea048: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea048u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea04c: 0x0  nop
    ctx->pc = 0x1ea04cu;
    // NOP
    // 0x1ea050: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ea050u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ea054: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ea054u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1ea058:
    // 0x1ea058: 0x3c013fb3  lui         $at, 0x3FB3
    ctx->pc = 0x1ea058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16307 << 16));
    // 0x1ea05c: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x1ea05cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x1ea060: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1ea060u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ea064: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x1EA064u;
    {
        const bool branch_taken_0x1ea064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA064u;
        // 0x1ea068: 0x460c1300  add.s       $f12, $f2, $f12 (Delay Slot)
        ctx->f[12] = FPU_ADD_S(ctx->f[2], ctx->f[12]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea064) {
            ctx->pc = 0x1EA0B4u;
            goto label_1ea0b4;
        }
    }
    ctx->pc = 0x1EA06Cu;
label_1ea06c:
    // 0x1ea06c: 0x14620015  bne         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x1EA06Cu;
    {
        const bool branch_taken_0x1ea06c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EA070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA06Cu;
        // 0x1ea070: 0x8fa30010  lw          $v1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea06c) {
            ctx->pc = 0x1EA0C4u;
            goto label_1ea0c4;
        }
    }
    ctx->pc = 0x1EA074u;
    // 0x1ea074: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ea074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ea078: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA078u;
    {
        const bool branch_taken_0x1ea078 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EA07Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA078u;
        // 0x1ea07c: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea078) {
            ctx->pc = 0x1EA094u;
            goto label_1ea094;
        }
    }
    ctx->pc = 0x1EA080u;
    // 0x1ea080: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea080u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea084: 0x0  nop
    ctx->pc = 0x1ea084u;
    // NOP
    // 0x1ea088: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ea088u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ea08c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA08Cu;
    {
        const bool branch_taken_0x1ea08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea08c) {
            ctx->pc = 0x1EA0ACu;
            goto label_1ea0ac;
        }
    }
    ctx->pc = 0x1EA094u;
label_1ea094:
    // 0x1ea094: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ea094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ea098: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ea098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ea09c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea09cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea0a0: 0x0  nop
    ctx->pc = 0x1ea0a0u;
    // NOP
    // 0x1ea0a4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ea0a4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ea0a8: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ea0a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_1ea0ac:
    // 0x1ea0ac: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x1ea0acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x1ea0b0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1ea0b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_1ea0b4:
    // 0x1ea0b4: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1EA0B4u;
    SET_GPR_U32(ctx, 31, 0x1EA0BCu);
    ctx->pc = 0x1EA0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA0B4u;
    // 0x1ea0b8: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1EA0B4u, 0x1EA0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA0BCu;
label_1ea0bc:
    // 0x1ea0bc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ea0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1ea0c0: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1ea0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1ea0c4:
    // 0x1ea0c4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1ea0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ea0c8: 0x14620038  bne         $v1, $v0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1EA0C8u;
    {
        const bool branch_taken_0x1ea0c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EA0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA0C8u;
        // 0x1ea0cc: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea0c8) {
            ctx->pc = 0x1EA1ACu;
            goto label_1ea1ac;
        }
    }
    ctx->pc = 0x1EA0D0u;
    // 0x1ea0d0: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x1ea0d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x1ea0d4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x1ea0d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x1ea0d8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA0D8u;
    {
        const bool branch_taken_0x1ea0d8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EA0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA0D8u;
        // 0x1ea0dc: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea0d8) {
            ctx->pc = 0x1EA0F4u;
            goto label_1ea0f4;
        }
    }
    ctx->pc = 0x1EA0E0u;
    // 0x1ea0e0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea0e0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea0e4: 0x0  nop
    ctx->pc = 0x1ea0e4u;
    // NOP
    // 0x1ea0e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ea0e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ea0ec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA0ECu;
    {
        const bool branch_taken_0x1ea0ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA0ECu;
        // 0x1ea0f0: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea0ec) {
            ctx->pc = 0x1EA110u;
            goto label_1ea110;
        }
    }
    ctx->pc = 0x1EA0F4u;
label_1ea0f4:
    // 0x1ea0f4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ea0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ea0f8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ea0f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ea0fc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea0fcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea100: 0x0  nop
    ctx->pc = 0x1ea100u;
    // NOP
    // 0x1ea104: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ea104u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ea108: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ea108u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ea10c: 0x8fa2001c  lw          $v0, 0x1C($sp)
    ctx->pc = 0x1ea10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_1ea110:
    // 0x1ea110: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA110u;
    {
        const bool branch_taken_0x1ea110 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EA114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA110u;
        // 0x1ea114: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea110) {
            ctx->pc = 0x1EA12Cu;
            goto label_1ea12c;
        }
    }
    ctx->pc = 0x1EA118u;
    // 0x1ea118: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea118u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea11c: 0x0  nop
    ctx->pc = 0x1ea11cu;
    // NOP
    // 0x1ea120: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ea120u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ea124: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA124u;
    {
        const bool branch_taken_0x1ea124 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea124) {
            ctx->pc = 0x1EA144u;
            goto label_1ea144;
        }
    }
    ctx->pc = 0x1EA12Cu;
label_1ea12c:
    // 0x1ea12c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ea12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ea130: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ea130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ea134: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea134u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea138: 0x0  nop
    ctx->pc = 0x1ea138u;
    // NOP
    // 0x1ea13c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ea13cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ea140: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ea140u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ea144:
    // 0x1ea144: 0x0  nop
    ctx->pc = 0x1ea144u;
    // NOP
    // 0x1ea148: 0x0  nop
    ctx->pc = 0x1ea148u;
    // NOP
    // 0x1ea14c: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x1ea14cu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x1ea150: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ea150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ea154: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x1ea154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x1ea158: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1ea158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea15c: 0x0  nop
    ctx->pc = 0x1ea15cu;
    // NOP
    // 0x1ea160: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x1ea160u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x1ea164: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA164u;
    {
        const bool branch_taken_0x1ea164 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EA168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA164u;
        // 0x1ea168: 0x46001082  mul.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea164) {
            ctx->pc = 0x1EA180u;
            goto label_1ea180;
        }
    }
    ctx->pc = 0x1EA16Cu;
    // 0x1ea16c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea16cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea170: 0x0  nop
    ctx->pc = 0x1ea170u;
    // NOP
    // 0x1ea174: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ea174u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ea178: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1EA178u;
    {
        const bool branch_taken_0x1ea178 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA178u;
        // 0x1ea17c: 0x46001302  mul.s       $f12, $f2, $f0 (Delay Slot)
        ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea178) {
            ctx->pc = 0x1EA1A0u;
            goto label_1ea1a0;
        }
    }
    ctx->pc = 0x1EA180u;
label_1ea180:
    // 0x1ea180: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x1ea180u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x1ea184: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ea184u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ea188: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ea188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ea18c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x1ea18cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea190: 0x0  nop
    ctx->pc = 0x1ea190u;
    // NOP
    // 0x1ea194: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x1ea194u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x1ea198: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x1ea198u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x1ea19c: 0x46001302  mul.s       $f12, $f2, $f0
    ctx->pc = 0x1ea19cu;
    ctx->f[12] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
label_1ea1a0:
    // 0x1ea1a0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1EA1A0u;
    SET_GPR_U32(ctx, 31, 0x1EA1A8u);
    ctx->pc = 0x1EA1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1A0u;
    // 0x1ea1a4: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1EA1A0u, 0x1EA1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1A8u;
label_1ea1a8:
    // 0x1ea1a8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ea1a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1ea1ac:
    // 0x1ea1ac: 0x16000061  bnez        $s0, . + 4 + (0x61 << 2)
    ctx->pc = 0x1EA1ACu;
    {
        const bool branch_taken_0x1ea1ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA1ACu;
        // 0x1ea1b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea1ac) {
            ctx->pc = 0x1EA334u;
            goto label_1ea334;
        }
    }
    ctx->pc = 0x1EA1B4u;
    // 0x1ea1b4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ea1b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea1b8: 0xc079efa  jal         func_1E7BE8
    ctx->pc = 0x1EA1B8u;
    SET_GPR_U32(ctx, 31, 0x1EA1C0u);
    ctx->pc = 0x1EA1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1B8u;
    // 0x1ea1bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BE8u, 0x1EA1B8u, 0x1EA1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1C0u;
label_1ea1c0:
    // 0x1ea1c0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1ea1c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ea1c4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ea1c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea1c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x1ea1c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1ea1cc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ea1ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ea1d0: 0xc079efa  jal         func_1E7BE8
    ctx->pc = 0x1EA1D0u;
    SET_GPR_U32(ctx, 31, 0x1EA1D8u);
    ctx->pc = 0x1EA1D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1D0u;
    // 0x1ea1d4: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BE8u, 0x1EA1D0u, 0x1EA1D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1D8u;
label_1ea1d8:
    // 0x1ea1d8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1ea1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ea1dc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1ea1dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea1e0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x1ea1e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1ea1e4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ea1e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ea1e8: 0xc079efa  jal         func_1E7BE8
    ctx->pc = 0x1EA1E8u;
    SET_GPR_U32(ctx, 31, 0x1EA1F0u);
    ctx->pc = 0x1EA1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA1E8u;
    // 0x1ea1ec: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E7BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E7BE8u, 0x1EA1E8u, 0x1EA1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA1F0u;
label_1ea1f0:
    // 0x1ea1f0: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x1ea1f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ea1f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1ea1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1ea1f8: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1EA1F8u;
    {
        const bool branch_taken_0x1ea1f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA1F8u;
        // 0x1ea1fc: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea1f8) {
            ctx->pc = 0x1EA26Cu;
            goto label_1ea26c;
        }
    }
    ctx->pc = 0x1EA200u;
label_1ea200:
    // 0x1ea200: 0x12200019  beqz        $s1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1EA200u;
    {
        const bool branch_taken_0x1ea200 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA200u;
        // 0x1ea204: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea200) {
            ctx->pc = 0x1EA268u;
            goto label_1ea268;
        }
    }
    ctx->pc = 0x1EA208u;
label_1ea208:
    // 0x1ea208: 0x2628ffff  addiu       $t0, $s1, -0x1
    ctx->pc = 0x1ea208u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x1ea20c: 0x24a5c488  addiu       $a1, $a1, -0x3B78
    ctx->pc = 0x1ea20cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952072));
    // 0x1ea210: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea210u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea214: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1ea214u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1ea218: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA218u;
    SET_GPR_U32(ctx, 31, 0x1EA220u);
    ctx->pc = 0x1EA21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA218u;
    // 0x1ea21c: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA218u, 0x1EA220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA220u;
label_1ea220:
    // 0x1ea220: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea220u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea224: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1EA224u;
    {
        const bool branch_taken_0x1ea224 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA224u;
        // 0x1ea228: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea224) {
            ctx->pc = 0x1EA248u;
            goto label_1ea248;
        }
    }
    ctx->pc = 0x1EA22Cu;
    // 0x1ea22c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1ea22cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1ea230: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA230u;
    {
        const bool branch_taken_0x1ea230 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA230u;
        // 0x1ea234: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea230) {
            ctx->pc = 0x1EA248u;
            goto label_1ea248;
        }
    }
    ctx->pc = 0x1EA238u;
    // 0x1ea238: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA238u;
    {
        const bool branch_taken_0x1ea238 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1EA23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA238u;
        // 0x1ea23c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea238) {
            ctx->pc = 0x1EA248u;
            goto label_1ea248;
        }
    }
    ctx->pc = 0x1EA240u;
    // 0x1ea240: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1EA240u;
    {
        const bool branch_taken_0x1ea240 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EA244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA240u;
        // 0x1ea244: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea240) {
            ctx->pc = 0x1EA250u;
            goto label_1ea250;
        }
    }
    ctx->pc = 0x1EA248u;
label_1ea248:
    // 0x1ea248: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1ea248u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea24c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ea24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ea250:
    // 0x1ea250: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA250u;
    {
        const bool branch_taken_0x1ea250 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1ea250) {
            ctx->pc = 0x1EA26Cu;
            goto label_1ea26c;
        }
    }
    ctx->pc = 0x1EA258u;
    // 0x1ea258: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x1ea258u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea25c: 0x10a00a  movz        $s4, $zero, $s0
    ctx->pc = 0x1ea25cu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
    // 0x1ea260: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA260u;
    {
        const bool branch_taken_0x1ea260 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA264u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA260u;
        // 0x1ea264: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea260) {
            ctx->pc = 0x1EA26Cu;
            goto label_1ea26c;
        }
    }
    ctx->pc = 0x1EA268u;
label_1ea268:
    // 0x1ea268: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x1ea268u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ea26c:
    // 0x1ea26c: 0x16000031  bnez        $s0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1EA26Cu;
    {
        const bool branch_taken_0x1ea26c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA26Cu;
        // 0x1ea270: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea26c) {
            ctx->pc = 0x1EA334u;
            goto label_1ea334;
        }
    }
    ctx->pc = 0x1EA274u;
    // 0x1ea274: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1ea274u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1ea278: 0x16820020  bne         $s4, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1EA278u;
    {
        const bool branch_taken_0x1ea278 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x1EA27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA278u;
        // 0x1ea27c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea278) {
            ctx->pc = 0x1EA2FCu;
            goto label_1ea2fc;
        }
    }
    ctx->pc = 0x1EA280u;
    // 0x1ea280: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1ea280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea284: 0x24a5cb00  addiu       $a1, $a1, -0x3500
    ctx->pc = 0x1ea284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953728));
    // 0x1ea288: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1ea288u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea28c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1EA28Cu;
    SET_GPR_U32(ctx, 31, 0x1EA294u);
    ctx->pc = 0x1EA290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA28Cu;
    // 0x1ea290: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1EA28Cu, 0x1EA294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA294u;
label_1ea294:
    // 0x1ea294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1ea294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ea298: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1EA298u;
    {
        const bool branch_taken_0x1ea298 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA298u;
        // 0x1ea29c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea298) {
            ctx->pc = 0x1EA334u;
            goto label_1ea334;
        }
    }
    ctx->pc = 0x1EA2A0u;
    // 0x1ea2a0: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1ea2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1ea2a4: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1EA2A4u;
    {
        const bool branch_taken_0x1ea2a4 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x1EA2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA2A4u;
        // 0x1ea2a8: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea2a4) {
            ctx->pc = 0x1EA2C0u;
            goto label_1ea2c0;
        }
    }
    ctx->pc = 0x1EA2ACu;
    // 0x1ea2ac: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea2acu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea2b0: 0x0  nop
    ctx->pc = 0x1ea2b0u;
    // NOP
    // 0x1ea2b4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ea2b4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ea2b8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x1EA2B8u;
    {
        const bool branch_taken_0x1ea2b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1ea2b8) {
            ctx->pc = 0x1EA2D8u;
            goto label_1ea2d8;
        }
    }
    ctx->pc = 0x1EA2C0u;
label_1ea2c0:
    // 0x1ea2c0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x1ea2c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x1ea2c4: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1ea2c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1ea2c8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x1ea2c8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x1ea2cc: 0x0  nop
    ctx->pc = 0x1ea2ccu;
    // NOP
    // 0x1ea2d0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x1ea2d0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x1ea2d4: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x1ea2d4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_1ea2d8:
    // 0x1ea2d8: 0x3c013f01  lui         $at, 0x3F01
    ctx->pc = 0x1ea2d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16129 << 16));
    // 0x1ea2dc: 0x34214afd  ori         $at, $at, 0x4AFD
    ctx->pc = 0x1ea2dcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)19197);
    // 0x1ea2e0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x1ea2e0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x1ea2e4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x1ea2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x1ea2e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x1ea2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x1ea2ec: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x1ea2ecu;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x1ea2f0: 0xc1e0fae  jal         func_783EB8
    ctx->pc = 0x1EA2F0u;
    SET_GPR_U32(ctx, 31, 0x1EA2F8u);
    ctx->pc = 0x1EA2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1EA2F0u;
    // 0x1ea2f4: 0x46006300  add.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x783EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783EB8u, 0x1EA2F0u, 0x1EA2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1EA2F8u;
label_1ea2f8:
    // 0x1ea2f8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1ea2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1ea2fc:
    // 0x1ea2fc: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1EA2FCu;
    {
        const bool branch_taken_0x1ea2fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1EA300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA2FCu;
        // 0x1ea300: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea2fc) {
            ctx->pc = 0x1EA334u;
            goto label_1ea334;
        }
    }
    ctx->pc = 0x1EA304u;
    // 0x1ea304: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x1ea304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x1ea308: 0x18400005  blez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1EA308u;
    {
        const bool branch_taken_0x1ea308 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1EA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA308u;
        // 0x1ea30c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea308) {
            ctx->pc = 0x1EA320u;
            goto label_1ea320;
        }
    }
    ctx->pc = 0x1EA310u;
    // 0x1ea310: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1ea310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1ea314: 0x28820064  slti        $v0, $a0, 0x64
    ctx->pc = 0x1ea314u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x1ea318: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA318u;
    {
        const bool branch_taken_0x1ea318 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA318u;
        // 0x1ea31c: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea318) {
            ctx->pc = 0x1EA324u;
            goto label_1ea324;
        }
    }
    ctx->pc = 0x1EA320u;
label_1ea320:
    // 0x1ea320: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1ea320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1ea324:
    // 0x1ea324: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x1EA324u;
    {
        const bool branch_taken_0x1ea324 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x1EA328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA324u;
        // 0x1ea328: 0xafa40008  sw          $a0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ea324) {
            ctx->pc = 0x1EA330u;
            goto label_1ea330;
        }
    }
    ctx->pc = 0x1EA32Cu;
    // 0x1ea32c: 0xaea40000  sw          $a0, 0x0($s5)
    ctx->pc = 0x1ea32cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
label_1ea330:
    // 0x1ea330: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1ea330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1ea334:
    // 0x1ea334: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1ea334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1ea338: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1ea338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1ea33c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1ea33cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1ea340: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x1ea340u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1ea344: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x1ea344u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1ea348: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x1ea348u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1ea34c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1ea34cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1ea350: 0x3e00008  jr          $ra
    ctx->pc = 0x1EA350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1EA354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1EA350u;
        // 0x1ea354: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1EA350u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1EA358u;
}
