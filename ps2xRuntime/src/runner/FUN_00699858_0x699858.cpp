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

// Function: FUN_00699858
// Address: 0x699858 - 0x6998f0
void FUN_00699858_0x699858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699858_0x699858");
#endif

    switch (ctx->pc) {
        case 0x699890u: goto label_699890;
        case 0x699898u: goto label_699898;
        case 0x6998b8u: goto label_6998b8;
        case 0x6998d4u: goto label_6998d4;
        default: break;
    }

    ctx->pc = 0x699858u;

    // 0x699858: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x699858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x69985c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x69985cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x699860: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x699860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x699864: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x699864u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x699868: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x699868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x69986c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x69986cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699870: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x699870u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x699874: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x699874u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x699878: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x699878u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x69987c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x69987cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x699880: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x699880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x699884: 0x24a5ba88  addiu       $a1, $a1, -0x4578
    ctx->pc = 0x699884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949512));
    // 0x699888: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x699888u;
    SET_GPR_U32(ctx, 31, 0x699890u);
    ctx->pc = 0x69988Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699888u;
    // 0x69988c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x699888u, 0x699890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699890u;
label_699890:
    // 0x699890: 0xc11d3ae  jal         func_474EB8
    ctx->pc = 0x699890u;
    SET_GPR_U32(ctx, 31, 0x699898u);
    ctx->pc = 0x699894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699890u;
    // 0x699894: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x474EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x474EB8u, 0x699890u, 0x699898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699898u;
label_699898:
    // 0x699898: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x699898u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x69989c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x69989cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6998a0: 0x10e2000c  beq         $a3, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6998A0u;
    {
        const bool branch_taken_0x6998a0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 2));
        ctx->pc = 0x6998A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6998A0u;
        // 0x6998a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6998a0) {
            ctx->pc = 0x6998D4u;
            goto label_6998d4;
        }
    }
    ctx->pc = 0x6998A8u;
    // 0x6998a8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6998a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6998ac: 0x24a5f320  addiu       $a1, $a1, -0xCE0
    ctx->pc = 0x6998acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964000));
    // 0x6998b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6998B0u;
    SET_GPR_U32(ctx, 31, 0x6998B8u);
    ctx->pc = 0x6998B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6998B0u;
    // 0x6998b4: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6998B0u, 0x6998B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6998B8u;
label_6998b8:
    // 0x6998b8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6998B8u;
    {
        const bool branch_taken_0x6998b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6998BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6998B8u;
        // 0x6998bc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6998b8) {
            ctx->pc = 0x6998D8u;
            goto label_6998d8;
        }
    }
    ctx->pc = 0x6998C0u;
    // 0x6998c0: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6998c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6998c4: 0x10910005  beq         $a0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x6998C4u;
    {
        const bool branch_taken_0x6998c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x6998C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6998C4u;
        // 0x6998c8: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6998c4) {
            ctx->pc = 0x6998DCu;
            goto label_6998dc;
        }
    }
    ctx->pc = 0x6998CCu;
    // 0x6998cc: 0xc193e20  jal         func_64F880
    ctx->pc = 0x6998CCu;
    SET_GPR_U32(ctx, 31, 0x6998D4u);
    ctx->pc = 0x6998D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6998CCu;
    // 0x6998d0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F880u, 0x6998CCu, 0x6998D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6998D4u;
label_6998d4:
    // 0x6998d4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6998d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_6998d8:
    // 0x6998d8: 0x24020010  addiu       $v0, $zero, 0x10
    ctx->pc = 0x6998d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
label_6998dc:
    // 0x6998dc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6998dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6998e0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6998e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6998e4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6998e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6998e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6998E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6998ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6998E8u;
        // 0x6998ec: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6998E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6998F0u;
}
