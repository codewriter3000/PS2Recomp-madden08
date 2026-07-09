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

// Function: FUN_0083e278
// Address: 0x83e278 - 0x83e2c4
void FUN_0083e278_0x83e278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0083e278_0x83e278");
#endif

    switch (ctx->pc) {
        case 0x83e294u: goto label_83e294;
        case 0x83e2b0u: goto label_83e2b0;
        default: break;
    }

    ctx->pc = 0x83e278u;

    // 0x83e278: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x83e278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x83e27c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x83e27cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83e280: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x83e280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x83e284: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x83e284u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e288: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x83e288u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x83e28c: 0xc20f56c  jal         func_83D5B0
    ctx->pc = 0x83E28Cu;
    SET_GPR_U32(ctx, 31, 0x83E294u);
    ctx->pc = 0x83E290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E28Cu;
    // 0x83e290: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D5B0u, 0x83E28Cu, 0x83E294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E294u;
label_83e294:
    // 0x83e294: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x83E294u;
    {
        const bool branch_taken_0x83e294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x83E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E294u;
        // 0x83e298: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e294) {
            ctx->pc = 0x83E2A4u;
            goto label_83e2a4;
        }
    }
    ctx->pc = 0x83E29Cu;
    // 0x83e29c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x83E29Cu;
    {
        const bool branch_taken_0x83e29c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x83E2A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E29Cu;
        // 0x83e2a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x83e29c) {
            ctx->pc = 0x83E2B4u;
            goto label_83e2b4;
        }
    }
    ctx->pc = 0x83E2A4u;
label_83e2a4:
    // 0x83e2a4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x83e2a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x83e2a8: 0xc20f588  jal         func_83D620
    ctx->pc = 0x83E2A8u;
    SET_GPR_U32(ctx, 31, 0x83E2B0u);
    ctx->pc = 0x83E2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x83E2A8u;
    // 0x83e2ac: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x83D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x83D620u, 0x83E2A8u, 0x83E2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x83E2B0u;
label_83e2b0:
    // 0x83e2b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x83e2b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_83e2b4:
    // 0x83e2b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x83e2b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x83e2b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x83e2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x83e2bc: 0x3e00008  jr          $ra
    ctx->pc = 0x83E2BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83E2C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83E2BCu;
        // 0x83e2c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x83E2BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x83E2C4u;
}
