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

// Function: FUN_0044dd48
// Address: 0x44dd48 - 0x44dd7c
void FUN_0044dd48_0x44dd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044dd48_0x44dd48");
#endif

    switch (ctx->pc) {
        case 0x44dd70u: goto label_44dd70;
        default: break;
    }

    ctx->pc = 0x44dd48u;

    // 0x44dd48: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44dd4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44dd4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44dd50: 0x2442fb48  addiu       $v0, $v0, -0x4B8
    ctx->pc = 0x44dd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966088));
    // 0x44dd54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44dd54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44dd58: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x44dd58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x44dd5c: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x44dd5cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x44dd60: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x44DD60u;
    {
        const bool branch_taken_0x44dd60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD60u;
        // 0x44dd64: 0xaf80493c  sw          $zero, 0x493C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 18748), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44dd60) {
            ctx->pc = 0x44DD70u;
            goto label_44dd70;
        }
    }
    ctx->pc = 0x44DD68u;
    // 0x44dd68: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44DD68u;
    SET_GPR_U32(ctx, 31, 0x44DD70u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44DD68u, 0x44DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44DD70u;
label_44dd70:
    // 0x44dd70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44dd70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44dd74: 0x3e00008  jr          $ra
    ctx->pc = 0x44DD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44DD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44DD74u;
        // 0x44dd78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44DD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44DD7Cu;
}
