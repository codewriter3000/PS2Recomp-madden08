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

// Function: sub_00279A88
// Address: 0x279a88 - 0x279ad0
void sub_00279A88_0x279a88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00279A88_0x279a88");
#endif

    switch (ctx->pc) {
        case 0x279ab8u: goto label_279ab8;
        default: break;
    }

    ctx->pc = 0x279a88u;

    // 0x279a88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x279a88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x279a8c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x279a8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x279a90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x279a90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x279a94: 0x418c0  sll         $v1, $a0, 3
    ctx->pc = 0x279a94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x279a98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x279a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x279a9c: 0x24425630  addiu       $v0, $v0, 0x5630
    ctx->pc = 0x279a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22064));
    // 0x279aa0: 0x433021  addu        $a2, $v0, $v1
    ctx->pc = 0x279aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x279aa4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x279aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x279aa8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x279aa8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x279aac: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x279aacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x279ab0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x279AB0u;
    SET_GPR_U32(ctx, 31, 0x279AB8u);
    ctx->pc = 0x279AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x279AB0u;
    // 0x279ab4: 0x8c700000  lw          $s0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x279AB0u, 0x279AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x279AB8u;
label_279ab8:
    // 0x279ab8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x279ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x279abc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x279abcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x279ac0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x279ac0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x279ac4: 0x3e00008  jr          $ra
    ctx->pc = 0x279AC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x279AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x279AC4u;
        // 0x279ac8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x279AC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x279ACCu;
    // 0x279acc: 0x0  nop
    ctx->pc = 0x279accu;
    // NOP
}
