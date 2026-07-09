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

// Function: sub_0045C620
// Address: 0x45c620 - 0x45c650
void sub_0045C620_0x45c620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C620_0x45c620");
#endif

    switch (ctx->pc) {
        case 0x45c620u: goto label_45c620;
        case 0x45c624u: goto label_45c624;
        case 0x45c628u: goto label_45c628;
        case 0x45c62cu: goto label_45c62c;
        case 0x45c630u: goto label_45c630;
        case 0x45c634u: goto label_45c634;
        case 0x45c638u: goto label_45c638;
        case 0x45c63cu: goto label_45c63c;
        case 0x45c640u: goto label_45c640;
        case 0x45c644u: goto label_45c644;
        case 0x45c648u: goto label_45c648;
        case 0x45c64cu: goto label_45c64c;
        default: break;
    }

    ctx->pc = 0x45c620u;

label_45c620:
    // 0x45c620: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c620u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c624:
    // 0x45c624: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c624u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c628:
    // 0x45c628: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c628u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c62c:
    // 0x45c62c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c62cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c630:
    // 0x45c630: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x45c630u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_45c634:
    // 0x45c634: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x45c634u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_45c638:
    // 0x45c638: 0x40f809  jalr        $v0
label_45c63c:
    if (ctx->pc == 0x45C63Cu) {
        ctx->pc = 0x45C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C638u;
        // 0x45c63c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C640u;
        goto label_45c640;
    }
    ctx->pc = 0x45C638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C640u);
        ctx->pc = 0x45C63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C638u;
        // 0x45c63c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C638u, 0x45C640u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C640u;
label_45c640:
    // 0x45c640: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c640u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c644:
    // 0x45c644: 0x3e00008  jr          $ra
label_45c648:
    if (ctx->pc == 0x45C648u) {
        ctx->pc = 0x45C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C644u;
        // 0x45c648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C64Cu;
        goto label_45c64c;
    }
    ctx->pc = 0x45C644u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C644u;
        // 0x45c648: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C644u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C64Cu;
label_45c64c:
    // 0x45c64c: 0x0  nop
    ctx->pc = 0x45c64cu;
    // NOP
}
