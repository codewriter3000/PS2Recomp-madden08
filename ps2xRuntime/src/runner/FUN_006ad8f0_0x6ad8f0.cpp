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

// Function: FUN_006ad8f0
// Address: 0x6ad8f0 - 0x6ad988
void FUN_006ad8f0_0x6ad8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ad8f0_0x6ad8f0");
#endif

    ctx->pc = 0x6ad8f0u;

    // 0x6ad8f0: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6ad8f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6ad8f4: 0x44802000  mtc1        $zero, $f4
    ctx->pc = 0x6ad8f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x6ad8f8: 0x82202b  sltu        $a0, $a0, $v0
    ctx->pc = 0x6ad8f8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad8fc: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x6AD8FCu;
    {
        const bool branch_taken_0x6ad8fc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD8FCu;
        // 0x6ad900: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad8fc) {
            ctx->pc = 0x6AD978u;
            goto label_6ad978;
        }
    }
    ctx->pc = 0x6AD904u;
    // 0x6ad904: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6AD904u;
    {
        const bool branch_taken_0x6ad904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD904u;
        // 0x6ad908: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad904) {
            ctx->pc = 0x6AD978u;
            goto label_6ad978;
        }
    }
    ctx->pc = 0x6AD90Cu;
    // 0x6ad90c: 0xc2102b  sltu        $v0, $a2, $v0
    ctx->pc = 0x6ad90cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad910: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6AD910u;
    {
        const bool branch_taken_0x6ad910 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD910u;
        // 0x6ad914: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad910) {
            ctx->pc = 0x6AD978u;
            goto label_6ad978;
        }
    }
    ctx->pc = 0x6AD918u;
    // 0x6ad918: 0xe2102b  sltu        $v0, $a3, $v0
    ctx->pc = 0x6ad918u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6ad91c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6AD91Cu;
    {
        const bool branch_taken_0x6ad91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD91Cu;
        // 0x6ad920: 0x2d02000b  sltiu       $v0, $t0, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad91c) {
            ctx->pc = 0x6AD978u;
            goto label_6ad978;
        }
    }
    ctx->pc = 0x6AD924u;
    // 0x6ad924: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6AD924u;
    {
        const bool branch_taken_0x6ad924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AD928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AD924u;
        // 0x6ad928: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ad924) {
            ctx->pc = 0x6AD978u;
            goto label_6ad978;
        }
    }
    ctx->pc = 0x6AD92Cu;
    // 0x6ad92c: 0x818c0  sll         $v1, $t0, 3
    ctx->pc = 0x6ad92cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x6ad930: 0x2442c000  addiu       $v0, $v0, -0x4000
    ctx->pc = 0x6ad930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950912));
    // 0x6ad934: 0xc783b838  lwc1        $f3, -0x47C8($gp)
    ctx->pc = 0x6ad934u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294948920)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x6ad938: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6ad938u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6ad93c: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6ad93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6ad940: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x6ad940u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x6ad944: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x6ad944u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6ad948: 0xc781b83c  lwc1        $f1, -0x47C4($gp)
    ctx->pc = 0x6ad948u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294948924)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6ad94c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x6ad94cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x6ad950: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x6ad950u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x6ad954: 0x46010040  add.s       $f1, $f0, $f1
    ctx->pc = 0x6ad954u;
    ctx->f[1] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x6ad958: 0x46012036  c.le.s      $f4, $f1
    ctx->pc = 0x6ad958u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[4], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6ad95c: 0x0  nop
    ctx->pc = 0x6ad95cu;
    // NOP
    // 0x6ad960: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6AD960u;
    {
        const bool branch_taken_0x6ad960 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6ad960) {
            ctx->pc = 0x6AD978u;
            goto label_6ad978;
        }
    }
    ctx->pc = 0x6AD968u;
    // 0x6ad968: 0x3c0142be  lui         $at, 0x42BE
    ctx->pc = 0x6ad968u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17086 << 16));
    // 0x6ad96c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6ad96cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6ad970: 0x46000906  mov.s       $f4, $f1
    ctx->pc = 0x6ad970u;
    ctx->f[4] = FPU_MOV_S(ctx->f[1]);
    // 0x6ad974: 0x46002129  min.s       $f4, $f4, $f0
    ctx->pc = 0x6ad974u;
    ctx->f[4] = std::min(ctx->f[4], ctx->f[0]);
label_6ad978:
    // 0x6ad978: 0x46002024  .word       0x46002024                   # cvt.w.s     $f0, $f4 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6ad978u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[4]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x6ad97c: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x6ad97cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6ad980: 0x3e00008  jr          $ra
    ctx->pc = 0x6AD980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AD980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AD988u;
}
