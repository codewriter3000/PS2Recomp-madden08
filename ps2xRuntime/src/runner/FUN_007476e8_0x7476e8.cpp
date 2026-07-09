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

// Function: FUN_007476e8
// Address: 0x7476e8 - 0x747718
void FUN_007476e8_0x7476e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007476e8_0x7476e8");
#endif

    ctx->pc = 0x7476e8u;

    // 0x7476e8: 0x8f83cd9c  lw          $v1, -0x3264($gp)
    ctx->pc = 0x7476e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954396)));
    // 0x7476ec: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x7476ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7476f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7476F0u;
    {
        const bool branch_taken_0x7476f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7476F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7476F0u;
        // 0x7476f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7476f0) {
            ctx->pc = 0x747700u;
            goto label_747700;
        }
    }
    ctx->pc = 0x7476F8u;
    // 0x7476f8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x7476f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x7476fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7476fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_747700:
    // 0x747700: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x747700u;
    {
        const bool branch_taken_0x747700 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x747704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747700u;
        // 0x747704: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x747700) {
            ctx->pc = 0x747710u;
            goto label_747710;
        }
    }
    ctx->pc = 0x747708u;
    // 0x747708: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x747708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x74770c: 0x8c460010  lw          $a2, 0x10($v0)
    ctx->pc = 0x74770cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_747710:
    // 0x747710: 0x3e00008  jr          $ra
    ctx->pc = 0x747710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x747714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x747710u;
        // 0x747714: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x747710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x747718u;
}
