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

// Function: FUN_00457198
// Address: 0x457198 - 0x4571cc
void FUN_00457198_0x457198(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457198_0x457198");
#endif

    switch (ctx->pc) {
        case 0x457198u: goto label_457198;
        case 0x45719cu: goto label_45719c;
        case 0x4571a0u: goto label_4571a0;
        case 0x4571a4u: goto label_4571a4;
        case 0x4571a8u: goto label_4571a8;
        case 0x4571acu: goto label_4571ac;
        case 0x4571b0u: goto label_4571b0;
        case 0x4571b4u: goto label_4571b4;
        case 0x4571b8u: goto label_4571b8;
        case 0x4571bcu: goto label_4571bc;
        case 0x4571c0u: goto label_4571c0;
        case 0x4571c4u: goto label_4571c4;
        case 0x4571c8u: goto label_4571c8;
        default: break;
    }

    ctx->pc = 0x457198u;

label_457198:
    // 0x457198: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x457198u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45719c:
    // 0x45719c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45719cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4571a0:
    // 0x4571a0: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x4571a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_4571a4:
    // 0x4571a4: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x4571a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_4571a8:
    // 0x4571a8: 0x8c6500b0  lw          $a1, 0xB0($v1)
    ctx->pc = 0x4571a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 176)));
label_4571ac:
    // 0x4571ac: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4571acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_4571b0:
    // 0x4571b0: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x4571b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_4571b4:
    // 0x4571b4: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x4571b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_4571b8:
    // 0x4571b8: 0x60f809  jalr        $v1
label_4571bc:
    if (ctx->pc == 0x4571BCu) {
        ctx->pc = 0x4571BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571B8u;
        // 0x4571bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4571C0u;
        goto label_4571c0;
    }
    ctx->pc = 0x4571B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x4571C0u);
        ctx->pc = 0x4571BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571B8u;
        // 0x4571bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4571B8u, 0x4571C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4571C0u;
label_4571c0:
    // 0x4571c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4571c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4571c4:
    // 0x4571c4: 0x3e00008  jr          $ra
label_4571c8:
    if (ctx->pc == 0x4571C8u) {
        ctx->pc = 0x4571C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571C4u;
        // 0x4571c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4571CCu;
        goto label_fallthrough_0x4571c4;
    }
    ctx->pc = 0x4571C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4571C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4571C4u;
        // 0x4571c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4571C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4571c4:
    ctx->pc = 0x4571CCu;
}
