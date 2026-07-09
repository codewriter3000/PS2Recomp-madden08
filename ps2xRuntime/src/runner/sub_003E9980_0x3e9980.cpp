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

// Function: sub_003E9980
// Address: 0x3e9980 - 0x3e99d0
void sub_003E9980_0x3e9980(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E9980_0x3e9980");
#endif

    switch (ctx->pc) {
        case 0x3e9998u: goto label_3e9998;
        default: break;
    }

    ctx->pc = 0x3e9980u;

    // 0x3e9980: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e9980u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e9984: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e9984u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e9988: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e9988u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e998c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3e998cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e9990: 0xc0f9aee  jal         func_3E6BB8
    ctx->pc = 0x3E9990u;
    SET_GPR_U32(ctx, 31, 0x3E9998u);
    ctx->pc = 0x3E9994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E9990u;
    // 0x3e9994: 0x8c84000c  lw          $a0, 0xC($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6BB8u, 0x3E9990u, 0x3E9998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E9998u;
label_3e9998:
    // 0x3e9998: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3e9998u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e999c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E999Cu;
    {
        const bool branch_taken_0x3e999c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E99A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E999Cu;
        // 0x3e99a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e999c) {
            ctx->pc = 0x3E99BCu;
            goto label_3e99bc;
        }
    }
    ctx->pc = 0x3E99A4u;
    // 0x3e99a4: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E99A4u;
    {
        const bool branch_taken_0x3e99a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E99A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E99A4u;
        // 0x3e99a8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e99a4) {
            ctx->pc = 0x3E99BCu;
            goto label_3e99bc;
        }
    }
    ctx->pc = 0x3E99ACu;
    // 0x3e99ac: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x3e99acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x3e99b0: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x3e99b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x3e99b4: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x3e99b4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    // 0x3e99b8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x3e99b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_3e99bc:
    // 0x3e99bc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e99bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e99c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e99c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e99c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3E99C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E99C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E99C4u;
        // 0x3e99c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E99C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E99CCu;
    // 0x3e99cc: 0x0  nop
    ctx->pc = 0x3e99ccu;
    // NOP
}
