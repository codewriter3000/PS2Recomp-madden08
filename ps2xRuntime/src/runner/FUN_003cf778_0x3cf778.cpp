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

// Function: FUN_003cf778
// Address: 0x3cf778 - 0x3cf7cc
void FUN_003cf778_0x3cf778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cf778_0x3cf778");
#endif

    switch (ctx->pc) {
        case 0x3cf7a4u: goto label_3cf7a4;
        case 0x3cf7b8u: goto label_3cf7b8;
        default: break;
    }

    ctx->pc = 0x3cf778u;

    // 0x3cf778: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3cf778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3cf77c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cf77cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3cf780: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3cf780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3cf784: 0x24424228  addiu       $v0, $v0, 0x4228
    ctx->pc = 0x3cf784u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16936));
    // 0x3cf788: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3cf788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3cf78c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3cf78cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cf790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3cf794: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3cf794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3cf798: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3cf798u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3cf79c: 0xc115cda  jal         func_457368
    ctx->pc = 0x3CF79Cu;
    SET_GPR_U32(ctx, 31, 0x3CF7A4u);
    ctx->pc = 0x3CF7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF79Cu;
    // 0x3cf7a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3CF79Cu, 0x3CF7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF7A4u;
label_3cf7a4:
    // 0x3cf7a4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3cf7a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3cf7a8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3CF7A8u;
    {
        const bool branch_taken_0x3cf7a8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CF7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF7A8u;
        // 0x3cf7ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cf7a8) {
            ctx->pc = 0x3CF7BCu;
            goto label_3cf7bc;
        }
    }
    ctx->pc = 0x3CF7B0u;
    // 0x3cf7b0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3CF7B0u;
    SET_GPR_U32(ctx, 31, 0x3CF7B8u);
    ctx->pc = 0x3CF7B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CF7B0u;
    // 0x3cf7b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3CF7B0u, 0x3CF7B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CF7B8u;
label_3cf7b8:
    // 0x3cf7b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3cf7b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cf7bc:
    // 0x3cf7bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3cf7bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3cf7c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cf7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3cf7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3CF7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CF7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CF7C4u;
        // 0x3cf7c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CF7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CF7CCu;
}
