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

// Function: FUN_003bb9f8
// Address: 0x3bb9f8 - 0x3bba94
void FUN_003bb9f8_0x3bb9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bb9f8_0x3bb9f8");
#endif

    switch (ctx->pc) {
        case 0x3bb9f8u: goto label_3bb9f8;
        case 0x3bb9fcu: goto label_3bb9fc;
        case 0x3bba00u: goto label_3bba00;
        case 0x3bba04u: goto label_3bba04;
        case 0x3bba08u: goto label_3bba08;
        case 0x3bba0cu: goto label_3bba0c;
        case 0x3bba10u: goto label_3bba10;
        case 0x3bba14u: goto label_3bba14;
        case 0x3bba18u: goto label_3bba18;
        case 0x3bba1cu: goto label_3bba1c;
        case 0x3bba20u: goto label_3bba20;
        case 0x3bba24u: goto label_3bba24;
        case 0x3bba28u: goto label_3bba28;
        case 0x3bba2cu: goto label_3bba2c;
        case 0x3bba30u: goto label_3bba30;
        case 0x3bba34u: goto label_3bba34;
        case 0x3bba38u: goto label_3bba38;
        case 0x3bba3cu: goto label_3bba3c;
        case 0x3bba40u: goto label_3bba40;
        case 0x3bba44u: goto label_3bba44;
        case 0x3bba48u: goto label_3bba48;
        case 0x3bba4cu: goto label_3bba4c;
        case 0x3bba50u: goto label_3bba50;
        case 0x3bba54u: goto label_3bba54;
        case 0x3bba58u: goto label_3bba58;
        case 0x3bba5cu: goto label_3bba5c;
        case 0x3bba60u: goto label_3bba60;
        case 0x3bba64u: goto label_3bba64;
        case 0x3bba68u: goto label_3bba68;
        case 0x3bba6cu: goto label_3bba6c;
        case 0x3bba70u: goto label_3bba70;
        case 0x3bba74u: goto label_3bba74;
        case 0x3bba78u: goto label_3bba78;
        case 0x3bba7cu: goto label_3bba7c;
        case 0x3bba80u: goto label_3bba80;
        case 0x3bba84u: goto label_3bba84;
        case 0x3bba88u: goto label_3bba88;
        case 0x3bba8cu: goto label_3bba8c;
        case 0x3bba90u: goto label_3bba90;
        default: break;
    }

    ctx->pc = 0x3bb9f8u;

label_3bb9f8:
    // 0x3bb9f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bb9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3bb9fc:
    // 0x3bb9fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bb9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3bba00:
    // 0x3bba00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3bba04:
    // 0x3bba04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bba04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bba08:
    // 0x3bba08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bba08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bba0c:
    // 0x3bba0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bba0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bba10:
    // 0x3bba10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bba10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bba14:
    // 0x3bba14: 0xc115d5a  jal         func_457568
label_3bba18:
    if (ctx->pc == 0x3BBA18u) {
        ctx->pc = 0x3BBA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA14u;
        // 0x3bba18: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA1Cu;
        goto label_3bba1c;
    }
    ctx->pc = 0x3BBA14u;
    SET_GPR_U32(ctx, 31, 0x3BBA1Cu);
    ctx->pc = 0x3BBA18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBA14u;
    // 0x3bba18: 0x8e240028  lw          $a0, 0x28($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BBA14u, 0x3BBA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBA1Cu;
label_3bba1c:
    // 0x3bba1c: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3bba1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
label_3bba20:
    // 0x3bba20: 0xae200028  sw          $zero, 0x28($s1)
    ctx->pc = 0x3bba20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 40), GPR_U32(ctx, 0));
label_3bba24:
    // 0x3bba24: 0x8f852fa0  lw          $a1, 0x2FA0($gp)
    ctx->pc = 0x3bba24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 12192)));
label_3bba28:
    // 0x3bba28: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bba28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bba2c:
    // 0x3bba2c: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3bba2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3bba30:
    // 0x3bba30: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3bba30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3bba34:
    // 0x3bba34: 0x40f809  jalr        $v0
label_3bba38:
    if (ctx->pc == 0x3BBA38u) {
        ctx->pc = 0x3BBA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA34u;
        // 0x3bba38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA3Cu;
        goto label_3bba3c;
    }
    ctx->pc = 0x3BBA34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BBA3Cu);
        ctx->pc = 0x3BBA38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA34u;
        // 0x3bba38: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBA34u, 0x3BBA3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBA3Cu;
label_3bba3c:
    // 0x3bba3c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bba3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bba40:
    // 0x3bba40: 0x8f854730  lw          $a1, 0x4730($gp)
    ctx->pc = 0x3bba40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18224)));
label_3bba44:
    // 0x3bba44: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3bba44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3bba48:
    // 0x3bba48: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3bba48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3bba4c:
    // 0x3bba4c: 0xc0f809  jalr        $a2
label_3bba50:
    if (ctx->pc == 0x3BBA50u) {
        ctx->pc = 0x3BBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA4Cu;
        // 0x3bba50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA54u;
        goto label_3bba54;
    }
    ctx->pc = 0x3BBA4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BBA54u);
        ctx->pc = 0x3BBA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA4Cu;
        // 0x3bba50: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBA4Cu, 0x3BBA54u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBA54u;
label_3bba54:
    // 0x3bba54: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bba54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bba58:
    // 0x3bba58: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3bba58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3bba5c:
    // 0x3bba5c: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x3bba5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3bba60:
    // 0x3bba60: 0xa0f809  jalr        $a1
label_3bba64:
    if (ctx->pc == 0x3BBA64u) {
        ctx->pc = 0x3BBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA60u;
        // 0x3bba64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA68u;
        goto label_3bba68;
    }
    ctx->pc = 0x3BBA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BBA68u);
        ctx->pc = 0x3BBA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA60u;
        // 0x3bba64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBA60u, 0x3BBA68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBA68u;
label_3bba68:
    // 0x3bba68: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3bba68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
label_3bba6c:
    // 0x3bba6c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3bba6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3bba70:
    // 0x3bba70: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bba70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bba74:
    // 0x3bba74: 0x24a592e0  addiu       $a1, $a1, -0x6D20
    ctx->pc = 0x3bba74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939360));
label_3bba78:
    // 0x3bba78: 0xc0e3cea  jal         func_38F3A8
label_3bba7c:
    if (ctx->pc == 0x3BBA7Cu) {
        ctx->pc = 0x3BBA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA78u;
        // 0x3bba7c: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA80u;
        goto label_3bba80;
    }
    ctx->pc = 0x3BBA78u;
    SET_GPR_U32(ctx, 31, 0x3BBA80u);
    ctx->pc = 0x3BBA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BBA78u;
    // 0x3bba7c: 0x24c62088  addiu       $a2, $a2, 0x2088 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8328));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3BBA78u, 0x3BBA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BBA80u;
label_3bba80:
    // 0x3bba80: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bba80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bba84:
    // 0x3bba84: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bba84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bba88:
    // 0x3bba88: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bba88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bba8c:
    // 0x3bba8c: 0x3e00008  jr          $ra
label_3bba90:
    if (ctx->pc == 0x3BBA90u) {
        ctx->pc = 0x3BBA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA8Cu;
        // 0x3bba90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBA94u;
        goto label_fallthrough_0x3bba8c;
    }
    ctx->pc = 0x3BBA8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBA8Cu;
        // 0x3bba90: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBA8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bba8c:
    ctx->pc = 0x3BBA94u;
}
