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

// Function: sub_003875F8
// Address: 0x3875f8 - 0x387628
void sub_003875F8_0x3875f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003875F8_0x3875f8");
#endif

    switch (ctx->pc) {
        case 0x3875f8u: goto label_3875f8;
        case 0x3875fcu: goto label_3875fc;
        case 0x387600u: goto label_387600;
        case 0x387604u: goto label_387604;
        case 0x387608u: goto label_387608;
        case 0x38760cu: goto label_38760c;
        case 0x387610u: goto label_387610;
        case 0x387614u: goto label_387614;
        case 0x387618u: goto label_387618;
        case 0x38761cu: goto label_38761c;
        case 0x387620u: goto label_387620;
        case 0x387624u: goto label_387624;
        default: break;
    }

    ctx->pc = 0x3875f8u;

label_3875f8:
    // 0x3875f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3875f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3875fc:
    // 0x3875fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3875fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387600:
    // 0x387600: 0x8c85002c  lw          $a1, 0x2C($a0)
    ctx->pc = 0x387600u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 44)));
label_387604:
    // 0x387604: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x387604u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_387608:
    // 0x387608: 0x84440038  lh          $a0, 0x38($v0)
    ctx->pc = 0x387608u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 56)));
label_38760c:
    // 0x38760c: 0x8c43003c  lw          $v1, 0x3C($v0)
    ctx->pc = 0x38760cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
label_387610:
    // 0x387610: 0x60f809  jalr        $v1
label_387614:
    if (ctx->pc == 0x387614u) {
        ctx->pc = 0x387614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387610u;
        // 0x387614: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387618u;
        goto label_387618;
    }
    ctx->pc = 0x387610u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x387618u);
        ctx->pc = 0x387614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387610u;
        // 0x387614: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387610u, 0x387618u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387618u;
label_387618:
    // 0x387618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38761c:
    // 0x38761c: 0x3e00008  jr          $ra
label_387620:
    if (ctx->pc == 0x387620u) {
        ctx->pc = 0x387620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38761Cu;
        // 0x387620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387624u;
        goto label_387624;
    }
    ctx->pc = 0x38761Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38761Cu;
        // 0x387620: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38761Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387624u;
label_387624:
    // 0x387624: 0x0  nop
    ctx->pc = 0x387624u;
    // NOP
}
