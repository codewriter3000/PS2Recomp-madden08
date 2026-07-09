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

// Function: FUN_00489500
// Address: 0x489500 - 0x48952c
void FUN_00489500_0x489500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00489500_0x489500");
#endif

    switch (ctx->pc) {
        case 0x489514u: goto label_489514;
        case 0x48951cu: goto label_48951c;
        default: break;
    }

    ctx->pc = 0x489500u;

    // 0x489500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x489500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x489504: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x489504u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x489508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x489508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48950c: 0xc1c2760  jal         func_709D80
    ctx->pc = 0x48950Cu;
    SET_GPR_U32(ctx, 31, 0x489514u);
    ctx->pc = 0x489510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48950Cu;
    // 0x489510: 0x24848548  addiu       $a0, $a0, -0x7AB8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709D80u, 0x48950Cu, 0x489514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489514u;
label_489514:
    // 0x489514: 0xc15eae2  jal         func_57AB88
    ctx->pc = 0x489514u;
    SET_GPR_U32(ctx, 31, 0x48951Cu);
    ctx->pc = 0x489518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489514u;
    // 0x489518: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57AB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57AB88u, 0x489514u, 0x48951Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48951Cu;
label_48951c:
    // 0x48951c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48951cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x489520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x489524: 0x3e00008  jr          $ra
    ctx->pc = 0x489524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x489528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489524u;
        // 0x489528: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489524u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48952Cu;
}
