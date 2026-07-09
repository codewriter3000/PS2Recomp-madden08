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

// Function: sub_004FABB0
// Address: 0x4fabb0 - 0x4fad38
void sub_004FABB0_0x4fabb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004FABB0_0x4fabb0");
#endif

    switch (ctx->pc) {
        case 0x4fabdcu: goto label_4fabdc;
        case 0x4fabe8u: goto label_4fabe8;
        case 0x4fad18u: goto label_4fad18;
        default: break;
    }

    ctx->pc = 0x4fabb0u;

    // 0x4fabb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4fabb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4fabb4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4fabb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4fabb8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4fabb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4fabbc: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4fabbcu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4fabc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4fabc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fabc4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4fabc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4fabc8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4fabc8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4fabcc: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4fabccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4fabd0: 0x8e32031c  lw          $s2, 0x31C($s1)
    ctx->pc = 0x4fabd0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x4fabd4: 0xc13ea98  jal         func_4FAA60
    ctx->pc = 0x4FABD4u;
    SET_GPR_U32(ctx, 31, 0x4FABDCu);
    ctx->pc = 0x4FABD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FABD4u;
    // 0x4fabd8: 0x92440002  lbu         $a0, 0x2($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAA60u, 0x4FABD4u, 0x4FABDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FABDCu;
label_4fabdc:
    // 0x4fabdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4fabdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fabe0: 0xc13eaaa  jal         func_4FAAA8
    ctx->pc = 0x4FABE0u;
    SET_GPR_U32(ctx, 31, 0x4FABE8u);
    ctx->pc = 0x4FABE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FABE0u;
    // 0x4fabe4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FAAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FAAA8u, 0x4FABE0u, 0x4FABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FABE8u;
label_4fabe8:
    // 0x4fabe8: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FABE8u;
    {
        const bool branch_taken_0x4fabe8 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x4FABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FABE8u;
        // 0x4fabec: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fabe8) {
            ctx->pc = 0x4FAC04u;
            goto label_4fac04;
        }
    }
    ctx->pc = 0x4FABF0u;
    // 0x4fabf0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fabf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fabf4: 0x0  nop
    ctx->pc = 0x4fabf4u;
    // NOP
    // 0x4fabf8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fabf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fabfc: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4FABFCu;
    {
        const bool branch_taken_0x4fabfc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fabfc) {
            ctx->pc = 0x4FAC1Cu;
            goto label_4fac1c;
        }
    }
    ctx->pc = 0x4FAC04u;
label_4fac04:
    // 0x4fac04: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x4fac04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x4fac08: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4fac08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4fac0c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x4fac0cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fac10: 0x0  nop
    ctx->pc = 0x4fac10u;
    // NOP
    // 0x4fac14: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4fac14u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4fac18: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x4fac18u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_4fac1c:
    // 0x4fac1c: 0x6000006  bltz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FAC1Cu;
    {
        const bool branch_taken_0x4fac1c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x4FAC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAC1Cu;
        // 0x4fac20: 0x101842  srl         $v1, $s0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fac1c) {
            ctx->pc = 0x4FAC38u;
            goto label_4fac38;
        }
    }
    ctx->pc = 0x4FAC24u;
    // 0x4fac24: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x4fac24u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fac28: 0x0  nop
    ctx->pc = 0x4fac28u;
    // NOP
    // 0x4fac2c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4fac2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4fac30: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4FAC30u;
    {
        const bool branch_taken_0x4fac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fac30) {
            ctx->pc = 0x4FAC50u;
            goto label_4fac50;
        }
    }
    ctx->pc = 0x4FAC38u;
label_4fac38:
    // 0x4fac38: 0x32020001  andi        $v0, $s0, 0x1
    ctx->pc = 0x4fac38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x4fac3c: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x4fac3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x4fac40: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4fac40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fac44: 0x0  nop
    ctx->pc = 0x4fac44u;
    // NOP
    // 0x4fac48: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4fac48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4fac4c: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x4fac4cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_4fac50:
    // 0x4fac50: 0x0  nop
    ctx->pc = 0x4fac50u;
    // NOP
    // 0x4fac54: 0x0  nop
    ctx->pc = 0x4fac54u;
    // NOP
    // 0x4fac58: 0x46010043  div.s       $f1, $f0, $f1
    ctx->pc = 0x4fac58u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[1] = ctx->f[0] / ctx->f[1];
    // 0x4fac5c: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x4fac5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x4fac60: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4fac60u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4fac64: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fac64u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fac68: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x4fac68u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4fac6c: 0x2c830012  sltiu       $v1, $a0, 0x12
    ctx->pc = 0x4fac6cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x4fac70: 0x10600023  beqz        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x4FAC70u;
    {
        const bool branch_taken_0x4fac70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FAC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAC70u;
        // 0x4fac74: 0x46010041  sub.s       $f1, $f0, $f1 (Delay Slot)
        ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fac70) {
            ctx->pc = 0x4FAD00u;
            goto label_4fad00;
        }
    }
    ctx->pc = 0x4FAC78u;
    // 0x4fac78: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4fac78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4fac7c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x4fac7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4fac80: 0x244216c0  addiu       $v0, $v0, 0x16C0
    ctx->pc = 0x4fac80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 5824));
    // 0x4fac84: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4fac84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4fac88: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4fac88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4fac8c: 0x800008  jr          $a0
    ctx->pc = 0x4FAC8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4FAC94u: goto label_4fac94;
            case 0x4FACA8u: goto label_4faca8;
            case 0x4FAD00u: goto label_4fad00;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAC8Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4FAC94u;
label_4fac94:
    // 0x4fac94: 0x3c013f23  lui         $at, 0x3F23
    ctx->pc = 0x4fac94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16163 << 16));
    // 0x4fac98: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4fac98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4fac9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fac9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4faca0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FACA0u;
    {
        const bool branch_taken_0x4faca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4faca0) {
            ctx->pc = 0x4FACB4u;
            goto label_4facb4;
        }
    }
    ctx->pc = 0x4FACA8u;
label_4faca8:
    // 0x4faca8: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4faca8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4facac: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4facacu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4facb0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4facb0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4facb4:
    // 0x4facb4: 0x0  nop
    ctx->pc = 0x4facb4u;
    // NOP
    // 0x4facb8: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4facb8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4facbc: 0x0  nop
    ctx->pc = 0x4facbcu;
    // NOP
    // 0x4facc0: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x4FACC0u;
    {
        const bool branch_taken_0x4facc0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FACC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FACC0u;
        // 0x4facc4: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4facc0) {
            ctx->pc = 0x4FAD00u;
            goto label_4fad00;
        }
    }
    ctx->pc = 0x4FACC8u;
    // 0x4facc8: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4facc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4faccc: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4facccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4facd0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4facd0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4facd4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4facd4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4facd8: 0x46010302  mul.s       $f12, $f0, $f1
    ctx->pc = 0x4facd8u;
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4facdc: 0x46026032  c.eq.s      $f12, $f2
    ctx->pc = 0x4facdcu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4face0: 0x0  nop
    ctx->pc = 0x4face0u;
    // NOP
    // 0x4face4: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x4FACE4u;
    {
        const bool branch_taken_0x4face4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4face4) {
            ctx->pc = 0x4FAD04u;
            goto label_4fad04;
        }
    }
    ctx->pc = 0x4FACECu;
    // 0x4facec: 0xc62001cc  lwc1        $f0, 0x1CC($s1)
    ctx->pc = 0x4facecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4facf0: 0x0  nop
    ctx->pc = 0x4facf0u;
    // NOP
    // 0x4facf4: 0x460c0303  div.s       $f12, $f0, $f12
    ctx->pc = 0x4facf4u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[12];
    // 0x4facf8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4FACF8u;
    {
        const bool branch_taken_0x4facf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4facf8) {
            ctx->pc = 0x4FAD04u;
            goto label_4fad04;
        }
    }
    ctx->pc = 0x4FAD00u;
label_4fad00:
    // 0x4fad00: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4fad00u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
label_4fad04:
    // 0x4fad04: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4fad04u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4fad08: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4fad08u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4fad0c: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x4fad0cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x4fad10: 0xc16e3d0  jal         func_5B8F40
    ctx->pc = 0x4FAD10u;
    SET_GPR_U32(ctx, 31, 0x4FAD18u);
    ctx->pc = 0x4FAD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FAD10u;
    // 0x4fad14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8F40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8F40u, 0x4FAD10u, 0x4FAD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FAD18u;
label_4fad18:
    // 0x4fad18: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4fad18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fad1c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4fad1cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fad20: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4fad20u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4fad24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4fad24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4fad28: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4fad28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fad2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4FAD2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FAD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FAD2Cu;
        // 0x4fad30: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FAD2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FAD34u;
    // 0x4fad34: 0x0  nop
    ctx->pc = 0x4fad34u;
    // NOP
}
