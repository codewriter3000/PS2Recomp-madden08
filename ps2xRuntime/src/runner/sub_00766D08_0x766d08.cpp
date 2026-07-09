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

// Function: sub_00766D08
// Address: 0x766d08 - 0x766d90
void sub_00766D08_0x766d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00766D08_0x766d08");
#endif

    switch (ctx->pc) {
        case 0x766d48u: goto label_766d48;
        case 0x766d50u: goto label_766d50;
        case 0x766d64u: goto label_766d64;
        default: break;
    }

    ctx->pc = 0x766d08u;

    // 0x766d08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x766d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x766d0c: 0x9382d1fc  lbu         $v0, -0x2E04($gp)
    ctx->pc = 0x766d0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955516)));
    // 0x766d10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x766d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x766d14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x766d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x766d18: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x766d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x766d1c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x766d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x766d20: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x766D20u;
    {
        const bool branch_taken_0x766d20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x766D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766D20u;
        // 0x766d24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766d20) {
            ctx->pc = 0x766D70u;
            goto label_766d70;
        }
    }
    ctx->pc = 0x766D28u;
    // 0x766d28: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x766d28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x766d2c: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x766d2cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x766d30: 0x2442b8f8  addiu       $v0, $v0, -0x4708
    ctx->pc = 0x766d30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949112));
    // 0x766d34: 0x24120007  addiu       $s2, $zero, 0x7
    ctx->pc = 0x766d34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x766d38: 0x24500150  addiu       $s0, $v0, 0x150
    ctx->pc = 0x766d38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x766d3c: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x766d3cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x766d40: 0x2413ffff  addiu       $s3, $zero, -0x1
    ctx->pc = 0x766d40u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x766d44: 0x0  nop
    ctx->pc = 0x766d44u;
    // NOP
label_766d48:
    // 0x766d48: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x766D48u;
    SET_GPR_U32(ctx, 31, 0x766D50u);
    ctx->pc = 0x766D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766D48u;
    // 0x766d4c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x766D48u, 0x766D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766D50u;
label_766d50:
    // 0x766d50: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x766d50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x766d54: 0x10910003  beq         $a0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x766D54u;
    {
        const bool branch_taken_0x766d54 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x766D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766D54u;
        // 0x766d58: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766d54) {
            ctx->pc = 0x766D64u;
            goto label_766d64;
        }
    }
    ctx->pc = 0x766D5Cu;
    // 0x766d5c: 0xc1fd5da  jal         func_7F5768
    ctx->pc = 0x766D5Cu;
    SET_GPR_U32(ctx, 31, 0x766D64u);
    ctx->pc = 0x7F5768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5768u, 0x766D5Cu, 0x766D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766D64u;
label_766d64:
    // 0x766d64: 0x1653fff8  bne         $s2, $s3, . + 4 + (-0x8 << 2)
    ctx->pc = 0x766D64u;
    {
        const bool branch_taken_0x766d64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 19));
        ctx->pc = 0x766D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766D64u;
        // 0x766d68: 0x2610ffd0  addiu       $s0, $s0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x766d64) {
            ctx->pc = 0x766D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_766d48;
        }
    }
    ctx->pc = 0x766D6Cu;
    // 0x766d6c: 0xa380d1fc  sb          $zero, -0x2E04($gp)
    ctx->pc = 0x766d6cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294955516), (uint8_t)GPR_U32(ctx, 0));
label_766d70:
    // 0x766d70: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x766d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x766d74: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x766d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x766d78: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x766d78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x766d7c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x766d7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x766d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x766d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x766d84: 0x3e00008  jr          $ra
    ctx->pc = 0x766D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x766D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766D84u;
        // 0x766d88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x766D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x766D8Cu;
    // 0x766d8c: 0x0  nop
    ctx->pc = 0x766d8cu;
    // NOP
}
