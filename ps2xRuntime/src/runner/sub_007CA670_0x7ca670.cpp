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

// Function: sub_007CA670
// Address: 0x7ca670 - 0x7ca6a0
void sub_007CA670_0x7ca670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CA670_0x7ca670");
#endif

    switch (ctx->pc) {
        case 0x7ca690u: goto label_7ca690;
        default: break;
    }

    ctx->pc = 0x7ca670u;

    // 0x7ca670: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ca670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7ca674: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7ca674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7ca678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ca678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ca67c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x7ca67cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x7ca680: 0x2442cbe0  addiu       $v0, $v0, -0x3420
    ctx->pc = 0x7ca680u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953952));
    // 0x7ca684: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7ca684u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7ca688: 0xc1f2742  jal         func_7C9D08
    ctx->pc = 0x7CA688u;
    SET_GPR_U32(ctx, 31, 0x7CA690u);
    ctx->pc = 0x7CA68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CA688u;
    // 0x7ca68c: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C9D08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C9D08u, 0x7CA688u, 0x7CA690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CA690u;
label_7ca690:
    // 0x7ca690: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ca690u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ca694: 0x3e00008  jr          $ra
    ctx->pc = 0x7CA694u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CA698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CA694u;
        // 0x7ca698: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CA694u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CA69Cu;
    // 0x7ca69c: 0x0  nop
    ctx->pc = 0x7ca69cu;
    // NOP
}
