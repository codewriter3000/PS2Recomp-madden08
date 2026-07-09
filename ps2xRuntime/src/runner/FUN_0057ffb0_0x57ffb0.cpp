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

// Function: FUN_0057ffb0
// Address: 0x57ffb0 - 0x580040
void FUN_0057ffb0_0x57ffb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057ffb0_0x57ffb0");
#endif

    switch (ctx->pc) {
        case 0x57ffd8u: goto label_57ffd8;
        case 0x580004u: goto label_580004;
        case 0x580010u: goto label_580010;
        case 0x580020u: goto label_580020;
        default: break;
    }

    ctx->pc = 0x57ffb0u;

    // 0x57ffb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57ffb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57ffb4: 0x8f8293b0  lw          $v0, -0x6C50($gp)
    ctx->pc = 0x57ffb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57ffb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57ffb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57ffbc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57ffbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57ffc0: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x57FFC0u;
    {
        const bool branch_taken_0x57ffc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FFC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FFC0u;
        // 0x57ffc4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ffc0) {
            ctx->pc = 0x58002Cu;
            goto label_58002c;
        }
    }
    ctx->pc = 0x57FFC8u;
    // 0x57ffc8: 0x24430019  addiu       $v1, $v0, 0x19
    ctx->pc = 0x57ffc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 25));
    // 0x57ffcc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x57ffccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ffd0: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x57ffd0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x57ffd4: 0x0  nop
    ctx->pc = 0x57ffd4u;
    // NOP
label_57ffd8:
    // 0x57ffd8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x57ffd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x57ffdc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x57ffdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x57ffe0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57FFE0u;
    {
        const bool branch_taken_0x57ffe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FFE0u;
        // 0x57ffe4: 0x24630018  addiu       $v1, $v1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ffe0) {
            ctx->pc = 0x57FFFCu;
            goto label_57fffc;
        }
    }
    ctx->pc = 0x57FFE8u;
    // 0x57ffe8: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x57ffe8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57ffec: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x57FFECu;
    {
        const bool branch_taken_0x57ffec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57ffec) {
            ctx->pc = 0x57FFF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57FFECu;
            // 0x57fff0: 0x90620000  lbu         $v0, 0x0($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57FFD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ffd8;
        }
    }
    ctx->pc = 0x57FFF4u;
    // 0x57fff4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x57FFF4u;
    {
        const bool branch_taken_0x57fff4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FFF4u;
        // 0x57fff8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fff4) {
            ctx->pc = 0x580008u;
            goto label_580008;
        }
    }
    ctx->pc = 0x57FFFCu;
label_57fffc:
    // 0x57fffc: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57FFFCu;
    SET_GPR_U32(ctx, 31, 0x580004u);
    ctx->pc = 0x580000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57FFFCu;
    // 0x580000: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57FFFCu, 0x580004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580004u;
label_580004:
    // 0x580004: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x580004u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_580008:
    // 0x580008: 0x24100004  addiu       $s0, $zero, 0x4
    ctx->pc = 0x580008u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x58000c: 0x0  nop
    ctx->pc = 0x58000cu;
    // NOP
label_580010:
    // 0x580010: 0x8f8493b0  lw          $a0, -0x6C50($gp)
    ctx->pc = 0x580010u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x580014: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x580014u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x580018: 0xc15fe62  jal         func_57F988
    ctx->pc = 0x580018u;
    SET_GPR_U32(ctx, 31, 0x580020u);
    ctx->pc = 0x58001Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580018u;
    // 0x58001c: 0x902021  addu        $a0, $a0, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57F988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57F988u, 0x580018u, 0x580020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580020u;
label_580020:
    // 0x580020: 0x2e220004  sltiu       $v0, $s1, 0x4
    ctx->pc = 0x580020u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x580024: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x580024u;
    {
        const bool branch_taken_0x580024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x580028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580024u;
        // 0x580028: 0x26100018  addiu       $s0, $s0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x580024) {
            ctx->pc = 0x580010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_580010;
        }
    }
    ctx->pc = 0x58002Cu;
label_58002c:
    // 0x58002c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58002cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580030: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x580030u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580034: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580034u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580038: 0x3e00008  jr          $ra
    ctx->pc = 0x580038u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58003Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x580038u;
        // 0x58003c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x580038u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580040u;
}
