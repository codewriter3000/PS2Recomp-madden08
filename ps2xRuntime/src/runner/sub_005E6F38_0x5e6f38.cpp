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

// Function: sub_005E6F38
// Address: 0x5e6f38 - 0x5e70a8
void sub_005E6F38_0x5e6f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005E6F38_0x5e6f38");
#endif

    switch (ctx->pc) {
        case 0x5e6f70u: goto label_5e6f70;
        case 0x5e6f80u: goto label_5e6f80;
        case 0x5e6fc8u: goto label_5e6fc8;
        case 0x5e6fd8u: goto label_5e6fd8;
        case 0x5e6fecu: goto label_5e6fec;
        case 0x5e6ffcu: goto label_5e6ffc;
        case 0x5e7010u: goto label_5e7010;
        case 0x5e7020u: goto label_5e7020;
        case 0x5e7034u: goto label_5e7034;
        case 0x5e7040u: goto label_5e7040;
        case 0x5e704cu: goto label_5e704c;
        case 0x5e7060u: goto label_5e7060;
        case 0x5e7068u: goto label_5e7068;
        case 0x5e7074u: goto label_5e7074;
        case 0x5e707cu: goto label_5e707c;
        case 0x5e7084u: goto label_5e7084;
        default: break;
    }

    ctx->pc = 0x5e6f38u;

    // 0x5e6f38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5e6f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5e6f3c: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e6f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e6f40: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5e6f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5e6f44: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5e6f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5e6f48: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x5e6f48u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5e6f4c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5e6f4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5e6f50: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x5e6f50u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6f54: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5e6f54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5e6f58: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5e6f58u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6f5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5e6f5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5e6f60: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E6F60u;
    {
        const bool branch_taken_0x5e6f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6F60u;
        // 0x5e6f64: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6f60) {
            ctx->pc = 0x5E6F70u;
            goto label_5e6f70;
        }
    }
    ctx->pc = 0x5E6F68u;
    // 0x5e6f68: 0xc179c2a  jal         func_5E70A8
    ctx->pc = 0x5E6F68u;
    SET_GPR_U32(ctx, 31, 0x5E6F70u);
    ctx->pc = 0x5E70A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E70A8u, 0x5E6F68u, 0x5E6F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6F70u;
label_5e6f70:
    // 0x5e6f70: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5E6F70u;
    {
        const bool branch_taken_0x5e6f70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6F70u;
        // 0x5e6f74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6f70) {
            ctx->pc = 0x5E6F84u;
            goto label_5e6f84;
        }
    }
    ctx->pc = 0x5E6F78u;
    // 0x5e6f78: 0xc179b0c  jal         func_5E6C30
    ctx->pc = 0x5E6F78u;
    SET_GPR_U32(ctx, 31, 0x5E6F80u);
    ctx->pc = 0x5E6F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6F78u;
    // 0x5e6f7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6C30u, 0x5E6F78u, 0x5E6F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6F80u;
label_5e6f80:
    // 0x5e6f80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5e6f80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5e6f84:
    // 0x5e6f84: 0x12620016  beq         $s3, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5E6F84u;
    {
        const bool branch_taken_0x5e6f84 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6F84u;
        // 0x5e6f88: 0x2a620002  slti        $v0, $s3, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6f84) {
            ctx->pc = 0x5E6FE0u;
            goto label_5e6fe0;
        }
    }
    ctx->pc = 0x5E6F8Cu;
    // 0x5e6f8c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5E6F8Cu;
    {
        const bool branch_taken_0x5e6f8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6F8Cu;
        // 0x5e6f90: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6f8c) {
            ctx->pc = 0x5E6FA4u;
            goto label_5e6fa4;
        }
    }
    ctx->pc = 0x5E6F94u;
    // 0x5e6f94: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x5E6F94u;
    {
        const bool branch_taken_0x5e6f94 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6F94u;
        // 0x5e6f98: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6f94) {
            ctx->pc = 0x5E6FBCu;
            goto label_5e6fbc;
        }
    }
    ctx->pc = 0x5E6F9Cu;
    // 0x5e6f9c: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x5E6F9Cu;
    {
        const bool branch_taken_0x5e6f9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6F9Cu;
        // 0x5e6fa0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6f9c) {
            ctx->pc = 0x5E708Cu;
            goto label_5e708c;
        }
    }
    ctx->pc = 0x5E6FA4u;
label_5e6fa4:
    // 0x5e6fa4: 0x12620017  beq         $s3, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5E6FA4u;
    {
        const bool branch_taken_0x5e6fa4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6FA4u;
        // 0x5e6fa8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6fa4) {
            ctx->pc = 0x5E7004u;
            goto label_5e7004;
        }
    }
    ctx->pc = 0x5E6FACu;
    // 0x5e6fac: 0x1262001e  beq         $s3, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5E6FACu;
    {
        const bool branch_taken_0x5e6fac = (GPR_U64(ctx, 19) == GPR_U64(ctx, 2));
        ctx->pc = 0x5E6FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6FACu;
        // 0x5e6fb0: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6fac) {
            ctx->pc = 0x5E7028u;
            goto label_5e7028;
        }
    }
    ctx->pc = 0x5E6FB4u;
    // 0x5e6fb4: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5E6FB4u;
    {
        const bool branch_taken_0x5e6fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6FB4u;
        // 0x5e6fb8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6fb4) {
            ctx->pc = 0x5E708Cu;
            goto label_5e708c;
        }
    }
    ctx->pc = 0x5E6FBCu;
label_5e6fbc:
    // 0x5e6fbc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x5e6fbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x5e6fc0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x5E6FC0u;
    SET_GPR_U32(ctx, 31, 0x5E6FC8u);
    ctx->pc = 0x5E6FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6FC0u;
    // 0x5e6fc4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5E6FC0u, 0x5E6FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6FC8u;
label_5e6fc8:
    // 0x5e6fc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6fcc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e6fccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6fd0: 0xc17ac08  jal         func_5EB020
    ctx->pc = 0x5E6FD0u;
    SET_GPR_U32(ctx, 31, 0x5E6FD8u);
    ctx->pc = 0x5E6FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6FD0u;
    // 0x5e6fd4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EB020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB020u, 0x5E6FD0u, 0x5E6FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6FD8u;
label_5e6fd8:
    // 0x5e6fd8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x5E6FD8u;
    {
        const bool branch_taken_0x5e6fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E6FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6FD8u;
        // 0x5e6fdc: 0xaf829a30  sw          $v0, -0x65D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6fd8) {
            ctx->pc = 0x5E7044u;
            goto label_5e7044;
        }
    }
    ctx->pc = 0x5E6FE0u;
label_5e6fe0:
    // 0x5e6fe0: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x5e6fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x5e6fe4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x5E6FE4u;
    SET_GPR_U32(ctx, 31, 0x5E6FECu);
    ctx->pc = 0x5E6FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6FE4u;
    // 0x5e6fe8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5E6FE4u, 0x5E6FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6FECu;
label_5e6fec:
    // 0x5e6fec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e6fecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6ff0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e6ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e6ff4: 0xc17be8c  jal         func_5EFA30
    ctx->pc = 0x5E6FF4u;
    SET_GPR_U32(ctx, 31, 0x5E6FFCu);
    ctx->pc = 0x5E6FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E6FF4u;
    // 0x5e6ff8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EFA30u, 0x5E6FF4u, 0x5E6FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E6FFCu;
label_5e6ffc:
    // 0x5e6ffc: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x5E6FFCu;
    {
        const bool branch_taken_0x5e6ffc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E6FFCu;
        // 0x5e7000: 0xaf829a30  sw          $v0, -0x65D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e6ffc) {
            ctx->pc = 0x5E7044u;
            goto label_5e7044;
        }
    }
    ctx->pc = 0x5E7004u;
label_5e7004:
    // 0x5e7004: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x5e7004u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x5e7008: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x5E7008u;
    SET_GPR_U32(ctx, 31, 0x5E7010u);
    ctx->pc = 0x5E700Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7008u;
    // 0x5e700c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5E7008u, 0x5E7010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7010u;
label_5e7010:
    // 0x5e7010: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7010u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7014: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5e7014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7018: 0xc17e5a4  jal         func_5F9690
    ctx->pc = 0x5E7018u;
    SET_GPR_U32(ctx, 31, 0x5E7020u);
    ctx->pc = 0x5E701Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7018u;
    // 0x5e701c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F9690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F9690u, 0x5E7018u, 0x5E7020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7020u;
label_5e7020:
    // 0x5e7020: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5E7020u;
    {
        const bool branch_taken_0x5e7020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7020u;
        // 0x5e7024: 0xaf829a30  sw          $v0, -0x65D0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294941232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7020) {
            ctx->pc = 0x5E7044u;
            goto label_5e7044;
        }
    }
    ctx->pc = 0x5E7028u;
label_5e7028:
    // 0x5e7028: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x5e7028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x5e702c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x5E702Cu;
    SET_GPR_U32(ctx, 31, 0x5E7034u);
    ctx->pc = 0x5E7030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E702Cu;
    // 0x5e7030: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5E702Cu, 0x5E7034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7034u;
label_5e7034:
    // 0x5e7034: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5e7034u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7038: 0xc17d640  jal         func_5F5900
    ctx->pc = 0x5E7038u;
    SET_GPR_U32(ctx, 31, 0x5E7040u);
    ctx->pc = 0x5E703Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7038u;
    // 0x5e703c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5F5900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5F5900u, 0x5E7038u, 0x5E7040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7040u;
label_5e7040:
    // 0x5e7040: 0xaf829a30  sw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e7040u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941232), GPR_U32(ctx, 2));
label_5e7044:
    // 0x5e7044: 0xc179ae0  jal         func_5E6B80
    ctx->pc = 0x5E7044u;
    SET_GPR_U32(ctx, 31, 0x5E704Cu);
    ctx->pc = 0x5E7048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7044u;
    // 0x5e7048: 0xaf939a34  sw          $s3, -0x65CC($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941236), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E6B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E6B80u, 0x5E7044u, 0x5E704Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E704Cu;
label_5e704c:
    // 0x5e704c: 0x8f829a30  lw          $v0, -0x65D0($gp)
    ctx->pc = 0x5e704cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941232)));
    // 0x5e7050: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5E7050u;
    {
        const bool branch_taken_0x5e7050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5E7054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E7050u;
        // 0x5e7054: 0x3c04005e  lui         $a0, 0x5E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)94 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5e7050) {
            ctx->pc = 0x5E7060u;
            goto label_5e7060;
        }
    }
    ctx->pc = 0x5E7058u;
    // 0x5e7058: 0xc1bae42  jal         func_6EB908
    ctx->pc = 0x5E7058u;
    SET_GPR_U32(ctx, 31, 0x5E7060u);
    ctx->pc = 0x5E705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E7058u;
    // 0x5e705c: 0x24846d08  addiu       $a0, $a0, 0x6D08 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 27912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB908u, 0x5E7058u, 0x5E7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7060u;
label_5e7060:
    // 0x5e7060: 0xc17ade0  jal         func_5EB780
    ctx->pc = 0x5E7060u;
    SET_GPR_U32(ctx, 31, 0x5E7068u);
    ctx->pc = 0x5EB780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EB780u, 0x5E7060u, 0x5E7068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7068u;
label_5e7068:
    // 0x5e7068: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x5e7068u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5e706c: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x5E706Cu;
    SET_GPR_U32(ctx, 31, 0x5E7074u);
    ctx->pc = 0x5E7070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5E706Cu;
    // 0x5e7070: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x5E706Cu, 0x5E7074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7074u;
label_5e7074:
    // 0x5e7074: 0xc186720  jal         func_619C80
    ctx->pc = 0x5E7074u;
    SET_GPR_U32(ctx, 31, 0x5E707Cu);
    ctx->pc = 0x619C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619C80u, 0x5E7074u, 0x5E707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E707Cu;
label_5e707c:
    // 0x5e707c: 0xc1d3f48  jal         func_74FD20
    ctx->pc = 0x5E707Cu;
    SET_GPR_U32(ctx, 31, 0x5E7084u);
    ctx->pc = 0x74FD20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FD20u, 0x5E707Cu, 0x5E7084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5E7084u;
label_5e7084:
    // 0x5e7084: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5e7084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5e7088: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5e7088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5e708c:
    // 0x5e708c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5e708cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5e7090: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5e7090u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5e7094: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5e7094u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5e7098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5e7098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5e709c: 0x3e00008  jr          $ra
    ctx->pc = 0x5E709Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5E70A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5E709Cu;
        // 0x5e70a0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5E709Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5E70A4u;
    // 0x5e70a4: 0x0  nop
    ctx->pc = 0x5e70a4u;
    // NOP
}
