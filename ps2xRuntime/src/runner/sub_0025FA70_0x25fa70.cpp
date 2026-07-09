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

// Function: sub_0025FA70
// Address: 0x25fa70 - 0x25faa0
void sub_0025FA70_0x25fa70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FA70_0x25fa70");
#endif

    switch (ctx->pc) {
        case 0x25fa90u: goto label_25fa90;
        default: break;
    }

    ctx->pc = 0x25fa70u;

    // 0x25fa70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x25fa70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x25fa74: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x25fa74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x25fa78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25fa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25fa7c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x25fa7cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x25fa80: 0x24429480  addiu       $v0, $v0, -0x6B80
    ctx->pc = 0x25fa80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939776));
    // 0x25fa84: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x25fa84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25fa88: 0xc1a0eea  jal         func_683BA8
    ctx->pc = 0x25FA88u;
    SET_GPR_U32(ctx, 31, 0x25FA90u);
    ctx->pc = 0x25FA8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FA88u;
    // 0x25fa8c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683BA8u, 0x25FA88u, 0x25FA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FA90u;
label_25fa90:
    // 0x25fa90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25fa90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fa94: 0x3e00008  jr          $ra
    ctx->pc = 0x25FA94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FA98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FA94u;
        // 0x25fa98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FA94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FA9Cu;
    // 0x25fa9c: 0x0  nop
    ctx->pc = 0x25fa9cu;
    // NOP
}
