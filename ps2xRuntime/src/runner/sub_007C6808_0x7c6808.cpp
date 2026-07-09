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

// Function: sub_007C6808
// Address: 0x7c6808 - 0x7c6880
void sub_007C6808_0x7c6808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C6808_0x7c6808");
#endif

    switch (ctx->pc) {
        case 0x7c682cu: goto label_7c682c;
        case 0x7c684cu: goto label_7c684c;
        default: break;
    }

    ctx->pc = 0x7c6808u;

    // 0x7c6808: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7c6808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7c680c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7c680cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7c6810: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7c6810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6814: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7c6814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7c6818: 0x3c040096  lui         $a0, 0x96
    ctx->pc = 0x7c6818u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
    // 0x7c681c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c681cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c6820: 0x248485f8  addiu       $a0, $a0, -0x7A08
    ctx->pc = 0x7c6820u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294936056));
    // 0x7c6824: 0xc1f8238  jal         func_7E08E0
    ctx->pc = 0x7C6824u;
    SET_GPR_U32(ctx, 31, 0x7C682Cu);
    ctx->pc = 0x7C6828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6824u;
    // 0x7c6828: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E08E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E08E0u, 0x7C6824u, 0x7C682Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C682Cu;
label_7c682c:
    // 0x7c682c: 0x3c02007c  lui         $v0, 0x7C
    ctx->pc = 0x7c682cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)124 << 16));
    // 0x7c6830: 0xaf801c74  sw          $zero, 0x1C74($gp)
    ctx->pc = 0x7c6830u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7284), GPR_U32(ctx, 0));
    // 0x7c6834: 0x244261d0  addiu       $v0, $v0, 0x61D0
    ctx->pc = 0x7c6834u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25040));
    // 0x7c6838: 0xaf801c78  sw          $zero, 0x1C78($gp)
    ctx->pc = 0x7c6838u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7288), GPR_U32(ctx, 0));
    // 0x7c683c: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C683Cu;
    {
        const bool branch_taken_0x7c683c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C683Cu;
        // 0x7c6840: 0xaf821c80  sw          $v0, 0x1C80($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7296), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c683c) {
            ctx->pc = 0x7C6864u;
            goto label_7c6864;
        }
    }
    ctx->pc = 0x7C6844u;
    // 0x7c6844: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x7C6844u;
    SET_GPR_U32(ctx, 31, 0x7C684Cu);
    ctx->pc = 0x7C6848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6844u;
    // 0x7c6848: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x7C6844u, 0x7C684Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C684Cu;
label_7c684c:
    // 0x7c684c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7c684cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c6850: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C6850u;
    {
        const bool branch_taken_0x7c6850 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C6854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6850u;
        // 0x7c6854: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6850) {
            ctx->pc = 0x7C6868u;
            goto label_7c6868;
        }
    }
    ctx->pc = 0x7C6858u;
    // 0x7c6858: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x7c6858u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7c685c: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x7c685cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x7c6860: 0xaf831c70  sw          $v1, 0x1C70($gp)
    ctx->pc = 0x7c6860u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 7280), GPR_U32(ctx, 3));
label_7c6864:
    // 0x7c6864: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7c6864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7c6868:
    // 0x7c6868: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7c6868u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c686c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7c686cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c6870: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c6870u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c6874: 0x3e00008  jr          $ra
    ctx->pc = 0x7C6874u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6874u;
        // 0x7c6878: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6874u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C687Cu;
    // 0x7c687c: 0x0  nop
    ctx->pc = 0x7c687cu;
    // NOP
}
