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

// Function: FUN_0078b640
// Address: 0x78b640 - 0x78b678
void FUN_0078b640_0x78b640(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078b640_0x78b640");
#endif

    switch (ctx->pc) {
        case 0x78b640u: goto label_78b640;
        case 0x78b644u: goto label_78b644;
        case 0x78b648u: goto label_78b648;
        case 0x78b64cu: goto label_78b64c;
        case 0x78b650u: goto label_78b650;
        case 0x78b654u: goto label_78b654;
        case 0x78b658u: goto label_78b658;
        case 0x78b65cu: goto label_78b65c;
        case 0x78b660u: goto label_78b660;
        case 0x78b664u: goto label_78b664;
        case 0x78b668u: goto label_78b668;
        case 0x78b66cu: goto label_78b66c;
        case 0x78b670u: goto label_78b670;
        case 0x78b674u: goto label_78b674;
        default: break;
    }

    ctx->pc = 0x78b640u;

label_78b640:
    // 0x78b640: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78b640u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_78b644:
    // 0x78b644: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x78b644u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_78b648:
    // 0x78b648: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78b648u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_78b64c:
    // 0x78b64c: 0x246301f8  addiu       $v1, $v1, 0x1F8
    ctx->pc = 0x78b64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 504));
label_78b650:
    // 0x78b650: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x78b650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_78b654:
    // 0x78b654: 0x90620169  lbu         $v0, 0x169($v1)
    ctx->pc = 0x78b654u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 361)));
label_78b658:
    // 0x78b658: 0x8c85b838  lw          $a1, -0x47C8($a0)
    ctx->pc = 0x78b658u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4294948920)));
label_78b65c:
    // 0x78b65c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x78b65cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_78b660:
    // 0x78b660: 0xa0620169  sb          $v0, 0x169($v1)
    ctx->pc = 0x78b660u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 361), (uint8_t)GPR_U32(ctx, 2));
label_78b664:
    // 0x78b664: 0xa0f809  jalr        $a1
label_78b668:
    if (ctx->pc == 0x78B668u) {
        ctx->pc = 0x78B66Cu;
        goto label_78b66c;
    }
    ctx->pc = 0x78B664u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x78B66Cu);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B664u, 0x78B66Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x78B66Cu;
label_78b66c:
    // 0x78b66c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78b66cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_78b670:
    // 0x78b670: 0x3e00008  jr          $ra
label_78b674:
    if (ctx->pc == 0x78B674u) {
        ctx->pc = 0x78B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B670u;
        // 0x78b674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x78B678u;
        goto label_fallthrough_0x78b670;
    }
    ctx->pc = 0x78B670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78B674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78B670u;
        // 0x78b674: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78B670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x78b670:
    ctx->pc = 0x78B678u;
}
