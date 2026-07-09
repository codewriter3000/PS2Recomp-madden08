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

// Function: FUN_007c6f78
// Address: 0x7c6f78 - 0x7c6ff8
void FUN_007c6f78_0x7c6f78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c6f78_0x7c6f78");
#endif

    switch (ctx->pc) {
        case 0x7c6f78u: goto label_7c6f78;
        case 0x7c6f7cu: goto label_7c6f7c;
        case 0x7c6f80u: goto label_7c6f80;
        case 0x7c6f84u: goto label_7c6f84;
        case 0x7c6f88u: goto label_7c6f88;
        case 0x7c6f8cu: goto label_7c6f8c;
        case 0x7c6f90u: goto label_7c6f90;
        case 0x7c6f94u: goto label_7c6f94;
        case 0x7c6f98u: goto label_7c6f98;
        case 0x7c6f9cu: goto label_7c6f9c;
        case 0x7c6fa0u: goto label_7c6fa0;
        case 0x7c6fa4u: goto label_7c6fa4;
        case 0x7c6fa8u: goto label_7c6fa8;
        case 0x7c6facu: goto label_7c6fac;
        case 0x7c6fb0u: goto label_7c6fb0;
        case 0x7c6fb4u: goto label_7c6fb4;
        case 0x7c6fb8u: goto label_7c6fb8;
        case 0x7c6fbcu: goto label_7c6fbc;
        case 0x7c6fc0u: goto label_7c6fc0;
        case 0x7c6fc4u: goto label_7c6fc4;
        case 0x7c6fc8u: goto label_7c6fc8;
        case 0x7c6fccu: goto label_7c6fcc;
        case 0x7c6fd0u: goto label_7c6fd0;
        case 0x7c6fd4u: goto label_7c6fd4;
        case 0x7c6fd8u: goto label_7c6fd8;
        case 0x7c6fdcu: goto label_7c6fdc;
        case 0x7c6fe0u: goto label_7c6fe0;
        case 0x7c6fe4u: goto label_7c6fe4;
        case 0x7c6fe8u: goto label_7c6fe8;
        case 0x7c6fecu: goto label_7c6fec;
        case 0x7c6ff0u: goto label_7c6ff0;
        case 0x7c6ff4u: goto label_7c6ff4;
        default: break;
    }

    ctx->pc = 0x7c6f78u;

label_7c6f78:
    // 0x7c6f78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c6f78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7c6f7c:
    // 0x7c6f7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c6f7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7c6f80:
    // 0x7c6f80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c6f80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c6f84:
    // 0x7c6f84: 0xc1f13ea  jal         func_7C4FA8
label_7c6f88:
    if (ctx->pc == 0x7C6F88u) {
        ctx->pc = 0x7C6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F84u;
        // 0x7c6f88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F8Cu;
        goto label_7c6f8c;
    }
    ctx->pc = 0x7C6F84u;
    SET_GPR_U32(ctx, 31, 0x7C6F8Cu);
    ctx->pc = 0x7C6F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C6F84u;
    // 0x7c6f88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4FA8u, 0x7C6F84u, 0x7C6F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C6F8Cu;
label_7c6f8c:
    // 0x7c6f8c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7c6f8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7c6f90:
    // 0x7c6f90: 0x10800015  beqz        $a0, . + 4 + (0x15 << 2)
label_7c6f94:
    if (ctx->pc == 0x7C6F94u) {
        ctx->pc = 0x7C6F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F90u;
        // 0x7c6f94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6F98u;
        goto label_7c6f98;
    }
    ctx->pc = 0x7C6F90u;
    {
        const bool branch_taken_0x7c6f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F90u;
        // 0x7c6f94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6f90) {
            ctx->pc = 0x7C6FE8u;
            goto label_7c6fe8;
        }
    }
    ctx->pc = 0x7C6F98u;
label_7c6f98:
    // 0x7c6f98: 0x8c8200ec  lw          $v0, 0xEC($a0)
    ctx->pc = 0x7c6f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
label_7c6f9c:
    // 0x7c6f9c: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
label_7c6fa0:
    if (ctx->pc == 0x7C6FA0u) {
        ctx->pc = 0x7C6FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6F9Cu;
        // 0x7c6fa0: 0x8c82003c  lw          $v0, 0x3C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6FA4u;
        goto label_7c6fa4;
    }
    ctx->pc = 0x7C6F9Cu;
    {
        const bool branch_taken_0x7c6f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6f9c) {
            ctx->pc = 0x7C6FA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6F9Cu;
            // 0x7c6fa0: 0x8c82003c  lw          $v0, 0x3C($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6FBCu;
            goto label_7c6fbc;
        }
    }
    ctx->pc = 0x7C6FA4u;
label_7c6fa4:
    // 0x7c6fa4: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x7c6fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_7c6fa8:
    // 0x7c6fa8: 0x248400f4  addiu       $a0, $a0, 0xF4
    ctx->pc = 0x7c6fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 244));
label_7c6fac:
    // 0x7c6fac: 0x40f809  jalr        $v0
label_7c6fb0:
    if (ctx->pc == 0x7C6FB0u) {
        ctx->pc = 0x7C6FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6FACu;
        // 0x7c6fb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6FB4u;
        goto label_7c6fb4;
    }
    ctx->pc = 0x7C6FACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7C6FB4u);
        ctx->pc = 0x7C6FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6FACu;
        // 0x7c6fb0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6FACu, 0x7C6FB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C6FB4u;
label_7c6fb4:
    // 0x7c6fb4: 0x1000000d  b           . + 4 + (0xD << 2)
label_7c6fb8:
    if (ctx->pc == 0x7C6FB8u) {
        ctx->pc = 0x7C6FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6FB4u;
        // 0x7c6fb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6FBCu;
        goto label_7c6fbc;
    }
    ctx->pc = 0x7C6FB4u;
    {
        const bool branch_taken_0x7c6fb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C6FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6FB4u;
        // 0x7c6fb8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c6fb4) {
            ctx->pc = 0x7C6FECu;
            goto label_7c6fec;
        }
    }
    ctx->pc = 0x7C6FBCu;
label_7c6fbc:
    // 0x7c6fbc: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
label_7c6fc0:
    if (ctx->pc == 0x7C6FC0u) {
        ctx->pc = 0x7C6FC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6FBCu;
        // 0x7c6fc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6FC4u;
        goto label_7c6fc4;
    }
    ctx->pc = 0x7C6FBCu;
    {
        const bool branch_taken_0x7c6fbc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c6fbc) {
            ctx->pc = 0x7C6FC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6FBCu;
            // 0x7c6fc0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6FE8u;
            goto label_7c6fe8;
        }
    }
    ctx->pc = 0x7C6FC4u;
label_7c6fc4:
    // 0x7c6fc4: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x7c6fc4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7c6fc8:
    // 0x7c6fc8: 0x8c42000c  lw          $v0, 0xC($v0)
    ctx->pc = 0x7c6fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_7c6fcc:
    // 0x7c6fcc: 0x0  nop
    ctx->pc = 0x7c6fccu;
    // NOP
label_7c6fd0:
    // 0x7c6fd0: 0x0  nop
    ctx->pc = 0x7c6fd0u;
    // NOP
label_7c6fd4:
    // 0x7c6fd4: 0x0  nop
    ctx->pc = 0x7c6fd4u;
    // NOP
label_7c6fd8:
    // 0x7c6fd8: 0x0  nop
    ctx->pc = 0x7c6fd8u;
    // NOP
label_7c6fdc:
    // 0x7c6fdc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_7c6fe0:
    if (ctx->pc == 0x7C6FE0u) {
        ctx->pc = 0x7C6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6FDCu;
        // 0x7c6fe0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6FE4u;
        goto label_7c6fe4;
    }
    ctx->pc = 0x7C6FDCu;
    {
        const bool branch_taken_0x7c6fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c6fdc) {
            ctx->pc = 0x7C6FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C6FDCu;
            // 0x7c6fe0: 0x8c500000  lw          $s0, 0x0($v0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C6FC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c6fc8;
        }
    }
    ctx->pc = 0x7C6FE4u;
label_7c6fe4:
    // 0x7c6fe4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c6fe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c6fe8:
    // 0x7c6fe8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c6fe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c6fec:
    // 0x7c6fec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c6fecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c6ff0:
    // 0x7c6ff0: 0x3e00008  jr          $ra
label_7c6ff4:
    if (ctx->pc == 0x7C6FF4u) {
        ctx->pc = 0x7C6FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6FF0u;
        // 0x7c6ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C6FF8u;
        goto label_fallthrough_0x7c6ff0;
    }
    ctx->pc = 0x7C6FF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C6FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C6FF0u;
        // 0x7c6ff4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C6FF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c6ff0:
    ctx->pc = 0x7C6FF8u;
}
