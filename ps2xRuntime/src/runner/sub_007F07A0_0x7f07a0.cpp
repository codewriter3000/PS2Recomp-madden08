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

// Function: sub_007F07A0
// Address: 0x7f07a0 - 0x7f0cd8
void sub_007F07A0_0x7f07a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F07A0_0x7f07a0");
#endif

    switch (ctx->pc) {
        case 0x7f09a4u: goto label_7f09a4;
        case 0x7f09b4u: goto label_7f09b4;
        case 0x7f09c4u: goto label_7f09c4;
        case 0x7f0a9cu: goto label_7f0a9c;
        case 0x7f0c6cu: goto label_7f0c6c;
        case 0x7f0c84u: goto label_7f0c84;
        default: break;
    }

    ctx->pc = 0x7f07a0u;

label_7f07a0:
    // 0x7f07a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7f07a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7f07a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f07a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f07a8: 0x10c2000e  beq         $a2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7F07A8u;
    {
        const bool branch_taken_0x7f07a8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F07ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F07A8u;
        // 0x7f07ac: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f07a8) {
            ctx->pc = 0x7F07E4u;
            goto label_7f07e4;
        }
    }
    ctx->pc = 0x7F07B0u;
    // 0x7f07b0: 0x618c0  sll         $v1, $a2, 3
    ctx->pc = 0x7f07b0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x7f07b4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x7f07b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f07b8: 0x5283c  dsll32      $a1, $a1, 0
    ctx->pc = 0x7f07b8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 0));
    // 0x7f07bc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x7f07bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x7f07c0: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7f07c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7f07c4: 0x9c660000  lwu         $a2, 0x0($v1)
    ctx->pc = 0x7f07c4u;
    SET_GPR_U32(ctx, 6, READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7f07c8: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7f07c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7f07cc: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x7f07ccu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x7f07d0: 0x9c640004  lwu         $a0, 0x4($v1)
    ctx->pc = 0x7f07d0u;
    SET_GPR_U32(ctx, 4, READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7f07d4: 0x461025  or          $v0, $v0, $a2
    ctx->pc = 0x7f07d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    // 0x7f07d8: 0x4203c  dsll32      $a0, $a0, 0
    ctx->pc = 0x7f07d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) << (32 + 0));
    // 0x7f07dc: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x7F07DCu;
    {
        const bool branch_taken_0x7f07dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F07E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F07DCu;
        // 0x7f07e0: 0x451024  and         $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f07dc) {
            ctx->pc = 0x7F0854u;
            goto label_7f0854;
        }
    }
    ctx->pc = 0x7F07E4u;
label_7f07e4:
    // 0x7f07e4: 0xc4e10010  lwc1        $f1, 0x10($a3)
    ctx->pc = 0x7f07e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f07e8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f07e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f07ec: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7f07ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7f07f0: 0xc4e40000  lwc1        $f4, 0x0($a3)
    ctx->pc = 0x7f07f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x7f07f4: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x7f07f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    // 0x7f07f8: 0xc4e00014  lwc1        $f0, 0x14($a3)
    ctx->pc = 0x7f07f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f07fc: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x7f07fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x7f0800: 0x5283e  dsrl32      $a1, $a1, 0
    ctx->pc = 0x7f0800u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) >> (32 + 0));
    // 0x7f0804: 0xc4e20004  lwc1        $f2, 0x4($a3)
    ctx->pc = 0x7f0804u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x7f0808: 0x46012100  add.s       $f4, $f4, $f1
    ctx->pc = 0x7f0808u;
    ctx->f[4] = FPU_ADD_S(ctx->f[4], ctx->f[1]);
    // 0x7f080c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7f080cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7f0810: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x7f0810u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x7f0814: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x7f0814u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x7f0818: 0xc4e10008  lwc1        $f1, 0x8($a3)
    ctx->pc = 0x7f0818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f081c: 0x46032102  mul.s       $f4, $f4, $f3
    ctx->pc = 0x7f081cu;
    ctx->f[4] = FPU_MUL_S(ctx->f[4], ctx->f[3]);
    // 0x7f0820: 0xc4e0000c  lwc1        $f0, 0xC($a3)
    ctx->pc = 0x7f0820u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0824: 0x46031082  mul.s       $f2, $f2, $f3
    ctx->pc = 0x7f0824u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[3]);
    // 0x7f0828: 0x46040840  add.s       $f1, $f1, $f4
    ctx->pc = 0x7f0828u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[4]);
    // 0x7f082c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x7f082cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x7f0830: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x7f0830u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x7f0834: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x7f0834u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x7f0838: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x7f0838u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7f083c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x7f083cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7f0840: 0x9fa30000  lwu         $v1, 0x0($sp)
    ctx->pc = 0x7f0840u;
    SET_GPR_U32(ctx, 3, READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f0844: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7f0844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7f0848: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x7f0848u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x7f084c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x7f084cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7f0850: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x7f0850u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
label_7f0854:
    // 0x7f0854: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x7f0854u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x7f0858: 0x3e00008  jr          $ra
    ctx->pc = 0x7F0858u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F085Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0858u;
        // 0x7f085c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F0858u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F0860u;
    // 0x7f0860: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7f0860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7f0864: 0xc0182d  daddu       $v1, $a2, $zero
    ctx->pc = 0x7f0864u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0868: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7f0868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7f086c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7f086cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7f0870: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7f0870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7f0874: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x7f0874u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0878: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7f0878u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7f087c: 0x10a200e3  beq         $a1, $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x7F087Cu;
    {
        const bool branch_taken_0x7f087c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F087Cu;
        // 0x7f0880: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f087c) {
            ctx->pc = 0x7F0C0Cu;
            goto label_7f0c0c;
        }
    }
    ctx->pc = 0x7F0884u;
    // 0x7f0884: 0x2ca2000b  sltiu       $v0, $a1, 0xB
    ctx->pc = 0x7f0884u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x7f0888: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x7F0888u;
    {
        const bool branch_taken_0x7f0888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F088Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0888u;
        // 0x7f088c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0888) {
            ctx->pc = 0x7F0914u;
            goto label_7f0914;
        }
    }
    ctx->pc = 0x7F0890u;
    // 0x7f0890: 0x10a700a2  beq         $a1, $a3, . + 4 + (0xA2 << 2)
    ctx->pc = 0x7F0890u;
    {
        const bool branch_taken_0x7f0890 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x7F0894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0890u;
        // 0x7f0894: 0x2ca20005  sltiu       $v0, $a1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0890) {
            ctx->pc = 0x7F0B1Cu;
            goto label_7f0b1c;
        }
    }
    ctx->pc = 0x7F0898u;
    // 0x7f0898: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F0898u;
    {
        const bool branch_taken_0x7f0898 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F089Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0898u;
        // 0x7f089c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0898) {
            ctx->pc = 0x7F08CCu;
            goto label_7f08cc;
        }
    }
    ctx->pc = 0x7F08A0u;
    // 0x7f08a0: 0x50a40076  beql        $a1, $a0, . + 4 + (0x76 << 2)
    ctx->pc = 0x7F08A0u;
    {
        const bool branch_taken_0x7f08a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        if (branch_taken_0x7f08a0) {
            ctx->pc = 0x7F08A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F08A0u;
            // 0x7f08a4: 0x8e060000  lw          $a2, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0A7Cu;
            goto label_7f0a7c;
        }
    }
    ctx->pc = 0x7F08A8u;
    // 0x7f08a8: 0x50a00058  beql        $a1, $zero, . + 4 + (0x58 << 2)
    ctx->pc = 0x7F08A8u;
    {
        const bool branch_taken_0x7f08a8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f08a8) {
            ctx->pc = 0x7F08ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F08A8u;
            // 0x7f08ac: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0A0Cu;
            goto label_7f0a0c;
        }
    }
    ctx->pc = 0x7F08B0u;
    // 0x7f08b0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x7f08b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7f08b4: 0x10a4008b  beq         $a1, $a0, . + 4 + (0x8B << 2)
    ctx->pc = 0x7F08B4u;
    {
        const bool branch_taken_0x7f08b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 4));
        ctx->pc = 0x7F08B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F08B4u;
        // 0x7f08b8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f08b4) {
            ctx->pc = 0x7F0AE4u;
            goto label_7f0ae4;
        }
    }
    ctx->pc = 0x7F08BCu;
    // 0x7f08bc: 0x10a2008e  beq         $a1, $v0, . + 4 + (0x8E << 2)
    ctx->pc = 0x7F08BCu;
    {
        const bool branch_taken_0x7f08bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f08bc) {
            ctx->pc = 0x7F0AF8u;
            goto label_7f0af8;
        }
    }
    ctx->pc = 0x7F08C4u;
    // 0x7f08c4: 0x10000100  b           . + 4 + (0x100 << 2)
    ctx->pc = 0x7F08C4u;
    {
        const bool branch_taken_0x7f08c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F08C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F08C4u;
        // 0x7f08c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f08c4) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F08CCu;
label_7f08cc:
    // 0x7f08cc: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x7f08ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7f08d0: 0x10a200be  beq         $a1, $v0, . + 4 + (0xBE << 2)
    ctx->pc = 0x7F08D0u;
    {
        const bool branch_taken_0x7f08d0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F08D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F08D0u;
        // 0x7f08d4: 0x2ca20008  sltiu       $v0, $a1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f08d0) {
            ctx->pc = 0x7F0BCCu;
            goto label_7f0bcc;
        }
    }
    ctx->pc = 0x7F08D8u;
    // 0x7f08d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F08D8u;
    {
        const bool branch_taken_0x7f08d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F08DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F08D8u;
        // 0x7f08dc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f08d8) {
            ctx->pc = 0x7F08F8u;
            goto label_7f08f8;
        }
    }
    ctx->pc = 0x7F08E0u;
    // 0x7f08e0: 0x10a20095  beq         $a1, $v0, . + 4 + (0x95 << 2)
    ctx->pc = 0x7F08E0u;
    {
        const bool branch_taken_0x7f08e0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F08E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F08E0u;
        // 0x7f08e4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f08e0) {
            ctx->pc = 0x7F0B38u;
            goto label_7f0b38;
        }
    }
    ctx->pc = 0x7F08E8u;
    // 0x7f08e8: 0x50a200b6  beql        $a1, $v0, . + 4 + (0xB6 << 2)
    ctx->pc = 0x7F08E8u;
    {
        const bool branch_taken_0x7f08e8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f08e8) {
            ctx->pc = 0x7F08ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F08E8u;
            // 0x7f08ec: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0BC4u;
            goto label_7f0bc4;
        }
    }
    ctx->pc = 0x7F08F0u;
    // 0x7f08f0: 0x100000f5  b           . + 4 + (0xF5 << 2)
    ctx->pc = 0x7F08F0u;
    {
        const bool branch_taken_0x7f08f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F08F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F08F0u;
        // 0x7f08f4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f08f0) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F08F8u;
label_7f08f8:
    // 0x7f08f8: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x7f08f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7f08fc: 0x10a200ba  beq         $a1, $v0, . + 4 + (0xBA << 2)
    ctx->pc = 0x7F08FCu;
    {
        const bool branch_taken_0x7f08fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F08FCu;
        // 0x7f0900: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f08fc) {
            ctx->pc = 0x7F0BE8u;
            goto label_7f0be8;
        }
    }
    ctx->pc = 0x7F0904u;
    // 0x7f0904: 0x10a200bb  beq         $a1, $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x7F0904u;
    {
        const bool branch_taken_0x7f0904 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0904u;
        // 0x7f0908: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0904) {
            ctx->pc = 0x7F0BF4u;
            goto label_7f0bf4;
        }
    }
    ctx->pc = 0x7F090Cu;
    // 0x7f090c: 0x100000ee  b           . + 4 + (0xEE << 2)
    ctx->pc = 0x7F090Cu;
    {
        const bool branch_taken_0x7f090c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F090Cu;
        // 0x7f0910: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f090c) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0914u;
label_7f0914:
    // 0x7f0914: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x7f0914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x7f0918: 0x10a200dc  beq         $a1, $v0, . + 4 + (0xDC << 2)
    ctx->pc = 0x7F0918u;
    {
        const bool branch_taken_0x7f0918 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0918u;
        // 0x7f091c: 0x2ca20010  sltiu       $v0, $a1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0918) {
            ctx->pc = 0x7F0C8Cu;
            goto label_7f0c8c;
        }
    }
    ctx->pc = 0x7F0920u;
    // 0x7f0920: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F0920u;
    {
        const bool branch_taken_0x7f0920 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0920u;
        // 0x7f0924: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0920) {
            ctx->pc = 0x7F0954u;
            goto label_7f0954;
        }
    }
    ctx->pc = 0x7F0928u;
    // 0x7f0928: 0x10a2009f  beq         $a1, $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x7F0928u;
    {
        const bool branch_taken_0x7f0928 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F092Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0928u;
        // 0x7f092c: 0x2ca2000c  sltiu       $v0, $a1, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0928) {
            ctx->pc = 0x7F0BA8u;
            goto label_7f0ba8;
        }
    }
    ctx->pc = 0x7F0930u;
    // 0x7f0930: 0x5440008e  bnel        $v0, $zero, . + 4 + (0x8E << 2)
    ctx->pc = 0x7F0930u;
    {
        const bool branch_taken_0x7f0930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f0930) {
            ctx->pc = 0x7F0934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0930u;
            // 0x7f0934: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0B6Cu;
            goto label_7f0b6c;
        }
    }
    ctx->pc = 0x7F0938u;
    // 0x7f0938: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x7f0938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7f093c: 0x10a20023  beq         $a1, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x7F093Cu;
    {
        const bool branch_taken_0x7f093c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F093Cu;
        // 0x7f0940: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f093c) {
            ctx->pc = 0x7F09CCu;
            goto label_7f09cc;
        }
    }
    ctx->pc = 0x7F0944u;
    // 0x7f0944: 0x50a20029  beql        $a1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x7F0944u;
    {
        const bool branch_taken_0x7f0944 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f0944) {
            ctx->pc = 0x7F0948u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0944u;
            // 0x7f0948: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F09ECu;
            goto label_7f09ec;
        }
    }
    ctx->pc = 0x7F094Cu;
    // 0x7f094c: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x7F094Cu;
    {
        const bool branch_taken_0x7f094c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F094Cu;
        // 0x7f0950: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f094c) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0954u;
label_7f0954:
    // 0x7f0954: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f0954u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f0958: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x7f0958u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x7f095c: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7F095Cu;
    {
        const bool branch_taken_0x7f095c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F095Cu;
        // 0x7f0960: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f095c) {
            ctx->pc = 0x7F09BCu;
            goto label_7f09bc;
        }
    }
    ctx->pc = 0x7F0964u;
    // 0x7f0964: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7F0964u;
    {
        const bool branch_taken_0x7f0964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F0968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0964u;
        // 0x7f0968: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0964) {
            ctx->pc = 0x7F097Cu;
            goto label_7f097c;
        }
    }
    ctx->pc = 0x7F096Cu;
    // 0x7f096c: 0x50a200d4  beql        $a1, $v0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x7F096Cu;
    {
        const bool branch_taken_0x7f096c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f096c) {
            ctx->pc = 0x7F0970u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F096Cu;
            // 0x7f0970: 0x92020000  lbu         $v0, 0x0($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0CC0u;
            goto label_7f0cc0;
        }
    }
    ctx->pc = 0x7F0974u;
    // 0x7f0974: 0x100000d4  b           . + 4 + (0xD4 << 2)
    ctx->pc = 0x7F0974u;
    {
        const bool branch_taken_0x7f0974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0974u;
        // 0x7f0978: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0974) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F097Cu;
label_7f097c:
    // 0x7f097c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f097cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f0980: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7f0980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x7f0984: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7F0984u;
    {
        const bool branch_taken_0x7f0984 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f0984) {
            ctx->pc = 0x7F09ACu;
            goto label_7f09ac;
        }
    }
    ctx->pc = 0x7F098Cu;
    // 0x7f098c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f098cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f0990: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f0990u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f0994: 0x14a200cc  bne         $a1, $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x7F0994u;
    {
        const bool branch_taken_0x7f0994 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7F0998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0994u;
        // 0x7f0998: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0994) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F099Cu;
    // 0x7f099c: 0xc1fc390  jal         func_7F0E40
    ctx->pc = 0x7F099Cu;
    SET_GPR_U32(ctx, 31, 0x7F09A4u);
    ctx->pc = 0x7F09A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F099Cu;
    // 0x7f09a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0E40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0E40u, 0x7F099Cu, 0x7F09A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F09A4u;
label_7f09a4:
    // 0x7f09a4: 0x100000c8  b           . + 4 + (0xC8 << 2)
    ctx->pc = 0x7F09A4u;
    {
        const bool branch_taken_0x7f09a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F09A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F09A4u;
        // 0x7f09a8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f09a4) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F09ACu;
label_7f09ac:
    // 0x7f09ac: 0xc1fc336  jal         func_7F0CD8
    ctx->pc = 0x7F09ACu;
    SET_GPR_U32(ctx, 31, 0x7F09B4u);
    ctx->pc = 0x7F09B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F09ACu;
    // 0x7f09b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0CD8u, 0x7F09ACu, 0x7F09B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F09B4u;
label_7f09b4:
    // 0x7f09b4: 0x100000c4  b           . + 4 + (0xC4 << 2)
    ctx->pc = 0x7F09B4u;
    {
        const bool branch_taken_0x7f09b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F09B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F09B4u;
        // 0x7f09b8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f09b4) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F09BCu;
label_7f09bc:
    // 0x7f09bc: 0xc1fc3ae  jal         func_7F0EB8
    ctx->pc = 0x7F09BCu;
    SET_GPR_U32(ctx, 31, 0x7F09C4u);
    ctx->pc = 0x7F09C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F09BCu;
    // 0x7f09c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F0EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F0EB8u, 0x7F09BCu, 0x7F09C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F09C4u;
label_7f09c4:
    // 0x7f09c4: 0x100000c0  b           . + 4 + (0xC0 << 2)
    ctx->pc = 0x7F09C4u;
    {
        const bool branch_taken_0x7f09c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F09C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F09C4u;
        // 0x7f09c8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f09c4) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F09CCu;
label_7f09cc:
    // 0x7f09cc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7f09ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f09d0: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x7f09d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7f09d4: 0x104000bb  beqz        $v0, . + 4 + (0xBB << 2)
    ctx->pc = 0x7F09D4u;
    {
        const bool branch_taken_0x7f09d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F09D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F09D4u;
        // 0x7f09d8: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f09d4) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F09DCu;
    // 0x7f09dc: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x7f09dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7f09e0: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7f09e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7f09e4: 0x100000b7  b           . + 4 + (0xB7 << 2)
    ctx->pc = 0x7F09E4u;
    {
        const bool branch_taken_0x7f09e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F09E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F09E4u;
        // 0x7f09e8: 0xe4400038  swc1        $f0, 0x38($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 56), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f09e4) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F09ECu;
label_7f09ec:
    // 0x7f09ec: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x7f09ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7f09f0: 0x104000b4  beqz        $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x7F09F0u;
    {
        const bool branch_taken_0x7f09f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F09F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F09F0u;
        // 0x7f09f4: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f09f0) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F09F8u;
    // 0x7f09f8: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x7f09f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7f09fc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7f09fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f0a00: 0xc4400038  lwc1        $f0, 0x38($v0)
    ctx->pc = 0x7f0a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 56)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0a04: 0x100000af  b           . + 4 + (0xAF << 2)
    ctx->pc = 0x7F0A04u;
    {
        const bool branch_taken_0x7f0a04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0A04u;
        // 0x7f0a08: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0a04) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0A0Cu;
label_7f0a0c:
    // 0x7f0a0c: 0xc6030008  lwc1        $f3, 0x8($s0)
    ctx->pc = 0x7f0a0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x7f0a10: 0x2c620003  sltiu       $v0, $v1, 0x3
    ctx->pc = 0x7f0a10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7f0a14: 0x104000ab  beqz        $v0, . + 4 + (0xAB << 2)
    ctx->pc = 0x7F0A14u;
    {
        const bool branch_taken_0x7f0a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0A14u;
        // 0x7f0a18: 0xc6000004  lwc1        $f0, 0x4($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0a14) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0A1Cu;
    // 0x7f0a1c: 0x14640012  bne         $v1, $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x7F0A1Cu;
    {
        const bool branch_taken_0x7f0a1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x7F0A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0A1Cu;
        // 0x7f0a20: 0x310c0  sll         $v0, $v1, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0a1c) {
            ctx->pc = 0x7F0A68u;
            goto label_7f0a68;
        }
    }
    ctx->pc = 0x7F0A24u;
    // 0x7f0a24: 0x46000100  add.s       $f4, $f0, $f0
    ctx->pc = 0x7f0a24u;
    ctx->f[4] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x7f0a28: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x7f0a28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f0a2c: 0xc6260028  lwc1        $f6, 0x28($s1)
    ctx->pc = 0x7f0a2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
    // 0x7f0a30: 0x460318c0  add.s       $f3, $f3, $f3
    ctx->pc = 0x7f0a30u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[3]);
    // 0x7f0a34: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x7f0a34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0a38: 0xc625002c  lwc1        $f5, 0x2C($s1)
    ctx->pc = 0x7f0a38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x7f0a3c: 0x46060840  add.s       $f1, $f1, $f6
    ctx->pc = 0x7f0a3cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[6]);
    // 0x7f0a40: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x7f0a40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x7f0a44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x7f0a44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x7f0a48: 0x46050000  add.s       $f0, $f0, $f5
    ctx->pc = 0x7f0a48u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[5]);
    // 0x7f0a4c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x7f0a4cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x7f0a50: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x7f0a50u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x7f0a54: 0x46012101  sub.s       $f4, $f4, $f1
    ctx->pc = 0x7f0a54u;
    ctx->f[4] = FPU_SUB_S(ctx->f[4], ctx->f[1]);
    // 0x7f0a58: 0x460018c1  sub.s       $f3, $f3, $f0
    ctx->pc = 0x7f0a58u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[0]);
    // 0x7f0a5c: 0xe6240020  swc1        $f4, 0x20($s1)
    ctx->pc = 0x7f0a5cu;
    { float f = ctx->f[4]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x7f0a60: 0x10000098  b           . + 4 + (0x98 << 2)
    ctx->pc = 0x7F0A60u;
    {
        const bool branch_taken_0x7f0a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0A60u;
        // 0x7f0a64: 0xe6230024  swc1        $f3, 0x24($s1) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0a60) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0A68u;
label_7f0a68:
    // 0x7f0a68: 0x2221821  addu        $v1, $s1, $v0
    ctx->pc = 0x7f0a68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7f0a6c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7f0a6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0a70: 0xe4600018  swc1        $f0, 0x18($v1)
    ctx->pc = 0x7f0a70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 24), bits); }
    // 0x7f0a74: 0x10000093  b           . + 4 + (0x93 << 2)
    ctx->pc = 0x7F0A74u;
    {
        const bool branch_taken_0x7f0a74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0A74u;
        // 0x7f0a78: 0xe443001c  swc1        $f3, 0x1C($v0) (Delay Slot)
        { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0a74) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0A7Cu;
label_7f0a7c:
    // 0x7f0a7c: 0x2cc20003  sltiu       $v0, $a2, 0x3
    ctx->pc = 0x7f0a7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x7f0a80: 0x50400091  beql        $v0, $zero, . + 4 + (0x91 << 2)
    ctx->pc = 0x7F0A80u;
    {
        const bool branch_taken_0x7f0a80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f0a80) {
            ctx->pc = 0x7F0A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0A80u;
            // 0x7f0a84: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0A88u;
    // 0x7f0a88: 0x5467008f  bnel        $v1, $a3, . + 4 + (0x8F << 2)
    ctx->pc = 0x7F0A88u;
    {
        const bool branch_taken_0x7f0a88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 7));
        if (branch_taken_0x7f0a88) {
            ctx->pc = 0x7F0A8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0A88u;
            // 0x7f0a8c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0A90u;
    // 0x7f0a90: 0x26240018  addiu       $a0, $s1, 0x18
    ctx->pc = 0x7f0a90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x7f0a94: 0xc1fc1e8  jal         func_7F07A0
    ctx->pc = 0x7F0A94u;
    SET_GPR_U32(ctx, 31, 0x7F0A9Cu);
    ctx->pc = 0x7F0A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0A94u;
    // 0x7f0a98: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F07A0u;
    goto label_7f07a0;
    ctx->pc = 0x7F0A9Cu;
label_7f0a9c:
    // 0x7f0a9c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x7f0a9cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x7f0aa0: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7f0aa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f0aa4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x7f0aa4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x7f0aa8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x7f0aa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x7f0aac: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x7f0aacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x7f0ab0: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x7f0ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x7f0ab4: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x7f0ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7f0ab8: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x7f0ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7f0abc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x7f0abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f0ac0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x7f0ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7f0ac4: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x7f0ac4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0ac8: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x7f0ac8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x7f0acc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7f0accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f0ad0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x7f0ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0ad4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x7f0ad4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x7f0ad8: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x7f0ad8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f0adc: 0x10000079  b           . + 4 + (0x79 << 2)
    ctx->pc = 0x7F0ADCu;
    {
        const bool branch_taken_0x7f0adc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0ADCu;
        // 0x7f0ae0: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0adc) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0AE4u;
label_7f0ae4:
    // 0x7f0ae4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x7f0ae4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0ae8: 0xe6200030  swc1        $f0, 0x30($s1)
    ctx->pc = 0x7f0ae8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x7f0aec: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x7f0aecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x7f0af0: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x7F0AF0u;
    {
        const bool branch_taken_0x7f0af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0AF0u;
        // 0x7f0af4: 0xe6210034  swc1        $f1, 0x34($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 52), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0af0) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0AF8u;
label_7f0af8:
    // 0x7f0af8: 0x54640073  bnel        $v1, $a0, . + 4 + (0x73 << 2)
    ctx->pc = 0x7F0AF8u;
    {
        const bool branch_taken_0x7f0af8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7f0af8) {
            ctx->pc = 0x7F0AFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0AF8u;
            // 0x7f0afc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0B00u;
    // 0x7f0b00: 0xc6200030  lwc1        $f0, 0x30($s1)
    ctx->pc = 0x7f0b00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0b04: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7f0b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0b08: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x7f0b08u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x7f0b0c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7f0b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f0b10: 0xc6200034  lwc1        $f0, 0x34($s1)
    ctx->pc = 0x7f0b10u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7f0b14: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x7F0B14u;
    {
        const bool branch_taken_0x7f0b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0B14u;
        // 0x7f0b18: 0xe4600000  swc1        $f0, 0x0($v1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0b14) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0B1Cu;
label_7f0b1c:
    // 0x7f0b1c: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x7f0b1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0b20: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x7f0b20u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
    // 0x7f0b24: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x7f0b24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f0b28: 0xa2230015  sb          $v1, 0x15($s1)
    ctx->pc = 0x7f0b28u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x7f0b2c: 0x92020008  lbu         $v0, 0x8($s0)
    ctx->pc = 0x7f0b2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f0b30: 0x10000064  b           . + 4 + (0x64 << 2)
    ctx->pc = 0x7F0B30u;
    {
        const bool branch_taken_0x7f0b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0B30u;
        // 0x7f0b34: 0xa2220016  sb          $v0, 0x16($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 22), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0b30) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0B38u;
label_7f0b38:
    // 0x7f0b38: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7f0b38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7f0b3c: 0x54620062  bnel        $v1, $v0, . + 4 + (0x62 << 2)
    ctx->pc = 0x7F0B3Cu;
    {
        const bool branch_taken_0x7f0b3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f0b3c) {
            ctx->pc = 0x7F0B40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0B3Cu;
            // 0x7f0b40: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0B44u;
    // 0x7f0b44: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7f0b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0b48: 0x92220014  lbu         $v0, 0x14($s1)
    ctx->pc = 0x7f0b48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7f0b4c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7f0b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x7f0b50: 0x92220015  lbu         $v0, 0x15($s1)
    ctx->pc = 0x7f0b50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 21)));
    // 0x7f0b54: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7f0b54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f0b58: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7f0b58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7f0b5c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7f0b5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7f0b60: 0x92220016  lbu         $v0, 0x16($s1)
    ctx->pc = 0x7f0b60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 22)));
    // 0x7f0b64: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x7F0B64u;
    {
        const bool branch_taken_0x7f0b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0B64u;
        // 0x7f0b68: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0b64) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0B6Cu;
label_7f0b6c:
    // 0x7f0b6c: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x7f0b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x7f0b70: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x7f0b70u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x7f0b74: 0x21c00  sll         $v1, $v0, 16
    ctx->pc = 0x7f0b74u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7f0b78: 0xa6220010  sh          $v0, 0x10($s1)
    ctx->pc = 0x7f0b78u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f0b7c: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x7f0b7cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x7f0b80: 0x28620065  slti        $v0, $v1, 0x65
    ctx->pc = 0x7f0b80u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)101) ? 1 : 0);
    // 0x7f0b84: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F0B84u;
    {
        const bool branch_taken_0x7f0b84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F0B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0B84u;
        // 0x7f0b88: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0b84) {
            ctx->pc = 0x7F0B98u;
            goto label_7f0b98;
        }
    }
    ctx->pc = 0x7F0B8Cu;
    // 0x7f0b8c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x7f0b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7f0b90: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x7F0B90u;
    {
        const bool branch_taken_0x7f0b90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0B90u;
        // 0x7f0b94: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0b90) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0B98u;
label_7f0b98:
    // 0x7f0b98: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x7F0B98u;
    {
        const bool branch_taken_0x7f0b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0B98u;
        // 0x7f0b9c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0b98) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0BA0u;
    // 0x7f0ba0: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x7F0BA0u;
    {
        const bool branch_taken_0x7f0ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0BA0u;
        // 0x7f0ba4: 0xa6220010  sh          $v0, 0x10($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 16), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0ba0) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0BA8u;
label_7f0ba8:
    // 0x7f0ba8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f0ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f0bac: 0x54620046  bnel        $v1, $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x7F0BACu;
    {
        const bool branch_taken_0x7f0bac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f0bac) {
            ctx->pc = 0x7F0BB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0BACu;
            // 0x7f0bb0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0BB4u;
    // 0x7f0bb4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7f0bb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0bb8: 0x86220010  lh          $v0, 0x10($s1)
    ctx->pc = 0x7f0bb8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7f0bbc: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x7F0BBCu;
    {
        const bool branch_taken_0x7f0bbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0BBCu;
        // 0x7f0bc0: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0bbc) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0BC4u;
label_7f0bc4:
    // 0x7f0bc4: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x7F0BC4u;
    {
        const bool branch_taken_0x7f0bc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0BC4u;
        // 0x7f0bc8: 0xa2220017  sb          $v0, 0x17($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 23), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0bc4) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0BCCu;
label_7f0bcc:
    // 0x7f0bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7f0bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7f0bd0: 0x5462003d  bnel        $v1, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x7F0BD0u;
    {
        const bool branch_taken_0x7f0bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f0bd0) {
            ctx->pc = 0x7F0BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0BD0u;
            // 0x7f0bd4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0BD8u;
    // 0x7f0bd8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7f0bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0bdc: 0x92220017  lbu         $v0, 0x17($s1)
    ctx->pc = 0x7f0bdcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 23)));
    // 0x7f0be0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x7F0BE0u;
    {
        const bool branch_taken_0x7f0be0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0BE0u;
        // 0x7f0be4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0be0) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0BE8u;
label_7f0be8:
    // 0x7f0be8: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f0be8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0bec: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x7F0BECu;
    {
        const bool branch_taken_0x7f0bec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0BECu;
        // 0x7f0bf0: 0xa6220002  sh          $v0, 0x2($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 2), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0bec) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0BF4u;
label_7f0bf4:
    // 0x7f0bf4: 0x54620034  bnel        $v1, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x7F0BF4u;
    {
        const bool branch_taken_0x7f0bf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f0bf4) {
            ctx->pc = 0x7F0BF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0BF4u;
            // 0x7f0bf8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0BFCu;
    // 0x7f0bfc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7f0bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0c00: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x7f0c00u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x7f0c04: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x7F0C04u;
    {
        const bool branch_taken_0x7f0c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0C04u;
        // 0x7f0c08: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0c04) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0C0Cu;
label_7f0c0c:
    // 0x7f0c0c: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x7f0c0cu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f0c10: 0xa623000e  sh          $v1, 0xE($s1)
    ctx->pc = 0x7f0c10u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f0c14: 0x96020000  lhu         $v0, 0x0($s0)
    ctx->pc = 0x7f0c14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0c18: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7F0C18u;
    {
        const bool branch_taken_0x7f0c18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F0C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0C18u;
        // 0x7f0c1c: 0xa622000c  sh          $v0, 0xC($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0c18) {
            ctx->pc = 0x7F0C28u;
            goto label_7f0c28;
        }
    }
    ctx->pc = 0x7F0C20u;
    // 0x7f0c20: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x7f0c20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7f0c24: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x7f0c24u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
label_7f0c28:
    // 0x7f0c28: 0x8622000e  lh          $v0, 0xE($s1)
    ctx->pc = 0x7f0c28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x7f0c2c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7f0c2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f0c30: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F0C30u;
    {
        const bool branch_taken_0x7f0c30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7f0c30) {
            ctx->pc = 0x7F0C34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0C30u;
            // 0x7f0c34: 0x8622000c  lh          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0C44u;
            goto label_7f0c44;
        }
    }
    ctx->pc = 0x7F0C38u;
    // 0x7f0c38: 0x96220006  lhu         $v0, 0x6($s1)
    ctx->pc = 0x7f0c38u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7f0c3c: 0xa622000e  sh          $v0, 0xE($s1)
    ctx->pc = 0x7f0c3cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 14), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f0c40: 0x8622000c  lh          $v0, 0xC($s1)
    ctx->pc = 0x7f0c40u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
label_7f0c44:
    // 0x7f0c44: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7F0C44u;
    {
        const bool branch_taken_0x7f0c44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7f0c44) {
            ctx->pc = 0x7F0C48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0C44u;
            // 0x7f0c48: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0C58u;
            goto label_7f0c58;
        }
    }
    ctx->pc = 0x7F0C4Cu;
    // 0x7f0c4c: 0x96220004  lhu         $v0, 0x4($s1)
    ctx->pc = 0x7f0c4cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f0c50: 0xa622000c  sh          $v0, 0xC($s1)
    ctx->pc = 0x7f0c50u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 12), (uint16_t)GPR_U32(ctx, 2));
    // 0x7f0c54: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x7f0c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_7f0c58:
    // 0x7f0c58: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x7f0c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7f0c5c: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x7F0C5Cu;
    {
        const bool branch_taken_0x7f0c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0C5Cu;
        // 0x7f0c60: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0c5c) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0C64u;
    // 0x7f0c64: 0xc1fb04a  jal         func_7EC128
    ctx->pc = 0x7F0C64u;
    SET_GPR_U32(ctx, 31, 0x7F0C6Cu);
    ctx->pc = 0x7F0C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0C64u;
    // 0x7f0c68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC128u, 0x7F0C64u, 0x7F0C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0C6Cu;
label_7f0c6c:
    // 0x7f0c6c: 0x8628000c  lh          $t0, 0xC($s1)
    ctx->pc = 0x7f0c6cu;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7f0c70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f0c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f0c74: 0x8627000e  lh          $a3, 0xE($s1)
    ctx->pc = 0x7f0c74u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 14)));
    // 0x7f0c78: 0x26250006  addiu       $a1, $s1, 0x6
    ctx->pc = 0x7f0c78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x7f0c7c: 0xc1fb980  jal         func_7EE600
    ctx->pc = 0x7F0C7Cu;
    SET_GPR_U32(ctx, 31, 0x7F0C84u);
    ctx->pc = 0x7F0C80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F0C7Cu;
    // 0x7f0c80: 0x26260004  addiu       $a2, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EE600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EE600u, 0x7F0C7Cu, 0x7F0C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F0C84u;
label_7f0c84:
    // 0x7f0c84: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7F0C84u;
    {
        const bool branch_taken_0x7f0c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0C84u;
        // 0x7f0c88: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0c84) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0C8Cu;
label_7f0c8c:
    // 0x7f0c8c: 0x96220000  lhu         $v0, 0x0($s1)
    ctx->pc = 0x7f0c8cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7f0c90: 0x86040000  lh          $a0, 0x0($s0)
    ctx->pc = 0x7f0c90u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f0c94: 0x30420010  andi        $v0, $v0, 0x10
    ctx->pc = 0x7f0c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16);
    // 0x7f0c98: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7F0C98u;
    {
        const bool branch_taken_0x7f0c98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F0C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0C98u;
        // 0x7f0c9c: 0x86030002  lh          $v1, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0c98) {
            ctx->pc = 0x7F0CB4u;
            goto label_7f0cb4;
        }
    }
    ctx->pc = 0x7F0CA0u;
    // 0x7f0ca0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7f0ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7f0ca4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7F0CA4u;
    {
        const bool branch_taken_0x7f0ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7F0CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0CA4u;
        // 0x7f0ca8: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0ca4) {
            ctx->pc = 0x7F0CC8u;
            goto label_7f0cc8;
        }
    }
    ctx->pc = 0x7F0CACu;
    // 0x7f0cac: 0x50820007  beql        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7F0CACu;
    {
        const bool branch_taken_0x7f0cac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f0cac) {
            ctx->pc = 0x7F0CB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F0CACu;
            // 0x7f0cb0: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F0CCCu;
            goto label_7f0ccc;
        }
    }
    ctx->pc = 0x7F0CB4u;
label_7f0cb4:
    // 0x7f0cb4: 0xa623000a  sh          $v1, 0xA($s1)
    ctx->pc = 0x7f0cb4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f0cb8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7F0CB8u;
    {
        const bool branch_taken_0x7f0cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F0CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0CB8u;
        // 0x7f0cbc: 0xa6240008  sh          $a0, 0x8($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f0cb8) {
            ctx->pc = 0x7F0CC4u;
            goto label_7f0cc4;
        }
    }
    ctx->pc = 0x7F0CC0u;
label_7f0cc0:
    // 0x7f0cc0: 0xa2220014  sb          $v0, 0x14($s1)
    ctx->pc = 0x7f0cc0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 20), (uint8_t)GPR_U32(ctx, 2));
label_7f0cc4:
    // 0x7f0cc4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7f0cc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7f0cc8:
    // 0x7f0cc8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7f0cc8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7f0ccc:
    // 0x7f0ccc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7f0cccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f0cd0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F0CD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F0CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F0CD0u;
        // 0x7f0cd4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F0CD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F0CD8u;
}
