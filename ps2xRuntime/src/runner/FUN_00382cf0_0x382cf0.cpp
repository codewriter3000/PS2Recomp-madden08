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

// Function: FUN_00382cf0
// Address: 0x382cf0 - 0x382d48
void FUN_00382cf0_0x382cf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00382cf0_0x382cf0");
#endif

    switch (ctx->pc) {
        case 0x382cf0u: goto label_382cf0;
        case 0x382cf4u: goto label_382cf4;
        case 0x382cf8u: goto label_382cf8;
        case 0x382cfcu: goto label_382cfc;
        case 0x382d00u: goto label_382d00;
        case 0x382d04u: goto label_382d04;
        case 0x382d08u: goto label_382d08;
        case 0x382d0cu: goto label_382d0c;
        case 0x382d10u: goto label_382d10;
        case 0x382d14u: goto label_382d14;
        case 0x382d18u: goto label_382d18;
        case 0x382d1cu: goto label_382d1c;
        case 0x382d20u: goto label_382d20;
        case 0x382d24u: goto label_382d24;
        case 0x382d28u: goto label_382d28;
        case 0x382d2cu: goto label_382d2c;
        case 0x382d30u: goto label_382d30;
        case 0x382d34u: goto label_382d34;
        case 0x382d38u: goto label_382d38;
        case 0x382d3cu: goto label_382d3c;
        case 0x382d40u: goto label_382d40;
        case 0x382d44u: goto label_382d44;
        default: break;
    }

    ctx->pc = 0x382cf0u;

label_382cf0:
    // 0x382cf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x382cf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_382cf4:
    // 0x382cf4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x382cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_382cf8:
    // 0x382cf8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x382cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_382cfc:
    // 0x382cfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x382cfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_382d00:
    // 0x382d00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x382d00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_382d04:
    // 0x382d04: 0x2605002c  addiu       $a1, $s0, 0x2C
    ctx->pc = 0x382d04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
label_382d08:
    // 0x382d08: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x382d08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_382d0c:
    // 0x382d0c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x382d0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_382d10:
    // 0x382d10: 0x846401a0  lh          $a0, 0x1A0($v1)
    ctx->pc = 0x382d10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 416)));
label_382d14:
    // 0x382d14: 0x8c6201a4  lw          $v0, 0x1A4($v1)
    ctx->pc = 0x382d14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 420)));
label_382d18:
    // 0x382d18: 0x40f809  jalr        $v0
label_382d1c:
    if (ctx->pc == 0x382D1Cu) {
        ctx->pc = 0x382D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D18u;
        // 0x382d1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382D20u;
        goto label_382d20;
    }
    ctx->pc = 0x382D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x382D20u);
        ctx->pc = 0x382D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D18u;
        // 0x382d1c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382D18u, 0x382D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x382D20u;
label_382d20:
    // 0x382d20: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x382d20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_382d24:
    // 0x382d24: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x382d24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_382d28:
    // 0x382d28: 0xc115d5a  jal         func_457568
label_382d2c:
    if (ctx->pc == 0x382D2Cu) {
        ctx->pc = 0x382D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D28u;
        // 0x382d2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382D30u;
        goto label_382d30;
    }
    ctx->pc = 0x382D28u;
    SET_GPR_U32(ctx, 31, 0x382D30u);
    ctx->pc = 0x382D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x382D28u;
    // 0x382d2c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x382D28u, 0x382D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x382D30u;
label_382d30:
    // 0x382d30: 0xae110038  sw          $s1, 0x38($s0)
    ctx->pc = 0x382d30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 17));
label_382d34:
    // 0x382d34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x382d34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_382d38:
    // 0x382d38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x382d38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_382d3c:
    // 0x382d3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x382d3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_382d40:
    // 0x382d40: 0x3e00008  jr          $ra
label_382d44:
    if (ctx->pc == 0x382D44u) {
        ctx->pc = 0x382D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D40u;
        // 0x382d44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x382D48u;
        goto label_fallthrough_0x382d40;
    }
    ctx->pc = 0x382D40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x382D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x382D40u;
        // 0x382d44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x382D40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x382d40:
    ctx->pc = 0x382D48u;
}
