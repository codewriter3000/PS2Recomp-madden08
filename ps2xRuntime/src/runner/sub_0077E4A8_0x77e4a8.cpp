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

// Function: sub_0077E4A8
// Address: 0x77e4a8 - 0x77e508
void sub_0077E4A8_0x77e4a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077E4A8_0x77e4a8");
#endif

    switch (ctx->pc) {
        case 0x77e4d0u: goto label_77e4d0;
        case 0x77e4dcu: goto label_77e4dc;
        default: break;
    }

    ctx->pc = 0x77e4a8u;

    // 0x77e4a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x77e4a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x77e4ac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77e4acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77e4b0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77e4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77e4b4: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x77e4b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x77e4b8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x77e4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x77e4bc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x77e4bcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x77e4c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x77e4c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x77e4c4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x77e4c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77e4c8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x77e4c8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x77e4cc: 0x26102dd8  addiu       $s0, $s0, 0x2DD8
    ctx->pc = 0x77e4ccu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11736));
label_77e4d0:
    // 0x77e4d0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x77e4d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x77e4d4: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x77E4D4u;
    SET_GPR_U32(ctx, 31, 0x77E4DCu);
    ctx->pc = 0x77E4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77E4D4u;
    // 0x77e4d8: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x77E4D4u, 0x77E4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77E4DCu;
label_77e4dc:
    // 0x77e4dc: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x77e4dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x77e4e0: 0x0  nop
    ctx->pc = 0x77e4e0u;
    // NOP
    // 0x77e4e4: 0x1240fffa  beqz        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x77E4E4u;
    {
        const bool branch_taken_0x77e4e4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x77E4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E4E4u;
        // 0x77e4e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77e4e4) {
            ctx->pc = 0x77E4D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77e4d0;
        }
    }
    ctx->pc = 0x77E4ECu;
    // 0x77e4ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77e4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77e4f0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77e4f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77e4f4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x77e4f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77e4f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x77e4f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x77e4fc: 0x3e00008  jr          $ra
    ctx->pc = 0x77E4FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77E4FCu;
        // 0x77e500: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77E4FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77E504u;
    // 0x77e504: 0x0  nop
    ctx->pc = 0x77e504u;
    // NOP
}
