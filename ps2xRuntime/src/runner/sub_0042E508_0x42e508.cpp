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

// Function: sub_0042E508
// Address: 0x42e508 - 0x42e578
void sub_0042E508_0x42e508(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042E508_0x42e508");
#endif

    ctx->pc = 0x42e508u;

    // 0x42e508: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x42e508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x42e50c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x42E50Cu;
    {
        const bool branch_taken_0x42e50c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x42E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E50Cu;
        // 0x42e510: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e50c) {
            ctx->pc = 0x42E550u;
            goto label_42e550;
        }
    }
    ctx->pc = 0x42E514u;
    // 0x42e514: 0x28820007  slti        $v0, $a0, 0x7
    ctx->pc = 0x42e514u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)7) ? 1 : 0);
    // 0x42e518: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x42E518u;
    {
        const bool branch_taken_0x42e518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E518u;
        // 0x42e51c: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e518) {
            ctx->pc = 0x42E530u;
            goto label_42e530;
        }
    }
    ctx->pc = 0x42E520u;
    // 0x42e520: 0x10800009  beqz        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42E520u;
    {
        const bool branch_taken_0x42e520 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x42E524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E520u;
        // 0x42e524: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e520) {
            ctx->pc = 0x42E548u;
            goto label_42e548;
        }
    }
    ctx->pc = 0x42E528u;
    // 0x42e528: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x42E528u;
    {
        const bool branch_taken_0x42e528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x42e528) {
            ctx->pc = 0x42E56Cu;
            goto label_42e56c;
        }
    }
    ctx->pc = 0x42E530u;
label_42e530:
    // 0x42e530: 0x10850005  beq         $a0, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x42E530u;
    {
        const bool branch_taken_0x42e530 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x42E534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E530u;
        // 0x42e534: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e530) {
            ctx->pc = 0x42E548u;
            goto label_42e548;
        }
    }
    ctx->pc = 0x42E538u;
    // 0x42e538: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42E538u;
    {
        const bool branch_taken_0x42e538 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x42E53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E538u;
        // 0x42e53c: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42e538) {
            ctx->pc = 0x42E560u;
            goto label_42e560;
        }
    }
    ctx->pc = 0x42E540u;
    // 0x42e540: 0x3e00008  jr          $ra
    ctx->pc = 0x42E540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E540u;
        // 0x42e544: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E548u;
label_42e548:
    // 0x42e548: 0x3e00008  jr          $ra
    ctx->pc = 0x42E548u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E54Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E548u;
        // 0x42e54c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E548u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E550u;
label_42e550:
    // 0x42e550: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x42e550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x42e554: 0x8c623ca0  lw          $v0, 0x3CA0($v1)
    ctx->pc = 0x42e554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 15520)));
    // 0x42e558: 0x3e00008  jr          $ra
    ctx->pc = 0x42E558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E558u;
        // 0x42e55c: 0x82102b  sltu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E560u;
label_42e560:
    // 0x42e560: 0x8c623ca0  lw          $v0, 0x3CA0($v1)
    ctx->pc = 0x42e560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 15520)));
    // 0x42e564: 0x3e00008  jr          $ra
    ctx->pc = 0x42E564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42E564u;
        // 0x42e568: 0xa2102b  sltu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E56Cu;
label_42e56c:
    // 0x42e56c: 0x3e00008  jr          $ra
    ctx->pc = 0x42E56Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42E56Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42E574u;
    // 0x42e574: 0x0  nop
    ctx->pc = 0x42e574u;
    // NOP
}
