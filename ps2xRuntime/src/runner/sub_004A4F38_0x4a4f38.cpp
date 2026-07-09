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

// Function: sub_004A4F38
// Address: 0x4a4f38 - 0x4a5030
void sub_004A4F38_0x4a4f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A4F38_0x4a4f38");
#endif

    switch (ctx->pc) {
        case 0x4a4f94u: goto label_4a4f94;
        case 0x4a4fa4u: goto label_4a4fa4;
        case 0x4a4facu: goto label_4a4fac;
        case 0x4a4fbcu: goto label_4a4fbc;
        case 0x4a4fc4u: goto label_4a4fc4;
        case 0x4a4fd4u: goto label_4a4fd4;
        case 0x4a4fe4u: goto label_4a4fe4;
        case 0x4a4ff4u: goto label_4a4ff4;
        case 0x4a4ffcu: goto label_4a4ffc;
        case 0x4a5004u: goto label_4a5004;
        case 0x4a5010u: goto label_4a5010;
        default: break;
    }

    ctx->pc = 0x4a4f38u;

    // 0x4a4f38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a4f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a4f3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4a4f3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4a4f40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a4f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a4f44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4a4f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4a4f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a4f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a4f4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4a4f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a4f50: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x4a4f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x4a4f54: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4A4F54u;
    {
        const bool branch_taken_0x4a4f54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A4F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4F54u;
        // 0x4a4f58: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4f54) {
            ctx->pc = 0x4A4FB4u;
            goto label_4a4fb4;
        }
    }
    ctx->pc = 0x4A4F5Cu;
    // 0x4a4f5c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x4a4f5cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4a4f60: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4A4F60u;
    {
        const bool branch_taken_0x4a4f60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4F60u;
        // 0x4a4f64: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4f60) {
            ctx->pc = 0x4A4F78u;
            goto label_4a4f78;
        }
    }
    ctx->pc = 0x4A4F68u;
    // 0x4a4f68: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x4A4F68u;
    {
        const bool branch_taken_0x4a4f68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A4F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4F68u;
        // 0x4a4f6c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4f68) {
            ctx->pc = 0x4A4F8Cu;
            goto label_4a4f8c;
        }
    }
    ctx->pc = 0x4A4F70u;
    // 0x4a4f70: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4A4F70u;
    {
        const bool branch_taken_0x4a4f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4F70u;
        // 0x4a4f74: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4f70) {
            ctx->pc = 0x4A501Cu;
            goto label_4a501c;
        }
    }
    ctx->pc = 0x4A4F78u;
label_4a4f78:
    // 0x4a4f78: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x4a4f78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4a4f7c: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4A4F7Cu;
    {
        const bool branch_taken_0x4a4f7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A4F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4F7Cu;
        // 0x4a4f80: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4f7c) {
            ctx->pc = 0x4A4FCCu;
            goto label_4a4fcc;
        }
    }
    ctx->pc = 0x4A4F84u;
    // 0x4a4f84: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4A4F84u;
    {
        const bool branch_taken_0x4a4f84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4F84u;
        // 0x4a4f88: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4f84) {
            ctx->pc = 0x4A5018u;
            goto label_4a5018;
        }
    }
    ctx->pc = 0x4A4F8Cu;
label_4a4f8c:
    // 0x4a4f8c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4A4F8Cu;
    SET_GPR_U32(ctx, 31, 0x4A4F94u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4A4F8Cu, 0x4A4F94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4F94u;
label_4a4f94:
    // 0x4a4f94: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4A4F94u;
    {
        const bool branch_taken_0x4a4f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4F94u;
        // 0x4a4f98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4f94) {
            ctx->pc = 0x4A5018u;
            goto label_4a5018;
        }
    }
    ctx->pc = 0x4A4F9Cu;
    // 0x4a4f9c: 0xc16ee98  jal         func_5BBA60
    ctx->pc = 0x4A4F9Cu;
    SET_GPR_U32(ctx, 31, 0x4A4FA4u);
    ctx->pc = 0x4A4FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4F9Cu;
    // 0x4a4fa0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA60u, 0x4A4F9Cu, 0x4A4FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4FA4u;
label_4a4fa4:
    // 0x4a4fa4: 0xc160dbe  jal         func_5836F8
    ctx->pc = 0x4A4FA4u;
    SET_GPR_U32(ctx, 31, 0x4A4FACu);
    ctx->pc = 0x4A4FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4FA4u;
    // 0x4a4fa8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5836F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5836F8u, 0x4A4FA4u, 0x4A4FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4FACu;
label_4a4fac:
    // 0x4a4fac: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4A4FACu;
    {
        const bool branch_taken_0x4a4fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4FACu;
        // 0x4a4fb0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4fac) {
            ctx->pc = 0x4A5018u;
            goto label_4a5018;
        }
    }
    ctx->pc = 0x4A4FB4u;
label_4a4fb4:
    // 0x4a4fb4: 0xc16ee98  jal         func_5BBA60
    ctx->pc = 0x4A4FB4u;
    SET_GPR_U32(ctx, 31, 0x4A4FBCu);
    ctx->pc = 0x4A4FB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4FB4u;
    // 0x4a4fb8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BBA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA60u, 0x4A4FB4u, 0x4A4FBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4FBCu;
label_4a4fbc:
    // 0x4a4fbc: 0xc14f22e  jal         func_53C8B8
    ctx->pc = 0x4A4FBCu;
    SET_GPR_U32(ctx, 31, 0x4A4FC4u);
    ctx->pc = 0x4A4FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4FBCu;
    // 0x4a4fc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53C8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53C8B8u, 0x4A4FBCu, 0x4A4FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4FC4u;
label_4a4fc4:
    // 0x4a4fc4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4A4FC4u;
    {
        const bool branch_taken_0x4a4fc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A4FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4FC4u;
        // 0x4a4fc8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4fc4) {
            ctx->pc = 0x4A5018u;
            goto label_4a5018;
        }
    }
    ctx->pc = 0x4A4FCCu;
label_4a4fcc:
    // 0x4a4fcc: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x4A4FCCu;
    SET_GPR_U32(ctx, 31, 0x4A4FD4u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x4A4FCCu, 0x4A4FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4FD4u;
label_4a4fd4:
    // 0x4a4fd4: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4A4FD4u;
    {
        const bool branch_taken_0x4a4fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4FD4u;
        // 0x4a4fd8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4fd4) {
            ctx->pc = 0x4A5014u;
            goto label_4a5014;
        }
    }
    ctx->pc = 0x4A4FDCu;
    // 0x4a4fdc: 0xc14fc8c  jal         func_53F230
    ctx->pc = 0x4A4FDCu;
    SET_GPR_U32(ctx, 31, 0x4A4FE4u);
    ctx->pc = 0x53F230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F230u, 0x4A4FDCu, 0x4A4FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4FE4u;
label_4a4fe4:
    // 0x4a4fe4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4A4FE4u;
    {
        const bool branch_taken_0x4a4fe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A4FE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A4FE4u;
        // 0x4a4fe8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a4fe4) {
            ctx->pc = 0x4A5018u;
            goto label_4a5018;
        }
    }
    ctx->pc = 0x4A4FECu;
    // 0x4a4fec: 0xc16ee98  jal         func_5BBA60
    ctx->pc = 0x4A4FECu;
    SET_GPR_U32(ctx, 31, 0x4A4FF4u);
    ctx->pc = 0x5BBA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BBA60u, 0x4A4FECu, 0x4A4FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4FF4u;
label_4a4ff4:
    // 0x4a4ff4: 0xc162530  jal         func_5894C0
    ctx->pc = 0x4A4FF4u;
    SET_GPR_U32(ctx, 31, 0x4A4FFCu);
    ctx->pc = 0x4A4FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A4FF4u;
    // 0x4a4ff8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5894C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5894C0u, 0x4A4FF4u, 0x4A4FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A4FFCu;
label_4a4ffc:
    // 0x4a4ffc: 0xc16254c  jal         func_589530
    ctx->pc = 0x4A4FFCu;
    SET_GPR_U32(ctx, 31, 0x4A5004u);
    ctx->pc = 0x589530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x589530u, 0x4A4FFCu, 0x4A5004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5004u;
label_4a5004:
    // 0x4a5004: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4a5004u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5008: 0xc170c32  jal         func_5C30C8
    ctx->pc = 0x4A5008u;
    SET_GPR_U32(ctx, 31, 0x4A5010u);
    ctx->pc = 0x4A500Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5008u;
    // 0x4a500c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C30C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C30C8u, 0x4A5008u, 0x4A5010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5010u;
label_4a5010:
    // 0x4a5010: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4a5010u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4a5014:
    // 0x4a5014: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4a5014u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4a5018:
    // 0x4a5018: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4a5018u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4a501c:
    // 0x4a501c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a501cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a5020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a5020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a5024: 0x3e00008  jr          $ra
    ctx->pc = 0x4A5024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A5028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5024u;
        // 0x4a5028: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A5024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A502Cu;
    // 0x4a502c: 0x0  nop
    ctx->pc = 0x4a502cu;
    // NOP
}
