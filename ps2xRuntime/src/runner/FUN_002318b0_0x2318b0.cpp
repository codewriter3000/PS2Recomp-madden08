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

// Function: FUN_002318b0
// Address: 0x2318b0 - 0x231920
void FUN_002318b0_0x2318b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002318b0_0x2318b0");
#endif

    switch (ctx->pc) {
        case 0x2318e0u: goto label_2318e0;
        case 0x2318f8u: goto label_2318f8;
        case 0x231910u: goto label_231910;
        default: break;
    }

    ctx->pc = 0x2318b0u;

    // 0x2318b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2318b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2318b4: 0x9782dcb6  lhu         $v0, -0x234A($gp)
    ctx->pc = 0x2318b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294958262)));
    // 0x2318b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2318b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2318bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2318bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2318c0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2318C0u;
    {
        const bool branch_taken_0x2318c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2318C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2318C0u;
        // 0x2318c4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2318c0) {
            ctx->pc = 0x231900u;
            goto label_231900;
        }
    }
    ctx->pc = 0x2318C8u;
    // 0x2318c8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2318c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2318cc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2318ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2318d0: 0x24a575e0  addiu       $a1, $a1, 0x75E0
    ctx->pc = 0x2318d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30176));
    // 0x2318d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2318d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2318d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2318D8u;
    SET_GPR_U32(ctx, 31, 0x2318E0u);
    ctx->pc = 0x2318DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2318D8u;
    // 0x2318dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2318D8u, 0x2318E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2318E0u;
label_2318e0:
    // 0x2318e0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2318e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2318e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2318e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2318e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2318e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2318ec: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50
    ctx->pc = 0x2318ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    // 0x2318f0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2318F0u;
    SET_GPR_U32(ctx, 31, 0x2318F8u);
    ctx->pc = 0x2318F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2318F0u;
    // 0x2318f4: 0x24c600a0  addiu       $a2, $a2, 0xA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2318F0u, 0x2318F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2318F8u;
label_2318f8:
    // 0x2318f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2318F8u;
    {
        const bool branch_taken_0x2318f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2318FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2318F8u;
        // 0x2318fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2318f8) {
            ctx->pc = 0x231914u;
            goto label_231914;
        }
    }
    ctx->pc = 0x231900u;
label_231900:
    // 0x231900: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x231900u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x231904: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x231904u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x231908: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x231908u;
    SET_GPR_U32(ctx, 31, 0x231910u);
    ctx->pc = 0x23190Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x231908u;
    // 0x23190c: 0x24a5b2b8  addiu       $a1, $a1, -0x4D48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x231908u, 0x231910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x231910u;
label_231910:
    // 0x231910: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x231910u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_231914:
    // 0x231914: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x231914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x231918: 0x3e00008  jr          $ra
    ctx->pc = 0x231918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x231918u;
        // 0x23191c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x231918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x231920u;
}
