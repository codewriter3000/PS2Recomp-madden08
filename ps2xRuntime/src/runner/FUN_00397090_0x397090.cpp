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

// Function: FUN_00397090
// Address: 0x397090 - 0x3970b8
void FUN_00397090_0x397090(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00397090_0x397090");
#endif

    switch (ctx->pc) {
        case 0x397090u: goto label_397090;
        case 0x397094u: goto label_397094;
        case 0x397098u: goto label_397098;
        case 0x39709cu: goto label_39709c;
        case 0x3970a0u: goto label_3970a0;
        case 0x3970a4u: goto label_3970a4;
        case 0x3970a8u: goto label_3970a8;
        case 0x3970acu: goto label_3970ac;
        case 0x3970b0u: goto label_3970b0;
        case 0x3970b4u: goto label_3970b4;
        default: break;
    }

    ctx->pc = 0x397090u;

label_397090:
    // 0x397090: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x397090u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_397094:
    // 0x397094: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x397094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_397098:
    // 0x397098: 0x8c880000  lw          $t0, 0x0($a0)
    ctx->pc = 0x397098u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_39709c:
    // 0x39709c: 0x85030080  lh          $v1, 0x80($t0)
    ctx->pc = 0x39709cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 128)));
label_3970a0:
    // 0x3970a0: 0x8d020084  lw          $v0, 0x84($t0)
    ctx->pc = 0x3970a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 132)));
label_3970a4:
    // 0x3970a4: 0x40f809  jalr        $v0
label_3970a8:
    if (ctx->pc == 0x3970A8u) {
        ctx->pc = 0x3970A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970A4u;
        // 0x3970a8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3970ACu;
        goto label_3970ac;
    }
    ctx->pc = 0x3970A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3970ACu);
        ctx->pc = 0x3970A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970A4u;
        // 0x3970a8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3970A4u, 0x3970ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3970ACu;
label_3970ac:
    // 0x3970ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3970acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3970b0:
    // 0x3970b0: 0x3e00008  jr          $ra
label_3970b4:
    if (ctx->pc == 0x3970B4u) {
        ctx->pc = 0x3970B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970B0u;
        // 0x3970b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3970B8u;
        goto label_fallthrough_0x3970b0;
    }
    ctx->pc = 0x3970B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3970B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3970B0u;
        // 0x3970b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3970B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3970b0:
    ctx->pc = 0x3970B8u;
}
