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

// Function: FUN_0035dd00
// Address: 0x35dd00 - 0x35dd80
void FUN_0035dd00_0x35dd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035dd00_0x35dd00");
#endif

    switch (ctx->pc) {
        case 0x35dd00u: goto label_35dd00;
        case 0x35dd04u: goto label_35dd04;
        case 0x35dd08u: goto label_35dd08;
        case 0x35dd0cu: goto label_35dd0c;
        case 0x35dd10u: goto label_35dd10;
        case 0x35dd14u: goto label_35dd14;
        case 0x35dd18u: goto label_35dd18;
        case 0x35dd1cu: goto label_35dd1c;
        case 0x35dd20u: goto label_35dd20;
        case 0x35dd24u: goto label_35dd24;
        case 0x35dd28u: goto label_35dd28;
        case 0x35dd2cu: goto label_35dd2c;
        case 0x35dd30u: goto label_35dd30;
        case 0x35dd34u: goto label_35dd34;
        case 0x35dd38u: goto label_35dd38;
        case 0x35dd3cu: goto label_35dd3c;
        case 0x35dd40u: goto label_35dd40;
        case 0x35dd44u: goto label_35dd44;
        case 0x35dd48u: goto label_35dd48;
        case 0x35dd4cu: goto label_35dd4c;
        case 0x35dd50u: goto label_35dd50;
        case 0x35dd54u: goto label_35dd54;
        case 0x35dd58u: goto label_35dd58;
        case 0x35dd5cu: goto label_35dd5c;
        case 0x35dd60u: goto label_35dd60;
        case 0x35dd64u: goto label_35dd64;
        case 0x35dd68u: goto label_35dd68;
        case 0x35dd6cu: goto label_35dd6c;
        case 0x35dd70u: goto label_35dd70;
        case 0x35dd74u: goto label_35dd74;
        case 0x35dd78u: goto label_35dd78;
        case 0x35dd7cu: goto label_35dd7c;
        default: break;
    }

    ctx->pc = 0x35dd00u;

label_35dd00:
    // 0x35dd00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35dd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35dd04:
    // 0x35dd04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x35dd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_35dd08:
    // 0x35dd08: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35dd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35dd0c:
    // 0x35dd0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35dd0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35dd10:
    // 0x35dd10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x35dd10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35dd14:
    // 0x35dd14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35dd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35dd18:
    // 0x35dd18: 0x2646001c  addiu       $a2, $s2, 0x1C
    ctx->pc = 0x35dd18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 28));
label_35dd1c:
    // 0x35dd1c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35dd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35dd20:
    // 0x35dd20: 0xae420014  sw          $v0, 0x14($s2)
    ctx->pc = 0x35dd20u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
label_35dd24:
    // 0x35dd24: 0x8e510030  lw          $s1, 0x30($s2)
    ctx->pc = 0x35dd24u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 48)));
label_35dd28:
    // 0x35dd28: 0x8e430020  lw          $v1, 0x20($s2)
    ctx->pc = 0x35dd28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
label_35dd2c:
    // 0x35dd2c: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x35dd2cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_35dd30:
    // 0x35dd30: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x35dd30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_35dd34:
    // 0x35dd34: 0x86050010  lh          $a1, 0x10($s0)
    ctx->pc = 0x35dd34u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_35dd38:
    // 0x35dd38: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35dd38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35dd3c:
    // 0x35dd3c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x35dd3cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_35dd40:
    // 0x35dd40: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x35dd40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_35dd44:
    // 0x35dd44: 0x40f809  jalr        $v0
label_35dd48:
    if (ctx->pc == 0x35DD48u) {
        ctx->pc = 0x35DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD44u;
        // 0x35dd48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DD4Cu;
        goto label_35dd4c;
    }
    ctx->pc = 0x35DD44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35DD4Cu);
        ctx->pc = 0x35DD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD44u;
        // 0x35dd48: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DD44u, 0x35DD4Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DD4Cu;
label_35dd4c:
    // 0x35dd4c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35dd4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35dd50:
    // 0x35dd50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35dd50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35dd54:
    // 0x35dd54: 0x8e450034  lw          $a1, 0x34($s2)
    ctx->pc = 0x35dd54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_35dd58:
    // 0x35dd58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x35dd58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35dd5c:
    // 0x35dd5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35dd5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35dd60:
    // 0x35dd60: 0x60f809  jalr        $v1
label_35dd64:
    if (ctx->pc == 0x35DD64u) {
        ctx->pc = 0x35DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD60u;
        // 0x35dd64: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DD68u;
        goto label_35dd68;
    }
    ctx->pc = 0x35DD60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x35DD68u);
        ctx->pc = 0x35DD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD60u;
        // 0x35dd64: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DD60u, 0x35DD68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35DD68u;
label_35dd68:
    // 0x35dd68: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35dd68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35dd6c:
    // 0x35dd6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35dd6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35dd70:
    // 0x35dd70: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35dd70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35dd74:
    // 0x35dd74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35dd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35dd78:
    // 0x35dd78: 0x3e00008  jr          $ra
label_35dd7c:
    if (ctx->pc == 0x35DD7Cu) {
        ctx->pc = 0x35DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD78u;
        // 0x35dd7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35DD80u;
        goto label_fallthrough_0x35dd78;
    }
    ctx->pc = 0x35DD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35DD78u;
        // 0x35dd7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35DD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35dd78:
    ctx->pc = 0x35DD80u;
}
