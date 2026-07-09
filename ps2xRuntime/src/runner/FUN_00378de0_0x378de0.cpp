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

// Function: FUN_00378de0
// Address: 0x378de0 - 0x378e3c
void FUN_00378de0_0x378de0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00378de0_0x378de0");
#endif

    switch (ctx->pc) {
        case 0x378de0u: goto label_378de0;
        case 0x378de4u: goto label_378de4;
        case 0x378de8u: goto label_378de8;
        case 0x378decu: goto label_378dec;
        case 0x378df0u: goto label_378df0;
        case 0x378df4u: goto label_378df4;
        case 0x378df8u: goto label_378df8;
        case 0x378dfcu: goto label_378dfc;
        case 0x378e00u: goto label_378e00;
        case 0x378e04u: goto label_378e04;
        case 0x378e08u: goto label_378e08;
        case 0x378e0cu: goto label_378e0c;
        case 0x378e10u: goto label_378e10;
        case 0x378e14u: goto label_378e14;
        case 0x378e18u: goto label_378e18;
        case 0x378e1cu: goto label_378e1c;
        case 0x378e20u: goto label_378e20;
        case 0x378e24u: goto label_378e24;
        case 0x378e28u: goto label_378e28;
        case 0x378e2cu: goto label_378e2c;
        case 0x378e30u: goto label_378e30;
        case 0x378e34u: goto label_378e34;
        case 0x378e38u: goto label_378e38;
        default: break;
    }

    ctx->pc = 0x378de0u;

label_378de0:
    // 0x378de0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x378de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_378de4:
    // 0x378de4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x378de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_378de8:
    // 0x378de8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x378de8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_378dec:
    // 0x378dec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x378decu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_378df0:
    // 0x378df0: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x378df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_378df4:
    // 0x378df4: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x378df4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_378df8:
    // 0x378df8: 0xa38021  addu        $s0, $a1, $v1
    ctx->pc = 0x378df8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
label_378dfc:
    // 0x378dfc: 0x8c820034  lw          $v0, 0x34($a0)
    ctx->pc = 0x378dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
label_378e00:
    // 0x378e00: 0x8c45001c  lw          $a1, 0x1C($v0)
    ctx->pc = 0x378e00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_378e04:
    // 0x378e04: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x378e04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_378e08:
    // 0x378e08: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x378e08u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_378e0c:
    // 0x378e0c: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x378e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_378e10:
    // 0x378e10: 0x40f809  jalr        $v0
label_378e14:
    if (ctx->pc == 0x378E14u) {
        ctx->pc = 0x378E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E10u;
        // 0x378e14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E18u;
        goto label_378e18;
    }
    ctx->pc = 0x378E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x378E18u);
        ctx->pc = 0x378E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E10u;
        // 0x378e14: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E10u, 0x378E18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x378E18u;
label_378e18:
    // 0x378e18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x378e18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_378e1c:
    // 0x378e1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x378e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_378e20:
    // 0x378e20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x378e20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_378e24:
    // 0x378e24: 0xc0fc0c0  jal         func_3F0300
label_378e28:
    if (ctx->pc == 0x378E28u) {
        ctx->pc = 0x378E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E24u;
        // 0x378e28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E2Cu;
        goto label_378e2c;
    }
    ctx->pc = 0x378E24u;
    SET_GPR_U32(ctx, 31, 0x378E2Cu);
    ctx->pc = 0x378E28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x378E24u;
    // 0x378e28: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F0300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F0300u, 0x378E24u, 0x378E2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x378E2Cu;
label_378e2c:
    // 0x378e2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x378e2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_378e30:
    // 0x378e30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x378e30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_378e34:
    // 0x378e34: 0x3e00008  jr          $ra
label_378e38:
    if (ctx->pc == 0x378E38u) {
        ctx->pc = 0x378E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E34u;
        // 0x378e38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x378E3Cu;
        goto label_fallthrough_0x378e34;
    }
    ctx->pc = 0x378E34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x378E38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x378E34u;
        // 0x378e38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x378E34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x378e34:
    ctx->pc = 0x378E3Cu;
}
