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

// Function: FUN_006fd7a0
// Address: 0x6fd7a0 - 0x6fd7f4
void FUN_006fd7a0_0x6fd7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fd7a0_0x6fd7a0");
#endif

    switch (ctx->pc) {
        case 0x6fd7c8u: goto label_6fd7c8;
        default: break;
    }

    ctx->pc = 0x6fd7a0u;

    // 0x6fd7a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fd7a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fd7a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fd7a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fd7a8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fd7a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fd7ac: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x6fd7acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x6fd7b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fd7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fd7b4: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x6fd7b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x6fd7b8: 0x26308328  addiu       $s0, $s1, -0x7CD8
    ctx->pc = 0x6fd7b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935336));
    // 0x6fd7bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fd7bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fd7c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FD7C0u;
    SET_GPR_U32(ctx, 31, 0x6FD7C8u);
    ctx->pc = 0x6FD7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FD7C0u;
    // 0x6fd7c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FD7C0u, 0x6FD7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FD7C8u;
label_6fd7c8:
    // 0x6fd7c8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x6fd7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x6fd7cc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6fd7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fd7d0: 0xae228328  sw          $v0, -0x7CD8($s1)
    ctx->pc = 0x6fd7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4294935336), GPR_U32(ctx, 2));
    // 0x6fd7d4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x6fd7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x6fd7d8: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x6fd7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x6fd7dc: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x6fd7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
    // 0x6fd7e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fd7e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fd7e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fd7e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fd7e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fd7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fd7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x6FD7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FD7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FD7ECu;
        // 0x6fd7f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FD7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FD7F4u;
}
