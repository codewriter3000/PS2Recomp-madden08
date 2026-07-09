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

// Function: sub_007E7F78
// Address: 0x7e7f78 - 0x7e7fe8
void sub_007E7F78_0x7e7f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E7F78_0x7e7f78");
#endif

    switch (ctx->pc) {
        case 0x7e7facu: goto label_7e7fac;
        default: break;
    }

    ctx->pc = 0x7e7f78u;

    // 0x7e7f78: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x7e7f78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
    // 0x7e7f7c: 0x30a5ffff  andi        $a1, $a1, 0xFFFF
    ctx->pc = 0x7e7f7cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x7e7f80: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7e7f80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7e7f84: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7E7F84u;
    {
        const bool branch_taken_0x7e7f84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F84u;
        // 0x7e7f88: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7f84) {
            ctx->pc = 0x7E7FDCu;
            goto label_7e7fdc;
        }
    }
    ctx->pc = 0x7E7F8Cu;
    // 0x7e7f8c: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x7e7f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
    // 0x7e7f90: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7e7f90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e7f94: 0x14450004  bne         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E7F94u;
    {
        const bool branch_taken_0x7e7f94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7E7F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7F94u;
        // 0x7e7f98: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7f94) {
            ctx->pc = 0x7E7FA8u;
            goto label_7e7fa8;
        }
    }
    ctx->pc = 0x7E7F9Cu;
    // 0x7e7f9c: 0x95020006  lhu         $v0, 0x6($t0)
    ctx->pc = 0x7e7f9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 6)));
    // 0x7e7fa0: 0x1046000e  beq         $v0, $a2, . + 4 + (0xE << 2)
    ctx->pc = 0x7E7FA0u;
    {
        const bool branch_taken_0x7e7fa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 6));
        if (branch_taken_0x7e7fa0) {
            ctx->pc = 0x7E7FDCu;
            goto label_7e7fdc;
        }
    }
    ctx->pc = 0x7E7FA8u;
label_7e7fa8:
    // 0x7e7fa8: 0x8c820044  lw          $v0, 0x44($a0)
    ctx->pc = 0x7e7fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
label_7e7fac:
    // 0x7e7fac: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x7e7facu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x7e7fb0: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x7e7fb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7e7fb4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7E7FB4u;
    {
        const bool branch_taken_0x7e7fb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E7FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7FB4u;
        // 0x7e7fb8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e7fb4) {
            ctx->pc = 0x7E7FDCu;
            goto label_7e7fdc;
        }
    }
    ctx->pc = 0x7E7FBCu;
    // 0x7e7fbc: 0xe21818  mult        $v1, $a3, $v0
    ctx->pc = 0x7e7fbcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7e7fc0: 0x681021  addu        $v0, $v1, $t0
    ctx->pc = 0x7e7fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x7e7fc4: 0x94430004  lhu         $v1, 0x4($v0)
    ctx->pc = 0x7e7fc4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e7fc8: 0x5465fff8  bnel        $v1, $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x7E7FC8u;
    {
        const bool branch_taken_0x7e7fc8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        if (branch_taken_0x7e7fc8) {
            ctx->pc = 0x7E7FCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7FC8u;
            // 0x7e7fcc: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7FACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7fac;
        }
    }
    ctx->pc = 0x7E7FD0u;
    // 0x7e7fd0: 0x94420006  lhu         $v0, 0x6($v0)
    ctx->pc = 0x7e7fd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x7e7fd4: 0x5446fff5  bnel        $v0, $a2, . + 4 + (-0xB << 2)
    ctx->pc = 0x7E7FD4u;
    {
        const bool branch_taken_0x7e7fd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7e7fd4) {
            ctx->pc = 0x7E7FD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E7FD4u;
            // 0x7e7fd8: 0x8c820044  lw          $v0, 0x44($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E7FACu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e7fac;
        }
    }
    ctx->pc = 0x7E7FDCu;
label_7e7fdc:
    // 0x7e7fdc: 0x3e00008  jr          $ra
    ctx->pc = 0x7E7FDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E7FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E7FDCu;
        // 0x7e7fe0: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E7FDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E7FE4u;
    // 0x7e7fe4: 0x0  nop
    ctx->pc = 0x7e7fe4u;
    // NOP
}
