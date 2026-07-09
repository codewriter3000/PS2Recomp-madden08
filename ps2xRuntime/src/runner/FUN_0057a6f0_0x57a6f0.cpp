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

// Function: FUN_0057a6f0
// Address: 0x57a6f0 - 0x57a758
void FUN_0057a6f0_0x57a6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057a6f0_0x57a6f0");
#endif

    switch (ctx->pc) {
        case 0x57a70cu: goto label_57a70c;
        case 0x57a714u: goto label_57a714;
        case 0x57a71cu: goto label_57a71c;
        case 0x57a728u: goto label_57a728;
        case 0x57a734u: goto label_57a734;
        case 0x57a73cu: goto label_57a73c;
        case 0x57a744u: goto label_57a744;
        default: break;
    }

    ctx->pc = 0x57a6f0u;

    // 0x57a6f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57a6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57a6f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57a6f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57a6f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57a6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57a6fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x57a6fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57a700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57a704: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x57A704u;
    SET_GPR_U32(ctx, 31, 0x57A70Cu);
    ctx->pc = 0x57A708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A704u;
    // 0x57a708: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x57A704u, 0x57A70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A70Cu;
label_57a70c:
    // 0x57a70c: 0xc1d735e  jal         func_75CD78
    ctx->pc = 0x57A70Cu;
    SET_GPR_U32(ctx, 31, 0x57A714u);
    ctx->pc = 0x57A710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A70Cu;
    // 0x57a710: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75CD78u, 0x57A70Cu, 0x57A714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A714u;
label_57a714:
    // 0x57a714: 0xc205f86  jal         func_817E18
    ctx->pc = 0x57A714u;
    SET_GPR_U32(ctx, 31, 0x57A71Cu);
    ctx->pc = 0x57A718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A714u;
    // 0x57a718: 0x26040030  addiu       $a0, $s0, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x57A714u, 0x57A71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A71Cu;
label_57a71c:
    // 0x57a71c: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x57a71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x57a720: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x57A720u;
    SET_GPR_U32(ctx, 31, 0x57A728u);
    ctx->pc = 0x57A724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A720u;
    // 0x57a724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x57A720u, 0x57A728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A728u;
label_57a728:
    // 0x57a728: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x57a728u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57a72c: 0xc1f35e4  jal         func_7CD790
    ctx->pc = 0x57A72Cu;
    SET_GPR_U32(ctx, 31, 0x57A734u);
    ctx->pc = 0x57A730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A72Cu;
    // 0x57a730: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD790u, 0x57A72Cu, 0x57A734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A734u;
label_57a734:
    // 0x57a734: 0xc1fd478  jal         func_7F51E0
    ctx->pc = 0x57A734u;
    SET_GPR_U32(ctx, 31, 0x57A73Cu);
    ctx->pc = 0x57A738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57A734u;
    // 0x57a738: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x57A734u, 0x57A73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A73Cu;
label_57a73c:
    // 0x57a73c: 0xc1fd4a8  jal         func_7F52A0
    ctx->pc = 0x57A73Cu;
    SET_GPR_U32(ctx, 31, 0x57A744u);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x57A73Cu, 0x57A744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57A744u;
label_57a744:
    // 0x57a744: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57a744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x57a748: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57a748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57a74c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57a74cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57a750: 0x3e00008  jr          $ra
    ctx->pc = 0x57A750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57A754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57A750u;
        // 0x57a754: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57A750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57A758u;
}
