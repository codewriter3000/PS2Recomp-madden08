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

// Function: FUN_004ea8c8
// Address: 0x4ea8c8 - 0x4ea910
void FUN_004ea8c8_0x4ea8c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ea8c8_0x4ea8c8");
#endif

    switch (ctx->pc) {
        case 0x4ea8e0u: goto label_4ea8e0;
        case 0x4ea8f4u: goto label_4ea8f4;
        default: break;
    }

    ctx->pc = 0x4ea8c8u;

    // 0x4ea8c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4ea8c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4ea8cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4ea8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4ea8d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4ea8d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4ea8d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ea8d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ea8d8: 0xc18779c  jal         func_61DE70
    ctx->pc = 0x4EA8D8u;
    SET_GPR_U32(ctx, 31, 0x4EA8E0u);
    ctx->pc = 0x4EA8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA8D8u;
    // 0x4ea8dc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DE70u, 0x4EA8D8u, 0x4EA8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA8E0u;
label_4ea8e0:
    // 0x4ea8e0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x4ea8e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4ea8e4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4EA8E4u;
    {
        const bool branch_taken_0x4ea8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4EA8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA8E4u;
        // 0x4ea8e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ea8e4) {
            ctx->pc = 0x4EA8F8u;
            goto label_4ea8f8;
        }
    }
    ctx->pc = 0x4EA8ECu;
    // 0x4ea8ec: 0xc1a0600  jal         func_681800
    ctx->pc = 0x4EA8ECu;
    SET_GPR_U32(ctx, 31, 0x4EA8F4u);
    ctx->pc = 0x4EA8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4EA8ECu;
    // 0x4ea8f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681800u, 0x4EA8ECu, 0x4EA8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4EA8F4u;
label_4ea8f4:
    // 0x4ea8f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4ea8f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4ea8f8:
    // 0x4ea8f8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4ea8f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ea8fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ea8fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ea900: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4ea900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ea904: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ea904u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ea908: 0x3e00008  jr          $ra
    ctx->pc = 0x4EA908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4EA90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4EA908u;
        // 0x4ea90c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4EA908u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4EA910u;
}
