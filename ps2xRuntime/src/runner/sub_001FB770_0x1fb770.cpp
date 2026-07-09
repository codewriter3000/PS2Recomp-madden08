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

// Function: sub_001FB770
// Address: 0x1fb770 - 0x1fb7e0
void sub_001FB770_0x1fb770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FB770_0x1fb770");
#endif

    switch (ctx->pc) {
        case 0x1fb79cu: goto label_1fb79c;
        case 0x1fb7bcu: goto label_1fb7bc;
        case 0x1fb7ccu: goto label_1fb7cc;
        default: break;
    }

    ctx->pc = 0x1fb770u;

    // 0x1fb770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1fb770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1fb774: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1fb774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1fb778: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1fb778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1fb77c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1fb77cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1fb780: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1fb780u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb784: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1fb784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1fb788: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1fb788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1fb78c: 0x24a57168  addiu       $a1, $a1, 0x7168
    ctx->pc = 0x1fb78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29032));
    // 0x1fb790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fb790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fb794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FB794u;
    SET_GPR_U32(ctx, 31, 0x1FB79Cu);
    ctx->pc = 0x1FB798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FB794u;
    // 0x1fb798: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FB794u, 0x1FB79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB79Cu;
label_1fb79c:
    // 0x1fb79c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1fb79cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1fb7a0: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x1fb7a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x1fb7a4: 0x5460000a  bnel        $v1, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x1FB7A4u;
    {
        const bool branch_taken_0x1fb7a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1fb7a4) {
            ctx->pc = 0x1FB7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1FB7A4u;
            // 0x1fb7a8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1FB7D0u;
            goto label_1fb7d0;
        }
    }
    ctx->pc = 0x1FB7ACu;
    // 0x1fb7ac: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1FB7ACu;
    {
        const bool branch_taken_0x1fb7ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB7B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB7ACu;
        // 0x1fb7b0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb7ac) {
            ctx->pc = 0x1FB7D0u;
            goto label_1fb7d0;
        }
    }
    ctx->pc = 0x1FB7B4u;
    // 0x1fb7b4: 0xc07e8de  jal         func_1FA378
    ctx->pc = 0x1FB7B4u;
    SET_GPR_U32(ctx, 31, 0x1FB7BCu);
    ctx->pc = 0x1FA378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FA378u, 0x1FB7B4u, 0x1FB7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB7BCu;
label_1fb7bc:
    // 0x1fb7bc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1FB7BCu;
    {
        const bool branch_taken_0x1fb7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1FB7C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB7BCu;
        // 0x1fb7c0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1fb7bc) {
            ctx->pc = 0x1FB7D0u;
            goto label_1fb7d0;
        }
    }
    ctx->pc = 0x1FB7C4u;
    // 0x1fb7c4: 0xc07ed42  jal         func_1FB508
    ctx->pc = 0x1FB7C4u;
    SET_GPR_U32(ctx, 31, 0x1FB7CCu);
    ctx->pc = 0x1FB508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1FB508u, 0x1FB7C4u, 0x1FB7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FB7CCu;
label_1fb7cc:
    // 0x1fb7cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1fb7ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_1fb7d0:
    // 0x1fb7d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1fb7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1fb7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x1FB7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FB7D4u;
        // 0x1fb7d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FB7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FB7DCu;
    // 0x1fb7dc: 0x0  nop
    ctx->pc = 0x1fb7dcu;
    // NOP
}
