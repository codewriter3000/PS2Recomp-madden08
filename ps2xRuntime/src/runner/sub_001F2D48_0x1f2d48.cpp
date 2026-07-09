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

// Function: sub_001F2D48
// Address: 0x1f2d48 - 0x1f2f78
void sub_001F2D48_0x1f2d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F2D48_0x1f2d48");
#endif

    switch (ctx->pc) {
        case 0x1f2d74u: goto label_1f2d74;
        case 0x1f2d94u: goto label_1f2d94;
        case 0x1f2dacu: goto label_1f2dac;
        case 0x1f2db4u: goto label_1f2db4;
        case 0x1f2dbcu: goto label_1f2dbc;
        case 0x1f2dc4u: goto label_1f2dc4;
        case 0x1f2de8u: goto label_1f2de8;
        case 0x1f2e00u: goto label_1f2e00;
        case 0x1f2e18u: goto label_1f2e18;
        case 0x1f2e3cu: goto label_1f2e3c;
        case 0x1f2e50u: goto label_1f2e50;
        case 0x1f2e60u: goto label_1f2e60;
        case 0x1f2e78u: goto label_1f2e78;
        case 0x1f2ec8u: goto label_1f2ec8;
        case 0x1f2ee0u: goto label_1f2ee0;
        case 0x1f2ef0u: goto label_1f2ef0;
        case 0x1f2ef8u: goto label_1f2ef8;
        case 0x1f2f08u: goto label_1f2f08;
        case 0x1f2f10u: goto label_1f2f10;
        case 0x1f2f24u: goto label_1f2f24;
        case 0x1f2f40u: goto label_1f2f40;
        case 0x1f2f54u: goto label_1f2f54;
        default: break;
    }

    ctx->pc = 0x1f2d48u;

    // 0x1f2d48: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1f2d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x1f2d4c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1f2d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2d50: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1f2d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x1f2d54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x1f2d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2d58: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1f2d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x1f2d5c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x1f2d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x1f2d60: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1f2d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x1f2d64: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1f2d64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x1f2d68: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f2d68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f2d6c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x1F2D6Cu;
    SET_GPR_U32(ctx, 31, 0x1F2D74u);
    ctx->pc = 0x1F2D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D6Cu;
    // 0x1f2d70: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x1F2D6Cu, 0x1F2D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D74u;
label_1f2d74:
    // 0x1f2d74: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1f2d74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1f2d78: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x1f2d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x1f2d7c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1f2d7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1f2d80: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f2d80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f2d84: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1f2d84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1f2d88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2d8c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F2D8Cu;
    SET_GPR_U32(ctx, 31, 0x1F2D94u);
    ctx->pc = 0x1F2D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2D8Cu;
    // 0x1f2d90: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F2D8Cu, 0x1F2D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2D94u;
label_1f2d94:
    // 0x1f2d94: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2D94u;
    {
        const bool branch_taken_0x1f2d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2D94u;
        // 0x1f2d98: 0x3c054153  lui         $a1, 0x4153 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2d94) {
            ctx->pc = 0x1F2DACu;
            goto label_1f2dac;
        }
    }
    ctx->pc = 0x1F2D9Cu;
    // 0x1f2d9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2d9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2da0: 0x34a5434f  ori         $a1, $a1, 0x434F
    ctx->pc = 0x1f2da0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    // 0x1f2da4: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1F2DA4u;
    SET_GPR_U32(ctx, 31, 0x1F2DACu);
    ctx->pc = 0x1F2DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2DA4u;
    // 0x1f2da8: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1F2DA4u, 0x1F2DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DACu;
label_1f2dac:
    // 0x1f2dac: 0xc07ca2c  jal         func_1F28B0
    ctx->pc = 0x1F2DACu;
    SET_GPR_U32(ctx, 31, 0x1F2DB4u);
    ctx->pc = 0x1F28B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F28B0u, 0x1F2DACu, 0x1F2DB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DB4u;
label_1f2db4:
    // 0x1f2db4: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F2DB4u;
    SET_GPR_U32(ctx, 31, 0x1F2DBCu);
    ctx->pc = 0x1F2DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2DB4u;
    // 0x1f2db8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F2DB4u, 0x1F2DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DBCu;
label_1f2dbc:
    // 0x1f2dbc: 0xc19443e  jal         func_6510F8
    ctx->pc = 0x1F2DBCu;
    SET_GPR_U32(ctx, 31, 0x1F2DC4u);
    ctx->pc = 0x6510F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6510F8u, 0x1F2DBCu, 0x1F2DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DC4u;
label_1f2dc4:
    // 0x1f2dc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2dc8: 0x14430051  bne         $v0, $v1, . + 4 + (0x51 << 2)
    ctx->pc = 0x1F2DC8u;
    {
        const bool branch_taken_0x1f2dc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1f2dc8) {
            ctx->pc = 0x1F2F10u;
            goto label_1f2f10;
        }
    }
    ctx->pc = 0x1F2DD0u;
    // 0x1f2dd0: 0x1600002c  bnez        $s0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1F2DD0u;
    {
        const bool branch_taken_0x1f2dd0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2DD0u;
        // 0x1f2dd4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2dd0) {
            ctx->pc = 0x1F2E84u;
            goto label_1f2e84;
        }
    }
    ctx->pc = 0x1F2DD8u;
    // 0x1f2dd8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2dd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2ddc: 0x24a5ff78  addiu       $a1, $a1, -0x88
    ctx->pc = 0x1f2ddcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967160));
    // 0x1f2de0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2DE0u;
    SET_GPR_U32(ctx, 31, 0x1F2DE8u);
    ctx->pc = 0x1F2DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2DE0u;
    // 0x1f2de4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2DE0u, 0x1F2DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2DE8u;
label_1f2de8:
    // 0x1f2de8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2de8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2dec: 0x16000025  bnez        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x1F2DECu;
    {
        const bool branch_taken_0x1f2dec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2DECu;
        // 0x1f2df0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2dec) {
            ctx->pc = 0x1F2E84u;
            goto label_1f2e84;
        }
    }
    ctx->pc = 0x1F2DF4u;
    // 0x1f2df4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2df4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2DF8u;
    SET_GPR_U32(ctx, 31, 0x1F2E00u);
    ctx->pc = 0x1F2DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2DF8u;
    // 0x1f2dfc: 0x24a5ff60  addiu       $a1, $a1, -0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2DF8u, 0x1F2E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E00u;
label_1f2e00:
    // 0x1f2e00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2e00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e04: 0x1600001f  bnez        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x1F2E04u;
    {
        const bool branch_taken_0x1f2e04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E04u;
        // 0x1f2e08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e04) {
            ctx->pc = 0x1F2E84u;
            goto label_1f2e84;
        }
    }
    ctx->pc = 0x1F2E0Cu;
    // 0x1f2e0c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f2e0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f2e10: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2E10u;
    SET_GPR_U32(ctx, 31, 0x1F2E18u);
    ctx->pc = 0x1F2E14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E10u;
    // 0x1f2e14: 0x24a5ff98  addiu       $a1, $a1, -0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2E10u, 0x1F2E18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E18u;
label_1f2e18:
    // 0x1f2e18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2e18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e1c: 0x16000019  bnez        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1F2E1Cu;
    {
        const bool branch_taken_0x1f2e1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E1Cu;
        // 0x1f2e20: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e1c) {
            ctx->pc = 0x1F2E84u;
            goto label_1f2e84;
        }
    }
    ctx->pc = 0x1F2E24u;
    // 0x1f2e24: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1f2e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1f2e28: 0x24a5f0c0  addiu       $a1, $a1, -0xF40
    ctx->pc = 0x1f2e28u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963392));
    // 0x1f2e2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f2e2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e30: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f2e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e34: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2E34u;
    SET_GPR_U32(ctx, 31, 0x1F2E3Cu);
    ctx->pc = 0x1F2E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E34u;
    // 0x1f2e38: 0x240803e0  addiu       $t0, $zero, 0x3E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2E34u, 0x1F2E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E3Cu;
label_1f2e3c:
    // 0x1f2e3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2e3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e40: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F2E40u;
    {
        const bool branch_taken_0x1f2e40 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E40u;
        // 0x1f2e44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e40) {
            ctx->pc = 0x1F2E84u;
            goto label_1f2e84;
        }
    }
    ctx->pc = 0x1F2E48u;
    // 0x1f2e48: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x1f2e48u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x1f2e4c: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1f2e4cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
label_1f2e50:
    // 0x1f2e50: 0x26457330  addiu       $a1, $s2, 0x7330
    ctx->pc = 0x1f2e50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 29488));
    // 0x1f2e54: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1f2e54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2E58u;
    SET_GPR_U32(ctx, 31, 0x1F2E60u);
    ctx->pc = 0x1F2E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E58u;
    // 0x1f2e5c: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2E58u, 0x1F2E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E60u;
label_1f2e60:
    // 0x1f2e60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2e60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e64: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2E64u;
    {
        const bool branch_taken_0x1f2e64 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E64u;
        // 0x1f2e68: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e64) {
            ctx->pc = 0x1F2E84u;
            goto label_1f2e84;
        }
    }
    ctx->pc = 0x1F2E6Cu;
    // 0x1f2e6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F2E70u;
    SET_GPR_U32(ctx, 31, 0x1F2E78u);
    ctx->pc = 0x1F2E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2E70u;
    // 0x1f2e74: 0x2625ffb0  addiu       $a1, $s1, -0x50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967216));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F2E70u, 0x1F2E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2E78u;
label_1f2e78:
    // 0x1f2e78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1f2e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2e7c: 0x1200fff4  beqz        $s0, . + 4 + (-0xC << 2)
    ctx->pc = 0x1F2E7Cu;
    {
        const bool branch_taken_0x1f2e7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E7Cu;
        // 0x1f2e80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e7c) {
            ctx->pc = 0x1F2E50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1f2e50;
        }
    }
    ctx->pc = 0x1F2E84u;
label_1f2e84:
    // 0x1f2e84: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F2E84u;
    {
        const bool branch_taken_0x1f2e84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E84u;
        // 0x1f2e88: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e84) {
            ctx->pc = 0x1F2EA8u;
            goto label_1f2ea8;
        }
    }
    ctx->pc = 0x1F2E8Cu;
    // 0x1f2e8c: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f2e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f2e90: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2E90u;
    {
        const bool branch_taken_0x1f2e90 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F2E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E90u;
        // 0x1f2e94: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e90) {
            ctx->pc = 0x1F2EA8u;
            goto label_1f2ea8;
        }
    }
    ctx->pc = 0x1F2E98u;
    // 0x1f2e98: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2E98u;
    {
        const bool branch_taken_0x1f2e98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F2E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2E98u;
        // 0x1f2e9c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2e98) {
            ctx->pc = 0x1F2EA8u;
            goto label_1f2ea8;
        }
    }
    ctx->pc = 0x1F2EA0u;
    // 0x1f2ea0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2EA0u;
    {
        const bool branch_taken_0x1f2ea0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F2EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2EA0u;
        // 0x1f2ea4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ea0) {
            ctx->pc = 0x1F2EB0u;
            goto label_1f2eb0;
        }
    }
    ctx->pc = 0x1F2EA8u;
label_1f2ea8:
    // 0x1f2ea8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1f2ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f2eac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f2eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f2eb0:
    // 0x1f2eb0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F2EB0u;
    {
        const bool branch_taken_0x1f2eb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F2EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2EB0u;
        // 0x1f2eb4: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2eb0) {
            ctx->pc = 0x1F2ED0u;
            goto label_1f2ed0;
        }
    }
    ctx->pc = 0x1F2EB8u;
    // 0x1f2eb8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1F2EB8u;
    {
        const bool branch_taken_0x1f2eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2EB8u;
        // 0x1f2ebc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2eb8) {
            ctx->pc = 0x1F2EE0u;
            goto label_1f2ee0;
        }
    }
    ctx->pc = 0x1F2EC0u;
    // 0x1f2ec0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F2EC0u;
    SET_GPR_U32(ctx, 31, 0x1F2EC8u);
    ctx->pc = 0x1F2EC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2EC0u;
    // 0x1f2ec4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F2EC0u, 0x1F2EC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EC8u;
label_1f2ec8:
    // 0x1f2ec8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2EC8u;
    {
        const bool branch_taken_0x1f2ec8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2EC8u;
        // 0x1f2ecc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2ec8) {
            ctx->pc = 0x1F2EE0u;
            goto label_1f2ee0;
        }
    }
    ctx->pc = 0x1F2ED0u;
label_1f2ed0:
    // 0x1f2ed0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F2ED0u;
    {
        const bool branch_taken_0x1f2ed0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1f2ed0) {
            ctx->pc = 0x1F2EE0u;
            goto label_1f2ee0;
        }
    }
    ctx->pc = 0x1F2ED8u;
    // 0x1f2ed8: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1F2ED8u;
    SET_GPR_U32(ctx, 31, 0x1F2EE0u);
    ctx->pc = 0x1F2EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2ED8u;
    // 0x1f2edc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1F2ED8u, 0x1F2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EE0u;
label_1f2ee0:
    // 0x1f2ee0: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1F2EE0u;
    {
        const bool branch_taken_0x1f2ee0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2ee0) {
            ctx->pc = 0x1F2F10u;
            goto label_1f2f10;
        }
    }
    ctx->pc = 0x1F2EE8u;
    // 0x1f2ee8: 0xc07e37e  jal         func_1F8DF8
    ctx->pc = 0x1F2EE8u;
    SET_GPR_U32(ctx, 31, 0x1F2EF0u);
    ctx->pc = 0x1F8DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8DF8u, 0x1F2EE8u, 0x1F2EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EF0u;
label_1f2ef0:
    // 0x1f2ef0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F2EF0u;
    SET_GPR_U32(ctx, 31, 0x1F2EF8u);
    ctx->pc = 0x1F2EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2EF0u;
    // 0x1f2ef4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F2EF0u, 0x1F2EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2EF8u;
label_1f2ef8:
    // 0x1f2ef8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F2EF8u;
    {
        const bool branch_taken_0x1f2ef8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1f2ef8) {
            ctx->pc = 0x1F2F10u;
            goto label_1f2f10;
        }
    }
    ctx->pc = 0x1F2F00u;
    // 0x1f2f00: 0xc07e28e  jal         func_1F8A38
    ctx->pc = 0x1F2F00u;
    SET_GPR_U32(ctx, 31, 0x1F2F08u);
    ctx->pc = 0x1F2F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F00u;
    // 0x1f2f04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F8A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F8A38u, 0x1F2F00u, 0x1F2F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F08u;
label_1f2f08:
    // 0x1f2f08: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1F2F08u;
    SET_GPR_U32(ctx, 31, 0x1F2F10u);
    ctx->pc = 0x1F2F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F08u;
    // 0x1f2f0c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1F2F08u, 0x1F2F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F10u;
label_1f2f10:
    // 0x1f2f10: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x1F2F10u;
    {
        const bool branch_taken_0x1f2f10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F10u;
        // 0x1f2f14: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f10) {
            ctx->pc = 0x1F2F54u;
            goto label_1f2f54;
        }
    }
    ctx->pc = 0x1F2F18u;
    // 0x1f2f18: 0x3c054153  lui         $a1, 0x4153
    ctx->pc = 0x1f2f18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
    // 0x1f2f1c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1F2F1Cu;
    SET_GPR_U32(ctx, 31, 0x1F2F24u);
    ctx->pc = 0x1F2F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F1Cu;
    // 0x1f2f20: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1F2F1Cu, 0x1F2F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F24u;
label_1f2f24:
    // 0x1f2f24: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1F2F24u;
    {
        const bool branch_taken_0x1f2f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F24u;
        // 0x1f2f28: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f24) {
            ctx->pc = 0x1F2F58u;
            goto label_1f2f58;
        }
    }
    ctx->pc = 0x1F2F2Cu;
    // 0x1f2f2c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F2F2Cu;
    {
        const bool branch_taken_0x1f2f2c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F2F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F2Cu;
        // 0x1f2f30: 0x3c054153  lui         $a1, 0x4153 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16723 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f2c) {
            ctx->pc = 0x1F2F48u;
            goto label_1f2f48;
        }
    }
    ctx->pc = 0x1F2F34u;
    // 0x1f2f34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2f38: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F2F38u;
    SET_GPR_U32(ctx, 31, 0x1F2F40u);
    ctx->pc = 0x1F2F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F38u;
    // 0x1f2f3c: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F2F38u, 0x1F2F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F40u;
label_1f2f40:
    // 0x1f2f40: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1F2F40u;
    {
        const bool branch_taken_0x1f2f40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F2F44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F40u;
        // 0x1f2f44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f2f40) {
            ctx->pc = 0x1F2F54u;
            goto label_1f2f54;
        }
    }
    ctx->pc = 0x1F2F48u;
label_1f2f48:
    // 0x1f2f48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f2f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f2f4c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1F2F4Cu;
    SET_GPR_U32(ctx, 31, 0x1F2F54u);
    ctx->pc = 0x1F2F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F2F4Cu;
    // 0x1f2f50: 0x34a5434f  ori         $a1, $a1, 0x434F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17231);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1F2F4Cu, 0x1F2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F2F54u;
label_1f2f54:
    // 0x1f2f54: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1f2f54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1f2f58:
    // 0x1f2f58: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1f2f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f2f5c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1f2f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f2f60: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1f2f60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f2f64: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1f2f64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f2f68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f2f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f2f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F2F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F2F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F2F6Cu;
        // 0x1f2f70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F2F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F2F74u;
    // 0x1f2f74: 0x0  nop
    ctx->pc = 0x1f2f74u;
    // NOP
}
