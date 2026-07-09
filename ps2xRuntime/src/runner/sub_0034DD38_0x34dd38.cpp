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

// Function: sub_0034DD38
// Address: 0x34dd38 - 0x34dda8
void sub_0034DD38_0x34dd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034DD38_0x34dd38");
#endif

    switch (ctx->pc) {
        case 0x34dd38u: goto label_34dd38;
        case 0x34dd3cu: goto label_34dd3c;
        case 0x34dd40u: goto label_34dd40;
        case 0x34dd44u: goto label_34dd44;
        case 0x34dd48u: goto label_34dd48;
        case 0x34dd4cu: goto label_34dd4c;
        case 0x34dd50u: goto label_34dd50;
        case 0x34dd54u: goto label_34dd54;
        case 0x34dd58u: goto label_34dd58;
        case 0x34dd5cu: goto label_34dd5c;
        case 0x34dd60u: goto label_34dd60;
        case 0x34dd64u: goto label_34dd64;
        case 0x34dd68u: goto label_34dd68;
        case 0x34dd6cu: goto label_34dd6c;
        case 0x34dd70u: goto label_34dd70;
        case 0x34dd74u: goto label_34dd74;
        case 0x34dd78u: goto label_34dd78;
        case 0x34dd7cu: goto label_34dd7c;
        case 0x34dd80u: goto label_34dd80;
        case 0x34dd84u: goto label_34dd84;
        case 0x34dd88u: goto label_34dd88;
        case 0x34dd8cu: goto label_34dd8c;
        case 0x34dd90u: goto label_34dd90;
        case 0x34dd94u: goto label_34dd94;
        case 0x34dd98u: goto label_34dd98;
        case 0x34dd9cu: goto label_34dd9c;
        case 0x34dda0u: goto label_34dda0;
        case 0x34dda4u: goto label_34dda4;
        default: break;
    }

    ctx->pc = 0x34dd38u;

label_34dd38:
    // 0x34dd38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34dd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34dd3c:
    // 0x34dd3c: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x34dd3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34dd40:
    // 0x34dd40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34dd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34dd44:
    // 0x34dd44: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34dd44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34dd48:
    // 0x34dd48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34dd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34dd4c:
    // 0x34dd4c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34dd4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34dd50:
    // 0x34dd50: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x34dd50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_34dd54:
    // 0x34dd54: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x34dd54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_34dd58:
    // 0x34dd58: 0x8c62008c  lw          $v0, 0x8C($v1)
    ctx->pc = 0x34dd58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_34dd5c:
    // 0x34dd5c: 0x40f809  jalr        $v0
label_34dd60:
    if (ctx->pc == 0x34DD60u) {
        ctx->pc = 0x34DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD5Cu;
        // 0x34dd60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD64u;
        goto label_34dd64;
    }
    ctx->pc = 0x34DD5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34DD64u);
        ctx->pc = 0x34DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD5Cu;
        // 0x34dd60: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DD5Cu, 0x34DD64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DD64u;
label_34dd64:
    // 0x34dd64: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34dd64u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34dd68:
    // 0x34dd68: 0xc116c7a  jal         func_45B1E8
label_34dd6c:
    if (ctx->pc == 0x34DD6Cu) {
        ctx->pc = 0x34DD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD68u;
        // 0x34dd6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD70u;
        goto label_34dd70;
    }
    ctx->pc = 0x34DD68u;
    SET_GPR_U32(ctx, 31, 0x34DD70u);
    ctx->pc = 0x34DD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34DD68u;
    // 0x34dd6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B1E8u, 0x34DD68u, 0x34DD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34DD70u;
label_34dd70:
    // 0x34dd70: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_34dd74:
    if (ctx->pc == 0x34DD74u) {
        ctx->pc = 0x34DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD70u;
        // 0x34dd74: 0x26260028  addiu       $a2, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD78u;
        goto label_34dd78;
    }
    ctx->pc = 0x34DD70u;
    {
        const bool branch_taken_0x34dd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34DD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD70u;
        // 0x34dd74: 0x26260028  addiu       $a2, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34dd70) {
            ctx->pc = 0x34DD90u;
            goto label_34dd90;
        }
    }
    ctx->pc = 0x34DD78u;
label_34dd78:
    // 0x34dd78: 0x8e230028  lw          $v1, 0x28($s1)
    ctx->pc = 0x34dd78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
label_34dd7c:
    // 0x34dd7c: 0x8e050090  lw          $a1, 0x90($s0)
    ctx->pc = 0x34dd7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 144)));
label_34dd80:
    // 0x34dd80: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x34dd80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_34dd84:
    // 0x34dd84: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x34dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_34dd88:
    // 0x34dd88: 0x40f809  jalr        $v0
label_34dd8c:
    if (ctx->pc == 0x34DD8Cu) {
        ctx->pc = 0x34DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD88u;
        // 0x34dd8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DD90u;
        goto label_34dd90;
    }
    ctx->pc = 0x34DD88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34DD90u);
        ctx->pc = 0x34DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD88u;
        // 0x34dd8c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DD88u, 0x34DD90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34DD90u;
label_34dd90:
    // 0x34dd90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34dd90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34dd94:
    // 0x34dd94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34dd94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34dd98:
    // 0x34dd98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34dd98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34dd9c:
    // 0x34dd9c: 0x3e00008  jr          $ra
label_34dda0:
    if (ctx->pc == 0x34DDA0u) {
        ctx->pc = 0x34DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD9Cu;
        // 0x34dda0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34DDA4u;
        goto label_34dda4;
    }
    ctx->pc = 0x34DD9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34DDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34DD9Cu;
        // 0x34dda0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34DD9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34DDA4u;
label_34dda4:
    // 0x34dda4: 0x0  nop
    ctx->pc = 0x34dda4u;
    // NOP
}
