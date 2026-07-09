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

// Function: sub_004AB650
// Address: 0x4ab650 - 0x4ab690
void sub_004AB650_0x4ab650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AB650_0x4ab650");
#endif

    switch (ctx->pc) {
        case 0x4ab684u: goto label_4ab684;
        default: break;
    }

    ctx->pc = 0x4ab650u;

label_4ab650:
    // 0x4ab650: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x4ab650u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x4ab654: 0x14a20004  bne         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AB654u;
    {
        const bool branch_taken_0x4ab654 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        if (branch_taken_0x4ab654) {
            ctx->pc = 0x4AB668u;
            goto label_4ab668;
        }
    }
    ctx->pc = 0x4AB65Cu;
    // 0x4ab65c: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4AB65Cu;
    {
        const bool branch_taken_0x4ab65c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB65Cu;
        // 0x4ab660: 0x24020fc0  addiu       $v0, $zero, 0xFC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab65c) {
            ctx->pc = 0x4AB668u;
            goto label_4ab668;
        }
    }
    ctx->pc = 0x4AB664u;
    // 0x4ab664: 0xaf824f90  sw          $v0, 0x4F90($gp)
    ctx->pc = 0x4ab664u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 20368), GPR_U32(ctx, 2));
label_4ab668:
    // 0x4ab668: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB670u;
    // 0x4ab670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4ab670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4ab674: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4ab674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ab678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ab678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ab67c: 0xc12ad94  jal         func_4AB650
    ctx->pc = 0x4AB67Cu;
    SET_GPR_U32(ctx, 31, 0x4AB684u);
    ctx->pc = 0x4AB680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB67Cu;
    // 0x4ab680: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB650u;
    goto label_4ab650;
    ctx->pc = 0x4AB684u;
label_4ab684:
    // 0x4ab684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ab684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ab688: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB688u;
        // 0x4ab68c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB690u;
}
