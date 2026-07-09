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

// Function: sub_001BB770
// Address: 0x1bb770 - 0x1bb7f8
void sub_001BB770_0x1bb770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001BB770_0x1bb770");
#endif

    switch (ctx->pc) {
        case 0x1bb7a8u: goto label_1bb7a8;
        case 0x1bb7bcu: goto label_1bb7bc;
        default: break;
    }

    ctx->pc = 0x1bb770u;

    // 0x1bb770: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x1bb770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x1bb774: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x1bb774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x1bb778: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bb778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb77c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x1bb77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x1bb780: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1bb780u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x1bb784: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x1bb784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x1bb788: 0x2610ee58  addiu       $s0, $s0, -0x11A8
    ctx->pc = 0x1bb788u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294962776));
    // 0x1bb78c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1bb78cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1bb790: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x1bb790u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb794: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x1bb794u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb798: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb798u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb79c: 0x8e470000  lw          $a3, 0x0($s2)
    ctx->pc = 0x1bb79cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bb7a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB7A0u;
    SET_GPR_U32(ctx, 31, 0x1BB7A8u);
    ctx->pc = 0x1BB7A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7A0u;
    // 0x1bb7a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB7A0u, 0x1BB7A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7A8u;
label_1bb7a8:
    // 0x1bb7a8: 0x8e270000  lw          $a3, 0x0($s1)
    ctx->pc = 0x1bb7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1bb7ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1bb7acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb7b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bb7b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1bb7b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1BB7B4u;
    SET_GPR_U32(ctx, 31, 0x1BB7BCu);
    ctx->pc = 0x1BB7B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BB7B4u;
    // 0x1bb7b8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BB7B4u, 0x1BB7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BB7BCu;
label_1bb7bc:
    // 0x1bb7bc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x1bb7bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1bb7c0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x1bb7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1bb7c4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x1bb7c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x1bb7c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1BB7C8u;
    {
        const bool branch_taken_0x1bb7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BB7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB7C8u;
        // 0x1bb7cc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bb7c8) {
            ctx->pc = 0x1BB7E0u;
            goto label_1bb7e0;
        }
    }
    ctx->pc = 0x1BB7D0u;
    // 0x1bb7d0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x1bb7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1bb7d4: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x1bb7d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x1bb7d8: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x1bb7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x1bb7dc: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x1bb7dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_1bb7e0:
    // 0x1bb7e0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x1bb7e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1bb7e4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x1bb7e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1bb7e8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1bb7e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1bb7ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1BB7ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BB7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BB7ECu;
        // 0x1bb7f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BB7ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1BB7F4u;
    // 0x1bb7f4: 0x0  nop
    ctx->pc = 0x1bb7f4u;
    // NOP
}
