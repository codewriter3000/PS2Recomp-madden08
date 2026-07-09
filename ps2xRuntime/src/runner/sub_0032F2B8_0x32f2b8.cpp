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

// Function: sub_0032F2B8
// Address: 0x32f2b8 - 0x32f310
void sub_0032F2B8_0x32f2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032F2B8_0x32f2b8");
#endif

    switch (ctx->pc) {
        case 0x32f2d4u: goto label_32f2d4;
        case 0x32f2e8u: goto label_32f2e8;
        default: break;
    }

    ctx->pc = 0x32f2b8u;

    // 0x32f2b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32f2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32f2bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32f2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32f2c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32f2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32f2c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32f2c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f2c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32f2c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32f2cc: 0xc0cbcde  jal         func_32F378
    ctx->pc = 0x32F2CCu;
    SET_GPR_U32(ctx, 31, 0x32F2D4u);
    ctx->pc = 0x32F2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F2CCu;
    // 0x32f2d0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F378u, 0x32F2CCu, 0x32F2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F2D4u;
label_32f2d4:
    // 0x32f2d4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x32f2d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x32f2d8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32F2D8u;
    {
        const bool branch_taken_0x32f2d8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x32F2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F2D8u;
        // 0x32f2dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f2d8) {
            ctx->pc = 0x32F2ECu;
            goto label_32f2ec;
        }
    }
    ctx->pc = 0x32F2E0u;
    // 0x32f2e0: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x32F2E0u;
    SET_GPR_U32(ctx, 31, 0x32F2E8u);
    ctx->pc = 0x32F2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F2E0u;
    // 0x32f2e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x32F2E0u, 0x32F2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F2E8u;
label_32f2e8:
    // 0x32f2e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32f2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32f2ec:
    // 0x32f2ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32f2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32f2f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32f2f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32f2f4: 0x3e00008  jr          $ra
    ctx->pc = 0x32F2F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F2F4u;
        // 0x32f2f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F2F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F2FCu;
    // 0x32f2fc: 0x0  nop
    ctx->pc = 0x32f2fcu;
    // NOP
    // 0x32f300: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x32f300u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x32f304: 0x0  nop
    ctx->pc = 0x32f304u;
    // NOP
    // 0x32f308: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x32f308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x32f30c: 0x0  nop
    ctx->pc = 0x32f30cu;
    // NOP
}
