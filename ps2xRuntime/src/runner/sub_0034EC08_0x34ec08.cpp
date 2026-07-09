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

// Function: sub_0034EC08
// Address: 0x34ec08 - 0x34ed98
void sub_0034EC08_0x34ec08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034EC08_0x34ec08");
#endif

    switch (ctx->pc) {
        case 0x34ec08u: goto label_34ec08;
        case 0x34ec0cu: goto label_34ec0c;
        case 0x34ec10u: goto label_34ec10;
        case 0x34ec14u: goto label_34ec14;
        case 0x34ec18u: goto label_34ec18;
        case 0x34ec1cu: goto label_34ec1c;
        case 0x34ec20u: goto label_34ec20;
        case 0x34ec24u: goto label_34ec24;
        case 0x34ec28u: goto label_34ec28;
        case 0x34ec2cu: goto label_34ec2c;
        case 0x34ec30u: goto label_34ec30;
        case 0x34ec34u: goto label_34ec34;
        case 0x34ec38u: goto label_34ec38;
        case 0x34ec3cu: goto label_34ec3c;
        case 0x34ec40u: goto label_34ec40;
        case 0x34ec44u: goto label_34ec44;
        case 0x34ec48u: goto label_34ec48;
        case 0x34ec4cu: goto label_34ec4c;
        case 0x34ec50u: goto label_34ec50;
        case 0x34ec54u: goto label_34ec54;
        case 0x34ec58u: goto label_34ec58;
        case 0x34ec5cu: goto label_34ec5c;
        case 0x34ec60u: goto label_34ec60;
        case 0x34ec64u: goto label_34ec64;
        case 0x34ec68u: goto label_34ec68;
        case 0x34ec6cu: goto label_34ec6c;
        case 0x34ec70u: goto label_34ec70;
        case 0x34ec74u: goto label_34ec74;
        case 0x34ec78u: goto label_34ec78;
        case 0x34ec7cu: goto label_34ec7c;
        case 0x34ec80u: goto label_34ec80;
        case 0x34ec84u: goto label_34ec84;
        case 0x34ec88u: goto label_34ec88;
        case 0x34ec8cu: goto label_34ec8c;
        case 0x34ec90u: goto label_34ec90;
        case 0x34ec94u: goto label_34ec94;
        case 0x34ec98u: goto label_34ec98;
        case 0x34ec9cu: goto label_34ec9c;
        case 0x34eca0u: goto label_34eca0;
        case 0x34eca4u: goto label_34eca4;
        case 0x34eca8u: goto label_34eca8;
        case 0x34ecacu: goto label_34ecac;
        case 0x34ecb0u: goto label_34ecb0;
        case 0x34ecb4u: goto label_34ecb4;
        case 0x34ecb8u: goto label_34ecb8;
        case 0x34ecbcu: goto label_34ecbc;
        case 0x34ecc0u: goto label_34ecc0;
        case 0x34ecc4u: goto label_34ecc4;
        case 0x34ecc8u: goto label_34ecc8;
        case 0x34ecccu: goto label_34eccc;
        case 0x34ecd0u: goto label_34ecd0;
        case 0x34ecd4u: goto label_34ecd4;
        case 0x34ecd8u: goto label_34ecd8;
        case 0x34ecdcu: goto label_34ecdc;
        case 0x34ece0u: goto label_34ece0;
        case 0x34ece4u: goto label_34ece4;
        case 0x34ece8u: goto label_34ece8;
        case 0x34ececu: goto label_34ecec;
        case 0x34ecf0u: goto label_34ecf0;
        case 0x34ecf4u: goto label_34ecf4;
        case 0x34ecf8u: goto label_34ecf8;
        case 0x34ecfcu: goto label_34ecfc;
        case 0x34ed00u: goto label_34ed00;
        case 0x34ed04u: goto label_34ed04;
        case 0x34ed08u: goto label_34ed08;
        case 0x34ed0cu: goto label_34ed0c;
        case 0x34ed10u: goto label_34ed10;
        case 0x34ed14u: goto label_34ed14;
        case 0x34ed18u: goto label_34ed18;
        case 0x34ed1cu: goto label_34ed1c;
        case 0x34ed20u: goto label_34ed20;
        case 0x34ed24u: goto label_34ed24;
        case 0x34ed28u: goto label_34ed28;
        case 0x34ed2cu: goto label_34ed2c;
        case 0x34ed30u: goto label_34ed30;
        case 0x34ed34u: goto label_34ed34;
        case 0x34ed38u: goto label_34ed38;
        case 0x34ed3cu: goto label_34ed3c;
        case 0x34ed40u: goto label_34ed40;
        case 0x34ed44u: goto label_34ed44;
        case 0x34ed48u: goto label_34ed48;
        case 0x34ed4cu: goto label_34ed4c;
        case 0x34ed50u: goto label_34ed50;
        case 0x34ed54u: goto label_34ed54;
        case 0x34ed58u: goto label_34ed58;
        case 0x34ed5cu: goto label_34ed5c;
        case 0x34ed60u: goto label_34ed60;
        case 0x34ed64u: goto label_34ed64;
        case 0x34ed68u: goto label_34ed68;
        case 0x34ed6cu: goto label_34ed6c;
        case 0x34ed70u: goto label_34ed70;
        case 0x34ed74u: goto label_34ed74;
        case 0x34ed78u: goto label_34ed78;
        case 0x34ed7cu: goto label_34ed7c;
        case 0x34ed80u: goto label_34ed80;
        case 0x34ed84u: goto label_34ed84;
        case 0x34ed88u: goto label_34ed88;
        case 0x34ed8cu: goto label_34ed8c;
        case 0x34ed90u: goto label_34ed90;
        case 0x34ed94u: goto label_34ed94;
        default: break;
    }

    ctx->pc = 0x34ec08u;

label_34ec08:
    // 0x34ec08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x34ec08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_34ec0c:
    // 0x34ec0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34ec0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ec10:
    // 0x34ec10: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x34ec10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_34ec14:
    // 0x34ec14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ec14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ec18:
    // 0x34ec18: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34ec18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34ec1c:
    // 0x34ec1c: 0xc115d5a  jal         func_457568
label_34ec20:
    if (ctx->pc == 0x34EC20u) {
        ctx->pc = 0x34EC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC1Cu;
        // 0x34ec20: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC24u;
        goto label_34ec24;
    }
    ctx->pc = 0x34EC1Cu;
    SET_GPR_U32(ctx, 31, 0x34EC24u);
    ctx->pc = 0x34EC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34EC1Cu;
    // 0x34ec20: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x34EC1Cu, 0x34EC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34EC24u;
label_34ec24:
    // 0x34ec24: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x34ec24u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
label_34ec28:
    // 0x34ec28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x34ec28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ec2c:
    // 0x34ec2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ec2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ec30:
    // 0x34ec30: 0x3e00008  jr          $ra
label_34ec34:
    if (ctx->pc == 0x34EC34u) {
        ctx->pc = 0x34EC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC30u;
        // 0x34ec34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC38u;
        goto label_34ec38;
    }
    ctx->pc = 0x34EC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC30u;
        // 0x34ec34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EC38u;
label_34ec38:
    // 0x34ec38: 0x3e00008  jr          $ra
label_34ec3c:
    if (ctx->pc == 0x34EC3Cu) {
        ctx->pc = 0x34EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC38u;
        // 0x34ec3c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC40u;
        goto label_34ec40;
    }
    ctx->pc = 0x34EC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EC3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC38u;
        // 0x34ec3c: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EC40u;
label_34ec40:
    // 0x34ec40: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34ec40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34ec44:
    // 0x34ec44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ec44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ec48:
    // 0x34ec48: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x34ec48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_34ec4c:
    // 0x34ec4c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x34ec4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34ec50:
    // 0x34ec50: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34ec50u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34ec54:
    // 0x34ec54: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34ec54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34ec58:
    // 0x34ec58: 0x40f809  jalr        $v0
label_34ec5c:
    if (ctx->pc == 0x34EC5Cu) {
        ctx->pc = 0x34EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC58u;
        // 0x34ec5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC60u;
        goto label_34ec60;
    }
    ctx->pc = 0x34EC58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34EC60u);
        ctx->pc = 0x34EC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC58u;
        // 0x34ec5c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EC58u, 0x34EC60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34EC60u;
label_34ec60:
    // 0x34ec60: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x34ec60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ec64:
    // 0x34ec64: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34ec64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34ec68:
    // 0x34ec68: 0x24a5fc70  addiu       $a1, $a1, -0x390
    ctx->pc = 0x34ec68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966384));
label_34ec6c:
    // 0x34ec6c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ec6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ec70:
    // 0x34ec70: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x34ec70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_34ec74:
    // 0x34ec74: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x34ec74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_34ec78:
    // 0x34ec78: 0x60f809  jalr        $v1
label_34ec7c:
    if (ctx->pc == 0x34EC7Cu) {
        ctx->pc = 0x34EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC78u;
        // 0x34ec7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC80u;
        goto label_34ec80;
    }
    ctx->pc = 0x34EC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34EC80u);
        ctx->pc = 0x34EC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC78u;
        // 0x34ec7c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EC78u, 0x34EC80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34EC80u;
label_34ec80:
    // 0x34ec80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ec80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ec84:
    // 0x34ec84: 0x3e00008  jr          $ra
label_34ec88:
    if (ctx->pc == 0x34EC88u) {
        ctx->pc = 0x34EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC84u;
        // 0x34ec88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34EC8Cu;
        goto label_34ec8c;
    }
    ctx->pc = 0x34EC84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34EC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34EC84u;
        // 0x34ec88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34EC84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34EC8Cu;
label_34ec8c:
    // 0x34ec8c: 0x0  nop
    ctx->pc = 0x34ec8cu;
    // NOP
label_34ec90:
    // 0x34ec90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34ec90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34ec94:
    // 0x34ec94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ec94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ec98:
    // 0x34ec98: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x34ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_34ec9c:
    // 0x34ec9c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x34ec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34eca0:
    // 0x34eca0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34eca0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34eca4:
    // 0x34eca4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34eca8:
    // 0x34eca8: 0x40f809  jalr        $v0
label_34ecac:
    if (ctx->pc == 0x34ECACu) {
        ctx->pc = 0x34ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECA8u;
        // 0x34ecac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ECB0u;
        goto label_34ecb0;
    }
    ctx->pc = 0x34ECA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34ECB0u);
        ctx->pc = 0x34ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECA8u;
        // 0x34ecac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ECA8u, 0x34ECB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ECB0u;
label_34ecb0:
    // 0x34ecb0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x34ecb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ecb4:
    // 0x34ecb4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34ecb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34ecb8:
    // 0x34ecb8: 0x24a5e770  addiu       $a1, $a1, -0x1890
    ctx->pc = 0x34ecb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961008));
label_34ecbc:
    // 0x34ecbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ecbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ecc0:
    // 0x34ecc0: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x34ecc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_34ecc4:
    // 0x34ecc4: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x34ecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_34ecc8:
    // 0x34ecc8: 0x60f809  jalr        $v1
label_34eccc:
    if (ctx->pc == 0x34ECCCu) {
        ctx->pc = 0x34ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECC8u;
        // 0x34eccc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ECD0u;
        goto label_34ecd0;
    }
    ctx->pc = 0x34ECC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34ECD0u);
        ctx->pc = 0x34ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECC8u;
        // 0x34eccc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ECC8u, 0x34ECD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ECD0u;
label_34ecd0:
    // 0x34ecd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ecd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ecd4:
    // 0x34ecd4: 0x3e00008  jr          $ra
label_34ecd8:
    if (ctx->pc == 0x34ECD8u) {
        ctx->pc = 0x34ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECD4u;
        // 0x34ecd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ECDCu;
        goto label_34ecdc;
    }
    ctx->pc = 0x34ECD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECD4u;
        // 0x34ecd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ECD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34ECDCu;
label_34ecdc:
    // 0x34ecdc: 0x0  nop
    ctx->pc = 0x34ecdcu;
    // NOP
label_34ece0:
    // 0x34ece0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34ece0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34ece4:
    // 0x34ece4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34ece4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34ece8:
    // 0x34ece8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34ece8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34ecec:
    // 0x34ecec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ececu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ecf0:
    // 0x34ecf0: 0xc115ad6  jal         func_456B58
label_34ecf4:
    if (ctx->pc == 0x34ECF4u) {
        ctx->pc = 0x34ECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECF0u;
        // 0x34ecf4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ECF8u;
        goto label_34ecf8;
    }
    ctx->pc = 0x34ECF0u;
    SET_GPR_U32(ctx, 31, 0x34ECF8u);
    ctx->pc = 0x34ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34ECF0u;
    // 0x34ecf4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34ECF0u, 0x34ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34ECF8u;
label_34ecf8:
    // 0x34ecf8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34ecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34ecfc:
    // 0x34ecfc: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34ecfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34ed00:
    // 0x34ed00: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34ed00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34ed04:
    // 0x34ed04: 0xa0f809  jalr        $a1
label_34ed08:
    if (ctx->pc == 0x34ED08u) {
        ctx->pc = 0x34ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED04u;
        // 0x34ed08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED0Cu;
        goto label_34ed0c;
    }
    ctx->pc = 0x34ED04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ED0Cu);
        ctx->pc = 0x34ED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED04u;
        // 0x34ed08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED04u, 0x34ED0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED0Cu;
label_34ed0c:
    // 0x34ed0c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ed0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ed10:
    // 0x34ed10: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34ed10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34ed14:
    // 0x34ed14: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34ed14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34ed18:
    // 0x34ed18: 0xa0f809  jalr        $a1
label_34ed1c:
    if (ctx->pc == 0x34ED1Cu) {
        ctx->pc = 0x34ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED18u;
        // 0x34ed1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED20u;
        goto label_34ed20;
    }
    ctx->pc = 0x34ED18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ED20u);
        ctx->pc = 0x34ED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED18u;
        // 0x34ed1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED18u, 0x34ED20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED20u;
label_34ed20:
    // 0x34ed20: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ed20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ed24:
    // 0x34ed24: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34ed24u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34ed28:
    // 0x34ed28: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34ed28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34ed2c:
    // 0x34ed2c: 0xa0f809  jalr        $a1
label_34ed30:
    if (ctx->pc == 0x34ED30u) {
        ctx->pc = 0x34ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED2Cu;
        // 0x34ed30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED34u;
        goto label_34ed34;
    }
    ctx->pc = 0x34ED2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ED34u);
        ctx->pc = 0x34ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED2Cu;
        // 0x34ed30: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED2Cu, 0x34ED34u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED34u;
label_34ed34:
    // 0x34ed34: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34ed34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ed38:
    // 0x34ed38: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34ed38u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34ed3c:
    // 0x34ed3c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x34ed3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34ed40:
    // 0x34ed40: 0xa0f809  jalr        $a1
label_34ed44:
    if (ctx->pc == 0x34ED44u) {
        ctx->pc = 0x34ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED40u;
        // 0x34ed44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED48u;
        goto label_34ed48;
    }
    ctx->pc = 0x34ED40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34ED48u);
        ctx->pc = 0x34ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED40u;
        // 0x34ed44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED40u, 0x34ED48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED48u;
label_34ed48:
    // 0x34ed48: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x34ed48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_34ed4c:
    // 0x34ed4c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34ed4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34ed50:
    // 0x34ed50: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x34ed50u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34ed54:
    // 0x34ed54: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x34ed54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_34ed58:
    // 0x34ed58: 0x86050030  lh          $a1, 0x30($s0)
    ctx->pc = 0x34ed58u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 48)));
label_34ed5c:
    // 0x34ed5c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x34ed5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_34ed60:
    // 0x34ed60: 0x26100030  addiu       $s0, $s0, 0x30
    ctx->pc = 0x34ed60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
label_34ed64:
    // 0x34ed64: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x34ed64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_34ed68:
    // 0x34ed68: 0x2258821  addu        $s1, $s1, $a1
    ctx->pc = 0x34ed68u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_34ed6c:
    // 0x34ed6c: 0x40f809  jalr        $v0
label_34ed70:
    if (ctx->pc == 0x34ED70u) {
        ctx->pc = 0x34ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED6Cu;
        // 0x34ed70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED74u;
        goto label_34ed74;
    }
    ctx->pc = 0x34ED6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34ED74u);
        ctx->pc = 0x34ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED6Cu;
        // 0x34ed70: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED6Cu, 0x34ED74u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED74u;
label_34ed74:
    // 0x34ed74: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x34ed74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34ed78:
    // 0x34ed78: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x34ed78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34ed7c:
    // 0x34ed7c: 0x60f809  jalr        $v1
label_34ed80:
    if (ctx->pc == 0x34ED80u) {
        ctx->pc = 0x34ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED7Cu;
        // 0x34ed80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED84u;
        goto label_34ed84;
    }
    ctx->pc = 0x34ED7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34ED84u);
        ctx->pc = 0x34ED80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED7Cu;
        // 0x34ed80: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED7Cu, 0x34ED84u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ED84u;
label_34ed84:
    // 0x34ed84: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34ed84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34ed88:
    // 0x34ed88: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34ed88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34ed8c:
    // 0x34ed8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ed8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ed90:
    // 0x34ed90: 0x3e00008  jr          $ra
label_34ed94:
    if (ctx->pc == 0x34ED94u) {
        ctx->pc = 0x34ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED90u;
        // 0x34ed94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ED98u;
        goto label_fallthrough_0x34ed90;
    }
    ctx->pc = 0x34ED90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34ED94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ED90u;
        // 0x34ed94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ED90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ed90:
    ctx->pc = 0x34ED98u;
}
