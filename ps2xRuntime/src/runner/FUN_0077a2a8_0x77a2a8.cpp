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

// Function: FUN_0077a2a8
// Address: 0x77a2a8 - 0x77a380
void FUN_0077a2a8_0x77a2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0077a2a8_0x77a2a8");
#endif

    switch (ctx->pc) {
        case 0x77a2c8u: goto label_77a2c8;
        case 0x77a308u: goto label_77a308;
        default: break;
    }

    ctx->pc = 0x77a2a8u;

    // 0x77a2a8: 0x8c8a0030  lw          $t2, 0x30($a0)
    ctx->pc = 0x77a2a8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x77a2ac: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x77a2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x77a2b0: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x77A2B0u;
    {
        const bool branch_taken_0x77a2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A2B0u;
        // 0x77a2b4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a2b0) {
            ctx->pc = 0x77A378u;
            goto label_77a378;
        }
    }
    ctx->pc = 0x77A2B8u;
    // 0x77a2b8: 0x254b0004  addiu       $t3, $t2, 0x4
    ctx->pc = 0x77a2b8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 10), 4));
    // 0x77a2bc: 0x240c0100  addiu       $t4, $zero, 0x100
    ctx->pc = 0x77a2bcu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x77a2c0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x77a2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x77a2c4: 0x0  nop
    ctx->pc = 0x77a2c4u;
    // NOP
label_77a2c8:
    // 0x77a2c8: 0x24690001  addiu       $t1, $v1, 0x1
    ctx->pc = 0x77a2c8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x77a2cc: 0x1621021  addu        $v0, $t3, $v0
    ctx->pc = 0x77a2ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x77a2d0: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x77a2d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x77a2d4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x77a2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x77a2d8: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x77a2d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x77a2dc: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x77A2DCu;
    {
        const bool branch_taken_0x77a2dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A2DCu;
        // 0x77a2e0: 0x38620001  xori        $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a2dc) {
            ctx->pc = 0x77A364u;
            goto label_77a364;
        }
    }
    ctx->pc = 0x77A2E4u;
    // 0x77a2e4: 0x24080010  addiu       $t0, $zero, 0x10
    ctx->pc = 0x77a2e4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x77a2e8: 0x24860010  addiu       $a2, $a0, 0x10
    ctx->pc = 0x77a2e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x77a2ec: 0x182400a  movz        $t0, $t4, $v0
    ctx->pc = 0x77a2ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 12));
    // 0x77a2f0: 0x1100001c  beqz        $t0, . + 4 + (0x1C << 2)
    ctx->pc = 0x77A2F0u;
    {
        const bool branch_taken_0x77a2f0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x77A2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A2F0u;
        // 0x77a2f4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a2f0) {
            ctx->pc = 0x77A364u;
            goto label_77a364;
        }
    }
    ctx->pc = 0x77A2F8u;
    // 0x77a2f8: 0x3c013eaa  lui         $at, 0x3EAA
    ctx->pc = 0x77a2f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16042 << 16));
    // 0x77a2fc: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x77a2fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x77a300: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x77a300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x77a304: 0x0  nop
    ctx->pc = 0x77a304u;
    // NOP
label_77a308:
    // 0x77a308: 0x90c30001  lbu         $v1, 0x1($a2)
    ctx->pc = 0x77a308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x77a30c: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x77a30cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x77a310: 0x90c20000  lbu         $v0, 0x0($a2)
    ctx->pc = 0x77a310u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x77a314: 0xe8282b  sltu        $a1, $a3, $t0
    ctx->pc = 0x77a314u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x77a318: 0x90c40002  lbu         $a0, 0x2($a2)
    ctx->pc = 0x77a318u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 2)));
    // 0x77a31c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x77a31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x77a320: 0xc782d63c  lwc1        $f2, -0x29C4($gp)
    ctx->pc = 0x77a320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956604)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x77a324: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x77a324u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x77a328: 0xc781d638  lwc1        $f1, -0x29C8($gp)
    ctx->pc = 0x77a328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294956600)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x77a32c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x77a32cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x77a330: 0x0  nop
    ctx->pc = 0x77a330u;
    // NOP
    // 0x77a334: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x77a334u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x77a338: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x77a338u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x77a33c: 0xa0c00001  sb          $zero, 0x1($a2)
    ctx->pc = 0x77a33cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x77a340: 0xa0c00002  sb          $zero, 0x2($a2)
    ctx->pc = 0x77a340u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x77a344: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x77a344u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x77a348: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x77a348u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x77a34c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x77a34cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x77a350: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x77a350u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x77a354: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x77a354u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x77a358: 0xa0c20003  sb          $v0, 0x3($a2)
    ctx->pc = 0x77a358u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 2));
    // 0x77a35c: 0x14a0ffea  bnez        $a1, . + 4 + (-0x16 << 2)
    ctx->pc = 0x77A35Cu;
    {
        const bool branch_taken_0x77a35c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x77A360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A35Cu;
        // 0x77a360: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a35c) {
            ctx->pc = 0x77A308u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77a308;
        }
    }
    ctx->pc = 0x77A364u;
label_77a364:
    // 0x77a364: 0x8d420000  lw          $v0, 0x0($t2)
    ctx->pc = 0x77a364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x77a368: 0x120182d  daddu       $v1, $t1, $zero
    ctx->pc = 0x77a368u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77a36c: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x77a36cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x77a370: 0x1440ffd5  bnez        $v0, . + 4 + (-0x2B << 2)
    ctx->pc = 0x77A370u;
    {
        const bool branch_taken_0x77a370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x77A374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77A370u;
        // 0x77a374: 0x31080  sll         $v0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77a370) {
            ctx->pc = 0x77A2C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_77a2c8;
        }
    }
    ctx->pc = 0x77A378u;
label_77a378:
    // 0x77a378: 0x3e00008  jr          $ra
    ctx->pc = 0x77A378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77A378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77A380u;
}
