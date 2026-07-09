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

// Function: FUN_003bdf10
// Address: 0x3bdf10 - 0x3bdfec
void FUN_003bdf10_0x3bdf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bdf10_0x3bdf10");
#endif

    switch (ctx->pc) {
        case 0x3bdf10u: goto label_3bdf10;
        case 0x3bdf14u: goto label_3bdf14;
        case 0x3bdf18u: goto label_3bdf18;
        case 0x3bdf1cu: goto label_3bdf1c;
        case 0x3bdf20u: goto label_3bdf20;
        case 0x3bdf24u: goto label_3bdf24;
        case 0x3bdf28u: goto label_3bdf28;
        case 0x3bdf2cu: goto label_3bdf2c;
        case 0x3bdf30u: goto label_3bdf30;
        case 0x3bdf34u: goto label_3bdf34;
        case 0x3bdf38u: goto label_3bdf38;
        case 0x3bdf3cu: goto label_3bdf3c;
        case 0x3bdf40u: goto label_3bdf40;
        case 0x3bdf44u: goto label_3bdf44;
        case 0x3bdf48u: goto label_3bdf48;
        case 0x3bdf4cu: goto label_3bdf4c;
        case 0x3bdf50u: goto label_3bdf50;
        case 0x3bdf54u: goto label_3bdf54;
        case 0x3bdf58u: goto label_3bdf58;
        case 0x3bdf5cu: goto label_3bdf5c;
        case 0x3bdf60u: goto label_3bdf60;
        case 0x3bdf64u: goto label_3bdf64;
        case 0x3bdf68u: goto label_3bdf68;
        case 0x3bdf6cu: goto label_3bdf6c;
        case 0x3bdf70u: goto label_3bdf70;
        case 0x3bdf74u: goto label_3bdf74;
        case 0x3bdf78u: goto label_3bdf78;
        case 0x3bdf7cu: goto label_3bdf7c;
        case 0x3bdf80u: goto label_3bdf80;
        case 0x3bdf84u: goto label_3bdf84;
        case 0x3bdf88u: goto label_3bdf88;
        case 0x3bdf8cu: goto label_3bdf8c;
        case 0x3bdf90u: goto label_3bdf90;
        case 0x3bdf94u: goto label_3bdf94;
        case 0x3bdf98u: goto label_3bdf98;
        case 0x3bdf9cu: goto label_3bdf9c;
        case 0x3bdfa0u: goto label_3bdfa0;
        case 0x3bdfa4u: goto label_3bdfa4;
        case 0x3bdfa8u: goto label_3bdfa8;
        case 0x3bdfacu: goto label_3bdfac;
        case 0x3bdfb0u: goto label_3bdfb0;
        case 0x3bdfb4u: goto label_3bdfb4;
        case 0x3bdfb8u: goto label_3bdfb8;
        case 0x3bdfbcu: goto label_3bdfbc;
        case 0x3bdfc0u: goto label_3bdfc0;
        case 0x3bdfc4u: goto label_3bdfc4;
        case 0x3bdfc8u: goto label_3bdfc8;
        case 0x3bdfccu: goto label_3bdfcc;
        case 0x3bdfd0u: goto label_3bdfd0;
        case 0x3bdfd4u: goto label_3bdfd4;
        case 0x3bdfd8u: goto label_3bdfd8;
        case 0x3bdfdcu: goto label_3bdfdc;
        case 0x3bdfe0u: goto label_3bdfe0;
        case 0x3bdfe4u: goto label_3bdfe4;
        case 0x3bdfe8u: goto label_3bdfe8;
        default: break;
    }

    ctx->pc = 0x3bdf10u;

label_3bdf10:
    // 0x3bdf10: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3bdf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3bdf14:
    // 0x3bdf14: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x3bdf14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3bdf18:
    // 0x3bdf18: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3bdf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3bdf1c:
    // 0x3bdf1c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3bdf1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3bdf20:
    // 0x3bdf20: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3bdf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3bdf24:
    // 0x3bdf24: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x3bdf24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf28:
    // 0x3bdf28: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3bdf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3bdf2c:
    // 0x3bdf2c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x3bdf2cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf30:
    // 0x3bdf30: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3bdf30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3bdf34:
    // 0x3bdf34: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x3bdf34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf38:
    // 0x3bdf38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bdf38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bdf3c:
    // 0x3bdf3c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3bdf3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf40:
    // 0x3bdf40: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3bdf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3bdf44:
    // 0x3bdf44: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3bdf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3bdf48:
    // 0x3bdf48: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x3bdf48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_3bdf4c:
    // 0x3bdf4c: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3bdf4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bdf50:
    // 0x3bdf50: 0x8c51000c  lw          $s1, 0xC($v0)
    ctx->pc = 0x3bdf50u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3bdf54:
    // 0x3bdf54: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x3bdf54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_3bdf58:
    // 0x3bdf58: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x3bdf58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_3bdf5c:
    // 0x3bdf5c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3bdf5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3bdf60:
    // 0x3bdf60: 0xc117a02  jal         func_45E808
label_3bdf64:
    if (ctx->pc == 0x3BDF64u) {
        ctx->pc = 0x3BDF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF60u;
        // 0x3bdf64: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF68u;
        goto label_3bdf68;
    }
    ctx->pc = 0x3BDF60u;
    SET_GPR_U32(ctx, 31, 0x3BDF68u);
    ctx->pc = 0x3BDF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDF60u;
    // 0x3bdf64: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3BDF60u, 0x3BDF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDF68u;
label_3bdf68:
    // 0x3bdf68: 0xc117170  jal         func_45C5C0
label_3bdf6c:
    if (ctx->pc == 0x3BDF6Cu) {
        ctx->pc = 0x3BDF6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF68u;
        // 0x3bdf6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF70u;
        goto label_3bdf70;
    }
    ctx->pc = 0x3BDF68u;
    SET_GPR_U32(ctx, 31, 0x3BDF70u);
    ctx->pc = 0x3BDF6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDF68u;
    // 0x3bdf6c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3BDF68u, 0x3BDF70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDF70u;
label_3bdf70:
    // 0x3bdf70: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3bdf70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf74:
    // 0x3bdf74: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x3bdf74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_3bdf78:
    // 0x3bdf78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdf78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf7c:
    // 0x3bdf7c: 0xc115ce6  jal         func_457398
label_3bdf80:
    if (ctx->pc == 0x3BDF80u) {
        ctx->pc = 0x3BDF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF7Cu;
        // 0x3bdf80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF84u;
        goto label_3bdf84;
    }
    ctx->pc = 0x3BDF7Cu;
    SET_GPR_U32(ctx, 31, 0x3BDF84u);
    ctx->pc = 0x3BDF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDF7Cu;
    // 0x3bdf80: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3BDF7Cu, 0x3BDF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDF84u;
label_3bdf84:
    // 0x3bdf84: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x3bdf84u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf88:
    // 0x3bdf88: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x3bdf88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf8c:
    // 0x3bdf8c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3bdf8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf90:
    // 0x3bdf90: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3bdf90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_3bdf94:
    // 0x3bdf94: 0xc0f03be  jal         func_3C0EF8
label_3bdf98:
    if (ctx->pc == 0x3BDF98u) {
        ctx->pc = 0x3BDF98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDF94u;
        // 0x3bdf98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDF9Cu;
        goto label_3bdf9c;
    }
    ctx->pc = 0x3BDF94u;
    SET_GPR_U32(ctx, 31, 0x3BDF9Cu);
    ctx->pc = 0x3BDF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDF94u;
    // 0x3bdf98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C0EF8u, 0x3BDF94u, 0x3BDF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDF9Cu;
label_3bdf9c:
    // 0x3bdf9c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3bdf9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3bdfa0:
    // 0x3bdfa0: 0xc117a4c  jal         func_45E930
label_3bdfa4:
    if (ctx->pc == 0x3BDFA4u) {
        ctx->pc = 0x3BDFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFA0u;
        // 0x3bdfa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDFA8u;
        goto label_3bdfa8;
    }
    ctx->pc = 0x3BDFA0u;
    SET_GPR_U32(ctx, 31, 0x3BDFA8u);
    ctx->pc = 0x3BDFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDFA0u;
    // 0x3bdfa4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3BDFA0u, 0x3BDFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDFA8u;
label_3bdfa8:
    // 0x3bdfa8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3bdfa8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3bdfac:
    // 0x3bdfac: 0x24460008  addiu       $a2, $v0, 0x8
    ctx->pc = 0x3bdfacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3bdfb0:
    // 0x3bdfb0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3bdfb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3bdfb4:
    // 0x3bdfb4: 0x2300a  movz        $a2, $zero, $v0
    ctx->pc = 0x3bdfb4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
label_3bdfb8:
    // 0x3bdfb8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3bdfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdfbc:
    // 0x3bdfbc: 0x60f809  jalr        $v1
label_3bdfc0:
    if (ctx->pc == 0x3BDFC0u) {
        ctx->pc = 0x3BDFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFBCu;
        // 0x3bdfc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDFC4u;
        goto label_3bdfc4;
    }
    ctx->pc = 0x3BDFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BDFC4u);
        ctx->pc = 0x3BDFC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFBCu;
        // 0x3bdfc0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDFBCu, 0x3BDFC4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BDFC4u;
label_3bdfc4:
    // 0x3bdfc4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3bdfc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3bdfc8:
    // 0x3bdfc8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3bdfc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3bdfcc:
    // 0x3bdfcc: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3bdfccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3bdfd0:
    // 0x3bdfd0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3bdfd0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3bdfd4:
    // 0x3bdfd4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3bdfd4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3bdfd8:
    // 0x3bdfd8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3bdfd8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bdfdc:
    // 0x3bdfdc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3bdfdcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bdfe0:
    // 0x3bdfe0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bdfe0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bdfe4:
    // 0x3bdfe4: 0x3e00008  jr          $ra
label_3bdfe8:
    if (ctx->pc == 0x3BDFE8u) {
        ctx->pc = 0x3BDFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFE4u;
        // 0x3bdfe8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BDFECu;
        goto label_fallthrough_0x3bdfe4;
    }
    ctx->pc = 0x3BDFE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDFE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDFE4u;
        // 0x3bdfe8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDFE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bdfe4:
    ctx->pc = 0x3BDFECu;
}
