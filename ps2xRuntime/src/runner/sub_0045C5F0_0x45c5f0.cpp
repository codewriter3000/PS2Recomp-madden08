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

// Function: sub_0045C5F0
// Address: 0x45c5f0 - 0x45c620
void sub_0045C5F0_0x45c5f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045C5F0_0x45c5f0");
#endif

    switch (ctx->pc) {
        case 0x45c5f0u: goto label_45c5f0;
        case 0x45c5f4u: goto label_45c5f4;
        case 0x45c5f8u: goto label_45c5f8;
        case 0x45c5fcu: goto label_45c5fc;
        case 0x45c600u: goto label_45c600;
        case 0x45c604u: goto label_45c604;
        case 0x45c608u: goto label_45c608;
        case 0x45c60cu: goto label_45c60c;
        case 0x45c610u: goto label_45c610;
        case 0x45c614u: goto label_45c614;
        case 0x45c618u: goto label_45c618;
        case 0x45c61cu: goto label_45c61c;
        default: break;
    }

    ctx->pc = 0x45c5f0u;

label_45c5f0:
    // 0x45c5f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c5f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c5f4:
    // 0x45c5f4: 0x8f8520f8  lw          $a1, 0x20F8($gp)
    ctx->pc = 0x45c5f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8440)));
label_45c5f8:
    // 0x45c5f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c5f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c5fc:
    // 0x45c5fc: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x45c5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_45c600:
    // 0x45c600: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x45c600u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_45c604:
    // 0x45c604: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x45c604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_45c608:
    // 0x45c608: 0x40f809  jalr        $v0
label_45c60c:
    if (ctx->pc == 0x45C60Cu) {
        ctx->pc = 0x45C60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C608u;
        // 0x45c60c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C610u;
        goto label_45c610;
    }
    ctx->pc = 0x45C608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x45C610u);
        ctx->pc = 0x45C60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C608u;
        // 0x45c60c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C608u, 0x45C610u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C610u;
label_45c610:
    // 0x45c610: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c610u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c614:
    // 0x45c614: 0x3e00008  jr          $ra
label_45c618:
    if (ctx->pc == 0x45C618u) {
        ctx->pc = 0x45C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C614u;
        // 0x45c618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C61Cu;
        goto label_45c61c;
    }
    ctx->pc = 0x45C614u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C614u;
        // 0x45c618: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C614u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C61Cu;
label_45c61c:
    // 0x45c61c: 0x0  nop
    ctx->pc = 0x45c61cu;
    // NOP
}
