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

// Function: FUN_00343f88
// Address: 0x343f88 - 0x344010
void FUN_00343f88_0x343f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00343f88_0x343f88");
#endif

    switch (ctx->pc) {
        case 0x343fd8u: goto label_343fd8;
        default: break;
    }

    ctx->pc = 0x343f88u;

    // 0x343f88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x343f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x343f8c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x343f8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x343f90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x343f90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x343f94: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x343f94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343f98: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x343f98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x343f9c: 0x8e030038  lw          $v1, 0x38($s0)
    ctx->pc = 0x343f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x343fa0: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x343fa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x343fa4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x343FA4u;
    {
        const bool branch_taken_0x343fa4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x343fa4) {
            ctx->pc = 0x343FA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343FA4u;
            // 0x343fa8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x343FACu;
            goto label_343fac;
        }
    }
    ctx->pc = 0x343FACu;
label_343fac:
    // 0x343fac: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x343facu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x343fb0: 0x8e07003c  lw          $a3, 0x3C($s0)
    ctx->pc = 0x343fb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x343fb4: 0xc3001b  divu        $zero, $a2, $v1
    ctx->pc = 0x343fb4u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 6) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,6); } }
    // 0x343fb8: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x343fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x343fbc: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x343fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x343fc0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x343fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x343fc4: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x343fc4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x343fc8: 0x3012  mflo        $a2
    ctx->pc = 0x343fc8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x343fcc: 0xe63821  addu        $a3, $a3, $a2
    ctx->pc = 0x343fccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x343fd0: 0xc1eba04  jal         func_7AE810
    ctx->pc = 0x343FD0u;
    SET_GPR_U32(ctx, 31, 0x343FD8u);
    ctx->pc = 0x343FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x343FD0u;
    // 0x343fd4: 0xae07003c  sw          $a3, 0x3C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x343FD0u, 0x343FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x343FD8u;
label_343fd8:
    // 0x343fd8: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x343FD8u;
    {
        const bool branch_taken_0x343fd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x343fd8) {
            ctx->pc = 0x343FDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x343FD8u;
            // 0x343fdc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x344004u;
            goto label_344004;
        }
    }
    ctx->pc = 0x343FE0u;
    // 0x343fe0: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x343fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x343fe4: 0x8e03003c  lw          $v1, 0x3C($s0)
    ctx->pc = 0x343fe4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x343fe8: 0x8e040044  lw          $a0, 0x44($s0)
    ctx->pc = 0x343fe8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x343fec: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x343fecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x343ff0: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x343ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
    // 0x343ff4: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x343ff4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x343ff8: 0xae000044  sw          $zero, 0x44($s0)
    ctx->pc = 0x343ff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 0));
    // 0x343ffc: 0xae03003c  sw          $v1, 0x3C($s0)
    ctx->pc = 0x343ffcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 3));
    // 0x344000: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x344000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_344004:
    // 0x344004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x344004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x344008: 0x3e00008  jr          $ra
    ctx->pc = 0x344008u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34400Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x344008u;
        // 0x34400c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x344008u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x344010u;
}
