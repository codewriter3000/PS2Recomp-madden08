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

// Function: sub_00632B68
// Address: 0x632b68 - 0x632d90
void sub_00632B68_0x632b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00632B68_0x632b68");
#endif

    switch (ctx->pc) {
        case 0x632bdcu: goto label_632bdc;
        case 0x632be4u: goto label_632be4;
        case 0x632c34u: goto label_632c34;
        case 0x632c60u: goto label_632c60;
        case 0x632d38u: goto label_632d38;
        default: break;
    }

    ctx->pc = 0x632b68u;

    // 0x632b68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x632b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x632b6c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x632b6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x632b70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x632b70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x632b74: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x632b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632b78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x632b78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x632b7c: 0xe7b60040  swc1        $f22, 0x40($sp)
    ctx->pc = 0x632b7cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x632b80: 0xe7b50038  swc1        $f21, 0x38($sp)
    ctx->pc = 0x632b80u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 56), bits); }
    // 0x632b84: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x632b84u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x632b88: 0x92020012  lbu         $v0, 0x12($s0)
    ctx->pc = 0x632b88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x632b8c: 0x14400076  bnez        $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x632B8Cu;
    {
        const bool branch_taken_0x632b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x632B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632B8Cu;
        // 0x632b90: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632b8c) {
            ctx->pc = 0x632D68u;
            goto label_632d68;
        }
    }
    ctx->pc = 0x632B94u;
    // 0x632b94: 0x92020010  lbu         $v0, 0x10($s0)
    ctx->pc = 0x632b94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x632b98: 0x50400074  beql        $v0, $zero, . + 4 + (0x74 << 2)
    ctx->pc = 0x632B98u;
    {
        const bool branch_taken_0x632b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632b98) {
            ctx->pc = 0x632B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632B98u;
            // 0x632b9c: 0xc6000014  lwc1        $f0, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x632D6Cu;
            goto label_632d6c;
        }
    }
    ctx->pc = 0x632BA0u;
    // 0x632ba0: 0xc600000c  lwc1        $f0, 0xC($s0)
    ctx->pc = 0x632ba0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x632ba4: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x632ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x632ba8: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x632ba8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x632bac: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632bb0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x632bb0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x632bb4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x632bb4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632bb8: 0x0  nop
    ctx->pc = 0x632bb8u;
    // NOP
    // 0x632bbc: 0x4502006b  bc1fl       . + 4 + (0x6B << 2)
    ctx->pc = 0x632BBCu;
    {
        const bool branch_taken_0x632bbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x632bbc) {
            ctx->pc = 0x632BC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632BBCu;
            // 0x632bc0: 0xc6000014  lwc1        $f0, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x632D6Cu;
            goto label_632d6c;
        }
    }
    ctx->pc = 0x632BC4u;
    // 0x632bc4: 0x92020011  lbu         $v0, 0x11($s0)
    ctx->pc = 0x632bc4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 17)));
    // 0x632bc8: 0x50400068  beql        $v0, $zero, . + 4 + (0x68 << 2)
    ctx->pc = 0x632BC8u;
    {
        const bool branch_taken_0x632bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x632bc8) {
            ctx->pc = 0x632BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632BC8u;
            // 0x632bcc: 0xc6000014  lwc1        $f0, 0x14($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x632D6Cu;
            goto label_632d6c;
        }
    }
    ctx->pc = 0x632BD0u;
    // 0x632bd0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x632bd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x632bd4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x632BD4u;
    SET_GPR_U32(ctx, 31, 0x632BDCu);
    ctx->pc = 0x632BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632BD4u;
    // 0x632bd8: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x632BD4u, 0x632BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632BDCu;
label_632bdc:
    // 0x632bdc: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x632BDCu;
    SET_GPR_U32(ctx, 31, 0x632BE4u);
    ctx->pc = 0x632BE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632BDCu;
    // 0x632be0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x632BDCu, 0x632BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632BE4u;
label_632be4:
    // 0x632be4: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x632be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632be8: 0x3c014019  lui         $at, 0x4019
    ctx->pc = 0x632be8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16409 << 16));
    // 0x632bec: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x632becu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x632bf0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x632bf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x632bf4: 0xc4420b14  lwc1        $f2, 0xB14($v0)
    ctx->pc = 0x632bf4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x632bf8: 0x3c014290  lui         $at, 0x4290
    ctx->pc = 0x632bf8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17040 << 16));
    // 0x632bfc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x632bfcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x632c00: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x632c00u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x632c04: 0xc601000c  lwc1        $f1, 0xC($s0)
    ctx->pc = 0x632c04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x632c08: 0x46010582  mul.s       $f22, $f0, $f1
    ctx->pc = 0x632c08u;
    ctx->f[22] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x632c0c: 0x0  nop
    ctx->pc = 0x632c0cu;
    // NOP
    // 0x632c10: 0x0  nop
    ctx->pc = 0x632c10u;
    // NOP
    // 0x632c14: 0x46041503  div.s       $f20, $f2, $f4
    ctx->pc = 0x632c14u;
    if (ctx->f[4] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[20] = ctx->f[2] / ctx->f[4];
    // 0x632c18: 0x1220001f  beqz        $s1, . + 4 + (0x1F << 2)
    ctx->pc = 0x632C18u;
    {
        const bool branch_taken_0x632c18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x632C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632C18u;
        // 0x632c1c: 0x4600a546  mov.s       $f21, $f20 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x632c18) {
            ctx->pc = 0x632C98u;
            goto label_632c98;
        }
    }
    ctx->pc = 0x632C20u;
    // 0x632c20: 0x8f829e04  lw          $v0, -0x61FC($gp)
    ctx->pc = 0x632c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x632c24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x632c24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632c28: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x632c28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x632c2c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x632C2Cu;
    SET_GPR_U32(ctx, 31, 0x632C34u);
    ctx->pc = 0x632C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632C2Cu;
    // 0x632c30: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x632C2Cu, 0x632C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632C34u;
label_632c34:
    // 0x632c34: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x632c34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x632c38: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632c38u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632c3c: 0x0  nop
    ctx->pc = 0x632c3cu;
    // NOP
    // 0x632c40: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x632c40u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632c44: 0x0  nop
    ctx->pc = 0x632c44u;
    // NOP
    // 0x632c48: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x632C48u;
    {
        const bool branch_taken_0x632c48 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x632C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632C48u;
        // 0x632c4c: 0x8f829e04  lw          $v0, -0x61FC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x632c48) {
            ctx->pc = 0x632C68u;
            goto label_632c68;
        }
    }
    ctx->pc = 0x632C50u;
    // 0x632c50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x632c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632c54: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x632c54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x632c58: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x632C58u;
    SET_GPR_U32(ctx, 31, 0x632C60u);
    ctx->pc = 0x632C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632C58u;
    // 0x632c5c: 0x24a501b0  addiu       $a1, $a1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x632C58u, 0x632C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632C60u;
label_632c60:
    // 0x632c60: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x632C60u;
    {
        const bool branch_taken_0x632c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x632C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632C60u;
        // 0x632c64: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x632c60) {
            ctx->pc = 0x632C6Cu;
            goto label_632c6c;
        }
    }
    ctx->pc = 0x632C68u;
label_632c68:
    // 0x632c68: 0x46000886  mov.s       $f2, $f1
    ctx->pc = 0x632c68u;
    ctx->f[2] = FPU_MOV_S(ctx->f[1]);
label_632c6c:
    // 0x632c6c: 0x3c013d88  lui         $at, 0x3D88
    ctx->pc = 0x632c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15752 << 16));
    // 0x632c70: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x632c70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x632c74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632c78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x632c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x632c7c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x632c7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x632c80: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632c80u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632c84: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x632c84u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x632c88: 0xa2020012  sb          $v0, 0x12($s0)
    ctx->pc = 0x632c88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 18), (uint8_t)GPR_U32(ctx, 2));
    // 0x632c8c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x632c8cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x632c90: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x632c90u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
    // 0x632c94: 0x4601ad01  sub.s       $f20, $f21, $f1
    ctx->pc = 0x632c94u;
    ctx->f[20] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
label_632c98:
    // 0x632c98: 0x8f829e04  lw          $v0, -0x61FC($gp)
    ctx->pc = 0x632c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942212)));
    // 0x632c9c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x632c9cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x632ca0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x632ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x632ca4: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x632ca4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x632ca8: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x632ca8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x632cac: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x632cacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x632cb0: 0x84620ba8  lh          $v0, 0xBA8($v1)
    ctx->pc = 0x632cb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 2984)));
    // 0x632cb4: 0xc4800b14  lwc1        $f0, 0xB14($a0)
    ctx->pc = 0x632cb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 2836)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x632cb8: 0x44821800  mtc1        $v0, $f3
    ctx->pc = 0x632cb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x632cbc: 0x0  nop
    ctx->pc = 0x632cbcu;
    // NOP
    // 0x632cc0: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x632cc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x632cc4: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x632cc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x632cc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632cc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632ccc: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x632cccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x632cd0: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x632cd0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x632cd4: 0x44812800  mtc1        $at, $f5
    ctx->pc = 0x632cd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x632cd8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x632cd8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x632cdc: 0x3c014290  lui         $at, 0x4290
    ctx->pc = 0x632cdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17040 << 16));
    // 0x632ce0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x632ce0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x632ce4: 0x460418c2  mul.s       $f3, $f3, $f4
    ctx->pc = 0x632ce4u;
    ctx->f[3] = FPU_MUL_S(ctx->f[3], ctx->f[4]);
    // 0x632ce8: 0x0  nop
    ctx->pc = 0x632ce8u;
    // NOP
    // 0x632cec: 0x0  nop
    ctx->pc = 0x632cecu;
    // NOP
    // 0x632cf0: 0x46020543  div.s       $f21, $f0, $f2
    ctx->pc = 0x632cf0u;
    if (ctx->f[2] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[2];
    // 0x632cf4: 0x46051834  c.lt.s      $f3, $f5
    ctx->pc = 0x632cf4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[5])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x632cf8: 0x0  nop
    ctx->pc = 0x632cf8u;
    // NOP
    // 0x632cfc: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x632CFCu;
    {
        const bool branch_taken_0x632cfc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x632cfc) {
            ctx->pc = 0x632D00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x632CFCu;
            // 0x632d00: 0x460028c6  mov.s       $f3, $f5 (Delay Slot)
            ctx->f[3] = FPU_MOV_S(ctx->f[5]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x632D04u;
            goto label_632d04;
        }
    }
    ctx->pc = 0x632D04u;
label_632d04:
    // 0x632d04: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x632d04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x632d08: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x632d08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x632d0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x632d0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x632d10: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x632d10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x632d14: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632d14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632d18: 0x460d1b41  sub.s       $f13, $f3, $f13
    ctx->pc = 0x632d18u;
    ctx->f[13] = FPU_SUB_S(ctx->f[3], ctx->f[13]);
    // 0x632d1c: 0x3c01be99  lui         $at, 0xBE99
    ctx->pc = 0x632d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)48793 << 16));
    // 0x632d20: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x632d20u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x632d24: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x632d24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x632d28: 0x46016b42  mul.s       $f13, $f13, $f1
    ctx->pc = 0x632d28u;
    ctx->f[13] = FPU_MUL_S(ctx->f[13], ctx->f[1]);
    // 0x632d2c: 0x46006b43  div.s       $f13, $f13, $f0
    ctx->pc = 0x632d2cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[13] = copysignf(INFINITY, ctx->f[13] * 0.0f); } else ctx->f[13] = ctx->f[13] / ctx->f[0];
    // 0x632d30: 0xc1d0824  jal         func_742090
    ctx->pc = 0x632D30u;
    SET_GPR_U32(ctx, 31, 0x632D38u);
    ctx->pc = 0x632D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x632D30u;
    // 0x632d34: 0x46006b07  neg.s       $f12, $f13 (Delay Slot)
    ctx->f[12] = FPU_NEG_S(ctx->f[13]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x742090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742090u, 0x632D30u, 0x632D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x632D38u;
label_632d38:
    // 0x632d38: 0x4600a080  add.s       $f2, $f20, $f0
    ctx->pc = 0x632d38u;
    ctx->f[2] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x632d3c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x632d3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x632d40: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x632d40u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x632d44: 0x4600a800  add.s       $f0, $f21, $f0
    ctx->pc = 0x632d44u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
    // 0x632d48: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x632d48u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x632d4c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x632d4cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x632d50: 0x4601b041  sub.s       $f1, $f22, $f1
    ctx->pc = 0x632d50u;
    ctx->f[1] = FPU_SUB_S(ctx->f[22], ctx->f[1]);
    // 0x632d54: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x632d54u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x632d58: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x632d58u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x632d5c: 0x46030843  div.s       $f1, $f1, $f3
    ctx->pc = 0x632d5cu;
    if (ctx->f[3] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[3];
    // 0x632d60: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x632d60u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x632d64: 0xe6010014  swc1        $f1, 0x14($s0)
    ctx->pc = 0x632d64u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
label_632d68:
    // 0x632d68: 0xc6000014  lwc1        $f0, 0x14($s0)
    ctx->pc = 0x632d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_632d6c:
    // 0x632d6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x632d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x632d70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x632d70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x632d74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x632d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x632d78: 0xc7b60040  lwc1        $f22, 0x40($sp)
    ctx->pc = 0x632d78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x632d7c: 0xc7b50038  lwc1        $f21, 0x38($sp)
    ctx->pc = 0x632d7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x632d80: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x632d80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x632d84: 0x3e00008  jr          $ra
    ctx->pc = 0x632D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x632D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x632D84u;
        // 0x632d88: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x632D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x632D8Cu;
    // 0x632d8c: 0x0  nop
    ctx->pc = 0x632d8cu;
    // NOP
}
