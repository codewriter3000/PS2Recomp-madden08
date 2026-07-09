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

// Function: sub_0045C680
// Address: 0x45c680 - 0x45c6b0
void sub_0045C680_0x45c680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C680_0x45c680");
#endif

    switch (ctx->pc) {
        case 0x45c680u: goto label_45c680;
        case 0x45c684u: goto label_45c684;
        case 0x45c688u: goto label_45c688;
        case 0x45c68cu: goto label_45c68c;
        case 0x45c690u: goto label_45c690;
        case 0x45c694u: goto label_45c694;
        case 0x45c698u: goto label_45c698;
        case 0x45c69cu: goto label_45c69c;
        case 0x45c6a0u: goto label_45c6a0;
        case 0x45c6a4u: goto label_45c6a4;
        case 0x45c6a8u: goto label_45c6a8;
        case 0x45c6acu: goto label_45c6ac;
        default: break;
    }

    ctx->pc = 0x45c680u;

label_45c680:
    // 0x45c680: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c684:
    // 0x45c684: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c684u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c688:
    // 0x45c688: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c68c:
    // 0x45c68c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c690:
    // 0x45c690: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x45c690u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_45c694:
    // 0x45c694: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x45c694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_45c698:
    // 0x45c698: 0x40f809  jalr        $v0
label_45c69c:
    if (ctx->pc == 0x45C69Cu) {
        ctx->pc = 0x45C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C698u;
        // 0x45c69c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C6A0u;
        goto label_45c6a0;
    }
    ctx->pc = 0x45C698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C6A0u);
        ctx->pc = 0x45C69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C698u;
        // 0x45c69c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C698u, 0x45C6A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C6A0u;
label_45c6a0:
    // 0x45c6a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c6a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c6a4:
    // 0x45c6a4: 0x3e00008  jr          $ra
label_45c6a8:
    if (ctx->pc == 0x45C6A8u) {
        ctx->pc = 0x45C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C6A4u;
        // 0x45c6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C6ACu;
        goto label_45c6ac;
    }
    ctx->pc = 0x45C6A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C6A4u;
        // 0x45c6a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C6A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C6ACu;
label_45c6ac:
    // 0x45c6ac: 0x0  nop
    ctx->pc = 0x45c6acu;
    // NOP
}
