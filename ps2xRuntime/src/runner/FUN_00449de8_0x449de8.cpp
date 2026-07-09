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

// Function: FUN_00449de8
// Address: 0x449de8 - 0x449e44
void FUN_00449de8_0x449de8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00449de8_0x449de8");
#endif

    switch (ctx->pc) {
        case 0x449de8u: goto label_449de8;
        case 0x449decu: goto label_449dec;
        case 0x449df0u: goto label_449df0;
        case 0x449df4u: goto label_449df4;
        case 0x449df8u: goto label_449df8;
        case 0x449dfcu: goto label_449dfc;
        case 0x449e00u: goto label_449e00;
        case 0x449e04u: goto label_449e04;
        case 0x449e08u: goto label_449e08;
        case 0x449e0cu: goto label_449e0c;
        case 0x449e10u: goto label_449e10;
        case 0x449e14u: goto label_449e14;
        case 0x449e18u: goto label_449e18;
        case 0x449e1cu: goto label_449e1c;
        case 0x449e20u: goto label_449e20;
        case 0x449e24u: goto label_449e24;
        case 0x449e28u: goto label_449e28;
        case 0x449e2cu: goto label_449e2c;
        case 0x449e30u: goto label_449e30;
        case 0x449e34u: goto label_449e34;
        case 0x449e38u: goto label_449e38;
        case 0x449e3cu: goto label_449e3c;
        case 0x449e40u: goto label_449e40;
        default: break;
    }

    ctx->pc = 0x449de8u;

label_449de8:
    // 0x449de8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x449de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_449dec:
    // 0x449dec: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x449decu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_449df0:
    // 0x449df0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x449df0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_449df4:
    // 0x449df4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x449df4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_449df8:
    // 0x449df8: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x449df8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_449dfc:
    // 0x449dfc: 0x1100000d  beqz        $t0, . + 4 + (0xD << 2)
label_449e00:
    if (ctx->pc == 0x449E00u) {
        ctx->pc = 0x449E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DFCu;
        // 0x449e00: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449E04u;
        goto label_449e04;
    }
    ctx->pc = 0x449DFCu;
    {
        const bool branch_taken_0x449dfc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x449E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449DFCu;
        // 0x449e00: 0xc0802d  daddu       $s0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x449dfc) {
            ctx->pc = 0x449E34u;
            goto label_449e34;
        }
    }
    ctx->pc = 0x449E04u;
label_449e04:
    // 0x449e04: 0x8d030004  lw          $v1, 0x4($t0)
    ctx->pc = 0x449e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
label_449e08:
    // 0x449e08: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x449e08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
label_449e0c:
    // 0x449e0c: 0x24e7e9b8  addiu       $a3, $a3, -0x1648
    ctx->pc = 0x449e0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294961592));
label_449e10:
    // 0x449e10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x449e10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_449e14:
    // 0x449e14: 0x84640240  lh          $a0, 0x240($v1)
    ctx->pc = 0x449e14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 576)));
label_449e18:
    // 0x449e18: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x449e18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
label_449e1c:
    // 0x449e1c: 0x8c620244  lw          $v0, 0x244($v1)
    ctx->pc = 0x449e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 580)));
label_449e20:
    // 0x449e20: 0x40f809  jalr        $v0
label_449e24:
    if (ctx->pc == 0x449E24u) {
        ctx->pc = 0x449E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449E20u;
        // 0x449e24: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449E28u;
        goto label_449e28;
    }
    ctx->pc = 0x449E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x449E28u);
        ctx->pc = 0x449E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449E20u;
        // 0x449e24: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449E20u, 0x449E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x449E28u;
label_449e28:
    // 0x449e28: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x449e28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_449e2c:
    // 0x449e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x449e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_449e30:
    // 0x449e30: 0x70100a  movz        $v0, $v1, $s0
    ctx->pc = 0x449e30u;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
label_449e34:
    // 0x449e34: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x449e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_449e38:
    // 0x449e38: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x449e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_449e3c:
    // 0x449e3c: 0x3e00008  jr          $ra
label_449e40:
    if (ctx->pc == 0x449E40u) {
        ctx->pc = 0x449E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449E3Cu;
        // 0x449e40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x449E44u;
        goto label_fallthrough_0x449e3c;
    }
    ctx->pc = 0x449E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x449E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x449E3Cu;
        // 0x449e40: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x449E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x449e3c:
    ctx->pc = 0x449E44u;
}
