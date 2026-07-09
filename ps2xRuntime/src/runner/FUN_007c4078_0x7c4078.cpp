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

// Function: FUN_007c4078
// Address: 0x7c4078 - 0x7c40d8
void FUN_007c4078_0x7c4078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c4078_0x7c4078");
#endif

    switch (ctx->pc) {
        case 0x7c40a0u: goto label_7c40a0;
        case 0x7c40acu: goto label_7c40ac;
        case 0x7c40b8u: goto label_7c40b8;
        case 0x7c40c4u: goto label_7c40c4;
        default: break;
    }

    ctx->pc = 0x7c4078u;

    // 0x7c4078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7c4078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7c407c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7c407cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7c4080: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7c4080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7c4084: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c4084u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4088: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7c4088u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c408c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7c408cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7c4090: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7c4090u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4094: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c4094u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c4098: 0xc1fcf52  jal         func_7F3D48
    ctx->pc = 0x7C4098u;
    SET_GPR_U32(ctx, 31, 0x7C40A0u);
    ctx->pc = 0x7C409Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4098u;
    // 0x7c409c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D48u, 0x7C4098u, 0x7C40A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C40A0u;
label_7c40a0:
    // 0x7c40a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7c40a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c40a4: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x7C40A4u;
    SET_GPR_U32(ctx, 31, 0x7C40ACu);
    ctx->pc = 0x7C40A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C40A4u;
    // 0x7c40a8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x7C40A4u, 0x7C40ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C40ACu;
label_7c40ac:
    // 0x7c40ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c40acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c40b0: 0xc1fcd4c  jal         func_7F3530
    ctx->pc = 0x7C40B0u;
    SET_GPR_U32(ctx, 31, 0x7C40B8u);
    ctx->pc = 0x7C40B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C40B0u;
    // 0x7c40b4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3530u, 0x7C40B0u, 0x7C40B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C40B8u;
label_7c40b8:
    // 0x7c40b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c40b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c40bc: 0xc1f117c  jal         func_7C45F0
    ctx->pc = 0x7C40BCu;
    SET_GPR_U32(ctx, 31, 0x7C40C4u);
    ctx->pc = 0x7C40C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C40BCu;
    // 0x7c40c0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C45F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C45F0u, 0x7C40BCu, 0x7C40C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C40C4u;
label_7c40c4:
    // 0x7c40c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7c40c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c40c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7c40c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c40cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c40ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c40d0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C40D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C40D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C40D0u;
        // 0x7c40d4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C40D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C40D8u;
}
