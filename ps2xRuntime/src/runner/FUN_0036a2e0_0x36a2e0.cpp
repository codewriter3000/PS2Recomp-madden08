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

// Function: FUN_0036a2e0
// Address: 0x36a2e0 - 0x36a324
void FUN_0036a2e0_0x36a2e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036a2e0_0x36a2e0");
#endif

    switch (ctx->pc) {
        case 0x36a2e0u: goto label_36a2e0;
        case 0x36a2e4u: goto label_36a2e4;
        case 0x36a2e8u: goto label_36a2e8;
        case 0x36a2ecu: goto label_36a2ec;
        case 0x36a2f0u: goto label_36a2f0;
        case 0x36a2f4u: goto label_36a2f4;
        case 0x36a2f8u: goto label_36a2f8;
        case 0x36a2fcu: goto label_36a2fc;
        case 0x36a300u: goto label_36a300;
        case 0x36a304u: goto label_36a304;
        case 0x36a308u: goto label_36a308;
        case 0x36a30cu: goto label_36a30c;
        case 0x36a310u: goto label_36a310;
        case 0x36a314u: goto label_36a314;
        case 0x36a318u: goto label_36a318;
        case 0x36a31cu: goto label_36a31c;
        case 0x36a320u: goto label_36a320;
        default: break;
    }

    ctx->pc = 0x36a2e0u;

label_36a2e0:
    // 0x36a2e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36a2e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36a2e4:
    // 0x36a2e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36a2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36a2e8:
    // 0x36a2e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36a2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36a2ec:
    // 0x36a2ec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36a2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36a2f0:
    // 0x36a2f0: 0x8c83004c  lw          $v1, 0x4C($a0)
    ctx->pc = 0x36a2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 76)));
label_36a2f4:
    // 0x36a2f4: 0x24840048  addiu       $a0, $a0, 0x48
    ctx->pc = 0x36a2f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 72));
label_36a2f8:
    // 0x36a2f8: 0x84650030  lh          $a1, 0x30($v1)
    ctx->pc = 0x36a2f8u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_36a2fc:
    // 0x36a2fc: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x36a2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_36a300:
    // 0x36a300: 0x40f809  jalr        $v0
label_36a304:
    if (ctx->pc == 0x36A304u) {
        ctx->pc = 0x36A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A300u;
        // 0x36a304: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A308u;
        goto label_36a308;
    }
    ctx->pc = 0x36A300u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36A308u);
        ctx->pc = 0x36A304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A300u;
        // 0x36a304: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A300u, 0x36A308u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36A308u;
label_36a308:
    // 0x36a308: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x36a308u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36a30c:
    // 0x36a30c: 0xc0d9d72  jal         func_3675C8
label_36a310:
    if (ctx->pc == 0x36A310u) {
        ctx->pc = 0x36A310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A30Cu;
        // 0x36a310: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A314u;
        goto label_36a314;
    }
    ctx->pc = 0x36A30Cu;
    SET_GPR_U32(ctx, 31, 0x36A314u);
    ctx->pc = 0x36A310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36A30Cu;
    // 0x36a310: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x36A30Cu, 0x36A314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36A314u;
label_36a314:
    // 0x36a314: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36a314u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36a318:
    // 0x36a318: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36a318u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36a31c:
    // 0x36a31c: 0x3e00008  jr          $ra
label_36a320:
    if (ctx->pc == 0x36A320u) {
        ctx->pc = 0x36A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A31Cu;
        // 0x36a320: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36A324u;
        goto label_fallthrough_0x36a31c;
    }
    ctx->pc = 0x36A31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36A320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36A31Cu;
        // 0x36a320: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36A31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36a31c:
    ctx->pc = 0x36A324u;
}
