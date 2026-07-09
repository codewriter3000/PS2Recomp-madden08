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

// Function: FUN_0038b8d8
// Address: 0x38b8d8 - 0x38b928
void FUN_0038b8d8_0x38b8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038b8d8_0x38b8d8");
#endif

    switch (ctx->pc) {
        case 0x38b8d8u: goto label_38b8d8;
        case 0x38b8dcu: goto label_38b8dc;
        case 0x38b8e0u: goto label_38b8e0;
        case 0x38b8e4u: goto label_38b8e4;
        case 0x38b8e8u: goto label_38b8e8;
        case 0x38b8ecu: goto label_38b8ec;
        case 0x38b8f0u: goto label_38b8f0;
        case 0x38b8f4u: goto label_38b8f4;
        case 0x38b8f8u: goto label_38b8f8;
        case 0x38b8fcu: goto label_38b8fc;
        case 0x38b900u: goto label_38b900;
        case 0x38b904u: goto label_38b904;
        case 0x38b908u: goto label_38b908;
        case 0x38b90cu: goto label_38b90c;
        case 0x38b910u: goto label_38b910;
        case 0x38b914u: goto label_38b914;
        case 0x38b918u: goto label_38b918;
        case 0x38b91cu: goto label_38b91c;
        case 0x38b920u: goto label_38b920;
        case 0x38b924u: goto label_38b924;
        default: break;
    }

    ctx->pc = 0x38b8d8u;

label_38b8d8:
    // 0x38b8d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x38b8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_38b8dc:
    // 0x38b8dc: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x38b8dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38b8e0:
    // 0x38b8e0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x38b8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_38b8e4:
    // 0x38b8e4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x38b8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_38b8e8:
    // 0x38b8e8: 0x8c870020  lw          $a3, 0x20($a0)
    ctx->pc = 0x38b8e8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 32)));
label_38b8ec:
    // 0x38b8ec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38b8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38b8f0:
    // 0x38b8f0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x38b8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_38b8f4:
    // 0x38b8f4: 0x84450030  lh          $a1, 0x30($v0)
    ctx->pc = 0x38b8f4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_38b8f8:
    // 0x38b8f8: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x38b8f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_38b8fc:
    // 0x38b8fc: 0x60f809  jalr        $v1
label_38b900:
    if (ctx->pc == 0x38B900u) {
        ctx->pc = 0x38B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B8FCu;
        // 0x38b900: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B904u;
        goto label_38b904;
    }
    ctx->pc = 0x38B8FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38B904u);
        ctx->pc = 0x38B900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B8FCu;
        // 0x38b900: 0xe52821  addu        $a1, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B8FCu, 0x38B904u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B904u;
label_38b904:
    // 0x38b904: 0x8fb00000  lw          $s0, 0x0($sp)
    ctx->pc = 0x38b904u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_38b908:
    // 0x38b908: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x38b908u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_38b90c:
    // 0x38b90c: 0xc0dd886  jal         func_376218
label_38b910:
    if (ctx->pc == 0x38B910u) {
        ctx->pc = 0x38B910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B90Cu;
        // 0x38b910: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B914u;
        goto label_38b914;
    }
    ctx->pc = 0x38B90Cu;
    SET_GPR_U32(ctx, 31, 0x38B914u);
    ctx->pc = 0x38B910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38B90Cu;
    // 0x38b910: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376218u, 0x38B90Cu, 0x38B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B914u;
label_38b914:
    // 0x38b914: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x38b914u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38b918:
    // 0x38b918: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x38b918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_38b91c:
    // 0x38b91c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x38b91cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_38b920:
    // 0x38b920: 0x3e00008  jr          $ra
label_38b924:
    if (ctx->pc == 0x38B924u) {
        ctx->pc = 0x38B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B920u;
        // 0x38b924: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B928u;
        goto label_fallthrough_0x38b920;
    }
    ctx->pc = 0x38B920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B920u;
        // 0x38b924: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38b920:
    ctx->pc = 0x38B928u;
}
