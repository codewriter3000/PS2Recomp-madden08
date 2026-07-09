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

// Function: FUN_002eae40
// Address: 0x2eae40 - 0x2eaec4
void FUN_002eae40_0x2eae40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eae40_0x2eae40");
#endif

    switch (ctx->pc) {
        case 0x2eae40u: goto label_2eae40;
        case 0x2eae44u: goto label_2eae44;
        case 0x2eae48u: goto label_2eae48;
        case 0x2eae4cu: goto label_2eae4c;
        case 0x2eae50u: goto label_2eae50;
        case 0x2eae54u: goto label_2eae54;
        case 0x2eae58u: goto label_2eae58;
        case 0x2eae5cu: goto label_2eae5c;
        case 0x2eae60u: goto label_2eae60;
        case 0x2eae64u: goto label_2eae64;
        case 0x2eae68u: goto label_2eae68;
        case 0x2eae6cu: goto label_2eae6c;
        case 0x2eae70u: goto label_2eae70;
        case 0x2eae74u: goto label_2eae74;
        case 0x2eae78u: goto label_2eae78;
        case 0x2eae7cu: goto label_2eae7c;
        case 0x2eae80u: goto label_2eae80;
        case 0x2eae84u: goto label_2eae84;
        case 0x2eae88u: goto label_2eae88;
        case 0x2eae8cu: goto label_2eae8c;
        case 0x2eae90u: goto label_2eae90;
        case 0x2eae94u: goto label_2eae94;
        case 0x2eae98u: goto label_2eae98;
        case 0x2eae9cu: goto label_2eae9c;
        case 0x2eaea0u: goto label_2eaea0;
        case 0x2eaea4u: goto label_2eaea4;
        case 0x2eaea8u: goto label_2eaea8;
        case 0x2eaeacu: goto label_2eaeac;
        case 0x2eaeb0u: goto label_2eaeb0;
        case 0x2eaeb4u: goto label_2eaeb4;
        case 0x2eaeb8u: goto label_2eaeb8;
        case 0x2eaebcu: goto label_2eaebc;
        case 0x2eaec0u: goto label_2eaec0;
        default: break;
    }

    ctx->pc = 0x2eae40u;

label_2eae40:
    // 0x2eae40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2eae40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2eae44:
    // 0x2eae44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2eae44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2eae48:
    // 0x2eae48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eae48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eae4c:
    // 0x2eae4c: 0xc0b892a  jal         func_2E24A8
label_2eae50:
    if (ctx->pc == 0x2EAE50u) {
        ctx->pc = 0x2EAE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE4Cu;
        // 0x2eae50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAE54u;
        goto label_2eae54;
    }
    ctx->pc = 0x2EAE4Cu;
    SET_GPR_U32(ctx, 31, 0x2EAE54u);
    ctx->pc = 0x2EAE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EAE4Cu;
    // 0x2eae50: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E24A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E24A8u, 0x2EAE4Cu, 0x2EAE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAE54u;
label_2eae54:
    // 0x2eae54: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2eae54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eae58:
    // 0x2eae58: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2eae5c:
    if (ctx->pc == 0x2EAE5Cu) {
        ctx->pc = 0x2EAE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE58u;
        // 0x2eae5c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAE60u;
        goto label_2eae60;
    }
    ctx->pc = 0x2EAE58u;
    {
        const bool branch_taken_0x2eae58 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EAE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE58u;
        // 0x2eae5c: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eae58) {
            ctx->pc = 0x2EAE8Cu;
            goto label_2eae8c;
        }
    }
    ctx->pc = 0x2EAE60u;
label_2eae60:
    // 0x2eae60: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2eae60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2eae64:
    // 0x2eae64: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eae64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eae68:
    // 0x2eae68: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2eae68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2eae6c:
    // 0x2eae6c: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2eae6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eae70:
    // 0x2eae70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2eae70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2eae74:
    // 0x2eae74: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2eae74u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2eae78:
    // 0x2eae78: 0xa0f809  jalr        $a1
label_2eae7c:
    if (ctx->pc == 0x2EAE7Cu) {
        ctx->pc = 0x2EAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE78u;
        // 0x2eae7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAE80u;
        goto label_2eae80;
    }
    ctx->pc = 0x2EAE78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EAE80u);
        ctx->pc = 0x2EAE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE78u;
        // 0x2eae7c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAE78u, 0x2EAE80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EAE80u;
label_2eae80:
    // 0x2eae80: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2eae80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eae84:
    // 0x2eae84: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2eae84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2eae88:
    // 0x2eae88: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2eae88u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2eae8c:
    // 0x2eae8c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2eae8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2eae90:
    // 0x2eae90: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2eae90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2eae94:
    // 0x2eae94: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2eae94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2eae98:
    // 0x2eae98: 0x50600007  beql        $v1, $zero, . + 4 + (0x7 << 2)
label_2eae9c:
    if (ctx->pc == 0x2EAE9Cu) {
        ctx->pc = 0x2EAE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAE98u;
        // 0x2eae9c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAEA0u;
        goto label_2eaea0;
    }
    ctx->pc = 0x2EAE98u;
    {
        const bool branch_taken_0x2eae98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x2eae98) {
            ctx->pc = 0x2EAE9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EAE98u;
            // 0x2eae9c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EAEB8u;
            goto label_2eaeb8;
        }
    }
    ctx->pc = 0x2EAEA0u;
label_2eaea0:
    // 0x2eaea0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2eaea0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2eaea4:
    // 0x2eaea4: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_2eaea8:
    if (ctx->pc == 0x2EAEA8u) {
        ctx->pc = 0x2EAEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAEA4u;
        // 0x2eaea8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAEACu;
        goto label_2eaeac;
    }
    ctx->pc = 0x2EAEA4u;
    {
        const bool branch_taken_0x2eaea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EAEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAEA4u;
        // 0x2eaea8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eaea4) {
            ctx->pc = 0x2EAEB8u;
            goto label_2eaeb8;
        }
    }
    ctx->pc = 0x2EAEACu;
label_2eaeac:
    // 0x2eaeac: 0xc0c7b1e  jal         func_31EC78
label_2eaeb0:
    if (ctx->pc == 0x2EAEB0u) {
        ctx->pc = 0x2EAEB4u;
        goto label_2eaeb4;
    }
    ctx->pc = 0x2EAEACu;
    SET_GPR_U32(ctx, 31, 0x2EAEB4u);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EAEACu, 0x2EAEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EAEB4u;
label_2eaeb4:
    // 0x2eaeb4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2eaeb4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2eaeb8:
    // 0x2eaeb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eaeb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eaebc:
    // 0x2eaebc: 0x3e00008  jr          $ra
label_2eaec0:
    if (ctx->pc == 0x2EAEC0u) {
        ctx->pc = 0x2EAEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAEBCu;
        // 0x2eaec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EAEC4u;
        goto label_fallthrough_0x2eaebc;
    }
    ctx->pc = 0x2EAEBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EAEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EAEBCu;
        // 0x2eaec0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EAEBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eaebc:
    ctx->pc = 0x2EAEC4u;
}
