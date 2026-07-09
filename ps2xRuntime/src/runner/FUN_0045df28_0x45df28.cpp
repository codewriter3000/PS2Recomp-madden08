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

// Function: FUN_0045df28
// Address: 0x45df28 - 0x45e158
void FUN_0045df28_0x45df28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045df28_0x45df28");
#endif

    switch (ctx->pc) {
        case 0x45df28u: goto label_45df28;
        case 0x45df2cu: goto label_45df2c;
        case 0x45df30u: goto label_45df30;
        case 0x45df34u: goto label_45df34;
        case 0x45df38u: goto label_45df38;
        case 0x45df3cu: goto label_45df3c;
        case 0x45df40u: goto label_45df40;
        case 0x45df44u: goto label_45df44;
        case 0x45df48u: goto label_45df48;
        case 0x45df4cu: goto label_45df4c;
        case 0x45df50u: goto label_45df50;
        case 0x45df54u: goto label_45df54;
        case 0x45df58u: goto label_45df58;
        case 0x45df5cu: goto label_45df5c;
        case 0x45df60u: goto label_45df60;
        case 0x45df64u: goto label_45df64;
        case 0x45df68u: goto label_45df68;
        case 0x45df6cu: goto label_45df6c;
        case 0x45df70u: goto label_45df70;
        case 0x45df74u: goto label_45df74;
        case 0x45df78u: goto label_45df78;
        case 0x45df7cu: goto label_45df7c;
        case 0x45df80u: goto label_45df80;
        case 0x45df84u: goto label_45df84;
        case 0x45df88u: goto label_45df88;
        case 0x45df8cu: goto label_45df8c;
        case 0x45df90u: goto label_45df90;
        case 0x45df94u: goto label_45df94;
        case 0x45df98u: goto label_45df98;
        case 0x45df9cu: goto label_45df9c;
        case 0x45dfa0u: goto label_45dfa0;
        case 0x45dfa4u: goto label_45dfa4;
        case 0x45dfa8u: goto label_45dfa8;
        case 0x45dfacu: goto label_45dfac;
        case 0x45dfb0u: goto label_45dfb0;
        case 0x45dfb4u: goto label_45dfb4;
        case 0x45dfb8u: goto label_45dfb8;
        case 0x45dfbcu: goto label_45dfbc;
        case 0x45dfc0u: goto label_45dfc0;
        case 0x45dfc4u: goto label_45dfc4;
        case 0x45dfc8u: goto label_45dfc8;
        case 0x45dfccu: goto label_45dfcc;
        case 0x45dfd0u: goto label_45dfd0;
        case 0x45dfd4u: goto label_45dfd4;
        case 0x45dfd8u: goto label_45dfd8;
        case 0x45dfdcu: goto label_45dfdc;
        case 0x45dfe0u: goto label_45dfe0;
        case 0x45dfe4u: goto label_45dfe4;
        case 0x45dfe8u: goto label_45dfe8;
        case 0x45dfecu: goto label_45dfec;
        case 0x45dff0u: goto label_45dff0;
        case 0x45dff4u: goto label_45dff4;
        case 0x45dff8u: goto label_45dff8;
        case 0x45dffcu: goto label_45dffc;
        case 0x45e000u: goto label_45e000;
        case 0x45e004u: goto label_45e004;
        case 0x45e008u: goto label_45e008;
        case 0x45e00cu: goto label_45e00c;
        case 0x45e010u: goto label_45e010;
        case 0x45e014u: goto label_45e014;
        case 0x45e018u: goto label_45e018;
        case 0x45e01cu: goto label_45e01c;
        case 0x45e020u: goto label_45e020;
        case 0x45e024u: goto label_45e024;
        case 0x45e028u: goto label_45e028;
        case 0x45e02cu: goto label_45e02c;
        case 0x45e030u: goto label_45e030;
        case 0x45e034u: goto label_45e034;
        case 0x45e038u: goto label_45e038;
        case 0x45e03cu: goto label_45e03c;
        case 0x45e040u: goto label_45e040;
        case 0x45e044u: goto label_45e044;
        case 0x45e048u: goto label_45e048;
        case 0x45e04cu: goto label_45e04c;
        case 0x45e050u: goto label_45e050;
        case 0x45e054u: goto label_45e054;
        case 0x45e058u: goto label_45e058;
        case 0x45e05cu: goto label_45e05c;
        case 0x45e060u: goto label_45e060;
        case 0x45e064u: goto label_45e064;
        case 0x45e068u: goto label_45e068;
        case 0x45e06cu: goto label_45e06c;
        case 0x45e070u: goto label_45e070;
        case 0x45e074u: goto label_45e074;
        case 0x45e078u: goto label_45e078;
        case 0x45e07cu: goto label_45e07c;
        case 0x45e080u: goto label_45e080;
        case 0x45e084u: goto label_45e084;
        case 0x45e088u: goto label_45e088;
        case 0x45e08cu: goto label_45e08c;
        case 0x45e090u: goto label_45e090;
        case 0x45e094u: goto label_45e094;
        case 0x45e098u: goto label_45e098;
        case 0x45e09cu: goto label_45e09c;
        case 0x45e0a0u: goto label_45e0a0;
        case 0x45e0a4u: goto label_45e0a4;
        case 0x45e0a8u: goto label_45e0a8;
        case 0x45e0acu: goto label_45e0ac;
        case 0x45e0b0u: goto label_45e0b0;
        case 0x45e0b4u: goto label_45e0b4;
        case 0x45e0b8u: goto label_45e0b8;
        case 0x45e0bcu: goto label_45e0bc;
        case 0x45e0c0u: goto label_45e0c0;
        case 0x45e0c4u: goto label_45e0c4;
        case 0x45e0c8u: goto label_45e0c8;
        case 0x45e0ccu: goto label_45e0cc;
        case 0x45e0d0u: goto label_45e0d0;
        case 0x45e0d4u: goto label_45e0d4;
        case 0x45e0d8u: goto label_45e0d8;
        case 0x45e0dcu: goto label_45e0dc;
        case 0x45e0e0u: goto label_45e0e0;
        case 0x45e0e4u: goto label_45e0e4;
        case 0x45e0e8u: goto label_45e0e8;
        case 0x45e0ecu: goto label_45e0ec;
        case 0x45e0f0u: goto label_45e0f0;
        case 0x45e0f4u: goto label_45e0f4;
        case 0x45e0f8u: goto label_45e0f8;
        case 0x45e0fcu: goto label_45e0fc;
        case 0x45e100u: goto label_45e100;
        case 0x45e104u: goto label_45e104;
        case 0x45e108u: goto label_45e108;
        case 0x45e10cu: goto label_45e10c;
        case 0x45e110u: goto label_45e110;
        case 0x45e114u: goto label_45e114;
        case 0x45e118u: goto label_45e118;
        case 0x45e11cu: goto label_45e11c;
        case 0x45e120u: goto label_45e120;
        case 0x45e124u: goto label_45e124;
        case 0x45e128u: goto label_45e128;
        case 0x45e12cu: goto label_45e12c;
        case 0x45e130u: goto label_45e130;
        case 0x45e134u: goto label_45e134;
        case 0x45e138u: goto label_45e138;
        case 0x45e13cu: goto label_45e13c;
        case 0x45e140u: goto label_45e140;
        case 0x45e144u: goto label_45e144;
        case 0x45e148u: goto label_45e148;
        case 0x45e14cu: goto label_45e14c;
        case 0x45e150u: goto label_45e150;
        case 0x45e154u: goto label_45e154;
        default: break;
    }

    ctx->pc = 0x45df28u;

label_45df28:
    // 0x45df28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45df28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_45df2c:
    // 0x45df2c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x45df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_45df30:
    // 0x45df30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45df30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_45df34:
    // 0x45df34: 0x24425e98  addiu       $v0, $v0, 0x5E98
    ctx->pc = 0x45df34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24216));
label_45df38:
    // 0x45df38: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45df38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_45df3c:
    // 0x45df3c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45df3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45df40:
    // 0x45df40: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x45df40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_45df44:
    // 0x45df44: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45df44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_45df48:
    // 0x45df48: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x45df48u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_45df4c:
    // 0x45df4c: 0x8e060020  lw          $a2, 0x20($s0)
    ctx->pc = 0x45df4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_45df50:
    // 0x45df50: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x45df50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_45df54:
    // 0x45df54: 0x84440018  lh          $a0, 0x18($v0)
    ctx->pc = 0x45df54u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 24)));
label_45df58:
    // 0x45df58: 0x8c43001c  lw          $v1, 0x1C($v0)
    ctx->pc = 0x45df58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
label_45df5c:
    // 0x45df5c: 0x60f809  jalr        $v1
label_45df60:
    if (ctx->pc == 0x45DF60u) {
        ctx->pc = 0x45DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF5Cu;
        // 0x45df60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF64u;
        goto label_45df64;
    }
    ctx->pc = 0x45DF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45DF64u);
        ctx->pc = 0x45DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF5Cu;
        // 0x45df60: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45DF5Cu, 0x45DF64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45DF64u;
label_45df64:
    // 0x45df64: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x45df64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_45df68:
    // 0x45df68: 0xc115d5a  jal         func_457568
label_45df6c:
    if (ctx->pc == 0x45DF6Cu) {
        ctx->pc = 0x45DF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF68u;
        // 0x45df6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF70u;
        goto label_45df70;
    }
    ctx->pc = 0x45DF68u;
    SET_GPR_U32(ctx, 31, 0x45DF70u);
    ctx->pc = 0x45DF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DF68u;
    // 0x45df6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DF68u, 0x45DF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DF70u;
label_45df70:
    // 0x45df70: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x45df70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_45df74:
    // 0x45df74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45df74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45df78:
    // 0x45df78: 0xc115d5a  jal         func_457568
label_45df7c:
    if (ctx->pc == 0x45DF7Cu) {
        ctx->pc = 0x45DF7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF78u;
        // 0x45df7c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF80u;
        goto label_45df80;
    }
    ctx->pc = 0x45DF78u;
    SET_GPR_U32(ctx, 31, 0x45DF80u);
    ctx->pc = 0x45DF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DF78u;
    // 0x45df7c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DF78u, 0x45DF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DF80u;
label_45df80:
    // 0x45df80: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45df80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45df84:
    // 0x45df84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45df84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45df88:
    // 0x45df88: 0xc115d5a  jal         func_457568
label_45df8c:
    if (ctx->pc == 0x45DF8Cu) {
        ctx->pc = 0x45DF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF88u;
        // 0x45df8c: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DF90u;
        goto label_45df90;
    }
    ctx->pc = 0x45DF88u;
    SET_GPR_U32(ctx, 31, 0x45DF90u);
    ctx->pc = 0x45DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DF88u;
    // 0x45df8c: 0xae000030  sw          $zero, 0x30($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DF88u, 0x45DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DF90u;
label_45df90:
    // 0x45df90: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45df90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45df94:
    // 0x45df94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45df94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45df98:
    // 0x45df98: 0xc115d5a  jal         func_457568
label_45df9c:
    if (ctx->pc == 0x45DF9Cu) {
        ctx->pc = 0x45DF9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DF98u;
        // 0x45df9c: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFA0u;
        goto label_45dfa0;
    }
    ctx->pc = 0x45DF98u;
    SET_GPR_U32(ctx, 31, 0x45DFA0u);
    ctx->pc = 0x45DF9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DF98u;
    // 0x45df9c: 0xae000018  sw          $zero, 0x18($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DF98u, 0x45DFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFA0u;
label_45dfa0:
    // 0x45dfa0: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x45dfa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_45dfa4:
    // 0x45dfa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dfa8:
    // 0x45dfa8: 0xc115d5a  jal         func_457568
label_45dfac:
    if (ctx->pc == 0x45DFACu) {
        ctx->pc = 0x45DFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFA8u;
        // 0x45dfac: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFB0u;
        goto label_45dfb0;
    }
    ctx->pc = 0x45DFA8u;
    SET_GPR_U32(ctx, 31, 0x45DFB0u);
    ctx->pc = 0x45DFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFA8u;
    // 0x45dfac: 0xae000010  sw          $zero, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DFA8u, 0x45DFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFB0u;
label_45dfb0:
    // 0x45dfb0: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x45dfb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_45dfb4:
    // 0x45dfb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dfb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dfb8:
    // 0x45dfb8: 0xc115d5a  jal         func_457568
label_45dfbc:
    if (ctx->pc == 0x45DFBCu) {
        ctx->pc = 0x45DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFB8u;
        // 0x45dfbc: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFC0u;
        goto label_45dfc0;
    }
    ctx->pc = 0x45DFB8u;
    SET_GPR_U32(ctx, 31, 0x45DFC0u);
    ctx->pc = 0x45DFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFB8u;
    // 0x45dfbc: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DFB8u, 0x45DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFC0u;
label_45dfc0:
    // 0x45dfc0: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x45dfc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_45dfc4:
    // 0x45dfc4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dfc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dfc8:
    // 0x45dfc8: 0xc115d5a  jal         func_457568
label_45dfcc:
    if (ctx->pc == 0x45DFCCu) {
        ctx->pc = 0x45DFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFC8u;
        // 0x45dfcc: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFD0u;
        goto label_45dfd0;
    }
    ctx->pc = 0x45DFC8u;
    SET_GPR_U32(ctx, 31, 0x45DFD0u);
    ctx->pc = 0x45DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFC8u;
    // 0x45dfcc: 0xae000028  sw          $zero, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DFC8u, 0x45DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFD0u;
label_45dfd0:
    // 0x45dfd0: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x45dfd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_45dfd4:
    // 0x45dfd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45dfd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45dfd8:
    // 0x45dfd8: 0xc115d5a  jal         func_457568
label_45dfdc:
    if (ctx->pc == 0x45DFDCu) {
        ctx->pc = 0x45DFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFD8u;
        // 0x45dfdc: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFE0u;
        goto label_45dfe0;
    }
    ctx->pc = 0x45DFD8u;
    SET_GPR_U32(ctx, 31, 0x45DFE0u);
    ctx->pc = 0x45DFDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFD8u;
    // 0x45dfdc: 0xae00001c  sw          $zero, 0x1C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45DFD8u, 0x45DFE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFE0u;
label_45dfe0:
    // 0x45dfe0: 0x8e040038  lw          $a0, 0x38($s0)
    ctx->pc = 0x45dfe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
label_45dfe4:
    // 0x45dfe4: 0xc0fac4c  jal         func_3EB130
label_45dfe8:
    if (ctx->pc == 0x45DFE8u) {
        ctx->pc = 0x45DFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFE4u;
        // 0x45dfe8: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFECu;
        goto label_45dfec;
    }
    ctx->pc = 0x45DFE4u;
    SET_GPR_U32(ctx, 31, 0x45DFECu);
    ctx->pc = 0x45DFE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFE4u;
    // 0x45dfe8: 0xae000014  sw          $zero, 0x14($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EB130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EB130u, 0x45DFE4u, 0x45DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFECu;
label_45dfec:
    // 0x45dfec: 0xc0d5af0  jal         func_356BC0
label_45dff0:
    if (ctx->pc == 0x45DFF0u) {
        ctx->pc = 0x45DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFECu;
        // 0x45dff0: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFF4u;
        goto label_45dff4;
    }
    ctx->pc = 0x45DFECu;
    SET_GPR_U32(ctx, 31, 0x45DFF4u);
    ctx->pc = 0x45DFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFECu;
    // 0x45dff0: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x356BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x356BC0u, 0x45DFECu, 0x45DFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFF4u;
label_45dff4:
    // 0x45dff4: 0xc0d86a0  jal         func_361A80
label_45dff8:
    if (ctx->pc == 0x45DFF8u) {
        ctx->pc = 0x45DFF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45DFF4u;
        // 0x45dff8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45DFFCu;
        goto label_45dffc;
    }
    ctx->pc = 0x45DFF4u;
    SET_GPR_U32(ctx, 31, 0x45DFFCu);
    ctx->pc = 0x45DFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45DFF4u;
    // 0x45dff8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x361A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x361A80u, 0x45DFF4u, 0x45DFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45DFFCu;
label_45dffc:
    // 0x45dffc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45dffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45e000:
    // 0x45e000: 0xc115d5a  jal         func_457568
label_45e004:
    if (ctx->pc == 0x45E004u) {
        ctx->pc = 0x45E004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E000u;
        // 0x45e004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E008u;
        goto label_45e008;
    }
    ctx->pc = 0x45E000u;
    SET_GPR_U32(ctx, 31, 0x45E008u);
    ctx->pc = 0x45E004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E000u;
    // 0x45e004: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E000u, 0x45E008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E008u;
label_45e008:
    // 0x45e008: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45e008u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45e00c:
    // 0x45e00c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x45e00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_45e010:
    // 0x45e010: 0xc115d5a  jal         func_457568
label_45e014:
    if (ctx->pc == 0x45E014u) {
        ctx->pc = 0x45E014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E010u;
        // 0x45e014: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E018u;
        goto label_45e018;
    }
    ctx->pc = 0x45E010u;
    SET_GPR_U32(ctx, 31, 0x45E018u);
    ctx->pc = 0x45E014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E010u;
    // 0x45e014: 0xae000008  sw          $zero, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E010u, 0x45E018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E018u;
label_45e018:
    // 0x45e018: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x45e018u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_45e01c:
    // 0x45e01c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x45e01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_45e020:
    // 0x45e020: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x45e020u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_45e024:
    // 0x45e024: 0x8f8320f0  lw          $v1, 0x20F0($gp)
    ctx->pc = 0x45e024u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_45e028:
    // 0x45e028: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x45e028u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_45e02c:
    // 0x45e02c: 0x2462000c  addiu       $v0, $v1, 0xC
    ctx->pc = 0x45e02cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
label_45e030:
    // 0x45e030: 0x3100a  movz        $v0, $zero, $v1
    ctx->pc = 0x45e030u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 0));
label_45e034:
    // 0x45e034: 0xc11703a  jal         func_45C0E8
label_45e038:
    if (ctx->pc == 0x45E038u) {
        ctx->pc = 0x45E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E034u;
        // 0x45e038: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E03Cu;
        goto label_45e03c;
    }
    ctx->pc = 0x45E034u;
    SET_GPR_U32(ctx, 31, 0x45E03Cu);
    ctx->pc = 0x45E038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E034u;
    // 0x45e038: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x45E034u, 0x45E03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E03Cu;
label_45e03c:
    // 0x45e03c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x45e03cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_45e040:
    // 0x45e040: 0xc115d5a  jal         func_457568
label_45e044:
    if (ctx->pc == 0x45E044u) {
        ctx->pc = 0x45E044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E040u;
        // 0x45e044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E048u;
        goto label_45e048;
    }
    ctx->pc = 0x45E040u;
    SET_GPR_U32(ctx, 31, 0x45E048u);
    ctx->pc = 0x45E044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E040u;
    // 0x45e044: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x45E040u, 0x45E048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E048u;
label_45e048:
    // 0x45e048: 0x8e040030  lw          $a0, 0x30($s0)
    ctx->pc = 0x45e048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_45e04c:
    // 0x45e04c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_45e050:
    if (ctx->pc == 0x45E050u) {
        ctx->pc = 0x45E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E04Cu;
        // 0x45e050: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E054u;
        goto label_45e054;
    }
    ctx->pc = 0x45E04Cu;
    {
        const bool branch_taken_0x45e04c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E04Cu;
        // 0x45e050: 0xae000024  sw          $zero, 0x24($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e04c) {
            ctx->pc = 0x45E05Cu;
            goto label_45e05c;
        }
    }
    ctx->pc = 0x45E054u;
label_45e054:
    // 0x45e054: 0xc115d3c  jal         func_4574F0
label_45e058:
    if (ctx->pc == 0x45E058u) {
        ctx->pc = 0x45E05Cu;
        goto label_45e05c;
    }
    ctx->pc = 0x45E054u;
    SET_GPR_U32(ctx, 31, 0x45E05Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E054u, 0x45E05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E05Cu;
label_45e05c:
    // 0x45e05c: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x45e05cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_45e060:
    // 0x45e060: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e064:
    if (ctx->pc == 0x45E064u) {
        ctx->pc = 0x45E064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E060u;
        // 0x45e064: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E068u;
        goto label_45e068;
    }
    ctx->pc = 0x45E060u;
    {
        const bool branch_taken_0x45e060 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e060) {
            ctx->pc = 0x45E064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E060u;
            // 0x45e064: 0x8e040028  lw          $a0, 0x28($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E074u;
            goto label_45e074;
        }
    }
    ctx->pc = 0x45E068u;
label_45e068:
    // 0x45e068: 0xc115d3c  jal         func_4574F0
label_45e06c:
    if (ctx->pc == 0x45E06Cu) {
        ctx->pc = 0x45E070u;
        goto label_45e070;
    }
    ctx->pc = 0x45E068u;
    SET_GPR_U32(ctx, 31, 0x45E070u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E068u, 0x45E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E070u;
label_45e070:
    // 0x45e070: 0x8e040028  lw          $a0, 0x28($s0)
    ctx->pc = 0x45e070u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_45e074:
    // 0x45e074: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e078:
    if (ctx->pc == 0x45E078u) {
        ctx->pc = 0x45E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E074u;
        // 0x45e078: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E07Cu;
        goto label_45e07c;
    }
    ctx->pc = 0x45E074u;
    {
        const bool branch_taken_0x45e074 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e074) {
            ctx->pc = 0x45E078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E074u;
            // 0x45e078: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E088u;
            goto label_45e088;
        }
    }
    ctx->pc = 0x45E07Cu;
label_45e07c:
    // 0x45e07c: 0xc115d3c  jal         func_4574F0
label_45e080:
    if (ctx->pc == 0x45E080u) {
        ctx->pc = 0x45E084u;
        goto label_45e084;
    }
    ctx->pc = 0x45E07Cu;
    SET_GPR_U32(ctx, 31, 0x45E084u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E07Cu, 0x45E084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E084u;
label_45e084:
    // 0x45e084: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x45e084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_45e088:
    // 0x45e088: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e08c:
    if (ctx->pc == 0x45E08Cu) {
        ctx->pc = 0x45E08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E088u;
        // 0x45e08c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E090u;
        goto label_45e090;
    }
    ctx->pc = 0x45E088u;
    {
        const bool branch_taken_0x45e088 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e088) {
            ctx->pc = 0x45E08Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E088u;
            // 0x45e08c: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E09Cu;
            goto label_45e09c;
        }
    }
    ctx->pc = 0x45E090u;
label_45e090:
    // 0x45e090: 0xc115d3c  jal         func_4574F0
label_45e094:
    if (ctx->pc == 0x45E094u) {
        ctx->pc = 0x45E098u;
        goto label_45e098;
    }
    ctx->pc = 0x45E090u;
    SET_GPR_U32(ctx, 31, 0x45E098u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E090u, 0x45E098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E098u;
label_45e098:
    // 0x45e098: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x45e098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_45e09c:
    // 0x45e09c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0a0:
    if (ctx->pc == 0x45E0A0u) {
        ctx->pc = 0x45E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E09Cu;
        // 0x45e0a0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0A4u;
        goto label_45e0a4;
    }
    ctx->pc = 0x45E09Cu;
    {
        const bool branch_taken_0x45e09c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e09c) {
            ctx->pc = 0x45E0A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E09Cu;
            // 0x45e0a0: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E0B0u;
            goto label_45e0b0;
        }
    }
    ctx->pc = 0x45E0A4u;
label_45e0a4:
    // 0x45e0a4: 0xc115d3c  jal         func_4574F0
label_45e0a8:
    if (ctx->pc == 0x45E0A8u) {
        ctx->pc = 0x45E0ACu;
        goto label_45e0ac;
    }
    ctx->pc = 0x45E0A4u;
    SET_GPR_U32(ctx, 31, 0x45E0ACu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0A4u, 0x45E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0ACu;
label_45e0ac:
    // 0x45e0ac: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x45e0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_45e0b0:
    // 0x45e0b0: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0b4:
    if (ctx->pc == 0x45E0B4u) {
        ctx->pc = 0x45E0B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E0B0u;
        // 0x45e0b4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0B8u;
        goto label_45e0b8;
    }
    ctx->pc = 0x45E0B0u;
    {
        const bool branch_taken_0x45e0b0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e0b0) {
            ctx->pc = 0x45E0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E0B0u;
            // 0x45e0b4: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E0C4u;
            goto label_45e0c4;
        }
    }
    ctx->pc = 0x45E0B8u;
label_45e0b8:
    // 0x45e0b8: 0xc115d3c  jal         func_4574F0
label_45e0bc:
    if (ctx->pc == 0x45E0BCu) {
        ctx->pc = 0x45E0C0u;
        goto label_45e0c0;
    }
    ctx->pc = 0x45E0B8u;
    SET_GPR_U32(ctx, 31, 0x45E0C0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0B8u, 0x45E0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0C0u;
label_45e0c0:
    // 0x45e0c0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x45e0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_45e0c4:
    // 0x45e0c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0c8:
    if (ctx->pc == 0x45E0C8u) {
        ctx->pc = 0x45E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E0C4u;
        // 0x45e0c8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0CCu;
        goto label_45e0cc;
    }
    ctx->pc = 0x45E0C4u;
    {
        const bool branch_taken_0x45e0c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e0c4) {
            ctx->pc = 0x45E0C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E0C4u;
            // 0x45e0c8: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E0D8u;
            goto label_45e0d8;
        }
    }
    ctx->pc = 0x45E0CCu;
label_45e0cc:
    // 0x45e0cc: 0xc115d3c  jal         func_4574F0
label_45e0d0:
    if (ctx->pc == 0x45E0D0u) {
        ctx->pc = 0x45E0D4u;
        goto label_45e0d4;
    }
    ctx->pc = 0x45E0CCu;
    SET_GPR_U32(ctx, 31, 0x45E0D4u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0CCu, 0x45E0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0D4u;
label_45e0d4:
    // 0x45e0d4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x45e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_45e0d8:
    // 0x45e0d8: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0dc:
    if (ctx->pc == 0x45E0DCu) {
        ctx->pc = 0x45E0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E0D8u;
        // 0x45e0dc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0E0u;
        goto label_45e0e0;
    }
    ctx->pc = 0x45E0D8u;
    {
        const bool branch_taken_0x45e0d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e0d8) {
            ctx->pc = 0x45E0DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E0D8u;
            // 0x45e0dc: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E0ECu;
            goto label_45e0ec;
        }
    }
    ctx->pc = 0x45E0E0u;
label_45e0e0:
    // 0x45e0e0: 0xc115d3c  jal         func_4574F0
label_45e0e4:
    if (ctx->pc == 0x45E0E4u) {
        ctx->pc = 0x45E0E8u;
        goto label_45e0e8;
    }
    ctx->pc = 0x45E0E0u;
    SET_GPR_U32(ctx, 31, 0x45E0E8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0E0u, 0x45E0E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0E8u;
label_45e0e8:
    // 0x45e0e8: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x45e0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_45e0ec:
    // 0x45e0ec: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e0f0:
    if (ctx->pc == 0x45E0F0u) {
        ctx->pc = 0x45E0F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E0ECu;
        // 0x45e0f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E0F4u;
        goto label_45e0f4;
    }
    ctx->pc = 0x45E0ECu;
    {
        const bool branch_taken_0x45e0ec = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e0ec) {
            ctx->pc = 0x45E0F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E0ECu;
            // 0x45e0f0: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E100u;
            goto label_45e100;
        }
    }
    ctx->pc = 0x45E0F4u;
label_45e0f4:
    // 0x45e0f4: 0xc115d3c  jal         func_4574F0
label_45e0f8:
    if (ctx->pc == 0x45E0F8u) {
        ctx->pc = 0x45E0FCu;
        goto label_45e0fc;
    }
    ctx->pc = 0x45E0F4u;
    SET_GPR_U32(ctx, 31, 0x45E0FCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E0F4u, 0x45E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E0FCu;
label_45e0fc:
    // 0x45e0fc: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x45e0fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_45e100:
    // 0x45e100: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e104:
    if (ctx->pc == 0x45E104u) {
        ctx->pc = 0x45E104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E100u;
        // 0x45e104: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E108u;
        goto label_45e108;
    }
    ctx->pc = 0x45E100u;
    {
        const bool branch_taken_0x45e100 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e100) {
            ctx->pc = 0x45E104u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E100u;
            // 0x45e104: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E114u;
            goto label_45e114;
        }
    }
    ctx->pc = 0x45E108u;
label_45e108:
    // 0x45e108: 0xc115d3c  jal         func_4574F0
label_45e10c:
    if (ctx->pc == 0x45E10Cu) {
        ctx->pc = 0x45E110u;
        goto label_45e110;
    }
    ctx->pc = 0x45E108u;
    SET_GPR_U32(ctx, 31, 0x45E110u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E108u, 0x45E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E110u;
label_45e110:
    // 0x45e110: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x45e110u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_45e114:
    // 0x45e114: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_45e118:
    if (ctx->pc == 0x45E118u) {
        ctx->pc = 0x45E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E114u;
        // 0x45e118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E11Cu;
        goto label_45e11c;
    }
    ctx->pc = 0x45E114u;
    {
        const bool branch_taken_0x45e114 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e114) {
            ctx->pc = 0x45E118u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E114u;
            // 0x45e118: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E128u;
            goto label_45e128;
        }
    }
    ctx->pc = 0x45E11Cu;
label_45e11c:
    // 0x45e11c: 0xc115d3c  jal         func_4574F0
label_45e120:
    if (ctx->pc == 0x45E120u) {
        ctx->pc = 0x45E124u;
        goto label_45e124;
    }
    ctx->pc = 0x45E11Cu;
    SET_GPR_U32(ctx, 31, 0x45E124u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x45E11Cu, 0x45E124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E124u;
label_45e124:
    // 0x45e124: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x45e124u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_45e128:
    // 0x45e128: 0xc115cda  jal         func_457368
label_45e12c:
    if (ctx->pc == 0x45E12Cu) {
        ctx->pc = 0x45E12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E128u;
        // 0x45e12c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E130u;
        goto label_45e130;
    }
    ctx->pc = 0x45E128u;
    SET_GPR_U32(ctx, 31, 0x45E130u);
    ctx->pc = 0x45E12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E128u;
    // 0x45e12c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x45E128u, 0x45E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E130u;
label_45e130:
    // 0x45e130: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x45e130u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_45e134:
    // 0x45e134: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_45e138:
    if (ctx->pc == 0x45E138u) {
        ctx->pc = 0x45E138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E134u;
        // 0x45e138: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E13Cu;
        goto label_45e13c;
    }
    ctx->pc = 0x45E134u;
    {
        const bool branch_taken_0x45e134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45e134) {
            ctx->pc = 0x45E138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45E134u;
            // 0x45e138: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45E148u;
            goto label_45e148;
        }
    }
    ctx->pc = 0x45E13Cu;
label_45e13c:
    // 0x45e13c: 0xc115cfa  jal         func_4573E8
label_45e140:
    if (ctx->pc == 0x45E140u) {
        ctx->pc = 0x45E140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E13Cu;
        // 0x45e140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E144u;
        goto label_45e144;
    }
    ctx->pc = 0x45E13Cu;
    SET_GPR_U32(ctx, 31, 0x45E144u);
    ctx->pc = 0x45E140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E13Cu;
    // 0x45e140: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45E13Cu, 0x45E144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E144u;
label_45e144:
    // 0x45e144: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45e144u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_45e148:
    // 0x45e148: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45e148u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45e14c:
    // 0x45e14c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x45e14cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_45e150:
    // 0x45e150: 0x3e00008  jr          $ra
label_45e154:
    if (ctx->pc == 0x45E154u) {
        ctx->pc = 0x45E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E150u;
        // 0x45e154: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E158u;
        goto label_fallthrough_0x45e150;
    }
    ctx->pc = 0x45E150u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E150u;
        // 0x45e154: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E150u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45e150:
    ctx->pc = 0x45E158u;
}
