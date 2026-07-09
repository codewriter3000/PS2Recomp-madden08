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

// Function: FUN_006bff10
// Address: 0x6bff10 - 0x6c0088
void FUN_006bff10_0x6bff10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bff10_0x6bff10");
#endif

    switch (ctx->pc) {
        case 0x6bff7cu: goto label_6bff7c;
        case 0x6bff84u: goto label_6bff84;
        case 0x6bff98u: goto label_6bff98;
        case 0x6bffb0u: goto label_6bffb0;
        case 0x6bffc0u: goto label_6bffc0;
        case 0x6bffd4u: goto label_6bffd4;
        case 0x6bffe8u: goto label_6bffe8;
        case 0x6c0004u: goto label_6c0004;
        case 0x6c0014u: goto label_6c0014;
        case 0x6c0028u: goto label_6c0028;
        case 0x6c0038u: goto label_6c0038;
        default: break;
    }

    ctx->pc = 0x6bff10u;

    // 0x6bff10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6bff10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6bff14: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6bff14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6bff18: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6bff18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6bff1c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x6bff1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x6bff20: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6bff20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6bff24: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6bff24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bff28: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6bff28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6bff2c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6bff2cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bff30: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6bff30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6bff34: 0x1082000f  beq         $a0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6BFF34u;
    {
        const bool branch_taken_0x6bff34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BFF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFF34u;
        // 0x6bff38: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bff34) {
            ctx->pc = 0x6BFF74u;
            goto label_6bff74;
        }
    }
    ctx->pc = 0x6BFF3Cu;
    // 0x6bff3c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x6bff3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x6bff40: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6BFF40u;
    {
        const bool branch_taken_0x6bff40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bff40) {
            ctx->pc = 0x6BFF5Cu;
            goto label_6bff5c;
        }
    }
    ctx->pc = 0x6BFF48u;
    // 0x6bff48: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6bff48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6bff4c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6BFF4Cu;
    {
        const bool branch_taken_0x6bff4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BFF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFF4Cu;
        // 0x6bff50: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bff4c) {
            ctx->pc = 0x6BFF90u;
            goto label_6bff90;
        }
    }
    ctx->pc = 0x6BFF54u;
    // 0x6bff54: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x6BFF54u;
    {
        const bool branch_taken_0x6bff54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFF54u;
        // 0x6bff58: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bff54) {
            ctx->pc = 0x6C0070u;
            goto label_6c0070;
        }
    }
    ctx->pc = 0x6BFF5Cu;
label_6bff5c:
    // 0x6bff5c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6bff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6bff60: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6bff60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x6bff64: 0x1082001e  beq         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6BFF64u;
    {
        const bool branch_taken_0x6bff64 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6BFF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFF64u;
        // 0x6bff68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bff64) {
            ctx->pc = 0x6BFFE0u;
            goto label_6bffe0;
        }
    }
    ctx->pc = 0x6BFF6Cu;
    // 0x6bff6c: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x6BFF6Cu;
    {
        const bool branch_taken_0x6bff6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFF70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFF6Cu;
        // 0x6bff70: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bff6c) {
            ctx->pc = 0x6C0070u;
            goto label_6c0070;
        }
    }
    ctx->pc = 0x6BFF74u;
label_6bff74:
    // 0x6bff74: 0xc1b271c  jal         func_6C9C70
    ctx->pc = 0x6BFF74u;
    SET_GPR_U32(ctx, 31, 0x6BFF7Cu);
    ctx->pc = 0x6C9C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C70u, 0x6BFF74u, 0x6BFF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BFF7Cu;
label_6bff7c:
    // 0x6bff7c: 0xc1b271e  jal         func_6C9C78
    ctx->pc = 0x6BFF7Cu;
    SET_GPR_U32(ctx, 31, 0x6BFF84u);
    ctx->pc = 0x6BFF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BFF7Cu;
    // 0x6bff80: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C78u, 0x6BFF7Cu, 0x6BFF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BFF84u;
label_6bff84:
    // 0x6bff84: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x6bff84u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x6bff88: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6BFF88u;
    {
        const bool branch_taken_0x6bff88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFF88u;
        // 0x6bff8c: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bff88) {
            ctx->pc = 0x6C0068u;
            goto label_6c0068;
        }
    }
    ctx->pc = 0x6BFF90u;
label_6bff90:
    // 0x6bff90: 0xc1afd12  jal         func_6BF448
    ctx->pc = 0x6BFF90u;
    SET_GPR_U32(ctx, 31, 0x6BFF98u);
    ctx->pc = 0x6BFF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BFF90u;
    // 0x6bff94: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF448u, 0x6BFF90u, 0x6BFF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BFF98u;
label_6bff98:
    // 0x6bff98: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6bff98u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bff9c: 0x6400028  bltz        $s2, . + 4 + (0x28 << 2)
    ctx->pc = 0x6BFF9Cu;
    {
        const bool branch_taken_0x6bff9c = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x6BFFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFF9Cu;
        // 0x6bffa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bff9c) {
            ctx->pc = 0x6C0040u;
            goto label_6c0040;
        }
    }
    ctx->pc = 0x6BFFA4u;
    // 0x6bffa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bffa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bffa8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BFFA8u;
    SET_GPR_U32(ctx, 31, 0x6BFFB0u);
    ctx->pc = 0x6BFFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BFFA8u;
    // 0x6bffac: 0x24060011  addiu       $a2, $zero, 0x11 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BFFA8u, 0x6BFFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BFFB0u;
label_6bffb0:
    // 0x6bffb0: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6bffb0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6bffb4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6bffb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bffb8: 0xc1b2720  jal         func_6C9C80
    ctx->pc = 0x6BFFB8u;
    SET_GPR_U32(ctx, 31, 0x6BFFC0u);
    ctx->pc = 0x6BFFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BFFB8u;
    // 0x6bffbc: 0x26105ad8  addiu       $s0, $s0, 0x5AD8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 23256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9C80u, 0x6BFFB8u, 0x6BFFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BFFC0u;
label_6bffc0:
    // 0x6bffc0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6bffc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bffc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bffc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bffc8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6bffc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bffcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BFFCCu;
    SET_GPR_U32(ctx, 31, 0x6BFFD4u);
    ctx->pc = 0x6BFFD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BFFCCu;
    // 0x6bffd0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BFFCCu, 0x6BFFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BFFD4u;
label_6bffd4:
    // 0x6bffd4: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x6bffd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6bffd8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x6BFFD8u;
    {
        const bool branch_taken_0x6bffd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BFFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFFD8u;
        // 0x6bffdc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bffd8) {
            ctx->pc = 0x6C0030u;
            goto label_6c0030;
        }
    }
    ctx->pc = 0x6BFFE0u;
label_6bffe0:
    // 0x6bffe0: 0xc1afd12  jal         func_6BF448
    ctx->pc = 0x6BFFE0u;
    SET_GPR_U32(ctx, 31, 0x6BFFE8u);
    ctx->pc = 0x6BFFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BFFE0u;
    // 0x6bffe4: 0x8e640000  lw          $a0, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BF448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BF448u, 0x6BFFE0u, 0x6BFFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BFFE8u;
label_6bffe8:
    // 0x6bffe8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6bffe8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bffec: 0x6400014  bltz        $s2, . + 4 + (0x14 << 2)
    ctx->pc = 0x6BFFECu;
    {
        const bool branch_taken_0x6bffec = (GPR_S32(ctx, 18) < 0);
        ctx->pc = 0x6BFFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BFFECu;
        // 0x6bfff0: 0x27b00020  addiu       $s0, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bffec) {
            ctx->pc = 0x6C0040u;
            goto label_6c0040;
        }
    }
    ctx->pc = 0x6BFFF4u;
    // 0x6bfff4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6bfff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bfff8: 0x24060012  addiu       $a2, $zero, 0x12
    ctx->pc = 0x6bfff8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x6bfffc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6BFFFCu;
    SET_GPR_U32(ctx, 31, 0x6C0004u);
    ctx->pc = 0x6C0000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BFFFCu;
    // 0x6c0000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6BFFFCu, 0x6C0004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0004u;
label_6c0004:
    // 0x6c0004: 0x3c11008e  lui         $s1, 0x8E
    ctx->pc = 0x6c0004u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)142 << 16));
    // 0x6c0008: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c0008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c000c: 0xc1b272c  jal         func_6C9CB0
    ctx->pc = 0x6C000Cu;
    SET_GPR_U32(ctx, 31, 0x6C0014u);
    ctx->pc = 0x6C0010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C000Cu;
    // 0x6c0010: 0x26315838  addiu       $s1, $s1, 0x5838 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 22584));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9CB0u, 0x6C000Cu, 0x6C0014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0014u;
label_6c0014:
    // 0x6c0014: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6c0014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6c0018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c001c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6c001cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c0020: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6C0020u;
    SET_GPR_U32(ctx, 31, 0x6C0028u);
    ctx->pc = 0x6C0024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0020u;
    // 0x6c0024: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6C0020u, 0x6C0028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0028u;
label_6c0028:
    // 0x6c0028: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x6c0028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6c002c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6c002cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6c0030:
    // 0x6c0030: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C0030u;
    SET_GPR_U32(ctx, 31, 0x6C0038u);
    ctx->pc = 0x6C0034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C0030u;
    // 0x6c0034: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C0030u, 0x6C0038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C0038u;
label_6c0038:
    // 0x6c0038: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C0038u;
    {
        const bool branch_taken_0x6c0038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0038u;
        // 0x6c003c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0038) {
            ctx->pc = 0x6C006Cu;
            goto label_6c006c;
        }
    }
    ctx->pc = 0x6C0040u;
label_6c0040:
    // 0x6c0040: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x6c0040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x6c0044: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6c0044u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6c0048: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x6c0048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6c004c: 0x24879248  addiu       $a3, $a0, -0x6DB8
    ctx->pc = 0x6c004cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939208));
    // 0x6c0050: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x6c0050u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x909248u));
    // 0x6c0054: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6c0054u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x909249u));
    // 0x6c0058: 0xa0620000  sb          $v0, 0x0($v1)
    ctx->pc = 0x6c0058u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6c005c: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x6c005cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6c0060: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6C0060u;
    {
        const bool branch_taken_0x6c0060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C0064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0060u;
        // 0x6c0064: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c0060) {
            ctx->pc = 0x6C006Cu;
            goto label_6c006c;
        }
    }
    ctx->pc = 0x6C0068u;
label_6c0068:
    // 0x6c0068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c0068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c006c:
    // 0x6c006c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6c006cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_6c0070:
    // 0x6c0070: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6c0070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6c0074: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6c0074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c0078: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6c0078u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c007c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6c007cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c0080: 0x3e00008  jr          $ra
    ctx->pc = 0x6C0080u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C0084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C0080u;
        // 0x6c0084: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C0080u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C0088u;
}
