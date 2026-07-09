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

// Function: FUN_002718a0
// Address: 0x2718a0 - 0x271958
void FUN_002718a0_0x2718a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002718a0_0x2718a0");
#endif

    switch (ctx->pc) {
        case 0x2718b8u: goto label_2718b8;
        case 0x271918u: goto label_271918;
        case 0x271928u: goto label_271928;
        case 0x271938u: goto label_271938;
        default: break;
    }

    ctx->pc = 0x2718a0u;

    // 0x2718a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2718a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x2718a4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2718a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x2718a8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2718a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x2718ac: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2718acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2718b0: 0xc09c60c  jal         func_271830
    ctx->pc = 0x2718B0u;
    SET_GPR_U32(ctx, 31, 0x2718B8u);
    ctx->pc = 0x2718B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2718B0u;
    // 0x2718b4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x271830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x271830u, 0x2718B0u, 0x2718B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2718B8u;
label_2718b8:
    // 0x2718b8: 0x8f83efd4  lw          $v1, -0x102C($gp)
    ctx->pc = 0x2718b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963156)));
    // 0x2718bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2718bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2718c0: 0x28620007  slti        $v0, $v1, 0x7
    ctx->pc = 0x2718c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x2718c4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2718C4u;
    {
        const bool branch_taken_0x2718c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2718C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2718C4u;
        // 0x2718c8: 0x28620005  slti        $v0, $v1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2718c4) {
            ctx->pc = 0x2718E4u;
            goto label_2718e4;
        }
    }
    ctx->pc = 0x2718CCu;
    // 0x2718cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2718CCu;
    {
        const bool branch_taken_0x2718cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2718D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2718CCu;
        // 0x2718d0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2718cc) {
            ctx->pc = 0x2718F8u;
            goto label_2718f8;
        }
    }
    ctx->pc = 0x2718D4u;
    // 0x2718d4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2718D4u;
    {
        const bool branch_taken_0x2718d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2718D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2718D4u;
        // 0x2718d8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2718d4) {
            ctx->pc = 0x2718F8u;
            goto label_2718f8;
        }
    }
    ctx->pc = 0x2718DCu;
    // 0x2718dc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x2718DCu;
    {
        const bool branch_taken_0x2718dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2718E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2718DCu;
        // 0x2718e0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2718dc) {
            ctx->pc = 0x271940u;
            goto label_271940;
        }
    }
    ctx->pc = 0x2718E4u;
label_2718e4:
    // 0x2718e4: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x2718e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x2718e8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2718E8u;
    {
        const bool branch_taken_0x2718e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2718ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2718E8u;
        // 0x2718ec: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2718e8) {
            ctx->pc = 0x271920u;
            goto label_271920;
        }
    }
    ctx->pc = 0x2718F0u;
    // 0x2718f0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2718F0u;
    {
        const bool branch_taken_0x2718f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2718F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2718F0u;
        // 0x2718f4: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2718f0) {
            ctx->pc = 0x271940u;
            goto label_271940;
        }
    }
    ctx->pc = 0x2718F8u;
label_2718f8:
    // 0x2718f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2718f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2718fc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2718fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x271900: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x271900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271904: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x271904u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271908: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x271908u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27190c: 0x27a90050  addiu       $t1, $sp, 0x50
    ctx->pc = 0x27190cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x271910: 0xc1910f2  jal         func_6443C8
    ctx->pc = 0x271910u;
    SET_GPR_U32(ctx, 31, 0x271918u);
    ctx->pc = 0x271914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271910u;
    // 0x271914: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6443C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6443C8u, 0x271910u, 0x271918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271918u;
label_271918:
    // 0x271918: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x271918u;
    {
        const bool branch_taken_0x271918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x27191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271918u;
        // 0x27191c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x271918) {
            ctx->pc = 0x27193Cu;
            goto label_27193c;
        }
    }
    ctx->pc = 0x271920u;
label_271920:
    // 0x271920: 0xc070bea  jal         func_1C2FA8
    ctx->pc = 0x271920u;
    SET_GPR_U32(ctx, 31, 0x271928u);
    ctx->pc = 0x1C2FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2FA8u, 0x271920u, 0x271928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271928u;
label_271928:
    // 0x271928: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x271928u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27192c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x27192cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271930: 0xc0709da  jal         func_1C2768
    ctx->pc = 0x271930u;
    SET_GPR_U32(ctx, 31, 0x271938u);
    ctx->pc = 0x271934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271930u;
    // 0x271934: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2768u, 0x271930u, 0x271938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271938u;
label_271938:
    // 0x271938: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x271938u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_27193c:
    // 0x27193c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x27193cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_271940:
    // 0x271940: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x271940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x271944: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x271944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x271948: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x271948u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x27194c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x27194cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x271950: 0x3e00008  jr          $ra
    ctx->pc = 0x271950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x271954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271950u;
        // 0x271954: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x271950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x271958u;
}
