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

// Function: FUN_006ad850
// Address: 0x6ad850 - 0x6ad8f0
void FUN_006ad850_0x6ad850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ad850_0x6ad850");
#endif

    ctx->pc = 0x6ad850u;

    // 0x6ad850: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ad850u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ad854: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6ad854u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6ad858: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x6ad858u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad85c: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6AD85Cu;
    {
        const bool branch_taken_0x6ad85c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD85Cu;
        // 0x6ad860: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad85c) {
            ctx->pc = 0x6AD8E0u;
            goto label_6ad8e0;
        }
    }
    ctx->pc = 0x6AD864u;
    // 0x6ad864: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6AD864u;
    {
        const bool branch_taken_0x6ad864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD864u;
        // 0x6ad868: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad864) {
            ctx->pc = 0x6AD8E0u;
            goto label_6ad8e0;
        }
    }
    ctx->pc = 0x6AD86Cu;
    // 0x6ad86c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6ad86cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad870: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6AD870u;
    {
        const bool branch_taken_0x6ad870 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD870u;
        // 0x6ad874: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad870) {
            ctx->pc = 0x6AD8E0u;
            goto label_6ad8e0;
        }
    }
    ctx->pc = 0x6AD878u;
    // 0x6ad878: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6ad878u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad87c: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x6AD87Cu;
    {
        const bool branch_taken_0x6ad87c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD87Cu;
        // 0x6ad880: 0x2d02000b  sltiu       $v0, $t0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad87c) {
            ctx->pc = 0x6AD8E0u;
            goto label_6ad8e0;
        }
    }
    ctx->pc = 0x6AD884u;
    // 0x6ad884: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6AD884u;
    {
        const bool branch_taken_0x6ad884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD884u;
        // 0x6ad888: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad884) {
            ctx->pc = 0x6AD8E0u;
            goto label_6ad8e0;
        }
    }
    ctx->pc = 0x6AD88Cu;
    // 0x6ad88c: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x6ad88cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x6ad890: 0x2442c000  addiu       $v0, $v0, -0x4000
    ctx->pc = 0x6ad890u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
    // 0x6ad894: 0xc782b830  lwc1        $f2, -0x47D0($gp)
    ctx->pc = 0x6ad894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294948912)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x6ad898: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6ad898u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6ad89c: 0x3c014214  lui         $at, 0x4214
    ctx->pc = 0x6ad89cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16916 << 16));
    // 0x6ad8a0: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x6ad8a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x6ad8a4: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x6ad8a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ad8a8: 0xc781b834  lwc1        $f1, -0x47CC($gp)
    ctx->pc = 0x6ad8a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294948916)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ad8ac: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x6ad8acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x6ad8b0: 0x3c01c2f0  lui         $at, 0xC2F0
    ctx->pc = 0x6ad8b0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49904 << 16));
    // 0x6ad8b4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6ad8b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6ad8b8: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x6ad8b8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x6ad8bc: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x6ad8bcu;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x6ad8c0: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x6ad8c0u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ad8c4: 0x0  nop
    ctx->pc = 0x6ad8c4u;
    // NOP
    // 0x6ad8c8: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x6AD8C8u;
    {
        const bool branch_taken_0x6ad8c8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6ad8c8) {
            ctx->pc = 0x6AD8CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AD8C8u;
            // 0x6ad8cc: 0x46001046  mov.s       $f1, $f2 (Delay Slot)
            ctx->f[1] = FPU_MOV_S(ctx->f[2]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AD8E0u;
            goto label_6ad8e0;
        }
    }
    ctx->pc = 0x6AD8D0u;
    // 0x6ad8d0: 0x3c014348  lui         $at, 0x4348
    ctx->pc = 0x6ad8d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17224 << 16));
    // 0x6ad8d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6ad8d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6ad8d8: 0x0  nop
    ctx->pc = 0x6ad8d8u;
    // NOP
    // 0x6ad8dc: 0x46000869  min.s       $f1, $f1, $f0
    ctx->pc = 0x6ad8dcu;
    ctx->f[1] = std::min(ctx->f[1], ctx->f[0]);
label_6ad8e0:
    // 0x6ad8e0: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ad8e0u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6ad8e4: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6ad8e4u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6ad8e8: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD8E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD8E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD8F0u;
}
