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

// Function: FUN_006ce018
// Address: 0x6ce018 - 0x6ce048
void FUN_006ce018_0x6ce018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ce018_0x6ce018");
#endif

    switch (ctx->pc) {
        case 0x6ce03cu: goto label_6ce03c;
        default: break;
    }

    ctx->pc = 0x6ce018u;

    // 0x6ce018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6ce018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6ce01c: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6ce01cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6ce020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ce020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ce024: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x6ce024u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x6ce028: 0x2442cd50  addiu       $v0, $v0, -0x32B0
    ctx->pc = 0x6ce028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294954320));
    // 0x6ce02c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6ce02cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ce030: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ce030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ce034: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CE034u;
    SET_GPR_U32(ctx, 31, 0x6CE03Cu);
    ctx->pc = 0x6CE038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CE034u;
    // 0x6ce038: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CE034u, 0x6CE03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CE03Cu;
label_6ce03c:
    // 0x6ce03c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ce03cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ce040: 0x3e00008  jr          $ra
    ctx->pc = 0x6CE040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CE044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CE040u;
        // 0x6ce044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CE040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CE048u;
}
