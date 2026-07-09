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

// Function: FUN_00586770
// Address: 0x586770 - 0x5867f8
void FUN_00586770_0x586770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00586770_0x586770");
#endif

    switch (ctx->pc) {
        case 0x5867a8u: goto label_5867a8;
        case 0x5867c4u: goto label_5867c4;
        case 0x5867d0u: goto label_5867d0;
        default: break;
    }

    ctx->pc = 0x586770u;

    // 0x586770: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x586770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x586774: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x586774u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x586778: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x586778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58677c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58677cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x586780: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x586780u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x586784: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x586784u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x586788: 0x2611d868  addiu       $s1, $s0, -0x2798
    ctx->pc = 0x586788u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957160));
    // 0x58678c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x58678cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91D870u));
    // 0x586790: 0x54430013  bnel        $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x586790u;
    {
        const bool branch_taken_0x586790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x586790) {
            ctx->pc = 0x586794u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x586790u;
            // 0x586794: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5867E0u;
            goto label_5867e0;
        }
    }
    ctx->pc = 0x586798u;
    // 0x586798: 0x8f8494a0  lw          $a0, -0x6B60($gp)
    ctx->pc = 0x586798u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    // 0x58679c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58679cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5867a0: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x5867A0u;
    SET_GPR_U32(ctx, 31, 0x5867A8u);
    ctx->pc = 0x5867A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5867A0u;
    // 0x5867a4: 0x8e05d868  lw          $a1, -0x2798($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957160)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x5867A0u, 0x5867A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5867A8u;
label_5867a8:
    // 0x5867a8: 0x8e04d868  lw          $a0, -0x2798($s0)
    ctx->pc = 0x5867a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957160)));
    // 0x5867ac: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x5867acu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x5867b0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5867b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5867b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5867b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5867b8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5867b8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5867bc: 0xc1617aa  jal         func_585EA8
    ctx->pc = 0x5867BCu;
    SET_GPR_U32(ctx, 31, 0x5867C4u);
    ctx->pc = 0x5867C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5867BCu;
    // 0x5867c0: 0x24c62138  addiu       $a2, $a2, 0x2138 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585EA8u, 0x5867BCu, 0x5867C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5867C4u;
label_5867c4:
    // 0x5867c4: 0x8e05d868  lw          $a1, -0x2798($s0)
    ctx->pc = 0x5867c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294957160)));
    // 0x5867c8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x5867C8u;
    SET_GPR_U32(ctx, 31, 0x5867D0u);
    ctx->pc = 0x5867CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5867C8u;
    // 0x5867cc: 0x8f8494a0  lw          $a0, -0x6B60($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939808)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x5867C8u, 0x5867D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5867D0u;
label_5867d0:
    // 0x5867d0: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5867d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5867d4: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x5867d4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x5867d8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x5867d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x5867dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5867dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5867e0:
    // 0x5867e0: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x5867e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x5867e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5867e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5867e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5867e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5867ec: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x5867ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x5867f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5867F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5867F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5867F0u;
        // 0x5867f4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5867F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5867F8u;
}
