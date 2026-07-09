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

// Function: FUN_0078b608
// Address: 0x78b608 - 0x78b640
void FUN_0078b608_0x78b608(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078b608_0x78b608");
#endif

    switch (ctx->pc) {
        case 0x78b608u: goto label_78b608;
        case 0x78b60cu: goto label_78b60c;
        case 0x78b610u: goto label_78b610;
        case 0x78b614u: goto label_78b614;
        case 0x78b618u: goto label_78b618;
        case 0x78b61cu: goto label_78b61c;
        case 0x78b620u: goto label_78b620;
        case 0x78b624u: goto label_78b624;
        case 0x78b628u: goto label_78b628;
        case 0x78b62cu: goto label_78b62c;
        case 0x78b630u: goto label_78b630;
        case 0x78b634u: goto label_78b634;
        case 0x78b638u: goto label_78b638;
        case 0x78b63cu: goto label_78b63c;
        default: break;
    }

    ctx->pc = 0x78b608u;

label_78b608:
    // 0x78b608: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x78b608u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_78b60c:
    // 0x78b60c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78b60cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_78b610:
    // 0x78b610: 0x8c44b834  lw          $a0, -0x47CC($v0)
    ctx->pc = 0x78b610u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294948916)));
label_78b614:
    // 0x78b614: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78b614u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78b618:
    // 0x78b618: 0x80f809  jalr        $a0
label_78b61c:
    if (ctx->pc == 0x78B61Cu) {
        ctx->pc = 0x78B620u;
        goto label_78b620;
    }
    ctx->pc = 0x78B618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x78B620u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B618u, 0x78B620u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78B620u;
label_78b620:
    // 0x78b620: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78b620u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_78b624:
    // 0x78b624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78b628:
    // 0x78b628: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78b628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
label_78b62c:
    // 0x78b62c: 0x90620169  lbu         $v0, 0x169($v1)
    ctx->pc = 0x78b62cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 361)));
label_78b630:
    // 0x78b630: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78b630u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_78b634:
    // 0x78b634: 0xa0620169  sb          $v0, 0x169($v1)
    ctx->pc = 0x78b634u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 361), (uint8_t)GPR_U32(ctx, 2));
label_78b638:
    // 0x78b638: 0x3e00008  jr          $ra
label_78b63c:
    if (ctx->pc == 0x78B63Cu) {
        ctx->pc = 0x78B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B638u;
        // 0x78b63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B640u;
        goto label_fallthrough_0x78b638;
    }
    ctx->pc = 0x78B638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B63Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B638u;
        // 0x78b63c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x78b638:
    ctx->pc = 0x78B640u;
}
