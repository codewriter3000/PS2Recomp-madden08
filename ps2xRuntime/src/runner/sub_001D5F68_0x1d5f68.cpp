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

// Function: sub_001D5F68
// Address: 0x1d5f68 - 0x1d6008
void sub_001D5F68_0x1d5f68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D5F68_0x1d5f68");
#endif

    switch (ctx->pc) {
        case 0x1d5f84u: goto label_1d5f84;
        case 0x1d5fd4u: goto label_1d5fd4;
        case 0x1d5fe4u: goto label_1d5fe4;
        default: break;
    }

    ctx->pc = 0x1d5f68u;

    // 0x1d5f68: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x1d5f68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5f6c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1d5f6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1d5f70: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1d5f70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1d5f74: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1d5f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1d5f78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d5f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d5f7c: 0xc07500a  jal         func_1D4028
    ctx->pc = 0x1D5F7Cu;
    SET_GPR_U32(ctx, 31, 0x1D5F84u);
    ctx->pc = 0x1D5F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5F7Cu;
    // 0x1d5f80: 0x24843c48  addiu       $a0, $a0, 0x3C48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 15432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D4028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D4028u, 0x1D5F7Cu, 0x1D5F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5F84u;
label_1d5f84:
    // 0x1d5f84: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1d5f84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1d5f88: 0x8f84d7fc  lw          $a0, -0x2804($gp)
    ctx->pc = 0x1d5f88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957052)));
    // 0x1d5f8c: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1d5f8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1d5f90: 0x10830017  beq         $a0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D5F90u;
    {
        const bool branch_taken_0x1d5f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x1D5F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F90u;
        // 0x1d5f94: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f90) {
            ctx->pc = 0x1D5FF0u;
            goto label_1d5ff0;
        }
    }
    ctx->pc = 0x1D5F98u;
    // 0x1d5f98: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1D5F98u;
    {
        const bool branch_taken_0x1d5f98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5F98u;
        // 0x1d5f9c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5f98) {
            ctx->pc = 0x1D5FBCu;
            goto label_1d5fbc;
        }
    }
    ctx->pc = 0x1D5FA0u;
    // 0x1d5fa0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1d5fa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1d5fa4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5FA4u;
    {
        const bool branch_taken_0x1d5fa4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D5FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5FA4u;
        // 0x1d5fa8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5fa4) {
            ctx->pc = 0x1D5FBCu;
            goto label_1d5fbc;
        }
    }
    ctx->pc = 0x1D5FACu;
    // 0x1d5fac: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5FACu;
    {
        const bool branch_taken_0x1d5fac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1D5FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5FACu;
        // 0x1d5fb0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5fac) {
            ctx->pc = 0x1D5FBCu;
            goto label_1d5fbc;
        }
    }
    ctx->pc = 0x1D5FB4u;
    // 0x1d5fb4: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5FB4u;
    {
        const bool branch_taken_0x1d5fb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D5FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5FB4u;
        // 0x1d5fb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5fb4) {
            ctx->pc = 0x1D5FC4u;
            goto label_1d5fc4;
        }
    }
    ctx->pc = 0x1D5FBCu;
label_1d5fbc:
    // 0x1d5fbc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1d5fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d5fc0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d5fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1d5fc4:
    // 0x1d5fc4: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1D5FC4u;
    {
        const bool branch_taken_0x1d5fc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D5FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5FC4u;
        // 0x1d5fc8: 0x8f85d7fc  lw          $a1, -0x2804($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957052)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5fc4) {
            ctx->pc = 0x1D5FDCu;
            goto label_1d5fdc;
        }
    }
    ctx->pc = 0x1D5FCCu;
    // 0x1d5fcc: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1D5FCCu;
    SET_GPR_U32(ctx, 31, 0x1D5FD4u);
    ctx->pc = 0x1D5FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5FCCu;
    // 0x1d5fd0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1D5FCCu, 0x1D5FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5FD4u;
label_1d5fd4:
    // 0x1d5fd4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1D5FD4u;
    {
        const bool branch_taken_0x1d5fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D5FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5FD4u;
        // 0x1d5fd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d5fd4) {
            ctx->pc = 0x1D5FE4u;
            goto label_1d5fe4;
        }
    }
    ctx->pc = 0x1D5FDCu;
label_1d5fdc:
    // 0x1d5fdc: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1D5FDCu;
    SET_GPR_U32(ctx, 31, 0x1D5FE4u);
    ctx->pc = 0x1D5FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D5FDCu;
    // 0x1d5fe0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1D5FDCu, 0x1D5FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D5FE4u;
label_1d5fe4:
    // 0x1d5fe4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1d5fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1d5fe8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1d5fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1d5fec: 0xaf82d7fc  sw          $v0, -0x2804($gp)
    ctx->pc = 0x1d5fecu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957052), GPR_U32(ctx, 2));
label_1d5ff0:
    // 0x1d5ff0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d5ff0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d5ff4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d5ff4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d5ff8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1d5ff8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d5ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D5FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D6000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D5FFCu;
        // 0x1d6000: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D5FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D6004u;
    // 0x1d6004: 0x0  nop
    ctx->pc = 0x1d6004u;
    // NOP
}
