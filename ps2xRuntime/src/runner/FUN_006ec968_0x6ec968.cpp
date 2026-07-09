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

// Function: FUN_006ec968
// Address: 0x6ec968 - 0x6eca08
void FUN_006ec968_0x6ec968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ec968_0x6ec968");
#endif

    switch (ctx->pc) {
        case 0x6ec9a0u: goto label_6ec9a0;
        case 0x6ec9e0u: goto label_6ec9e0;
        default: break;
    }

    ctx->pc = 0x6ec968u;

    // 0x6ec968: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6ec968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6ec96c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6ec96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6ec970: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6ec970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6ec974: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6ec974u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec978: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6ec978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6ec97c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6ec97cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec980: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6ec980u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6ec984: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6ec984u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec988: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6ec988u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6ec98c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x6ec98cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6ec990: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ec990u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ec994: 0x3c14008f  lui         $s4, 0x8F
    ctx->pc = 0x6ec994u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)143 << 16));
    // 0x6ec998: 0x8f82c708  lw          $v0, -0x38F8($gp)
    ctx->pc = 0x6ec998u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952712)));
    // 0x6ec99c: 0x0  nop
    ctx->pc = 0x6ec99cu;
    // NOP
label_6ec9a0:
    // 0x6ec9a0: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6EC9A0u;
    {
        const bool branch_taken_0x6ec9a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ec9a0) {
            ctx->pc = 0x6EC9A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6EC9A0u;
            // 0x6ec9a4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6EC9A8u;
            goto label_6ec9a8;
        }
    }
    ctx->pc = 0x6EC9A8u;
label_6ec9a8:
    // 0x6ec9a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6ec9a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6ec9ac: 0x50001b  divu        $zero, $v0, $s0
    ctx->pc = 0x6ec9acu;
    { uint32_t divisor = GPR_U32(ctx, 16); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6ec9b0: 0x1810  mfhi        $v1
    ctx->pc = 0x6ec9b0u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6ec9b4: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6EC9B4u;
    {
        const bool branch_taken_0x6ec9b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x6EC9B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC9B4u;
        // 0x6ec9b8: 0xaf83c708  sw          $v1, -0x38F8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952712), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec9b4) {
            ctx->pc = 0x6EC9C0u;
            goto label_6ec9c0;
        }
    }
    ctx->pc = 0x6EC9BCu;
    // 0x6ec9bc: 0xaf93c708  sw          $s3, -0x38F8($gp)
    ctx->pc = 0x6ec9bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952712), GPR_U32(ctx, 19));
label_6ec9c0:
    // 0x6ec9c0: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec9c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec9c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec9c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec9c8: 0x8f8ac708  lw          $t2, -0x38F8($gp)
    ctx->pc = 0x6ec9c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952712)));
    // 0x6ec9cc: 0x2685f1a8  addiu       $a1, $s4, -0xE58
    ctx->pc = 0x6ec9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294963624));
    // 0x6ec9d0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6ec9d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec9d4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6ec9d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec9d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC9D8u;
    SET_GPR_U32(ctx, 31, 0x6EC9E0u);
    ctx->pc = 0x6EC9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC9D8u;
    // 0x6ec9dc: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC9D8u, 0x6EC9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC9E0u;
label_6ec9e0:
    // 0x6ec9e0: 0x1040ffef  beqz        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6EC9E0u;
    {
        const bool branch_taken_0x6ec9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6EC9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC9E0u;
        // 0x6ec9e4: 0x8f82c708  lw          $v0, -0x38F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952712)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ec9e0) {
            ctx->pc = 0x6EC9A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6ec9a0;
        }
    }
    ctx->pc = 0x6EC9E8u;
    // 0x6ec9e8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6ec9e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6ec9ec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6ec9ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ec9f0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6ec9f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ec9f4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6ec9f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ec9f8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6ec9f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ec9fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ec9fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6eca00: 0x3e00008  jr          $ra
    ctx->pc = 0x6ECA00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ECA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ECA00u;
        // 0x6eca04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ECA00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ECA08u;
}
