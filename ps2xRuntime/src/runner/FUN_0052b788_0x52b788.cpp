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

// Function: FUN_0052b788
// Address: 0x52b788 - 0x52b808
void FUN_0052b788_0x52b788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0052b788_0x52b788");
#endif

    switch (ctx->pc) {
        case 0x52b7c4u: goto label_52b7c4;
        case 0x52b7c8u: goto label_52b7c8;
        case 0x52b7dcu: goto label_52b7dc;
        default: break;
    }

    ctx->pc = 0x52b788u;

    // 0x52b788: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x52b788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x52b78c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x52b78cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x52b790: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x52b790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x52b794: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x52b794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x52b798: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x52b798u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b79c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x52b79cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x52b7a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52b7a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b7a4: 0x26420008  addiu       $v0, $s2, 0x8
    ctx->pc = 0x52b7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x52b7a8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x52b7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x52b7ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x52b7acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b7b0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x52b7b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x52b7b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x52b7b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x52b7b8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x52b7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x52b7bc: 0xc11b678  jal         func_46D9E0
    ctx->pc = 0x52B7BCu;
    SET_GPR_U32(ctx, 31, 0x52B7C4u);
    ctx->pc = 0x52B7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B7BCu;
    // 0x52b7c0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D9E0u, 0x52B7BCu, 0x52B7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B7C4u;
label_52b7c4:
    // 0x52b7c4: 0x0  nop
    ctx->pc = 0x52b7c4u;
    // NOP
label_52b7c8:
    // 0x52b7c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x52b7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x52b7cc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52B7CCu;
    {
        const bool branch_taken_0x52b7cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52B7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B7CCu;
        // 0x52b7d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b7cc) {
            ctx->pc = 0x52B7DCu;
            goto label_52b7dc;
        }
    }
    ctx->pc = 0x52B7D4u;
    // 0x52b7d4: 0xc14aeb8  jal         func_52BAE0
    ctx->pc = 0x52B7D4u;
    SET_GPR_U32(ctx, 31, 0x52B7DCu);
    ctx->pc = 0x52B7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52B7D4u;
    // 0x52b7d8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BAE0u, 0x52B7D4u, 0x52B7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52B7DCu;
label_52b7dc:
    // 0x52b7dc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x52b7dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x52b7e0: 0x2a220004  slti        $v0, $s1, 0x4
    ctx->pc = 0x52b7e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x52b7e4: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x52B7E4u;
    {
        const bool branch_taken_0x52b7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52B7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B7E4u;
        // 0x52b7e8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52b7e4) {
            ctx->pc = 0x52B7C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_52b7c8;
        }
    }
    ctx->pc = 0x52B7ECu;
    // 0x52b7ec: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x52b7ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52b7f0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x52b7f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52b7f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x52b7f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x52b7f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x52b7f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x52b7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52b7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52b800: 0x3e00008  jr          $ra
    ctx->pc = 0x52B800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52B804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52B800u;
        // 0x52b804: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52B800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52B808u;
}
