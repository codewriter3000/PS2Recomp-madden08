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

// Function: sub_004AD4D0
// Address: 0x4ad4d0 - 0x4ad5c0
void sub_004AD4D0_0x4ad4d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AD4D0_0x4ad4d0");
#endif

    ctx->pc = 0x4ad4d0u;

    // 0x4ad4d0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x4ad4d0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ad4d4: 0x90e20238  lbu         $v0, 0x238($a3)
    ctx->pc = 0x4ad4d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 568)));
    // 0x4ad4d8: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4AD4D8u;
    {
        const bool branch_taken_0x4ad4d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ad4d8) {
            ctx->pc = 0x4AD5B4u;
            goto label_4ad5b4;
        }
    }
    ctx->pc = 0x4AD4E0u;
    // 0x4ad4e0: 0x90e2026e  lbu         $v0, 0x26E($a3)
    ctx->pc = 0x4ad4e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 622)));
    // 0x4ad4e4: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x4ad4e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x4ad4e8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4AD4E8u;
    {
        const bool branch_taken_0x4ad4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ad4e8) {
            ctx->pc = 0x4AD5B4u;
            goto label_4ad5b4;
        }
    }
    ctx->pc = 0x4AD4F0u;
    // 0x4ad4f0: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x4ad4f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ad4f4: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x4ad4f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4ad4f8: 0x0  nop
    ctx->pc = 0x4ad4f8u;
    // NOP
    // 0x4ad4fc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4ad4fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ad500: 0x0  nop
    ctx->pc = 0x4ad500u;
    // NOP
    // 0x4ad504: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x4AD504u;
    {
        const bool branch_taken_0x4ad504 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4AD508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD504u;
        // 0x4ad508: 0x24a3000e  addiu       $v1, $a1, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad504) {
            ctx->pc = 0x4AD5B4u;
            goto label_4ad5b4;
        }
    }
    ctx->pc = 0x4AD50Cu;
    // 0x4ad50c: 0x90e4026e  lbu         $a0, 0x26E($a3)
    ctx->pc = 0x4ad50cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 622)));
    // 0x4ad510: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4ad510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4ad514: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x4ad514u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4ad518: 0x2442a0a8  addiu       $v0, $v0, -0x5F58
    ctx->pc = 0x4ad518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942888));
    // 0x4ad51c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x4ad51cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x4ad520: 0x81060000  lb          $a2, 0x0($t0)
    ctx->pc = 0x4ad520u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x4ad524: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x4ad524u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4ad528: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x4ad528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4ad52c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4AD52Cu;
    {
        const bool branch_taken_0x4ad52c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD52Cu;
        // 0x4ad530: 0x90840000  lbu         $a0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad52c) {
            ctx->pc = 0x4AD5B4u;
            goto label_4ad5b4;
        }
    }
    ctx->pc = 0x4AD534u;
    // 0x4ad534: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x4ad534u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ad538: 0x0  nop
    ctx->pc = 0x4ad538u;
    // NOP
    // 0x4ad53c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4ad53cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4ad540: 0x3c013e4c  lui         $at, 0x3E4C
    ctx->pc = 0x4ad540u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15948 << 16));
    // 0x4ad544: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4ad544u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4ad548: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ad548u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ad54c: 0x0  nop
    ctx->pc = 0x4ad54cu;
    // NOP
    // 0x4ad550: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x4ad550u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4ad554: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ad554u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ad558: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x4ad558u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4ad55c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x4ad55cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x4ad560: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4ad560u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4ad564: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4ad564u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4ad568: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4ad568u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4ad56c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4AD56Cu;
    {
        const bool branch_taken_0x4ad56c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AD570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AD56Cu;
        // 0x4ad570: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ad56c) {
            ctx->pc = 0x4AD578u;
            goto label_4ad578;
        }
    }
    ctx->pc = 0x4AD574u;
    // 0x4ad574: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4ad574u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_4ad578:
    // 0x4ad578: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x4ad578u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x4ad57c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x4ad57cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x4ad580: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ad580u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ad584: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x4ad584u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4ad588: 0xa1060000  sb          $a2, 0x0($t0)
    ctx->pc = 0x4ad588u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x4ad58c: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x4ad58cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4ad590: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x4ad590u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ad594: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x4ad594u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4ad598: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4ad598u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4ad59c: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x4ad59cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4ad5a0: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x4ad5a0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x4ad5a4: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x4ad5a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x4ad5a8: 0x8ce2032c  lw          $v0, 0x32C($a3)
    ctx->pc = 0x4ad5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 812)));
    // 0x4ad5ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4ad5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4ad5b0: 0xe460002c  swc1        $f0, 0x2C($v1)
    ctx->pc = 0x4ad5b0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
label_4ad5b4:
    // 0x4ad5b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4AD5B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AD5B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AD5BCu;
    // 0x4ad5bc: 0x0  nop
    ctx->pc = 0x4ad5bcu;
    // NOP
}
