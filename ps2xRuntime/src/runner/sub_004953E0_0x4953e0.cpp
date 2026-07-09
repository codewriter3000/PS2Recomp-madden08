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

// Function: sub_004953E0
// Address: 0x4953e0 - 0x4954b8
void sub_004953E0_0x4953e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004953E0_0x4953e0");
#endif

    ctx->pc = 0x4953e0u;

    // 0x4953e0: 0x84830b98  lh          $v1, 0xB98($a0)
    ctx->pc = 0x4953e0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2968)));
    // 0x4953e4: 0x28620064  slti        $v0, $v1, 0x64
    ctx->pc = 0x4953e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x4953e8: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4953E8u;
    {
        const bool branch_taken_0x4953e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4953ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4953E8u;
        // 0x4953ec: 0x24840b14  addiu       $a0, $a0, 0xB14 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 2836));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4953e8) {
            ctx->pc = 0x495418u;
            goto label_495418;
        }
    }
    ctx->pc = 0x4953F0u;
    // 0x4953f0: 0x286200c9  slti        $v0, $v1, 0xC9
    ctx->pc = 0x4953f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)201) ? 1 : 0);
    // 0x4953f4: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x4953f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x4953f8: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4953f8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4953fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4953FCu;
    {
        const bool branch_taken_0x4953fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x495400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4953FCu;
        // 0x495400: 0xc4810004  lwc1        $f1, 0x4($a0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4953fc) {
            ctx->pc = 0x495424u;
            goto label_495424;
        }
    }
    ctx->pc = 0x495404u;
    // 0x495404: 0x44832000  mtc1        $v1, $f4
    ctx->pc = 0x495404u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x495408: 0x0  nop
    ctx->pc = 0x495408u;
    // NOP
    // 0x49540c: 0x46802120  cvt.s.w     $f4, $f4
    ctx->pc = 0x49540cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[4], sizeof(tmp)); ctx->f[4] = FPU_CVT_S_W(tmp); }
    // 0x495410: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x495410u;
    {
        const bool branch_taken_0x495410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x495410) {
            ctx->pc = 0x495424u;
            goto label_495424;
        }
    }
    ctx->pc = 0x495418u;
label_495418:
    // 0x495418: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x495418u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x49541c: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x49541cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x495420: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x495420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_495424:
    // 0x495424: 0x3c01432a  lui         $at, 0x432A
    ctx->pc = 0x495424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17194 << 16));
    // 0x495428: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x495428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49542c: 0x0  nop
    ctx->pc = 0x49542cu;
    // NOP
    // 0x495430: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x495430u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x495434: 0x0  nop
    ctx->pc = 0x495434u;
    // NOP
    // 0x495438: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x495438u;
    {
        const bool branch_taken_0x495438 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49543Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x495438u;
        // 0x49543c: 0x460000c6  mov.s       $f3, $f0 (Delay Slot)
        ctx->f[3] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x495438) {
            ctx->pc = 0x495450u;
            goto label_495450;
        }
    }
    ctx->pc = 0x495440u;
    // 0x495440: 0x3c014370  lui         $at, 0x4370
    ctx->pc = 0x495440u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17264 << 16));
    // 0x495444: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x495444u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x495448: 0x0  nop
    ctx->pc = 0x495448u;
    // NOP
    // 0x49544c: 0x460008e9  min.s       $f3, $f1, $f0
    ctx->pc = 0x49544cu;
    ctx->f[3] = std::min(ctx->f[1], ctx->f[0]);
label_495450:
    // 0x495450: 0x3c013b23  lui         $at, 0x3B23
    ctx->pc = 0x495450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15139 << 16));
    // 0x495454: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x495454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x495458: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x495458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49545c: 0x44851000  mtc1        $a1, $f2
    ctx->pc = 0x49545cu;
    { uint32_t bits = GPR_U32(ctx, 5); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x495460: 0x0  nop
    ctx->pc = 0x495460u;
    // NOP
    // 0x495464: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x495464u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x495468: 0x3c013b08  lui         $at, 0x3B08
    ctx->pc = 0x495468u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15112 << 16));
    // 0x49546c: 0x34218889  ori         $at, $at, 0x8889
    ctx->pc = 0x49546cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34953);
    // 0x495470: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x495470u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x495474: 0x46002002  mul.s       $f0, $f4, $f0
    ctx->pc = 0x495474u;
    ctx->f[0] = FPU_MUL_S(ctx->f[4], ctx->f[0]);
    // 0x495478: 0x46011842  mul.s       $f1, $f3, $f1
    ctx->pc = 0x495478u;
    ctx->f[1] = FPU_MUL_S(ctx->f[3], ctx->f[1]);
    // 0x49547c: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x49547cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x495480: 0x34213334  ori         $at, $at, 0x3334
    ctx->pc = 0x495480u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13108);
    // 0x495484: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x495484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x495488: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x495488u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x49548c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x49548cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x495490: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x495490u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x495494: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x495494u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x495498: 0x46040002  mul.s       $f0, $f0, $f4
    ctx->pc = 0x495498u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[4]);
    // 0x49549c: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x49549cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4954a0: 0x46001082  mul.s       $f2, $f2, $f0
    ctx->pc = 0x4954a0u;
    ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x4954a4: 0x46001024  .word       0x46001024                   # cvt.w.s     $f0, $f2 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4954a4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[2]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4954a8: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4954a8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4954ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4954ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4954ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4954B4u;
    // 0x4954b4: 0x0  nop
    ctx->pc = 0x4954b4u;
    // NOP
}
