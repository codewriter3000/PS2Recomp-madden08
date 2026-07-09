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

// Function: FUN_003e6f38
// Address: 0x3e6f38 - 0x3e6fc8
void FUN_003e6f38_0x3e6f38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e6f38_0x3e6f38");
#endif

    switch (ctx->pc) {
        case 0x3e6f38u: goto label_3e6f38;
        case 0x3e6f3cu: goto label_3e6f3c;
        case 0x3e6f40u: goto label_3e6f40;
        case 0x3e6f44u: goto label_3e6f44;
        case 0x3e6f48u: goto label_3e6f48;
        case 0x3e6f4cu: goto label_3e6f4c;
        case 0x3e6f50u: goto label_3e6f50;
        case 0x3e6f54u: goto label_3e6f54;
        case 0x3e6f58u: goto label_3e6f58;
        case 0x3e6f5cu: goto label_3e6f5c;
        case 0x3e6f60u: goto label_3e6f60;
        case 0x3e6f64u: goto label_3e6f64;
        case 0x3e6f68u: goto label_3e6f68;
        case 0x3e6f6cu: goto label_3e6f6c;
        case 0x3e6f70u: goto label_3e6f70;
        case 0x3e6f74u: goto label_3e6f74;
        case 0x3e6f78u: goto label_3e6f78;
        case 0x3e6f7cu: goto label_3e6f7c;
        case 0x3e6f80u: goto label_3e6f80;
        case 0x3e6f84u: goto label_3e6f84;
        case 0x3e6f88u: goto label_3e6f88;
        case 0x3e6f8cu: goto label_3e6f8c;
        case 0x3e6f90u: goto label_3e6f90;
        case 0x3e6f94u: goto label_3e6f94;
        case 0x3e6f98u: goto label_3e6f98;
        case 0x3e6f9cu: goto label_3e6f9c;
        case 0x3e6fa0u: goto label_3e6fa0;
        case 0x3e6fa4u: goto label_3e6fa4;
        case 0x3e6fa8u: goto label_3e6fa8;
        case 0x3e6facu: goto label_3e6fac;
        case 0x3e6fb0u: goto label_3e6fb0;
        case 0x3e6fb4u: goto label_3e6fb4;
        case 0x3e6fb8u: goto label_3e6fb8;
        case 0x3e6fbcu: goto label_3e6fbc;
        case 0x3e6fc0u: goto label_3e6fc0;
        case 0x3e6fc4u: goto label_3e6fc4;
        default: break;
    }

    ctx->pc = 0x3e6f38u;

label_3e6f38:
    // 0x3e6f38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3e6f38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3e6f3c:
    // 0x3e6f3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3e6f3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3e6f40:
    // 0x3e6f40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3e6f40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3e6f44:
    // 0x3e6f44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e6f44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3e6f48:
    // 0x3e6f48: 0x1220001a  beqz        $s1, . + 4 + (0x1A << 2)
label_3e6f4c:
    if (ctx->pc == 0x3E6F4Cu) {
        ctx->pc = 0x3E6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F48u;
        // 0x3e6f4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6F50u;
        goto label_3e6f50;
    }
    ctx->pc = 0x3E6F48u;
    {
        const bool branch_taken_0x3e6f48 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F48u;
        // 0x3e6f4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6f48) {
            ctx->pc = 0x3E6FB4u;
            goto label_3e6fb4;
        }
    }
    ctx->pc = 0x3E6F50u;
label_3e6f50:
    // 0x3e6f50: 0x8e2400d4  lw          $a0, 0xD4($s1)
    ctx->pc = 0x3e6f50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
label_3e6f54:
    // 0x3e6f54: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
label_3e6f58:
    if (ctx->pc == 0x3E6F58u) {
        ctx->pc = 0x3E6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F54u;
        // 0x3e6f58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6F5Cu;
        goto label_3e6f5c;
    }
    ctx->pc = 0x3E6F54u;
    {
        const bool branch_taken_0x3e6f54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F54u;
        // 0x3e6f58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6f54) {
            ctx->pc = 0x3E6FB8u;
            goto label_3e6fb8;
        }
    }
    ctx->pc = 0x3E6F5Cu;
label_3e6f5c:
    // 0x3e6f5c: 0xc0f9ad4  jal         func_3E6B50
label_3e6f60:
    if (ctx->pc == 0x3E6F60u) {
        ctx->pc = 0x3E6F64u;
        goto label_3e6f64;
    }
    ctx->pc = 0x3E6F5Cu;
    SET_GPR_U32(ctx, 31, 0x3E6F64u);
    ctx->pc = 0x3E6B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B50u, 0x3E6F5Cu, 0x3E6F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6F64u;
label_3e6f64:
    // 0x3e6f64: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x3e6f64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3e6f68:
    // 0x3e6f68: 0x600000f  bltz        $s0, . + 4 + (0xF << 2)
label_3e6f6c:
    if (ctx->pc == 0x3E6F6Cu) {
        ctx->pc = 0x3E6F70u;
        goto label_3e6f70;
    }
    ctx->pc = 0x3E6F68u;
    {
        const bool branch_taken_0x3e6f68 = (GPR_S32(ctx, 16) < 0);
        if (branch_taken_0x3e6f68) {
            ctx->pc = 0x3E6FA8u;
            goto label_3e6fa8;
        }
    }
    ctx->pc = 0x3E6F70u;
label_3e6f70:
    // 0x3e6f70: 0x8e2400d4  lw          $a0, 0xD4($s1)
    ctx->pc = 0x3e6f70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
label_3e6f74:
    // 0x3e6f74: 0x0  nop
    ctx->pc = 0x3e6f74u;
    // NOP
label_3e6f78:
    // 0x3e6f78: 0xc0f6a9e  jal         func_3DAA78
label_3e6f7c:
    if (ctx->pc == 0x3E6F7Cu) {
        ctx->pc = 0x3E6F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F78u;
        // 0x3e6f7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6F80u;
        goto label_3e6f80;
    }
    ctx->pc = 0x3E6F78u;
    SET_GPR_U32(ctx, 31, 0x3E6F80u);
    ctx->pc = 0x3E6F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6F78u;
    // 0x3e6f7c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAA78u, 0x3E6F78u, 0x3E6F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6F80u;
label_3e6f80:
    // 0x3e6f80: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3e6f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3e6f84:
    // 0x3e6f84: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
label_3e6f88:
    if (ctx->pc == 0x3E6F88u) {
        ctx->pc = 0x3E6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F84u;
        // 0x3e6f88: 0x3c056862  lui         $a1, 0x6862 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6F8Cu;
        goto label_3e6f8c;
    }
    ctx->pc = 0x3E6F84u;
    {
        const bool branch_taken_0x3e6f84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6F88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F84u;
        // 0x3e6f88: 0x3c056862  lui         $a1, 0x6862 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26722 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6f84) {
            ctx->pc = 0x3E6F9Cu;
            goto label_3e6f9c;
        }
    }
    ctx->pc = 0x3E6F8Cu;
label_3e6f8c:
    // 0x3e6f8c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x3e6f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3e6f90:
    // 0x3e6f90: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x3e6f90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3e6f94:
    // 0x3e6f94: 0x40f809  jalr        $v0
label_3e6f98:
    if (ctx->pc == 0x3E6F98u) {
        ctx->pc = 0x3E6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F94u;
        // 0x3e6f98: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6F9Cu;
        goto label_3e6f9c;
    }
    ctx->pc = 0x3E6F94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3E6F9Cu);
        ctx->pc = 0x3E6F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6F94u;
        // 0x3e6f98: 0x34a57564  ori         $a1, $a1, 0x7564 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)30052);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6F94u, 0x3E6F9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3E6F9Cu;
label_3e6f9c:
    // 0x3e6f9c: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x3e6f9cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_3e6fa0:
    // 0x3e6fa0: 0x603fff5  bgezl       $s0, . + 4 + (-0xB << 2)
label_3e6fa4:
    if (ctx->pc == 0x3E6FA4u) {
        ctx->pc = 0x3E6FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6FA0u;
        // 0x3e6fa4: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6FA8u;
        goto label_3e6fa8;
    }
    ctx->pc = 0x3E6FA0u;
    {
        const bool branch_taken_0x3e6fa0 = (GPR_S32(ctx, 16) >= 0);
        if (branch_taken_0x3e6fa0) {
            ctx->pc = 0x3E6FA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3E6FA0u;
            // 0x3e6fa4: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3E6F78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e6f78;
        }
    }
    ctx->pc = 0x3E6FA8u;
label_3e6fa8:
    // 0x3e6fa8: 0xc0f9adc  jal         func_3E6B70
label_3e6fac:
    if (ctx->pc == 0x3E6FACu) {
        ctx->pc = 0x3E6FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6FA8u;
        // 0x3e6fac: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6FB0u;
        goto label_3e6fb0;
    }
    ctx->pc = 0x3E6FA8u;
    SET_GPR_U32(ctx, 31, 0x3E6FB0u);
    ctx->pc = 0x3E6FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6FA8u;
    // 0x3e6fac: 0x8e2400d4  lw          $a0, 0xD4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 212)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6B70u, 0x3E6FA8u, 0x3E6FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6FB0u;
label_3e6fb0:
    // 0x3e6fb0: 0xae2000d4  sw          $zero, 0xD4($s1)
    ctx->pc = 0x3e6fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 212), GPR_U32(ctx, 0));
label_3e6fb4:
    // 0x3e6fb4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3e6fb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3e6fb8:
    // 0x3e6fb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3e6fb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e6fbc:
    // 0x3e6fbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6fbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3e6fc0:
    // 0x3e6fc0: 0x3e00008  jr          $ra
label_3e6fc4:
    if (ctx->pc == 0x3E6FC4u) {
        ctx->pc = 0x3E6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6FC0u;
        // 0x3e6fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3E6FC8u;
        goto label_fallthrough_0x3e6fc0;
    }
    ctx->pc = 0x3E6FC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6FC0u;
        // 0x3e6fc4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6FC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3e6fc0:
    ctx->pc = 0x3E6FC8u;
}
