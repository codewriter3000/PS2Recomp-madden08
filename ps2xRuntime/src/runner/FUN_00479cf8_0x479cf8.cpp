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

// Function: FUN_00479cf8
// Address: 0x479cf8 - 0x479d68
void FUN_00479cf8_0x479cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479cf8_0x479cf8");
#endif

    switch (ctx->pc) {
        case 0x479d0cu: goto label_479d0c;
        case 0x479d1cu: goto label_479d1c;
        case 0x479d30u: goto label_479d30;
        case 0x479d40u: goto label_479d40;
        case 0x479d58u: goto label_479d58;
        default: break;
    }

    ctx->pc = 0x479cf8u;

    // 0x479cf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x479cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x479cfc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x479cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x479d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479d04: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x479D04u;
    SET_GPR_U32(ctx, 31, 0x479D0Cu);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x479D04u, 0x479D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479D0Cu;
label_479d0c:
    // 0x479d0c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x479D0Cu;
    {
        const bool branch_taken_0x479d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x479D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479D0Cu;
        // 0x479d10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479d0c) {
            ctx->pc = 0x479D5Cu;
            goto label_479d5c;
        }
    }
    ctx->pc = 0x479D14u;
    // 0x479d14: 0xc157d56  jal         func_55F558
    ctx->pc = 0x479D14u;
    SET_GPR_U32(ctx, 31, 0x479D1Cu);
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x479D14u, 0x479D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479D1Cu;
label_479d1c:
    // 0x479d1c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x479D1Cu;
    {
        const bool branch_taken_0x479d1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x479D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479D1Cu;
        // 0x479d20: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479d1c) {
            ctx->pc = 0x479D5Cu;
            goto label_479d5c;
        }
    }
    ctx->pc = 0x479D24u;
    // 0x479d24: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x479d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x479d28: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x479D28u;
    SET_GPR_U32(ctx, 31, 0x479D30u);
    ctx->pc = 0x479D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479D28u;
    // 0x479d2c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x479D28u, 0x479D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479D30u;
label_479d30:
    // 0x479d30: 0x5050000a  beql        $v0, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x479D30u;
    {
        const bool branch_taken_0x479d30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x479d30) {
            ctx->pc = 0x479D34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x479D30u;
            // 0x479d34: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x479D5Cu;
            goto label_479d5c;
        }
    }
    ctx->pc = 0x479D38u;
    // 0x479d38: 0xc1f00fa  jal         func_7C03E8
    ctx->pc = 0x479D38u;
    SET_GPR_U32(ctx, 31, 0x479D40u);
    ctx->pc = 0x7C03E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C03E8u, 0x479D38u, 0x479D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479D40u;
label_479d40:
    // 0x479d40: 0x10500005  beq         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x479D40u;
    {
        const bool branch_taken_0x479d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x479D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479D40u;
        // 0x479d44: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479d40) {
            ctx->pc = 0x479D58u;
            goto label_479d58;
        }
    }
    ctx->pc = 0x479D48u;
    // 0x479d48: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x479d48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x479d4c: 0x240607d0  addiu       $a2, $zero, 0x7D0
    ctx->pc = 0x479d4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2000));
    // 0x479d50: 0xc19f63a  jal         func_67D8E8
    ctx->pc = 0x479D50u;
    SET_GPR_U32(ctx, 31, 0x479D58u);
    ctx->pc = 0x479D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479D50u;
    // 0x479d54: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67D8E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67D8E8u, 0x479D50u, 0x479D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479D58u;
label_479d58:
    // 0x479d58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x479d58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_479d5c:
    // 0x479d5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479d5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479d60: 0x3e00008  jr          $ra
    ctx->pc = 0x479D60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479D60u;
        // 0x479d64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479D60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479D68u;
}
