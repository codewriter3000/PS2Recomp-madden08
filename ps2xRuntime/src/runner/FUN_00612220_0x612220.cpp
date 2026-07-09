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

// Function: FUN_00612220
// Address: 0x612220 - 0x6123f0
void FUN_00612220_0x612220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00612220_0x612220");
#endif

    switch (ctx->pc) {
        case 0x61228cu: goto label_61228c;
        case 0x612338u: goto label_612338;
        case 0x612398u: goto label_612398;
        case 0x6123c8u: goto label_6123c8;
        default: break;
    }

    ctx->pc = 0x612220u;

    // 0x612220: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x612220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x612224: 0x8f829c58  lw          $v0, -0x63A8($gp)
    ctx->pc = 0x612224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941784)));
    // 0x612228: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x612228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x61222c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x61222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x612230: 0x2450000c  addiu       $s0, $v0, 0xC
    ctx->pc = 0x612230u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x612234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x612234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x612238: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x612238u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61223c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x61223cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x612240: 0x8e11002c  lw          $s1, 0x2C($s0)
    ctx->pc = 0x612240u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x612244: 0x5232002e  beql        $s1, $s2, . + 4 + (0x2E << 2)
    ctx->pc = 0x612244u;
    {
        const bool branch_taken_0x612244 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        if (branch_taken_0x612244) {
            ctx->pc = 0x612248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612244u;
            // 0x612248: 0xc6020020  lwc1        $f2, 0x20($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x612300u;
            goto label_612300;
        }
    }
    ctx->pc = 0x61224Cu;
    // 0x61224c: 0x12200038  beqz        $s1, . + 4 + (0x38 << 2)
    ctx->pc = 0x61224Cu;
    {
        const bool branch_taken_0x61224c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x612250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61224Cu;
        // 0x612250: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61224c) {
            ctx->pc = 0x612330u;
            goto label_612330;
        }
    }
    ctx->pc = 0x612254u;
    // 0x612254: 0x56220061  bnel        $s1, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x612254u;
    {
        const bool branch_taken_0x612254 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x612254) {
            ctx->pc = 0x612258u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612254u;
            // 0x612258: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6123DCu;
            goto label_6123dc;
        }
    }
    ctx->pc = 0x61225Cu;
    // 0x61225c: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x61225cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x612260: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x612260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x612264: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x612264u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x612268: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x612268u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x61226c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61226cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x612270: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x612270u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x612274: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x612274u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612278: 0x0  nop
    ctx->pc = 0x612278u;
    // NOP
    // 0x61227c: 0x45020057  bc1fl       . + 4 + (0x57 << 2)
    ctx->pc = 0x61227Cu;
    {
        const bool branch_taken_0x61227c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61227c) {
            ctx->pc = 0x612280u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61227Cu;
            // 0x612280: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6123DCu;
            goto label_6123dc;
        }
    }
    ctx->pc = 0x612284u;
    // 0x612284: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612284u;
    SET_GPR_U32(ctx, 31, 0x61228Cu);
    ctx->pc = 0x612288u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612284u;
    // 0x612288: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612284u, 0x61228Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61228Cu;
label_61228c:
    // 0x61228c: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x61228cu;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
    // 0x612290: 0x3c020093  lui         $v0, 0x93
    ctx->pc = 0x612290u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
    // 0x612294: 0xc4400f80  lwc1        $f0, 0xF80($v0)
    ctx->pc = 0x612294u;
    { uint32_t bits = FAST_READ32(0x930F80u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x612298: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x612298u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61229c: 0x0  nop
    ctx->pc = 0x61229cu;
    // NOP
    // 0x6122a0: 0x45020014  bc1fl       . + 4 + (0x14 << 2)
    ctx->pc = 0x6122A0u;
    {
        const bool branch_taken_0x6122a0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6122a0) {
            ctx->pc = 0x6122A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6122A0u;
            // 0x6122a4: 0xc6000020  lwc1        $f0, 0x20($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6122F4u;
            goto label_6122f4;
        }
    }
    ctx->pc = 0x6122A8u;
    // 0x6122a8: 0xc6010024  lwc1        $f1, 0x24($s0)
    ctx->pc = 0x6122a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6122ac: 0x3c013e38  lui         $at, 0x3E38
    ctx->pc = 0x6122acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15928 << 16));
    // 0x6122b0: 0x342151ec  ori         $at, $at, 0x51EC
    ctx->pc = 0x6122b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20972);
    // 0x6122b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6122b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6122b8: 0x0  nop
    ctx->pc = 0x6122b8u;
    // NOP
    // 0x6122bc: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x6122bcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6122c0: 0x0  nop
    ctx->pc = 0x6122c0u;
    // NOP
    // 0x6122c4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x6122C4u;
    {
        const bool branch_taken_0x6122c4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6122C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6122C4u;
        // 0x6122c8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6122c4) {
            ctx->pc = 0x6122D8u;
            goto label_6122d8;
        }
    }
    ctx->pc = 0x6122CCu;
    // 0x6122cc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x6122ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x6122d0: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x6122D0u;
    {
        const bool branch_taken_0x6122d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6122D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6122D0u;
        // 0x6122d4: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6122d0) {
            ctx->pc = 0x6123D8u;
            goto label_6123d8;
        }
    }
    ctx->pc = 0x6122D8u;
label_6122d8:
    // 0x6122d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6122d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6122dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6122dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6122e0: 0xae11002c  sw          $s1, 0x2C($s0)
    ctx->pc = 0x6122e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 17));
    // 0x6122e4: 0x46020001  sub.s       $f0, $f0, $f2
    ctx->pc = 0x6122e4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[2]);
    // 0x6122e8: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x6122e8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x6122ec: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x6122ECu;
    {
        const bool branch_taken_0x6122ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6122F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6122ECu;
        // 0x6122f0: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6122ec) {
            ctx->pc = 0x6123D8u;
            goto label_6123d8;
        }
    }
    ctx->pc = 0x6122F4u;
label_6122f4:
    // 0x6122f4: 0xae00002c  sw          $zero, 0x2C($s0)
    ctx->pc = 0x6122f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
    // 0x6122f8: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x6122F8u;
    {
        const bool branch_taken_0x6122f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6122FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6122F8u;
        // 0x6122fc: 0xe6000024  swc1        $f0, 0x24($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6122f8) {
            ctx->pc = 0x6123D8u;
            goto label_6123d8;
        }
    }
    ctx->pc = 0x612300u;
label_612300:
    // 0x612300: 0xc6000024  lwc1        $f0, 0x24($s0)
    ctx->pc = 0x612300u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x612304: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x612304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x612308: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x612308u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x61230c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61230cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x612310: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x612310u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x612314: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x612314u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612318: 0x0  nop
    ctx->pc = 0x612318u;
    // NOP
    // 0x61231c: 0x4502002f  bc1fl       . + 4 + (0x2F << 2)
    ctx->pc = 0x61231Cu;
    {
        const bool branch_taken_0x61231c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x61231c) {
            ctx->pc = 0x612320u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x61231Cu;
            // 0x612320: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6123DCu;
            goto label_6123dc;
        }
    }
    ctx->pc = 0x612324u;
    // 0x612324: 0xe6020024  swc1        $f2, 0x24($s0)
    ctx->pc = 0x612324u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
    // 0x612328: 0x1000002b  b           . + 4 + (0x2B << 2)
    ctx->pc = 0x612328u;
    {
        const bool branch_taken_0x612328 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x61232Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612328u;
        // 0x61232c: 0xae00002c  sw          $zero, 0x2C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612328) {
            ctx->pc = 0x6123D8u;
            goto label_6123d8;
        }
    }
    ctx->pc = 0x612330u;
label_612330:
    // 0x612330: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612330u;
    SET_GPR_U32(ctx, 31, 0x612338u);
    ctx->pc = 0x612334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612330u;
    // 0x612334: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612330u, 0x612338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612338u;
label_612338:
    // 0x612338: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x612338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x61233c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x61233cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x612340: 0x0  nop
    ctx->pc = 0x612340u;
    // NOP
    // 0x612344: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x612344u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612348: 0x0  nop
    ctx->pc = 0x612348u;
    // NOP
    // 0x61234c: 0x45000022  bc1f        . + 4 + (0x22 << 2)
    ctx->pc = 0x61234Cu;
    {
        const bool branch_taken_0x61234c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x612350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61234Cu;
        // 0x612350: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61234c) {
            ctx->pc = 0x6123D8u;
            goto label_6123d8;
        }
    }
    ctx->pc = 0x612354u;
    // 0x612354: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x612354u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x612358: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x612358u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x61235c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61235cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612360: 0x24510f60  addiu       $s1, $v0, 0xF60
    ctx->pc = 0x612360u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 3936));
    // 0x612364: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x612364u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x612368: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x612368u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x61236c: 0x0  nop
    ctx->pc = 0x61236cu;
    // NOP
    // 0x612370: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x612370u;
    {
        const bool branch_taken_0x612370 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x612370) {
            ctx->pc = 0x612374u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x612370u;
            // 0x612374: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6123DCu;
            goto label_6123dc;
        }
    }
    ctx->pc = 0x612378u;
    // 0x612378: 0xc6000020  lwc1        $f0, 0x20($s0)
    ctx->pc = 0x612378u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61237c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x61237cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x612380: 0x0  nop
    ctx->pc = 0x612380u;
    // NOP
    // 0x612384: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x612384u;
    {
        const bool branch_taken_0x612384 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x612388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612384u;
        // 0x612388: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x612384) {
            ctx->pc = 0x6123BCu;
            goto label_6123bc;
        }
    }
    ctx->pc = 0x61238Cu;
    // 0x61238c: 0xae12002c  sw          $s2, 0x2C($s0)
    ctx->pc = 0x61238cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 18));
    // 0x612390: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x612390u;
    SET_GPR_U32(ctx, 31, 0x612398u);
    ctx->pc = 0x612394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612390u;
    // 0x612394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x612390u, 0x612398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x612398u;
label_612398:
    // 0x612398: 0xc6220020  lwc1        $f2, 0x20($s1)
    ctx->pc = 0x612398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61239c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61239cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6123a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6123a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6123a4: 0x0  nop
    ctx->pc = 0x6123a4u;
    // NOP
    // 0x6123a8: 0x46020841  sub.s       $f1, $f1, $f2
    ctx->pc = 0x6123a8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[2]);
    // 0x6123ac: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x6123acu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6123b0: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x6123b0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x6123b4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6123B4u;
    {
        const bool branch_taken_0x6123b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6123B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6123B4u;
        // 0x6123b8: 0xe6020024  swc1        $f2, 0x24($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x6123b4) {
            ctx->pc = 0x6123D8u;
            goto label_6123d8;
        }
    }
    ctx->pc = 0x6123BCu;
label_6123bc:
    // 0x6123bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6123bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6123c0: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x6123C0u;
    SET_GPR_U32(ctx, 31, 0x6123C8u);
    ctx->pc = 0x6123C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6123C0u;
    // 0x6123c4: 0xae02002c  sw          $v0, 0x2C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x6123C0u, 0x6123C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6123C8u;
label_6123c8:
    // 0x6123c8: 0xc6210020  lwc1        $f1, 0x20($s1)
    ctx->pc = 0x6123c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6123cc: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x6123ccu;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x6123d0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x6123d0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x6123d4: 0xe6010024  swc1        $f1, 0x24($s0)
    ctx->pc = 0x6123d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 36), bits); }
label_6123d8:
    // 0x6123d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6123d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6123dc:
    // 0x6123dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6123dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6123e0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6123e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6123e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6123e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6123e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6123E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6123ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6123E8u;
        // 0x6123ec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6123E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6123F0u;
}
