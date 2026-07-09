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

// Function: FUN_0057c700
// Address: 0x57c700 - 0x57c74c
void FUN_0057c700_0x57c700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057c700_0x57c700");
#endif

    switch (ctx->pc) {
        case 0x57c728u: goto label_57c728;
        case 0x57c738u: goto label_57c738;
        default: break;
    }

    ctx->pc = 0x57c700u;

    // 0x57c700: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x57c700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x57c704: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x57c704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x57c708: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x57c708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x57c70c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x57c70cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c710: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x57c710u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c714: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x57c714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x57c718: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x57c718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c71c: 0x26050024  addiu       $a1, $s0, 0x24
    ctx->pc = 0x57c71cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    // 0x57c720: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x57C720u;
    SET_GPR_U32(ctx, 31, 0x57C728u);
    ctx->pc = 0x57C724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C720u;
    // 0x57c724: 0x262601b0  addiu       $a2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x57C720u, 0x57C728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C728u;
label_57c728:
    // 0x57c728: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x57c728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57c72c: 0x262501d8  addiu       $a1, $s1, 0x1D8
    ctx->pc = 0x57c72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 472));
    // 0x57c730: 0xc15f16a  jal         func_57C5A8
    ctx->pc = 0x57C730u;
    SET_GPR_U32(ctx, 31, 0x57C738u);
    ctx->pc = 0x57C734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57C730u;
    // 0x57c734: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57C5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57C5A8u, 0x57C730u, 0x57C738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57C738u;
label_57c738:
    // 0x57c738: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x57c738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x57c73c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x57c73cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57c740: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x57c740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57c744: 0x3e00008  jr          $ra
    ctx->pc = 0x57C744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57C748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57C744u;
        // 0x57c748: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57C744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57C74Cu;
}
