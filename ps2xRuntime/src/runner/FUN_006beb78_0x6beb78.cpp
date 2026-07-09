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

// Function: FUN_006beb78
// Address: 0x6beb78 - 0x6bec10
void FUN_006beb78_0x6beb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006beb78_0x6beb78");
#endif

    switch (ctx->pc) {
        case 0x6bebb4u: goto label_6bebb4;
        case 0x6bebc0u: goto label_6bebc0;
        case 0x6bebd4u: goto label_6bebd4;
        case 0x6bebf4u: goto label_6bebf4;
        default: break;
    }

    ctx->pc = 0x6beb78u;

    // 0x6beb78: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6beb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6beb7c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6beb7cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6beb80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6beb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6beb84: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6beb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6beb88: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6beb88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6beb8c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6beb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6beb90: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6beb90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6beb94: 0x11000017  beqz        $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6BEB94u;
    {
        const bool branch_taken_0x6beb94 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEB94u;
        // 0x6beb98: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6beb94) {
            ctx->pc = 0x6BEBF4u;
            goto label_6bebf4;
        }
    }
    ctx->pc = 0x6BEB9Cu;
    // 0x6beb9c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6beb9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6beba0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6beba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6beba4: 0x24a54818  addiu       $a1, $a1, 0x4818
    ctx->pc = 0x6beba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18456));
    // 0x6beba8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6beba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bebac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BEBACu;
    SET_GPR_U32(ctx, 31, 0x6BEBB4u);
    ctx->pc = 0x6BEBB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEBACu;
    // 0x6bebb0: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BEBACu, 0x6BEBB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEBB4u;
label_6bebb4:
    // 0x6bebb4: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6BEBB4u;
    {
        const bool branch_taken_0x6bebb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BEBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEBB4u;
        // 0x6bebb8: 0x3c12008e  lui         $s2, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bebb4) {
            ctx->pc = 0x6BEBECu;
            goto label_6bebec;
        }
    }
    ctx->pc = 0x6BEBBCu;
    // 0x6bebbc: 0x0  nop
    ctx->pc = 0x6bebbcu;
    // NOP
label_6bebc0:
    // 0x6bebc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bebc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bebc4: 0x264548d8  addiu       $a1, $s2, 0x48D8
    ctx->pc = 0x6bebc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 18648));
    // 0x6bebc8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6bebc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bebcc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6BEBCCu;
    SET_GPR_U32(ctx, 31, 0x6BEBD4u);
    ctx->pc = 0x6BEBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEBCCu;
    // 0x6bebd0: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6BEBCCu, 0x6BEBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEBD4u;
label_6bebd4:
    // 0x6bebd4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6BEBD4u;
    {
        const bool branch_taken_0x6bebd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BEBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEBD4u;
        // 0x6bebd8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bebd4) {
            ctx->pc = 0x6BEBECu;
            goto label_6bebec;
        }
    }
    ctx->pc = 0x6BEBDCu;
    // 0x6bebdc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x6bebdcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x6bebe0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x6bebe0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x6bebe4: 0x1000fff6  b           . + 4 + (-0xA << 2)
    ctx->pc = 0x6BEBE4u;
    {
        const bool branch_taken_0x6bebe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BEBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEBE4u;
        // 0x6bebe8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bebe4) {
            ctx->pc = 0x6BEBC0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bebc0;
        }
    }
    ctx->pc = 0x6BEBECu;
label_6bebec:
    // 0x6bebec: 0xc1afb78  jal         func_6BEDE0
    ctx->pc = 0x6BEBECu;
    SET_GPR_U32(ctx, 31, 0x6BEBF4u);
    ctx->pc = 0x6BEBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BEBECu;
    // 0x6bebf0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEDE0u, 0x6BEBECu, 0x6BEBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BEBF4u;
label_6bebf4:
    // 0x6bebf4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6bebf4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bebf8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6bebf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6bebfc: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6bebfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6bec00: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6bec00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6bec04: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6bec04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6bec08: 0x3e00008  jr          $ra
    ctx->pc = 0x6BEC08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BEC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BEC08u;
        // 0x6bec0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BEC08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BEC10u;
}
