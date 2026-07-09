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

// Function: sub_00505D10
// Address: 0x505d10 - 0x505e00
void sub_00505D10_0x505d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00505D10_0x505d10");
#endif

    ctx->pc = 0x505d10u;

    // 0x505d10: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x505d10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x505d14: 0x90e20238  lbu         $v0, 0x238($a3)
    ctx->pc = 0x505d14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 568)));
    // 0x505d18: 0x10400036  beqz        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x505D18u;
    {
        const bool branch_taken_0x505d18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x505d18) {
            ctx->pc = 0x505DF4u;
            goto label_505df4;
        }
    }
    ctx->pc = 0x505D20u;
    // 0x505d20: 0x90e2026e  lbu         $v0, 0x26E($a3)
    ctx->pc = 0x505d20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 622)));
    // 0x505d24: 0x2c42000b  sltiu       $v0, $v0, 0xB
    ctx->pc = 0x505d24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x505d28: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x505D28u;
    {
        const bool branch_taken_0x505d28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x505d28) {
            ctx->pc = 0x505DF4u;
            goto label_505df4;
        }
    }
    ctx->pc = 0x505D30u;
    // 0x505d30: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x505d30u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x505d34: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x505d34u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x505d38: 0x0  nop
    ctx->pc = 0x505d38u;
    // NOP
    // 0x505d3c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x505d3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x505d40: 0x0  nop
    ctx->pc = 0x505d40u;
    // NOP
    // 0x505d44: 0x4500002b  bc1f        . + 4 + (0x2B << 2)
    ctx->pc = 0x505D44u;
    {
        const bool branch_taken_0x505d44 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x505D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505D44u;
        // 0x505d48: 0x24a30008  addiu       $v1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505d44) {
            ctx->pc = 0x505DF4u;
            goto label_505df4;
        }
    }
    ctx->pc = 0x505D4Cu;
    // 0x505d4c: 0x90e4026e  lbu         $a0, 0x26E($a3)
    ctx->pc = 0x505d4cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 622)));
    // 0x505d50: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x505d50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x505d54: 0x644021  addu        $t0, $v1, $a0
    ctx->pc = 0x505d54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x505d58: 0x2442b718  addiu       $v0, $v0, -0x48E8
    ctx->pc = 0x505d58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948632));
    // 0x505d5c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x505d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x505d60: 0x81060000  lb          $a2, 0x0($t0)
    ctx->pc = 0x505d60u;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x505d64: 0x80830000  lb          $v1, 0x0($a0)
    ctx->pc = 0x505d64u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x505d68: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x505d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x505d6c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x505D6Cu;
    {
        const bool branch_taken_0x505d6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x505D70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505D6Cu;
        // 0x505d70: 0x90840000  lbu         $a0, 0x0($a0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505d6c) {
            ctx->pc = 0x505DF4u;
            goto label_505df4;
        }
    }
    ctx->pc = 0x505D74u;
    // 0x505d74: 0x44830800  mtc1        $v1, $f1
    ctx->pc = 0x505d74u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x505d78: 0x0  nop
    ctx->pc = 0x505d78u;
    // NOP
    // 0x505d7c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x505d7cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x505d80: 0x3c013eb3  lui         $at, 0x3EB3
    ctx->pc = 0x505d80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16051 << 16));
    // 0x505d84: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x505d84u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x505d88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x505d88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x505d8c: 0x0  nop
    ctx->pc = 0x505d8cu;
    // NOP
    // 0x505d90: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x505d90u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x505d94: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x505d94u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x505d98: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x505d98u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x505d9c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x505d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x505da0: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x505da0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x505da4: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x505da4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x505da8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x505da8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x505dac: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x505DACu;
    {
        const bool branch_taken_0x505dac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x505DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x505DACu;
        // 0x505db0: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x505dac) {
            ctx->pc = 0x505DB8u;
            goto label_505db8;
        }
    }
    ctx->pc = 0x505DB4u;
    // 0x505db4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x505db4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_505db8:
    // 0x505db8: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x505db8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x505dbc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x505dbcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x505dc0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x505dc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x505dc4: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x505dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x505dc8: 0xa1060000  sb          $a2, 0x0($t0)
    ctx->pc = 0x505dc8u;
    WRITE8(ADD32(GPR_U32(ctx, 8), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x505dcc: 0x46010042  mul.s       $f1, $f0, $f1
    ctx->pc = 0x505dccu;
    ctx->f[1] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x505dd0: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x505dd0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x505dd4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x505dd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x505dd8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x505dd8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x505ddc: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x505ddcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x505de0: 0x46020028  max.s       $f0, $f0, $f2
    ctx->pc = 0x505de0u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[2]);
    // 0x505de4: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x505de4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x505de8: 0x8ce2032c  lw          $v0, 0x32C($a3)
    ctx->pc = 0x505de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 812)));
    // 0x505dec: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x505decu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x505df0: 0xe460002c  swc1        $f0, 0x2C($v1)
    ctx->pc = 0x505df0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 44), bits); }
label_505df4:
    // 0x505df4: 0x3e00008  jr          $ra
    ctx->pc = 0x505DF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x505DF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x505DFCu;
    // 0x505dfc: 0x0  nop
    ctx->pc = 0x505dfcu;
    // NOP
}
