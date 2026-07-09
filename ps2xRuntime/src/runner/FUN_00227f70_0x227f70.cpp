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

// Function: FUN_00227f70
// Address: 0x227f70 - 0x228068
void FUN_00227f70_0x227f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00227f70_0x227f70");
#endif

    switch (ctx->pc) {
        case 0x227f88u: goto label_227f88;
        case 0x227fa8u: goto label_227fa8;
        case 0x228014u: goto label_228014;
        case 0x228048u: goto label_228048;
        case 0x228050u: goto label_228050;
        default: break;
    }

    ctx->pc = 0x227f70u;

    // 0x227f70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x227f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x227f74: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x227f74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x227f78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x227f78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x227f7c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x227f7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227f80: 0xc089d68  jal         func_2275A0
    ctx->pc = 0x227F80u;
    SET_GPR_U32(ctx, 31, 0x227F88u);
    ctx->pc = 0x227F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227F80u;
    // 0x227f84: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2275A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2275A0u, 0x227F80u, 0x227F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227F88u;
label_227f88:
    // 0x227f88: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227f88u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227f8c: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x227F8Cu;
    {
        const bool branch_taken_0x227f8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x227F90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F8Cu;
        // 0x227f90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227f8c) {
            ctx->pc = 0x227FB0u;
            goto label_227fb0;
        }
    }
    ctx->pc = 0x227F94u;
    // 0x227f94: 0x9382d9d0  lbu         $v0, -0x2630($gp)
    ctx->pc = 0x227f94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957520)));
    // 0x227f98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x227F98u;
    {
        const bool branch_taken_0x227f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227F98u;
        // 0x227f9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227f98) {
            ctx->pc = 0x227FB0u;
            goto label_227fb0;
        }
    }
    ctx->pc = 0x227FA0u;
    // 0x227fa0: 0xc089dba  jal         func_2276E8
    ctx->pc = 0x227FA0u;
    SET_GPR_U32(ctx, 31, 0x227FA8u);
    ctx->pc = 0x227FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x227FA0u;
    // 0x227fa4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2276E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2276E8u, 0x227FA0u, 0x227FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x227FA8u;
label_227fa8:
    // 0x227fa8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x227fa8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227fac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x227facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_227fb0:
    // 0x227fb0: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x227FB0u;
    {
        const bool branch_taken_0x227fb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x227fb0) {
            ctx->pc = 0x227FDCu;
            goto label_227fdc;
        }
    }
    ctx->pc = 0x227FB8u;
    // 0x227fb8: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x227FB8u;
    {
        const bool branch_taken_0x227fb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x227FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FB8u;
        // 0x227fbc: 0x9382d9d0  lbu         $v0, -0x2630($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227fb8) {
            ctx->pc = 0x227FDCu;
            goto label_227fdc;
        }
    }
    ctx->pc = 0x227FC0u;
    // 0x227fc0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x227FC0u;
    {
        const bool branch_taken_0x227fc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FC0u;
        // 0x227fc4: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227fc0) {
            ctx->pc = 0x227FDCu;
            goto label_227fdc;
        }
    }
    ctx->pc = 0x227FC8u;
    // 0x227fc8: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x227fc8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x227fcc: 0x24a55730  addiu       $a1, $a1, 0x5730
    ctx->pc = 0x227fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22320));
    // 0x227fd0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227fd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x227fd4: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x227FD4u;
    {
        const bool branch_taken_0x227fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x227FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FD4u;
        // 0x227fd8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227fd4) {
            ctx->pc = 0x22800Cu;
            goto label_22800c;
        }
    }
    ctx->pc = 0x227FDCu;
label_227fdc:
    // 0x227fdc: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x227FDCu;
    {
        const bool branch_taken_0x227fdc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x227FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FDCu;
        // 0x227fe0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227fdc) {
            ctx->pc = 0x22801Cu;
            goto label_22801c;
        }
    }
    ctx->pc = 0x227FE4u;
    // 0x227fe4: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x227FE4u;
    {
        const bool branch_taken_0x227fe4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x227fe4) {
            ctx->pc = 0x22801Cu;
            goto label_22801c;
        }
    }
    ctx->pc = 0x227FECu;
    // 0x227fec: 0x9382d9d0  lbu         $v0, -0x2630($gp)
    ctx->pc = 0x227fecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957520)));
    // 0x227ff0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x227FF0u;
    {
        const bool branch_taken_0x227ff0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x227FF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x227FF0u;
        // 0x227ff4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x227ff0) {
            ctx->pc = 0x22801Cu;
            goto label_22801c;
        }
    }
    ctx->pc = 0x227FF8u;
    // 0x227ff8: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x227ff8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x227ffc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x227ffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228000: 0x24a55760  addiu       $a1, $a1, 0x5760
    ctx->pc = 0x228000u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22368));
    // 0x228004: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x228004u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228008: 0x2407003e  addiu       $a3, $zero, 0x3E
    ctx->pc = 0x228008u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
label_22800c:
    // 0x22800c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22800Cu;
    SET_GPR_U32(ctx, 31, 0x228014u);
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22800Cu, 0x228014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228014u;
label_228014:
    // 0x228014: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x228014u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228018: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x228018u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_22801c:
    // 0x22801c: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x22801Cu;
    {
        const bool branch_taken_0x22801c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x22801c) {
            ctx->pc = 0x228048u;
            goto label_228048;
        }
    }
    ctx->pc = 0x228024u;
    // 0x228024: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x228024u;
    {
        const bool branch_taken_0x228024 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x228028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228024u;
        // 0x228028: 0x9382d9d0  lbu         $v0, -0x2630($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x228024) {
            ctx->pc = 0x228048u;
            goto label_228048;
        }
    }
    ctx->pc = 0x22802Cu;
    // 0x22802c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x22802Cu;
    {
        const bool branch_taken_0x22802c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x228030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22802Cu;
        // 0x228030: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22802c) {
            ctx->pc = 0x228048u;
            goto label_228048;
        }
    }
    ctx->pc = 0x228034u;
    // 0x228034: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x228034u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x228038: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x228038u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22803c: 0x24070010  addiu       $a3, $zero, 0x10
    ctx->pc = 0x22803cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x228040: 0xc08835a  jal         func_220D68
    ctx->pc = 0x228040u;
    SET_GPR_U32(ctx, 31, 0x228048u);
    ctx->pc = 0x228044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x228040u;
    // 0x228044: 0x24080016  addiu       $t0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x220D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x220D68u, 0x228040u, 0x228048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228048u;
label_228048:
    // 0x228048: 0xc089d94  jal         func_227650
    ctx->pc = 0x228048u;
    SET_GPR_U32(ctx, 31, 0x228050u);
    ctx->pc = 0x227650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x227650u, 0x228048u, 0x228050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x228050u;
label_228050:
    // 0x228050: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x228050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x228054: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x228054u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x228058: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x228058u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22805c: 0xa383d9d0  sb          $v1, -0x2630($gp)
    ctx->pc = 0x22805cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294957520), (uint8_t)GPR_U32(ctx, 3));
    // 0x228060: 0x3e00008  jr          $ra
    ctx->pc = 0x228060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x228064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x228060u;
        // 0x228064: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x228060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x228068u;
}
