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

// Function: FUN_005ac8d0
// Address: 0x5ac8d0 - 0x5ac928
void FUN_005ac8d0_0x5ac8d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ac8d0_0x5ac8d0");
#endif

    switch (ctx->pc) {
        case 0x5ac8f8u: goto label_5ac8f8;
        case 0x5ac908u: goto label_5ac908;
        default: break;
    }

    ctx->pc = 0x5ac8d0u;

    // 0x5ac8d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5ac8d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5ac8d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5ac8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5ac8d8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5ac8d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5ac8dc: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5ac8dcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac8e0: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x5ac8e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ac8e4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5ac8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5ac8e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ac8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ac8ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ac8ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac8f0: 0xc16b208  jal         func_5AC820
    ctx->pc = 0x5AC8F0u;
    SET_GPR_U32(ctx, 31, 0x5AC8F8u);
    ctx->pc = 0x5AC8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC8F0u;
    // 0x5ac8f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC820u, 0x5AC8F0u, 0x5AC8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC8F8u;
label_5ac8f8:
    // 0x5ac8f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ac8f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac8fc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5ac8fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac900: 0xc16b1d4  jal         func_5AC750
    ctx->pc = 0x5AC900u;
    SET_GPR_U32(ctx, 31, 0x5AC908u);
    ctx->pc = 0x5AC904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AC900u;
    // 0x5ac904: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AC750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AC750u, 0x5AC900u, 0x5AC908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC908u;
label_5ac908:
    // 0x5ac908: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x5ac908u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x5ac90c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ac90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ac910: 0x322200ff  andi        $v0, $s1, 0xFF
    ctx->pc = 0x5ac910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x5ac914: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ac914u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ac918: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ac918u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ac91c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ac91cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ac920: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC920u;
        // 0x5ac924: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC928u;
}
