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

// Function: FUN_003cca38
// Address: 0x3cca38 - 0x3ccaa0
void FUN_003cca38_0x3cca38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cca38_0x3cca38");
#endif

    switch (ctx->pc) {
        case 0x3cca38u: goto label_3cca38;
        case 0x3cca3cu: goto label_3cca3c;
        case 0x3cca40u: goto label_3cca40;
        case 0x3cca44u: goto label_3cca44;
        case 0x3cca48u: goto label_3cca48;
        case 0x3cca4cu: goto label_3cca4c;
        case 0x3cca50u: goto label_3cca50;
        case 0x3cca54u: goto label_3cca54;
        case 0x3cca58u: goto label_3cca58;
        case 0x3cca5cu: goto label_3cca5c;
        case 0x3cca60u: goto label_3cca60;
        case 0x3cca64u: goto label_3cca64;
        case 0x3cca68u: goto label_3cca68;
        case 0x3cca6cu: goto label_3cca6c;
        case 0x3cca70u: goto label_3cca70;
        case 0x3cca74u: goto label_3cca74;
        case 0x3cca78u: goto label_3cca78;
        case 0x3cca7cu: goto label_3cca7c;
        case 0x3cca80u: goto label_3cca80;
        case 0x3cca84u: goto label_3cca84;
        case 0x3cca88u: goto label_3cca88;
        case 0x3cca8cu: goto label_3cca8c;
        case 0x3cca90u: goto label_3cca90;
        case 0x3cca94u: goto label_3cca94;
        case 0x3cca98u: goto label_3cca98;
        case 0x3cca9cu: goto label_3cca9c;
        default: break;
    }

    ctx->pc = 0x3cca38u;

label_3cca38:
    // 0x3cca38: 0x27bdf560  addiu       $sp, $sp, -0xAA0
    ctx->pc = 0x3cca38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964576));
label_3cca3c:
    // 0x3cca3c: 0xffbf0a90  sd          $ra, 0xA90($sp)
    ctx->pc = 0x3cca3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 2704), GPR_U64(ctx, 31));
label_3cca40:
    // 0x3cca40: 0x8c85000c  lw          $a1, 0xC($a0)
    ctx->pc = 0x3cca40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_3cca44:
    // 0x3cca44: 0x10a00013  beqz        $a1, . + 4 + (0x13 << 2)
label_3cca48:
    if (ctx->pc == 0x3CCA48u) {
        ctx->pc = 0x3CCA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA44u;
        // 0x3cca48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCA4Cu;
        goto label_3cca4c;
    }
    ctx->pc = 0x3CCA44u;
    {
        const bool branch_taken_0x3cca44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CCA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA44u;
        // 0x3cca48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cca44) {
            ctx->pc = 0x3CCA94u;
            goto label_3cca94;
        }
    }
    ctx->pc = 0x3CCA4Cu;
label_3cca4c:
    // 0x3cca4c: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x3cca4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_3cca50:
    // 0x3cca50: 0xc0f9714  jal         func_3E5C50
label_3cca54:
    if (ctx->pc == 0x3CCA54u) {
        ctx->pc = 0x3CCA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA50u;
        // 0x3cca54: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCA58u;
        goto label_3cca58;
    }
    ctx->pc = 0x3CCA50u;
    SET_GPR_U32(ctx, 31, 0x3CCA58u);
    ctx->pc = 0x3CCA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CCA50u;
    // 0x3cca54: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5C50u, 0x3CCA50u, 0x3CCA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCA58u;
label_3cca58:
    // 0x3cca58: 0xc115ad6  jal         func_456B58
label_3cca5c:
    if (ctx->pc == 0x3CCA5Cu) {
        ctx->pc = 0x3CCA60u;
        goto label_3cca60;
    }
    ctx->pc = 0x3CCA58u;
    SET_GPR_U32(ctx, 31, 0x3CCA60u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3CCA58u, 0x3CCA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CCA60u;
label_3cca60:
    // 0x3cca60: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3cca60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3cca64:
    // 0x3cca64: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3cca64u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3cca68:
    // 0x3cca68: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3cca68u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3cca6c:
    // 0x3cca6c: 0xa0f809  jalr        $a1
label_3cca70:
    if (ctx->pc == 0x3CCA70u) {
        ctx->pc = 0x3CCA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA6Cu;
        // 0x3cca70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCA74u;
        goto label_3cca74;
    }
    ctx->pc = 0x3CCA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3CCA74u);
        ctx->pc = 0x3CCA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA6Cu;
        // 0x3cca70: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCA6Cu, 0x3CCA74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCA74u;
label_3cca74:
    // 0x3cca74: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3cca74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3cca78:
    // 0x3cca78: 0x27a50040  addiu       $a1, $sp, 0x40
    ctx->pc = 0x3cca78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_3cca7c:
    // 0x3cca7c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3cca7cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3cca80:
    // 0x3cca80: 0x8c66007c  lw          $a2, 0x7C($v1)
    ctx->pc = 0x3cca80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3cca84:
    // 0x3cca84: 0xc0f809  jalr        $a2
label_3cca88:
    if (ctx->pc == 0x3CCA88u) {
        ctx->pc = 0x3CCA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA84u;
        // 0x3cca88: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCA8Cu;
        goto label_3cca8c;
    }
    ctx->pc = 0x3CCA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3CCA8Cu);
        ctx->pc = 0x3CCA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA84u;
        // 0x3cca88: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCA84u, 0x3CCA8Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CCA8Cu;
label_3cca8c:
    // 0x3cca8c: 0x10000002  b           . + 4 + (0x2 << 2)
label_3cca90:
    if (ctx->pc == 0x3CCA90u) {
        ctx->pc = 0x3CCA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA8Cu;
        // 0x3cca90: 0xdfbf0a90  ld          $ra, 0xA90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2704)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCA94u;
        goto label_3cca94;
    }
    ctx->pc = 0x3CCA8Cu;
    {
        const bool branch_taken_0x3cca8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CCA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA8Cu;
        // 0x3cca90: 0xdfbf0a90  ld          $ra, 0xA90($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cca8c) {
            ctx->pc = 0x3CCA98u;
            goto label_3cca98;
        }
    }
    ctx->pc = 0x3CCA94u;
label_3cca94:
    // 0x3cca94: 0xdfbf0a90  ld          $ra, 0xA90($sp)
    ctx->pc = 0x3cca94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 2704)));
label_3cca98:
    // 0x3cca98: 0x3e00008  jr          $ra
label_3cca9c:
    if (ctx->pc == 0x3CCA9Cu) {
        ctx->pc = 0x3CCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA98u;
        // 0x3cca9c: 0x27bd0aa0  addiu       $sp, $sp, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2720));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CCAA0u;
        goto label_fallthrough_0x3cca98;
    }
    ctx->pc = 0x3CCA98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CCA9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CCA98u;
        // 0x3cca9c: 0x27bd0aa0  addiu       $sp, $sp, 0xAA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 2720));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CCA98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cca98:
    ctx->pc = 0x3CCAA0u;
}
