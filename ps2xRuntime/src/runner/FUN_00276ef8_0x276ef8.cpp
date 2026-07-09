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

// Function: FUN_00276ef8
// Address: 0x276ef8 - 0x276f98
void FUN_00276ef8_0x276ef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00276ef8_0x276ef8");
#endif

    switch (ctx->pc) {
        case 0x276f0cu: goto label_276f0c;
        case 0x276f24u: goto label_276f24;
        case 0x276f40u: goto label_276f40;
        case 0x276f58u: goto label_276f58;
        case 0x276f6cu: goto label_276f6c;
        case 0x276f88u: goto label_276f88;
        default: break;
    }

    ctx->pc = 0x276ef8u;

    // 0x276ef8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x276ef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x276efc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x276efcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x276f00: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x276f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x276f04: 0xc1299c0  jal         func_4A6700
    ctx->pc = 0x276F04u;
    SET_GPR_U32(ctx, 31, 0x276F0Cu);
    ctx->pc = 0x276F08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276F04u;
    // 0x276f08: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6700u, 0x276F04u, 0x276F0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276F0Cu;
label_276f0c:
    // 0x276f0c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x276f0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x276f10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x276f10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276f14: 0x24a5fb78  addiu       $a1, $a1, -0x488
    ctx->pc = 0x276f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966136));
    // 0x276f18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x276f18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276f1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x276F1Cu;
    SET_GPR_U32(ctx, 31, 0x276F24u);
    ctx->pc = 0x276F20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276F1Cu;
    // 0x276f20: 0x240703ff  addiu       $a3, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x276F1Cu, 0x276F24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276F24u;
label_276f24:
    // 0x276f24: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x276F24u;
    {
        const bool branch_taken_0x276f24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x276F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276F24u;
        // 0x276f28: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276f24) {
            ctx->pc = 0x276F80u;
            goto label_276f80;
        }
    }
    ctx->pc = 0x276F2Cu;
    // 0x276f2c: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x276f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x276f30: 0x14620013  bne         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x276F30u;
    {
        const bool branch_taken_0x276f30 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x276F34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276F30u;
        // 0x276f34: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x276f30) {
            ctx->pc = 0x276F80u;
            goto label_276f80;
        }
    }
    ctx->pc = 0x276F38u;
    // 0x276f38: 0xc09dbe6  jal         func_276F98
    ctx->pc = 0x276F38u;
    SET_GPR_U32(ctx, 31, 0x276F40u);
    ctx->pc = 0x276F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276F38u;
    // 0x276f3c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276F98u, 0x276F38u, 0x276F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276F40u;
label_276f40:
    // 0x276f40: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276f40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276f44: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x276f44u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x276f48: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x276F48u;
    {
        const bool branch_taken_0x276f48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x276f48) {
            ctx->pc = 0x276F80u;
            goto label_276f80;
        }
    }
    ctx->pc = 0x276F50u;
    // 0x276f50: 0x8c63000c  lw          $v1, 0xC($v1)
    ctx->pc = 0x276f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x276f54: 0x0  nop
    ctx->pc = 0x276f54u;
    // NOP
label_276f58:
    // 0x276f58: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x276f58u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x276f5c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x276f5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x276f60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x276f60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x276f64: 0xc09dbe6  jal         func_276F98
    ctx->pc = 0x276F64u;
    SET_GPR_U32(ctx, 31, 0x276F6Cu);
    ctx->pc = 0x276F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276F64u;
    // 0x276f68: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x276F98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276F98u, 0x276F64u, 0x276F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276F6Cu;
label_276f6c:
    // 0x276f6c: 0x8f83f13c  lw          $v1, -0xEC4($gp)
    ctx->pc = 0x276f6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963516)));
    // 0x276f70: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x276f70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x276f74: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x276f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x276f78: 0x5440fff7  bnel        $v0, $zero, . + 4 + (-0x9 << 2)
    ctx->pc = 0x276F78u;
    {
        const bool branch_taken_0x276f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x276f78) {
            ctx->pc = 0x276F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x276F78u;
            // 0x276f7c: 0x8c63000c  lw          $v1, 0xC($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x276F58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_276f58;
        }
    }
    ctx->pc = 0x276F80u;
label_276f80:
    // 0x276f80: 0xc1c484a  jal         func_712128
    ctx->pc = 0x276F80u;
    SET_GPR_U32(ctx, 31, 0x276F88u);
    ctx->pc = 0x276F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276F80u;
    // 0x276f84: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x276F80u, 0x276F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276F88u;
label_276f88:
    // 0x276f88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x276f88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x276f8c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x276f8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x276f90: 0x3e00008  jr          $ra
    ctx->pc = 0x276F90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x276F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x276F90u;
        // 0x276f94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x276F90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x276F98u;
}
