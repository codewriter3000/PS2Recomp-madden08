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

// Function: FUN_006a8a90
// Address: 0x6a8a90 - 0x6a8af8
void FUN_006a8a90_0x6a8a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a8a90_0x6a8a90");
#endif

    switch (ctx->pc) {
        case 0x6a8ac8u: goto label_6a8ac8;
        case 0x6a8ae0u: goto label_6a8ae0;
        default: break;
    }

    ctx->pc = 0x6a8a90u;

    // 0x6a8a90: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6a8a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6a8a94: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6a8a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6a8a98: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6a8a98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8a9c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6a8a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6a8aa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6a8aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6a8aa4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6a8aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8aa8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6a8aa8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8aac: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8aacu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8ab0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a8ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a8ab4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a8ab4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8ab8: 0x24a51f30  addiu       $a1, $a1, 0x1F30
    ctx->pc = 0x6a8ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7984));
    // 0x6a8abc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8ac0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8AC0u;
    SET_GPR_U32(ctx, 31, 0x6A8AC8u);
    ctx->pc = 0x6A8AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8AC0u;
    // 0x6a8ac4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8AC0u, 0x6A8AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8AC8u;
label_6a8ac8:
    // 0x6a8ac8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6a8ac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a8acc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6a8accu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8ad0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6a8ad0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8ad4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6a8ad4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8ad8: 0xc1aa17c  jal         func_6A85F0
    ctx->pc = 0x6A8AD8u;
    SET_GPR_U32(ctx, 31, 0x6A8AE0u);
    ctx->pc = 0x6A8ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8AD8u;
    // 0x6a8adc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A85F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A85F0u, 0x6A8AD8u, 0x6A8AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8AE0u;
label_6a8ae0:
    // 0x6a8ae0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6a8ae0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6a8ae4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6a8ae4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6a8ae8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6a8ae8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6a8aec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a8aecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a8af0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8AF0u;
        // 0x6a8af4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8AF8u;
}
