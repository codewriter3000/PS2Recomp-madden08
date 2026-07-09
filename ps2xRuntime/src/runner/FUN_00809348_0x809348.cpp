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

// Function: FUN_00809348
// Address: 0x809348 - 0x8093c8
void FUN_00809348_0x809348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00809348_0x809348");
#endif

    switch (ctx->pc) {
        case 0x809374u: goto label_809374;
        case 0x809388u: goto label_809388;
        case 0x80939cu: goto label_80939c;
        default: break;
    }

    ctx->pc = 0x809348u;

    // 0x809348: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x809348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x80934c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x80934cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x809350: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x809350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x809354: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x809354u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x809358: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x809358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x80935c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80935cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x809360: 0x8e440004  lw          $a0, 0x4($s2)
    ctx->pc = 0x809360u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x809364: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x809364u;
    {
        const bool branch_taken_0x809364 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x809364) {
            ctx->pc = 0x809368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x809364u;
            // 0x809368: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x809378u;
            goto label_809378;
        }
    }
    ctx->pc = 0x80936Cu;
    // 0x80936c: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x80936Cu;
    SET_GPR_U32(ctx, 31, 0x809374u);
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x80936Cu, 0x809374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809374u;
label_809374:
    // 0x809374: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x809374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_809378:
    // 0x809378: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x809378u;
    {
        const bool branch_taken_0x809378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x80937Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809378u;
        // 0x80937c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809378) {
            ctx->pc = 0x8093B0u;
            goto label_8093b0;
        }
    }
    ctx->pc = 0x809380u;
    // 0x809380: 0x26500030  addiu       $s0, $s2, 0x30
    ctx->pc = 0x809380u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 48));
    // 0x809384: 0x0  nop
    ctx->pc = 0x809384u;
    // NOP
label_809388:
    // 0x809388: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x809388u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x80938c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x80938Cu;
    {
        const bool branch_taken_0x80938c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x80938c) {
            ctx->pc = 0x809390u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80938Cu;
            // 0x809390: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8093A0u;
            goto label_8093a0;
        }
    }
    ctx->pc = 0x809394u;
    // 0x809394: 0xc201a3e  jal         func_8068F8
    ctx->pc = 0x809394u;
    SET_GPR_U32(ctx, 31, 0x80939Cu);
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x809394u, 0x80939Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80939Cu;
label_80939c:
    // 0x80939c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x80939cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8093a0:
    // 0x8093a0: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x8093a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x8093a4: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x8093a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x8093a8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x8093A8u;
    {
        const bool branch_taken_0x8093a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8093ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8093A8u;
        // 0x8093ac: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8093a8) {
            ctx->pc = 0x809388u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809388;
        }
    }
    ctx->pc = 0x8093B0u;
label_8093b0:
    // 0x8093b0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x8093b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x8093b4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x8093b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x8093b8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x8093b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x8093bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8093bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x8093c0: 0x3e00008  jr          $ra
    ctx->pc = 0x8093C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8093C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8093C0u;
        // 0x8093c4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8093C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8093C8u;
}
