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

// Function: FUN_001b63a8
// Address: 0x1b63a8 - 0x1b63f8
void FUN_001b63a8_0x1b63a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b63a8_0x1b63a8");
#endif

    switch (ctx->pc) {
        case 0x1b63c4u: goto label_1b63c4;
        case 0x1b63d4u: goto label_1b63d4;
        case 0x1b63e0u: goto label_1b63e0;
        default: break;
    }

    ctx->pc = 0x1b63a8u;

    // 0x1b63a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1b63a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1b63ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1b63acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1b63b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1b63b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1b63b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1b63b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b63b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b63bc: 0xc06d28c  jal         func_1B4A30
    ctx->pc = 0x1B63BCu;
    SET_GPR_U32(ctx, 31, 0x1B63C4u);
    ctx->pc = 0x1B63C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B63BCu;
    // 0x1b63c0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B4A30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4A30u, 0x1B63BCu, 0x1B63C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63C4u;
label_1b63c4:
    // 0x1b63c4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B63C4u;
    {
        const bool branch_taken_0x1b63c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B63C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B63C4u;
        // 0x1b63c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b63c4) {
            ctx->pc = 0x1B63D8u;
            goto label_1b63d8;
        }
    }
    ctx->pc = 0x1B63CCu;
    // 0x1b63cc: 0xc06d7e8  jal         func_1B5FA0
    ctx->pc = 0x1B63CCu;
    SET_GPR_U32(ctx, 31, 0x1B63D4u);
    ctx->pc = 0x1B63D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B63CCu;
    // 0x1b63d0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B5FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B5FA0u, 0x1B63CCu, 0x1B63D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63D4u;
label_1b63d4:
    // 0x1b63d4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1b63d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b63d8:
    // 0x1b63d8: 0xc06d3f0  jal         func_1B4FC0
    ctx->pc = 0x1B63D8u;
    SET_GPR_U32(ctx, 31, 0x1B63E0u);
    ctx->pc = 0x1B4FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B4FC0u, 0x1B63D8u, 0x1B63E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B63E0u;
label_1b63e0:
    // 0x1b63e0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x1b63e0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b63e4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1b63e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b63e8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1b63e8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b63ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b63ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b63f0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B63F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B63F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B63F0u;
        // 0x1b63f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B63F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B63F8u;
}
