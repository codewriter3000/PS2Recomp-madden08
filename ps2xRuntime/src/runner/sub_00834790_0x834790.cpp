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

// Function: sub_00834790
// Address: 0x834790 - 0x834a48
void sub_00834790_0x834790(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00834790_0x834790");
#endif

    ctx->pc = 0x834790u;

    // 0x834790: 0x44026000  mfc1        $v0, $f12
    ctx->pc = 0x834790u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[12], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x834794: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x834794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x834798: 0x43fc2  srl         $a3, $a0, 31
    ctx->pc = 0x834798u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x83479c: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x83479cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x8347a0: 0x3c0242b1  lui         $v0, 0x42B1
    ctx->pc = 0x8347a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17073 << 16));
    // 0x8347a4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x8347a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x8347a8: 0x34427217  ori         $v0, $v0, 0x7217
    ctx->pc = 0x8347a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29207);
    // 0x8347ac: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x8347acu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x8347b0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x8347b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x8347b4: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x8347B4u;
    {
        const bool branch_taken_0x8347b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8347B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8347B4u;
        // 0x8347b8: 0x3c037f80  lui         $v1, 0x7F80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32640 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8347b4) {
            ctx->pc = 0x834838u;
            goto label_834838;
        }
    }
    ctx->pc = 0x8347BCu;
    // 0x8347bc: 0x64102b  sltu        $v0, $v1, $a0
    ctx->pc = 0x8347bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x8347c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x8347C0u;
    {
        const bool branch_taken_0x8347c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x8347c0) {
            ctx->pc = 0x8347D0u;
            goto label_8347d0;
        }
    }
    ctx->pc = 0x8347C8u;
    // 0x8347c8: 0x3e00008  jr          $ra
    ctx->pc = 0x8347C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8347CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8347C8u;
        // 0x8347cc: 0x460c6000  add.s       $f0, $f12, $f12 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[12]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8347C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8347D0u;
label_8347d0:
    // 0x8347d0: 0x14830006  bne         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x8347D0u;
    {
        const bool branch_taken_0x8347d0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        if (branch_taken_0x8347d0) {
            ctx->pc = 0x8347ECu;
            goto label_8347ec;
        }
    }
    ctx->pc = 0x8347D8u;
    // 0x8347d8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x8347d8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8347dc: 0x50e00001  beql        $a3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x8347DCu;
    {
        const bool branch_taken_0x8347dc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x8347dc) {
            ctx->pc = 0x8347E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8347DCu;
            // 0x8347e0: 0x46006006  mov.s       $f0, $f12 (Delay Slot)
            ctx->f[0] = FPU_MOV_S(ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x8347E4u;
            goto label_8347e4;
        }
    }
    ctx->pc = 0x8347E4u;
label_8347e4:
    // 0x8347e4: 0x3e00008  jr          $ra
    ctx->pc = 0x8347E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8347E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8347ECu;
label_8347ec:
    // 0x8347ec: 0x3c0142b1  lui         $at, 0x42B1
    ctx->pc = 0x8347ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17073 << 16));
    // 0x8347f0: 0x34217180  ori         $at, $at, 0x7180
    ctx->pc = 0x8347f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)29056);
    // 0x8347f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x8347f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8347f8: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x8347f8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x8347fc: 0x0  nop
    ctx->pc = 0x8347fcu;
    // NOP
    // 0x834800: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x834800u;
    {
        const bool branch_taken_0x834800 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x834804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834800u;
        // 0x834804: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834800) {
            ctx->pc = 0x834810u;
            goto label_834810;
        }
    }
    ctx->pc = 0x834808u;
    // 0x834808: 0x3e00008  jr          $ra
    ctx->pc = 0x834808u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83480Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834808u;
        // 0x83480c: 0xc4404308  lwc1        $f0, 0x4308($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 17160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834808u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834810u;
label_834810:
    // 0x834810: 0x3c01c2cf  lui         $at, 0xC2CF
    ctx->pc = 0x834810u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49871 << 16));
    // 0x834814: 0x3421f1b5  ori         $at, $at, 0xF1B5
    ctx->pc = 0x834814u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)61877);
    // 0x834818: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834818u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83481c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x83481cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x834820: 0x0  nop
    ctx->pc = 0x834820u;
    // NOP
    // 0x834824: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x834824u;
    {
        const bool branch_taken_0x834824 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x834828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834824u;
        // 0x834828: 0x3c023eb1  lui         $v0, 0x3EB1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16049 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834824) {
            ctx->pc = 0x83483Cu;
            goto label_83483c;
        }
    }
    ctx->pc = 0x83482Cu;
    // 0x83482c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x83482cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834830: 0x3e00008  jr          $ra
    ctx->pc = 0x834830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834838u;
label_834838:
    // 0x834838: 0x3c023eb1  lui         $v0, 0x3EB1
    ctx->pc = 0x834838u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16049 << 16));
label_83483c:
    // 0x83483c: 0x34427218  ori         $v0, $v0, 0x7218
    ctx->pc = 0x83483cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)29208);
    // 0x834840: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x834840u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x834844: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x834844u;
    {
        const bool branch_taken_0x834844 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x834848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834844u;
        // 0x834848: 0x3c023f85  lui         $v0, 0x3F85 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16261 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834844) {
            ctx->pc = 0x8348ECu;
            goto label_8348ec;
        }
    }
    ctx->pc = 0x83484Cu;
    // 0x83484c: 0x34421591  ori         $v0, $v0, 0x1591
    ctx->pc = 0x83484cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)5521);
    // 0x834850: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x834850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x834854: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x834854u;
    {
        const bool branch_taken_0x834854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x834858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834854u;
        // 0x834858: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834854) {
            ctx->pc = 0x834894u;
            goto label_834894;
        }
    }
    ctx->pc = 0x83485Cu;
    // 0x83485c: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x83485cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x834860: 0x72880  sll         $a1, $a3, 2
    ctx->pc = 0x834860u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x834864: 0x244242e0  addiu       $v0, $v0, 0x42E0
    ctx->pc = 0x834864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17120));
    // 0x834868: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x834868u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x83486c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x83486cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x834870: 0x248442e8  addiu       $a0, $a0, 0x42E8
    ctx->pc = 0x834870u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17128));
    // 0x834874: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x834874u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x834878: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x834878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x83487c: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x83487cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x834880: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x834880u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x834884: 0x460061c1  sub.s       $f7, $f12, $f0
    ctx->pc = 0x834884u;
    ctx->f[7] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
    // 0x834888: 0x673023  subu        $a2, $v1, $a3
    ctx->pc = 0x834888u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x83488c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x83488Cu;
    {
        const bool branch_taken_0x83488c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x834890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x83488Cu;
        // 0x834890: 0xc4a60000  lwc1        $f6, 0x0($a1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[6] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x83488c) {
            ctx->pc = 0x8348E4u;
            goto label_8348e4;
        }
    }
    ctx->pc = 0x834894u;
label_834894:
    // 0x834894: 0x3c013fb8  lui         $at, 0x3FB8
    ctx->pc = 0x834894u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16312 << 16));
    // 0x834898: 0x3421aa3b  ori         $at, $at, 0xAA3B
    ctx->pc = 0x834898u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43579);
    // 0x83489c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83489cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x8348a0: 0x244242c8  addiu       $v0, $v0, 0x42C8
    ctx->pc = 0x8348a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17096));
    // 0x8348a4: 0x71880  sll         $v1, $a3, 2
    ctx->pc = 0x8348a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 7), 2));
    // 0x8348a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x8348a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x8348ac: 0x46006002  mul.s       $f0, $f12, $f0
    ctx->pc = 0x8348acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[0]);
    // 0x8348b0: 0xc4620000  lwc1        $f2, 0x0($v1)
    ctx->pc = 0x8348b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x8348b4: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x8348b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x8348b8: 0xc44142e0  lwc1        $f1, 0x42E0($v0)
    ctx->pc = 0x8348b8u;
    { uint32_t bits = FAST_READ32(0x9042E0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x8348bc: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x8348bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x8348c0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x8348c0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x8348c4: 0xc46342e8  lwc1        $f3, 0x42E8($v1)
    ctx->pc = 0x8348c4u;
    { uint32_t bits = FAST_READ32(0x9042E8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x8348c8: 0x460000a4  .word       0x460000A4                   # cvt.w.s     $f2, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x8348c8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x8348cc: 0x44061000  mfc1        $a2, $f2
    ctx->pc = 0x8348ccu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x8348d0: 0x44862800  mtc1        $a2, $f5
    ctx->pc = 0x8348d0u;
    { uint32_t bits = GPR_U32(ctx, 6); std::memcpy(&ctx->f[5], &bits, sizeof(bits)); }
    // 0x8348d4: 0x46802960  cvt.s.w     $f5, $f5
    ctx->pc = 0x8348d4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[5], sizeof(tmp)); ctx->f[5] = FPU_CVT_S_W(tmp); }
    // 0x8348d8: 0x46012842  mul.s       $f1, $f5, $f1
    ctx->pc = 0x8348d8u;
    ctx->f[1] = FPU_MUL_S(ctx->f[5], ctx->f[1]);
    // 0x8348dc: 0x46032982  mul.s       $f6, $f5, $f3
    ctx->pc = 0x8348dcu;
    ctx->f[6] = FPU_MUL_S(ctx->f[5], ctx->f[3]);
    // 0x8348e0: 0x460161c1  sub.s       $f7, $f12, $f1
    ctx->pc = 0x8348e0u;
    ctx->f[7] = FPU_SUB_S(ctx->f[12], ctx->f[1]);
label_8348e4:
    // 0x8348e4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x8348E4u;
    {
        const bool branch_taken_0x8348e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8348E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8348E4u;
        // 0x8348e8: 0x46063b01  sub.s       $f12, $f7, $f6 (Delay Slot)
        ctx->f[12] = FPU_SUB_S(ctx->f[7], ctx->f[6]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x8348e4) {
            ctx->pc = 0x834930u;
            goto label_834930;
        }
    }
    ctx->pc = 0x8348ECu;
label_8348ec:
    // 0x8348ec: 0x3c02317f  lui         $v0, 0x317F
    ctx->pc = 0x8348ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)12671 << 16));
    // 0x8348f0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8348f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x8348f4: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x8348f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x8348f8: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x8348F8u;
    {
        const bool branch_taken_0x8348f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x8348f8) {
            ctx->pc = 0x8348FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8348F8u;
            // 0x8348fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x834930u;
            goto label_834930;
        }
    }
    ctx->pc = 0x834900u;
    // 0x834900: 0x3c017149  lui         $at, 0x7149
    ctx->pc = 0x834900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)29001 << 16));
    // 0x834904: 0x3421f2ca  ori         $at, $at, 0xF2CA
    ctx->pc = 0x834904u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62154);
    // 0x834908: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834908u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x83490c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x83490cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x834910: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834914: 0x46006000  add.s       $f0, $f12, $f0
    ctx->pc = 0x834914u;
    ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x834918: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x834918u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x83491c: 0x0  nop
    ctx->pc = 0x83491cu;
    // NOP
    // 0x834920: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x834920u;
    {
        const bool branch_taken_0x834920 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x834920) {
            ctx->pc = 0x834924u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x834920u;
            // 0x834924: 0x460c6142  mul.s       $f5, $f12, $f12 (Delay Slot)
            ctx->f[5] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x834934u;
            goto label_834934;
        }
    }
    ctx->pc = 0x834928u;
    // 0x834928: 0x3e00008  jr          $ra
    ctx->pc = 0x834928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x83492Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834928u;
        // 0x83492c: 0x46016000  add.s       $f0, $f12, $f1 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[12], ctx->f[1]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834930u;
label_834930:
    // 0x834930: 0x460c6142  mul.s       $f5, $f12, $f12
    ctx->pc = 0x834930u;
    ctx->f[5] = FPU_MUL_S(ctx->f[12], ctx->f[12]);
label_834934:
    // 0x834934: 0x3c013331  lui         $at, 0x3331
    ctx->pc = 0x834934u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13105 << 16));
    // 0x834938: 0x3421bb4c  ori         $at, $at, 0xBB4C
    ctx->pc = 0x834938u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47948);
    // 0x83493c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x83493cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834940: 0x3c01b5dd  lui         $at, 0xB5DD
    ctx->pc = 0x834940u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)46557 << 16));
    // 0x834944: 0x3421ea0e  ori         $at, $at, 0xEA0E
    ctx->pc = 0x834944u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)59918);
    // 0x834948: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x834948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x83494c: 0x3c01388a  lui         $at, 0x388A
    ctx->pc = 0x83494cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14474 << 16));
    // 0x834950: 0x3421b355  ori         $at, $at, 0xB355
    ctx->pc = 0x834950u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)45909);
    // 0x834954: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x834954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x834958: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x834958u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x83495c: 0x3c01bb36  lui         $at, 0xBB36
    ctx->pc = 0x83495cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)47926 << 16));
    // 0x834960: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x834960u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x834964: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x834964u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x834968: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x834968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x83496c: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x83496cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x834970: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x834970u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x834974: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x834974u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x834978: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x834978u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x83497c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x83497cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x834980: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x834980u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x834984: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x834984u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x834988: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x834988u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x83498c: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x83498cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x834990: 0x46002802  mul.s       $f0, $f5, $f0
    ctx->pc = 0x834990u;
    ctx->f[0] = FPU_MUL_S(ctx->f[5], ctx->f[0]);
    // 0x834994: 0x14c0000d  bnez        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x834994u;
    {
        const bool branch_taken_0x834994 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x834998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834994u;
        // 0x834998: 0x460060c1  sub.s       $f3, $f12, $f0 (Delay Slot)
        ctx->f[3] = FPU_SUB_S(ctx->f[12], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x834994) {
            ctx->pc = 0x8349CCu;
            goto label_8349cc;
        }
    }
    ctx->pc = 0x83499Cu;
    // 0x83499c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x83499cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x8349a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8349a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8349a4: 0x46036002  mul.s       $f0, $f12, $f3
    ctx->pc = 0x8349a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x8349a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8349a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8349ac: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x8349acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x8349b0: 0x46011841  sub.s       $f1, $f3, $f1
    ctx->pc = 0x8349b0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[3], ctx->f[1]);
    // 0x8349b4: 0x0  nop
    ctx->pc = 0x8349b4u;
    // NOP
    // 0x8349b8: 0x0  nop
    ctx->pc = 0x8349b8u;
    // NOP
    // 0x8349bc: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x8349bcu;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x8349c0: 0x460c0001  sub.s       $f0, $f0, $f12
    ctx->pc = 0x8349c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[12]);
    // 0x8349c4: 0x3e00008  jr          $ra
    ctx->pc = 0x8349C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8349C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8349C4u;
        // 0x8349c8: 0x46001001  sub.s       $f0, $f2, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8349C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8349CCu;
label_8349cc:
    // 0x8349cc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x8349ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x8349d0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x8349d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x8349d4: 0x46036002  mul.s       $f0, $f12, $f3
    ctx->pc = 0x8349d4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[12], ctx->f[3]);
    // 0x8349d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x8349d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x8349dc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x8349dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x8349e0: 0x28c2ff83  slti        $v0, $a2, -0x7D
    ctx->pc = 0x8349e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)4294967171) ? 1 : 0);
    // 0x8349e4: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x8349e4u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x8349e8: 0x0  nop
    ctx->pc = 0x8349e8u;
    // NOP
    // 0x8349ec: 0x0  nop
    ctx->pc = 0x8349ecu;
    // NOP
    // 0x8349f0: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x8349f0u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x8349f4: 0x46003001  sub.s       $f0, $f6, $f0
    ctx->pc = 0x8349f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[6], ctx->f[0]);
    // 0x8349f8: 0x46070001  sub.s       $f0, $f0, $f7
    ctx->pc = 0x8349f8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[7]);
    // 0x8349fc: 0x46001081  sub.s       $f2, $f2, $f0
    ctx->pc = 0x8349fcu;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x834a00: 0x44031000  mfc1        $v1, $f2
    ctx->pc = 0x834a00u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x834a04: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x834A04u;
    {
        const bool branch_taken_0x834a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x834A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x834A04u;
        // 0x834a08: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x834a04) {
            ctx->pc = 0x834A20u;
            goto label_834a20;
        }
    }
    ctx->pc = 0x834A0Cu;
    // 0x834a0c: 0x615c0  sll         $v0, $a2, 23
    ctx->pc = 0x834a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 23));
    // 0x834a10: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x834a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x834a14: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x834a14u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834a18: 0x3e00008  jr          $ra
    ctx->pc = 0x834A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834A20u;
label_834a20:
    // 0x834a20: 0x24c30064  addiu       $v1, $a2, 0x64
    ctx->pc = 0x834a20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 100));
    // 0x834a24: 0x31dc0  sll         $v1, $v1, 23
    ctx->pc = 0x834a24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
    // 0x834a28: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x834a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x834a2c: 0x3c010d80  lui         $at, 0xD80
    ctx->pc = 0x834a2cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)3456 << 16));
    // 0x834a30: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x834a30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x834a34: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x834a34u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x834a38: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x834a38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x834a3c: 0x3e00008  jr          $ra
    ctx->pc = 0x834A3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x834A3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x834A44u;
    // 0x834a44: 0x0  nop
    ctx->pc = 0x834a44u;
    // NOP
}
