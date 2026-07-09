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

// Function: FUN_003ed5c0
// Address: 0x3ed5c0 - 0x3ed610
void FUN_003ed5c0_0x3ed5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ed5c0_0x3ed5c0");
#endif

    switch (ctx->pc) {
        case 0x3ed5e0u: goto label_3ed5e0;
        case 0x3ed5ecu: goto label_3ed5ec;
        case 0x3ed5f4u: goto label_3ed5f4;
        default: break;
    }

    ctx->pc = 0x3ed5c0u;

    // 0x3ed5c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ed5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ed5c4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ed5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ed5c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ed5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ed5cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ed5ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed5d0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3ed5d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ed5d4: 0x10b10009  beq         $a1, $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x3ED5D4u;
    {
        const bool branch_taken_0x3ed5d4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        ctx->pc = 0x3ED5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED5D4u;
        // 0x3ed5d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ed5d4) {
            ctx->pc = 0x3ED5FCu;
            goto label_3ed5fc;
        }
    }
    ctx->pc = 0x3ED5DCu;
    // 0x3ed5dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ed5dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ed5e0:
    // 0x3ed5e0: 0x24051000  addiu       $a1, $zero, 0x1000
    ctx->pc = 0x3ed5e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x3ed5e4: 0xc0fb4f0  jal         func_3ED3C0
    ctx->pc = 0x3ED5E4u;
    SET_GPR_U32(ctx, 31, 0x3ED5ECu);
    ctx->pc = 0x3ED5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED5E4u;
    // 0x3ed5e8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ED3C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ED3C0u, 0x3ED5E4u, 0x3ED5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED5ECu;
label_3ed5ec:
    // 0x3ed5ec: 0xc0fb920  jal         func_3EE480
    ctx->pc = 0x3ED5ECu;
    SET_GPR_U32(ctx, 31, 0x3ED5F4u);
    ctx->pc = 0x3ED5F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ED5ECu;
    // 0x3ed5f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE480u, 0x3ED5ECu, 0x3ED5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ED5F4u;
label_3ed5f4:
    // 0x3ed5f4: 0x5451fffa  bnel        $v0, $s1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3ED5F4u;
    {
        const bool branch_taken_0x3ed5f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x3ed5f4) {
            ctx->pc = 0x3ED5F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3ED5F4u;
            // 0x3ed5f8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3ED5E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ed5e0;
        }
    }
    ctx->pc = 0x3ED5FCu;
label_3ed5fc:
    // 0x3ed5fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ed5fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ed600: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ed600u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ed604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ed604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ed608: 0x3e00008  jr          $ra
    ctx->pc = 0x3ED608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ED60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ED608u;
        // 0x3ed60c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ED608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ED610u;
}
