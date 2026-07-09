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

// Function: FUN_00364060
// Address: 0x364060 - 0x3640b4
void FUN_00364060_0x364060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00364060_0x364060");
#endif

    switch (ctx->pc) {
        case 0x364074u: goto label_364074;
        case 0x36407cu: goto label_36407c;
        case 0x364090u: goto label_364090;
        case 0x364098u: goto label_364098;
        case 0x3640a4u: goto label_3640a4;
        default: break;
    }

    ctx->pc = 0x364060u;

    // 0x364060: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x364060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x364064: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x364064u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x364068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x364068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36406c: 0xc117a02  jal         func_45E808
    ctx->pc = 0x36406Cu;
    SET_GPR_U32(ctx, 31, 0x364074u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x36406Cu, 0x364074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364074u;
label_364074:
    // 0x364074: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x364074u;
    SET_GPR_U32(ctx, 31, 0x36407Cu);
    ctx->pc = 0x364078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364074u;
    // 0x364078: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x364074u, 0x36407Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36407Cu;
label_36407c:
    // 0x36407c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x36407cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364080: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x364080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364084: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x364084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x364088: 0xc115ce6  jal         func_457398
    ctx->pc = 0x364088u;
    SET_GPR_U32(ctx, 31, 0x364090u);
    ctx->pc = 0x36408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364088u;
    // 0x36408c: 0x2404378c  addiu       $a0, $zero, 0x378C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14220));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x364088u, 0x364090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364090u;
label_364090:
    // 0x364090: 0xc0d96e0  jal         func_365B80
    ctx->pc = 0x364090u;
    SET_GPR_U32(ctx, 31, 0x364098u);
    ctx->pc = 0x364094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x364090u;
    // 0x364094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x365B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x365B80u, 0x364090u, 0x364098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x364098u;
label_364098:
    // 0x364098: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x364098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36409c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x36409Cu;
    SET_GPR_U32(ctx, 31, 0x3640A4u);
    ctx->pc = 0x3640A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36409Cu;
    // 0x3640a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36409Cu, 0x3640A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3640A4u;
label_3640a4:
    // 0x3640a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3640a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3640a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3640a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3640ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3640ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3640B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3640ACu;
        // 0x3640b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3640ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3640B4u;
}
