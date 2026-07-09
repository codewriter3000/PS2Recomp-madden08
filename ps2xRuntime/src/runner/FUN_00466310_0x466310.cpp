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

// Function: FUN_00466310
// Address: 0x466310 - 0x466338
void FUN_00466310_0x466310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466310_0x466310");
#endif

    switch (ctx->pc) {
        case 0x466310u: goto label_466310;
        case 0x466314u: goto label_466314;
        case 0x466318u: goto label_466318;
        case 0x46631cu: goto label_46631c;
        case 0x466320u: goto label_466320;
        case 0x466324u: goto label_466324;
        case 0x466328u: goto label_466328;
        case 0x46632cu: goto label_46632c;
        case 0x466330u: goto label_466330;
        case 0x466334u: goto label_466334;
        default: break;
    }

    ctx->pc = 0x466310u;

label_466310:
    // 0x466310: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_466314:
    // 0x466314: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466314u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466318:
    // 0x466318: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x466318u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_46631c:
    // 0x46631c: 0x84650078  lh          $a1, 0x78($v1)
    ctx->pc = 0x46631cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_466320:
    // 0x466320: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x466320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_466324:
    // 0x466324: 0x40f809  jalr        $v0
label_466328:
    if (ctx->pc == 0x466328u) {
        ctx->pc = 0x466328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466324u;
        // 0x466328: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46632Cu;
        goto label_46632c;
    }
    ctx->pc = 0x466324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46632Cu);
        ctx->pc = 0x466328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466324u;
        // 0x466328: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466324u, 0x46632Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46632Cu;
label_46632c:
    // 0x46632c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46632cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466330:
    // 0x466330: 0x3e00008  jr          $ra
label_466334:
    if (ctx->pc == 0x466334u) {
        ctx->pc = 0x466334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466330u;
        // 0x466334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466338u;
        goto label_fallthrough_0x466330;
    }
    ctx->pc = 0x466330u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466330u;
        // 0x466334: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466330u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x466330:
    ctx->pc = 0x466338u;
}
