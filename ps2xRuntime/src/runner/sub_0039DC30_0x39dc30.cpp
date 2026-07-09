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

// Function: sub_0039DC30
// Address: 0x39dc30 - 0x39dde0
void sub_0039DC30_0x39dc30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0039DC30_0x39dc30");
#endif

    switch (ctx->pc) {
        case 0x39dc30u: goto label_39dc30;
        case 0x39dc34u: goto label_39dc34;
        case 0x39dc38u: goto label_39dc38;
        case 0x39dc3cu: goto label_39dc3c;
        case 0x39dc40u: goto label_39dc40;
        case 0x39dc44u: goto label_39dc44;
        case 0x39dc48u: goto label_39dc48;
        case 0x39dc4cu: goto label_39dc4c;
        case 0x39dc50u: goto label_39dc50;
        case 0x39dc54u: goto label_39dc54;
        case 0x39dc58u: goto label_39dc58;
        case 0x39dc5cu: goto label_39dc5c;
        case 0x39dc60u: goto label_39dc60;
        case 0x39dc64u: goto label_39dc64;
        case 0x39dc68u: goto label_39dc68;
        case 0x39dc6cu: goto label_39dc6c;
        case 0x39dc70u: goto label_39dc70;
        case 0x39dc74u: goto label_39dc74;
        case 0x39dc78u: goto label_39dc78;
        case 0x39dc7cu: goto label_39dc7c;
        case 0x39dc80u: goto label_39dc80;
        case 0x39dc84u: goto label_39dc84;
        case 0x39dc88u: goto label_39dc88;
        case 0x39dc8cu: goto label_39dc8c;
        case 0x39dc90u: goto label_39dc90;
        case 0x39dc94u: goto label_39dc94;
        case 0x39dc98u: goto label_39dc98;
        case 0x39dc9cu: goto label_39dc9c;
        case 0x39dca0u: goto label_39dca0;
        case 0x39dca4u: goto label_39dca4;
        case 0x39dca8u: goto label_39dca8;
        case 0x39dcacu: goto label_39dcac;
        case 0x39dcb0u: goto label_39dcb0;
        case 0x39dcb4u: goto label_39dcb4;
        case 0x39dcb8u: goto label_39dcb8;
        case 0x39dcbcu: goto label_39dcbc;
        case 0x39dcc0u: goto label_39dcc0;
        case 0x39dcc4u: goto label_39dcc4;
        case 0x39dcc8u: goto label_39dcc8;
        case 0x39dcccu: goto label_39dccc;
        case 0x39dcd0u: goto label_39dcd0;
        case 0x39dcd4u: goto label_39dcd4;
        case 0x39dcd8u: goto label_39dcd8;
        case 0x39dcdcu: goto label_39dcdc;
        case 0x39dce0u: goto label_39dce0;
        case 0x39dce4u: goto label_39dce4;
        case 0x39dce8u: goto label_39dce8;
        case 0x39dcecu: goto label_39dcec;
        case 0x39dcf0u: goto label_39dcf0;
        case 0x39dcf4u: goto label_39dcf4;
        case 0x39dcf8u: goto label_39dcf8;
        case 0x39dcfcu: goto label_39dcfc;
        case 0x39dd00u: goto label_39dd00;
        case 0x39dd04u: goto label_39dd04;
        case 0x39dd08u: goto label_39dd08;
        case 0x39dd0cu: goto label_39dd0c;
        case 0x39dd10u: goto label_39dd10;
        case 0x39dd14u: goto label_39dd14;
        case 0x39dd18u: goto label_39dd18;
        case 0x39dd1cu: goto label_39dd1c;
        case 0x39dd20u: goto label_39dd20;
        case 0x39dd24u: goto label_39dd24;
        case 0x39dd28u: goto label_39dd28;
        case 0x39dd2cu: goto label_39dd2c;
        case 0x39dd30u: goto label_39dd30;
        case 0x39dd34u: goto label_39dd34;
        case 0x39dd38u: goto label_39dd38;
        case 0x39dd3cu: goto label_39dd3c;
        case 0x39dd40u: goto label_39dd40;
        case 0x39dd44u: goto label_39dd44;
        case 0x39dd48u: goto label_39dd48;
        case 0x39dd4cu: goto label_39dd4c;
        case 0x39dd50u: goto label_39dd50;
        case 0x39dd54u: goto label_39dd54;
        case 0x39dd58u: goto label_39dd58;
        case 0x39dd5cu: goto label_39dd5c;
        case 0x39dd60u: goto label_39dd60;
        case 0x39dd64u: goto label_39dd64;
        case 0x39dd68u: goto label_39dd68;
        case 0x39dd6cu: goto label_39dd6c;
        case 0x39dd70u: goto label_39dd70;
        case 0x39dd74u: goto label_39dd74;
        case 0x39dd78u: goto label_39dd78;
        case 0x39dd7cu: goto label_39dd7c;
        case 0x39dd80u: goto label_39dd80;
        case 0x39dd84u: goto label_39dd84;
        case 0x39dd88u: goto label_39dd88;
        case 0x39dd8cu: goto label_39dd8c;
        case 0x39dd90u: goto label_39dd90;
        case 0x39dd94u: goto label_39dd94;
        case 0x39dd98u: goto label_39dd98;
        case 0x39dd9cu: goto label_39dd9c;
        case 0x39dda0u: goto label_39dda0;
        case 0x39dda4u: goto label_39dda4;
        case 0x39dda8u: goto label_39dda8;
        case 0x39ddacu: goto label_39ddac;
        case 0x39ddb0u: goto label_39ddb0;
        case 0x39ddb4u: goto label_39ddb4;
        case 0x39ddb8u: goto label_39ddb8;
        case 0x39ddbcu: goto label_39ddbc;
        case 0x39ddc0u: goto label_39ddc0;
        case 0x39ddc4u: goto label_39ddc4;
        case 0x39ddc8u: goto label_39ddc8;
        case 0x39ddccu: goto label_39ddcc;
        case 0x39ddd0u: goto label_39ddd0;
        case 0x39ddd4u: goto label_39ddd4;
        case 0x39ddd8u: goto label_39ddd8;
        case 0x39dddcu: goto label_39dddc;
        default: break;
    }

    ctx->pc = 0x39dc30u;

label_39dc30:
    // 0x39dc30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dc30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39dc34:
    // 0x39dc34: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39dc34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39dc38:
    // 0x39dc38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39dc38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39dc3c:
    // 0x39dc3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x39dc3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_39dc40:
    // 0x39dc40: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x39dc40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_39dc44:
    // 0x39dc44: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_39dc48:
    if (ctx->pc == 0x39DC48u) {
        ctx->pc = 0x39DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC44u;
        // 0x39dc48: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC4Cu;
        goto label_39dc4c;
    }
    ctx->pc = 0x39DC44u;
    {
        const bool branch_taken_0x39dc44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC44u;
        // 0x39dc48: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dc44) {
            ctx->pc = 0x39DC60u;
            goto label_39dc60;
        }
    }
    ctx->pc = 0x39DC4Cu;
label_39dc4c:
    // 0x39dc4c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x39dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_39dc50:
    // 0x39dc50: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x39dc50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_39dc54:
    // 0x39dc54: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x39dc54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_39dc58:
    // 0x39dc58: 0x60f809  jalr        $v1
label_39dc5c:
    if (ctx->pc == 0x39DC5Cu) {
        ctx->pc = 0x39DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC58u;
        // 0x39dc5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC60u;
        goto label_39dc60;
    }
    ctx->pc = 0x39DC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x39DC60u);
        ctx->pc = 0x39DC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC58u;
        // 0x39dc5c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DC58u, 0x39DC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x39DC60u;
label_39dc60:
    // 0x39dc60: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x39dc60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_39dc64:
    // 0x39dc64: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39dc64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39dc68:
    // 0x39dc68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dc68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dc6c:
    // 0x39dc6c: 0x3e00008  jr          $ra
label_39dc70:
    if (ctx->pc == 0x39DC70u) {
        ctx->pc = 0x39DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC6Cu;
        // 0x39dc70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC74u;
        goto label_39dc74;
    }
    ctx->pc = 0x39DC6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DC70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC6Cu;
        // 0x39dc70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DC6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DC74u;
label_39dc74:
    // 0x39dc74: 0x0  nop
    ctx->pc = 0x39dc74u;
    // NOP
label_39dc78:
    // 0x39dc78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dc78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39dc7c:
    // 0x39dc7c: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x39dc7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
label_39dc80:
    // 0x39dc80: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x39dc80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_39dc84:
    // 0x39dc84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x39dc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39dc88:
    // 0x39dc88: 0xaf823ad8  sw          $v0, 0x3AD8($gp)
    ctx->pc = 0x39dc88u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 15064), GPR_U32(ctx, 2));
label_39dc8c:
    // 0x39dc8c: 0xc0e9538  jal         func_3A54E0
label_39dc90:
    if (ctx->pc == 0x39DC90u) {
        ctx->pc = 0x39DC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC8Cu;
        // 0x39dc90: 0x24a53ef0  addiu       $a1, $a1, 0x3EF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DC94u;
        goto label_39dc94;
    }
    ctx->pc = 0x39DC8Cu;
    SET_GPR_U32(ctx, 31, 0x39DC94u);
    ctx->pc = 0x39DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DC8Cu;
    // 0x39dc90: 0x24a53ef0  addiu       $a1, $a1, 0x3EF0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x39DC8Cu, 0x39DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DC94u;
label_39dc94:
    // 0x39dc94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dc94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dc98:
    // 0x39dc98: 0x3e00008  jr          $ra
label_39dc9c:
    if (ctx->pc == 0x39DC9Cu) {
        ctx->pc = 0x39DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC98u;
        // 0x39dc9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DCA0u;
        goto label_39dca0;
    }
    ctx->pc = 0x39DC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DC98u;
        // 0x39dc9c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DCA0u;
label_39dca0:
    // 0x39dca0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39dca4:
    // 0x39dca4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dca8:
    // 0x39dca8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x39dca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_39dcac:
    // 0x39dcac: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_39dcb0:
    if (ctx->pc == 0x39DCB0u) {
        ctx->pc = 0x39DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCACu;
        // 0x39dcb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DCB4u;
        goto label_39dcb4;
    }
    ctx->pc = 0x39DCACu;
    {
        const bool branch_taken_0x39dcac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCACu;
        // 0x39dcb0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dcac) {
            ctx->pc = 0x39DCE0u;
            goto label_39dce0;
        }
    }
    ctx->pc = 0x39DCB4u;
label_39dcb4:
    // 0x39dcb4: 0xc117170  jal         func_45C5C0
label_39dcb8:
    if (ctx->pc == 0x39DCB8u) {
        ctx->pc = 0x39DCB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCB4u;
        // 0x39dcb8: 0x8f903ad8  lw          $s0, 0x3AD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DCBCu;
        goto label_39dcbc;
    }
    ctx->pc = 0x39DCB4u;
    SET_GPR_U32(ctx, 31, 0x39DCBCu);
    ctx->pc = 0x39DCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DCB4u;
    // 0x39dcb8: 0x8f903ad8  lw          $s0, 0x3AD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x39DCB4u, 0x39DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DCBCu;
label_39dcbc:
    // 0x39dcbc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39dcbcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39dcc0:
    // 0x39dcc0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39dcc0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39dcc4:
    // 0x39dcc4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x39dcc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
label_39dcc8:
    // 0x39dcc8: 0xc115ce6  jal         func_457398
label_39dccc:
    if (ctx->pc == 0x39DCCCu) {
        ctx->pc = 0x39DCCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCC8u;
        // 0x39dccc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DCD0u;
        goto label_39dcd0;
    }
    ctx->pc = 0x39DCC8u;
    SET_GPR_U32(ctx, 31, 0x39DCD0u);
    ctx->pc = 0x39DCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DCC8u;
    // 0x39dccc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x39DCC8u, 0x39DCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DCD0u;
label_39dcd0:
    // 0x39dcd0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39dcd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39dcd4:
    // 0x39dcd4: 0xc0e1f9a  jal         func_387E68
label_39dcd8:
    if (ctx->pc == 0x39DCD8u) {
        ctx->pc = 0x39DCD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCD4u;
        // 0x39dcd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DCDCu;
        goto label_39dcdc;
    }
    ctx->pc = 0x39DCD4u;
    SET_GPR_U32(ctx, 31, 0x39DCDCu);
    ctx->pc = 0x39DCD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DCD4u;
    // 0x39dcd8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387E68u, 0x39DCD4u, 0x39DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DCDCu;
label_39dcdc:
    // 0x39dcdc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x39dcdcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_39dce0:
    // 0x39dce0: 0xc0e94f0  jal         func_3A53C0
label_39dce4:
    if (ctx->pc == 0x39DCE4u) {
        ctx->pc = 0x39DCE8u;
        goto label_39dce8;
    }
    ctx->pc = 0x39DCE0u;
    SET_GPR_U32(ctx, 31, 0x39DCE8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DCE0u, 0x39DCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DCE8u;
label_39dce8:
    // 0x39dce8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x39dce8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_39dcec:
    // 0x39dcec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dcecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dcf0:
    // 0x39dcf0: 0x3e00008  jr          $ra
label_39dcf4:
    if (ctx->pc == 0x39DCF4u) {
        ctx->pc = 0x39DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCF0u;
        // 0x39dcf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DCF8u;
        goto label_39dcf8;
    }
    ctx->pc = 0x39DCF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DCF0u;
        // 0x39dcf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DCF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DCF8u;
label_39dcf8:
    // 0x39dcf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x39dcf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_39dcfc:
    // 0x39dcfc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dd00:
    // 0x39dd00: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_39dd04:
    if (ctx->pc == 0x39DD04u) {
        ctx->pc = 0x39DD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD00u;
        // 0x39dd04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD08u;
        goto label_39dd08;
    }
    ctx->pc = 0x39DD00u;
    {
        const bool branch_taken_0x39dd00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DD04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD00u;
        // 0x39dd04: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dd00) {
            ctx->pc = 0x39DD10u;
            goto label_39dd10;
        }
    }
    ctx->pc = 0x39DD08u;
label_39dd08:
    // 0x39dd08: 0xc0e770c  jal         func_39DC30
label_39dd0c:
    if (ctx->pc == 0x39DD0Cu) {
        ctx->pc = 0x39DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD08u;
        // 0x39dd0c: 0x8f843ad8  lw          $a0, 0x3AD8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD10u;
        goto label_39dd10;
    }
    ctx->pc = 0x39DD08u;
    SET_GPR_U32(ctx, 31, 0x39DD10u);
    ctx->pc = 0x39DD0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD08u;
    // 0x39dd0c: 0x8f843ad8  lw          $a0, 0x3AD8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39DC30u;
    goto label_39dc30;
    ctx->pc = 0x39DD10u;
label_39dd10:
    // 0x39dd10: 0xc0e94f0  jal         func_3A53C0
label_39dd14:
    if (ctx->pc == 0x39DD14u) {
        ctx->pc = 0x39DD18u;
        goto label_39dd18;
    }
    ctx->pc = 0x39DD10u;
    SET_GPR_U32(ctx, 31, 0x39DD18u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DD10u, 0x39DD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD18u;
label_39dd18:
    // 0x39dd18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39dd18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_39dd1c:
    // 0x39dd1c: 0x3e00008  jr          $ra
label_39dd20:
    if (ctx->pc == 0x39DD20u) {
        ctx->pc = 0x39DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD1Cu;
        // 0x39dd20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD24u;
        goto label_39dd24;
    }
    ctx->pc = 0x39DD1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD1Cu;
        // 0x39dd20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DD1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DD24u;
label_39dd24:
    // 0x39dd24: 0x0  nop
    ctx->pc = 0x39dd24u;
    // NOP
label_39dd28:
    // 0x39dd28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dd28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39dd2c:
    // 0x39dd2c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dd30:
    // 0x39dd30: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_39dd34:
    if (ctx->pc == 0x39DD34u) {
        ctx->pc = 0x39DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD30u;
        // 0x39dd34: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD38u;
        goto label_39dd38;
    }
    ctx->pc = 0x39DD30u;
    {
        const bool branch_taken_0x39dd30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD30u;
        // 0x39dd34: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dd30) {
            ctx->pc = 0x39DD6Cu;
            goto label_39dd6c;
        }
    }
    ctx->pc = 0x39DD38u;
label_39dd38:
    // 0x39dd38: 0xc0e94d2  jal         func_3A5348
label_39dd3c:
    if (ctx->pc == 0x39DD3Cu) {
        ctx->pc = 0x39DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD38u;
        // 0x39dd3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD40u;
        goto label_39dd40;
    }
    ctx->pc = 0x39DD38u;
    SET_GPR_U32(ctx, 31, 0x39DD40u);
    ctx->pc = 0x39DD3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD38u;
    // 0x39dd3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39DD38u, 0x39DD40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD40u;
label_39dd40:
    // 0x39dd40: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39dd40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39dd44:
    // 0x39dd44: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x39dd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_39dd48:
    // 0x39dd48: 0x8f823ad8  lw          $v0, 0x3AD8($gp)
    ctx->pc = 0x39dd48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
label_39dd4c:
    // 0x39dd4c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x39dd4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_39dd50:
    // 0x39dd50: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x39dd50u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39dd54:
    // 0x39dd54: 0xc0e1fc0  jal         func_387F00
label_39dd58:
    if (ctx->pc == 0x39DD58u) {
        ctx->pc = 0x39DD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD54u;
        // 0x39dd58: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD5Cu;
        goto label_39dd5c;
    }
    ctx->pc = 0x39DD54u;
    SET_GPR_U32(ctx, 31, 0x39DD5Cu);
    ctx->pc = 0x39DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD54u;
    // 0x39dd58: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387F00u, 0x39DD54u, 0x39DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD5Cu;
label_39dd5c:
    // 0x39dd5c: 0xc0e950e  jal         func_3A5438
label_39dd60:
    if (ctx->pc == 0x39DD60u) {
        ctx->pc = 0x39DD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD5Cu;
        // 0x39dd60: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD64u;
        goto label_39dd64;
    }
    ctx->pc = 0x39DD5Cu;
    SET_GPR_U32(ctx, 31, 0x39DD64u);
    ctx->pc = 0x39DD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD5Cu;
    // 0x39dd60: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x39DD5Cu, 0x39DD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD64u;
label_39dd64:
    // 0x39dd64: 0x10000004  b           . + 4 + (0x4 << 2)
label_39dd68:
    if (ctx->pc == 0x39DD68u) {
        ctx->pc = 0x39DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD64u;
        // 0x39dd68: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD6Cu;
        goto label_39dd6c;
    }
    ctx->pc = 0x39DD64u;
    {
        const bool branch_taken_0x39dd64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD64u;
        // 0x39dd68: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dd64) {
            ctx->pc = 0x39DD78u;
            goto label_39dd78;
        }
    }
    ctx->pc = 0x39DD6Cu;
label_39dd6c:
    // 0x39dd6c: 0xc0e94f0  jal         func_3A53C0
label_39dd70:
    if (ctx->pc == 0x39DD70u) {
        ctx->pc = 0x39DD74u;
        goto label_39dd74;
    }
    ctx->pc = 0x39DD6Cu;
    SET_GPR_U32(ctx, 31, 0x39DD74u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DD6Cu, 0x39DD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD74u;
label_39dd74:
    // 0x39dd74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39dd74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39dd78:
    // 0x39dd78: 0x3e00008  jr          $ra
label_39dd7c:
    if (ctx->pc == 0x39DD7Cu) {
        ctx->pc = 0x39DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD78u;
        // 0x39dd7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD80u;
        goto label_39dd80;
    }
    ctx->pc = 0x39DD78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD78u;
        // 0x39dd7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DD78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39DD80u;
label_39dd80:
    // 0x39dd80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x39dd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_39dd84:
    // 0x39dd84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39dd84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_39dd88:
    // 0x39dd88: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_39dd8c:
    if (ctx->pc == 0x39DD8Cu) {
        ctx->pc = 0x39DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD88u;
        // 0x39dd8c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD90u;
        goto label_39dd90;
    }
    ctx->pc = 0x39DD88u;
    {
        const bool branch_taken_0x39dd88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD88u;
        // 0x39dd8c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39dd88) {
            ctx->pc = 0x39DDCCu;
            goto label_39ddcc;
        }
    }
    ctx->pc = 0x39DD90u;
label_39dd90:
    // 0x39dd90: 0xc0e94d2  jal         func_3A5348
label_39dd94:
    if (ctx->pc == 0x39DD94u) {
        ctx->pc = 0x39DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DD90u;
        // 0x39dd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DD98u;
        goto label_39dd98;
    }
    ctx->pc = 0x39DD90u;
    SET_GPR_U32(ctx, 31, 0x39DD98u);
    ctx->pc = 0x39DD94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DD90u;
    // 0x39dd94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39DD90u, 0x39DD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DD98u;
label_39dd98:
    // 0x39dd98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x39dd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39dd9c:
    // 0x39dd9c: 0x8f833ad8  lw          $v1, 0x3AD8($gp)
    ctx->pc = 0x39dd9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15064)));
label_39dda0:
    // 0x39dda0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x39dda0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_39dda4:
    // 0x39dda4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39dda4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_39dda8:
    // 0x39dda8: 0x24421238  addiu       $v0, $v0, 0x1238
    ctx->pc = 0x39dda8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4664));
label_39ddac:
    // 0x39ddac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x39ddacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_39ddb0:
    // 0x39ddb0: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x39ddb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_39ddb4:
    // 0x39ddb4: 0xc0e1fc0  jal         func_387F00
label_39ddb8:
    if (ctx->pc == 0x39DDB8u) {
        ctx->pc = 0x39DDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DDB4u;
        // 0x39ddb8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DDBCu;
        goto label_39ddbc;
    }
    ctx->pc = 0x39DDB4u;
    SET_GPR_U32(ctx, 31, 0x39DDBCu);
    ctx->pc = 0x39DDB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DDB4u;
    // 0x39ddb8: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x387F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x387F00u, 0x39DDB4u, 0x39DDBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DDBCu;
label_39ddbc:
    // 0x39ddbc: 0xc0e9520  jal         func_3A5480
label_39ddc0:
    if (ctx->pc == 0x39DDC0u) {
        ctx->pc = 0x39DDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DDBCu;
        // 0x39ddc0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DDC4u;
        goto label_39ddc4;
    }
    ctx->pc = 0x39DDBCu;
    SET_GPR_U32(ctx, 31, 0x39DDC4u);
    ctx->pc = 0x39DDC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39DDBCu;
    // 0x39ddc0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x39DDBCu, 0x39DDC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DDC4u;
label_39ddc4:
    // 0x39ddc4: 0x10000004  b           . + 4 + (0x4 << 2)
label_39ddc8:
    if (ctx->pc == 0x39DDC8u) {
        ctx->pc = 0x39DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DDC4u;
        // 0x39ddc8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DDCCu;
        goto label_39ddcc;
    }
    ctx->pc = 0x39DDC4u;
    {
        const bool branch_taken_0x39ddc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x39DDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DDC4u;
        // 0x39ddc8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ddc4) {
            ctx->pc = 0x39DDD8u;
            goto label_39ddd8;
        }
    }
    ctx->pc = 0x39DDCCu;
label_39ddcc:
    // 0x39ddcc: 0xc0e94f0  jal         func_3A53C0
label_39ddd0:
    if (ctx->pc == 0x39DDD0u) {
        ctx->pc = 0x39DDD4u;
        goto label_39ddd4;
    }
    ctx->pc = 0x39DDCCu;
    SET_GPR_U32(ctx, 31, 0x39DDD4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39DDCCu, 0x39DDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39DDD4u;
label_39ddd4:
    // 0x39ddd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x39ddd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_39ddd8:
    // 0x39ddd8: 0x3e00008  jr          $ra
label_39dddc:
    if (ctx->pc == 0x39DDDCu) {
        ctx->pc = 0x39DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DDD8u;
        // 0x39dddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39DDE0u;
        goto label_fallthrough_0x39ddd8;
    }
    ctx->pc = 0x39DDD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39DDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39DDD8u;
        // 0x39dddc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39DDD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x39ddd8:
    ctx->pc = 0x39DDE0u;
}
