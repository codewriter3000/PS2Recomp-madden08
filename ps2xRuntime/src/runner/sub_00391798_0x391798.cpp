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

// Function: sub_00391798
// Address: 0x391798 - 0x3917c8
void sub_00391798_0x391798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00391798_0x391798");
#endif

    switch (ctx->pc) {
        case 0x391798u: goto label_391798;
        case 0x39179cu: goto label_39179c;
        case 0x3917a0u: goto label_3917a0;
        case 0x3917a4u: goto label_3917a4;
        case 0x3917a8u: goto label_3917a8;
        case 0x3917acu: goto label_3917ac;
        case 0x3917b0u: goto label_3917b0;
        case 0x3917b4u: goto label_3917b4;
        case 0x3917b8u: goto label_3917b8;
        case 0x3917bcu: goto label_3917bc;
        case 0x3917c0u: goto label_3917c0;
        case 0x3917c4u: goto label_3917c4;
        default: break;
    }

    ctx->pc = 0x391798u;

label_391798:
    // 0x391798: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x391798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39179c:
    // 0x39179c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39179cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3917a0:
    // 0x3917a0: 0x8c85068c  lw          $a1, 0x68C($a0)
    ctx->pc = 0x3917a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 1676)));
label_3917a4:
    // 0x3917a4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3917a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3917a8:
    // 0x3917a8: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x3917a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_3917ac:
    // 0x3917ac: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x3917acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_3917b0:
    // 0x3917b0: 0x40f809  jalr        $v0
label_3917b4:
    if (ctx->pc == 0x3917B4u) {
        ctx->pc = 0x3917B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3917B0u;
        // 0x3917b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3917B8u;
        goto label_3917b8;
    }
    ctx->pc = 0x3917B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3917B8u);
        ctx->pc = 0x3917B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3917B0u;
        // 0x3917b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3917B0u, 0x3917B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3917B8u;
label_3917b8:
    // 0x3917b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3917b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3917bc:
    // 0x3917bc: 0x3e00008  jr          $ra
label_3917c0:
    if (ctx->pc == 0x3917C0u) {
        ctx->pc = 0x3917C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3917BCu;
        // 0x3917c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3917C4u;
        goto label_3917c4;
    }
    ctx->pc = 0x3917BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3917C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3917BCu;
        // 0x3917c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3917BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3917C4u;
label_3917c4:
    // 0x3917c4: 0x0  nop
    ctx->pc = 0x3917c4u;
    // NOP
}
