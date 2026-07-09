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

// Function: FUN_0044b5f8
// Address: 0x44b5f8 - 0x44b620
void FUN_0044b5f8_0x44b5f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044b5f8_0x44b5f8");
#endif

    switch (ctx->pc) {
        case 0x44b5f8u: goto label_44b5f8;
        case 0x44b5fcu: goto label_44b5fc;
        case 0x44b600u: goto label_44b600;
        case 0x44b604u: goto label_44b604;
        case 0x44b608u: goto label_44b608;
        case 0x44b60cu: goto label_44b60c;
        case 0x44b610u: goto label_44b610;
        case 0x44b614u: goto label_44b614;
        case 0x44b618u: goto label_44b618;
        case 0x44b61cu: goto label_44b61c;
        default: break;
    }

    ctx->pc = 0x44b5f8u;

label_44b5f8:
    // 0x44b5f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44b5f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44b5fc:
    // 0x44b5fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44b5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_44b600:
    // 0x44b600: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x44b600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_44b604:
    // 0x44b604: 0x84660010  lh          $a2, 0x10($v1)
    ctx->pc = 0x44b604u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_44b608:
    // 0x44b608: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x44b608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_44b60c:
    // 0x44b60c: 0x40f809  jalr        $v0
label_44b610:
    if (ctx->pc == 0x44B610u) {
        ctx->pc = 0x44B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B60Cu;
        // 0x44b610: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B614u;
        goto label_44b614;
    }
    ctx->pc = 0x44B60Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x44B614u);
        ctx->pc = 0x44B610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B60Cu;
        // 0x44b610: 0x862021  addu        $a0, $a0, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B60Cu, 0x44B614u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44B614u;
label_44b614:
    // 0x44b614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44b614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44b618:
    // 0x44b618: 0x3e00008  jr          $ra
label_44b61c:
    if (ctx->pc == 0x44B61Cu) {
        ctx->pc = 0x44B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B618u;
        // 0x44b61c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44B620u;
        goto label_fallthrough_0x44b618;
    }
    ctx->pc = 0x44B618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44B61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44B618u;
        // 0x44b61c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44B618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44b618:
    ctx->pc = 0x44B620u;
}
