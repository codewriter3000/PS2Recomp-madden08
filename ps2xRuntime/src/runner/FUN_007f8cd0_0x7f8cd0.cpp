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

// Function: FUN_007f8cd0
// Address: 0x7f8cd0 - 0x7f8d48
void FUN_007f8cd0_0x7f8cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f8cd0_0x7f8cd0");
#endif

    switch (ctx->pc) {
        case 0x7f8cd0u: goto label_7f8cd0;
        case 0x7f8cd4u: goto label_7f8cd4;
        case 0x7f8cd8u: goto label_7f8cd8;
        case 0x7f8cdcu: goto label_7f8cdc;
        case 0x7f8ce0u: goto label_7f8ce0;
        case 0x7f8ce4u: goto label_7f8ce4;
        case 0x7f8ce8u: goto label_7f8ce8;
        case 0x7f8cecu: goto label_7f8cec;
        case 0x7f8cf0u: goto label_7f8cf0;
        case 0x7f8cf4u: goto label_7f8cf4;
        case 0x7f8cf8u: goto label_7f8cf8;
        case 0x7f8cfcu: goto label_7f8cfc;
        case 0x7f8d00u: goto label_7f8d00;
        case 0x7f8d04u: goto label_7f8d04;
        case 0x7f8d08u: goto label_7f8d08;
        case 0x7f8d0cu: goto label_7f8d0c;
        case 0x7f8d10u: goto label_7f8d10;
        case 0x7f8d14u: goto label_7f8d14;
        case 0x7f8d18u: goto label_7f8d18;
        case 0x7f8d1cu: goto label_7f8d1c;
        case 0x7f8d20u: goto label_7f8d20;
        case 0x7f8d24u: goto label_7f8d24;
        case 0x7f8d28u: goto label_7f8d28;
        case 0x7f8d2cu: goto label_7f8d2c;
        case 0x7f8d30u: goto label_7f8d30;
        case 0x7f8d34u: goto label_7f8d34;
        case 0x7f8d38u: goto label_7f8d38;
        case 0x7f8d3cu: goto label_7f8d3c;
        case 0x7f8d40u: goto label_7f8d40;
        case 0x7f8d44u: goto label_7f8d44;
        default: break;
    }

    ctx->pc = 0x7f8cd0u;

label_7f8cd0:
    // 0x7f8cd0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f8cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7f8cd4:
    // 0x7f8cd4: 0x2402002d  addiu       $v0, $zero, 0x2D
    ctx->pc = 0x7f8cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
label_7f8cd8:
    // 0x7f8cd8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f8cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7f8cdc:
    // 0x7f8cdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f8cdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7f8ce0:
    // 0x7f8ce0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f8ce0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7f8ce4:
    // 0x7f8ce4: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7f8ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7f8ce8:
    // 0x7f8ce8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7f8ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7f8cec:
    // 0x7f8cec: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7f8cecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_7f8cf0:
    // 0x7f8cf0: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
label_7f8cf4:
    if (ctx->pc == 0x7F8CF4u) {
        ctx->pc = 0x7F8CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CF0u;
        // 0x7f8cf4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8CF8u;
        goto label_7f8cf8;
    }
    ctx->pc = 0x7F8CF0u;
    {
        const bool branch_taken_0x7f8cf0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8CF0u;
        // 0x7f8cf4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8cf0) {
            ctx->pc = 0x7F8D10u;
            goto label_7f8d10;
        }
    }
    ctx->pc = 0x7F8CF8u;
label_7f8cf8:
    // 0x7f8cf8: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7f8cf8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7f8cfc:
    // 0x7f8cfc: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x7f8cfcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7f8d00:
    // 0x7f8d00: 0xc1fe2b0  jal         func_7F8AC0
label_7f8d04:
    if (ctx->pc == 0x7F8D04u) {
        ctx->pc = 0x7F8D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D00u;
        // 0x7f8d04: 0x8e070010  lw          $a3, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D08u;
        goto label_7f8d08;
    }
    ctx->pc = 0x7F8D00u;
    SET_GPR_U32(ctx, 31, 0x7F8D08u);
    ctx->pc = 0x7F8D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8D00u;
    // 0x7f8d04: 0x8e070010  lw          $a3, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8AC0u, 0x7F8D00u, 0x7F8D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8D08u;
label_7f8d08:
    // 0x7f8d08: 0x10000005  b           . + 4 + (0x5 << 2)
label_7f8d0c:
    if (ctx->pc == 0x7F8D0Cu) {
        ctx->pc = 0x7F8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D08u;
        // 0x7f8d0c: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D10u;
        goto label_7f8d10;
    }
    ctx->pc = 0x7F8D08u;
    {
        const bool branch_taken_0x7f8d08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D08u;
        // 0x7f8d0c: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8d08) {
            ctx->pc = 0x7F8D20u;
            goto label_7f8d20;
        }
    }
    ctx->pc = 0x7F8D10u;
label_7f8d10:
    // 0x7f8d10: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7f8d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_7f8d14:
    // 0x7f8d14: 0xc1fe2c8  jal         func_7F8B20
label_7f8d18:
    if (ctx->pc == 0x7F8D18u) {
        ctx->pc = 0x7F8D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D14u;
        // 0x7f8d18: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D1Cu;
        goto label_7f8d1c;
    }
    ctx->pc = 0x7F8D14u;
    SET_GPR_U32(ctx, 31, 0x7F8D1Cu);
    ctx->pc = 0x7F8D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8D14u;
    // 0x7f8d18: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8B20u, 0x7F8D14u, 0x7F8D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8D1Cu;
label_7f8d1c:
    // 0x7f8d1c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7f8d1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_7f8d20:
    // 0x7f8d20: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7f8d20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7f8d24:
    // 0x7f8d24: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7f8d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_7f8d28:
    // 0x7f8d28: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_7f8d2c:
    if (ctx->pc == 0x7F8D2Cu) {
        ctx->pc = 0x7F8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D28u;
        // 0x7f8d2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D30u;
        goto label_7f8d30;
    }
    ctx->pc = 0x7F8D28u;
    {
        const bool branch_taken_0x7f8d28 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D28u;
        // 0x7f8d2c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8d28) {
            ctx->pc = 0x7F8D3Cu;
            goto label_7f8d3c;
        }
    }
    ctx->pc = 0x7F8D30u;
label_7f8d30:
    // 0x7f8d30: 0x80f809  jalr        $a0
label_7f8d34:
    if (ctx->pc == 0x7F8D34u) {
        ctx->pc = 0x7F8D38u;
        goto label_7f8d38;
    }
    ctx->pc = 0x7F8D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        SET_GPR_U32(ctx, 31, 0x7F8D38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8D30u, 0x7F8D38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7F8D38u;
label_7f8d38:
    // 0x7f8d38: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f8d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7f8d3c:
    // 0x7f8d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f8d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7f8d40:
    // 0x7f8d40: 0x3e00008  jr          $ra
label_7f8d44:
    if (ctx->pc == 0x7F8D44u) {
        ctx->pc = 0x7F8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D40u;
        // 0x7f8d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7F8D48u;
        goto label_fallthrough_0x7f8d40;
    }
    ctx->pc = 0x7F8D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8D40u;
        // 0x7f8d44: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7f8d40:
    ctx->pc = 0x7F8D48u;
}
