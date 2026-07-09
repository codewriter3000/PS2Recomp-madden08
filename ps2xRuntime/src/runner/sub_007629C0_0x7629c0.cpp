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

// Function: sub_007629C0
// Address: 0x7629c0 - 0x762b00
void sub_007629C0_0x7629c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007629C0_0x7629c0");
#endif

    ctx->pc = 0x7629c0u;

    // 0x7629c0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7629c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7629c4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x7629c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x7629c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x7629c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x7629cc: 0x8ce30020  lw          $v1, 0x20($a3)
    ctx->pc = 0x7629ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
    // 0x7629d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7629d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7629d4: 0xc4e0001c  lwc1        $f0, 0x1C($a3)
    ctx->pc = 0x7629d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7629d8: 0xa3102b  sltu        $v0, $a1, $v1
    ctx->pc = 0x7629d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7629dc: 0xa2200b  movn        $a0, $a1, $v0
    ctx->pc = 0x7629dcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 5));
    // 0x7629e0: 0x4800006  bltz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7629E0u;
    {
        const bool branch_taken_0x7629e0 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x7629E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7629E0u;
        // 0x7629e4: 0x46010081  sub.s       $f2, $f0, $f1 (Delay Slot)
        ctx->f[2] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7629e0) {
            ctx->pc = 0x7629FCu;
            goto label_7629fc;
        }
    }
    ctx->pc = 0x7629E8u;
    // 0x7629e8: 0x44840000  mtc1        $a0, $f0
    ctx->pc = 0x7629e8u;
    { uint32_t bits = GPR_U32(ctx, 4); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7629ec: 0x0  nop
    ctx->pc = 0x7629ecu;
    // NOP
    // 0x7629f0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7629f0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7629f4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7629F4u;
    {
        const bool branch_taken_0x7629f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7629F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7629F4u;
        // 0x7629f8: 0x8ce20020  lw          $v0, 0x20($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7629f4) {
            ctx->pc = 0x762A1Cu;
            goto label_762a1c;
        }
    }
    ctx->pc = 0x7629FCu;
label_7629fc:
    // 0x7629fc: 0x30820001  andi        $v0, $a0, 0x1
    ctx->pc = 0x7629fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)1);
    // 0x762a00: 0x41842  srl         $v1, $a0, 1
    ctx->pc = 0x762a00u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 1));
    // 0x762a04: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762a04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762a08: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762a08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762a0c: 0x0  nop
    ctx->pc = 0x762a0cu;
    // NOP
    // 0x762a10: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762a10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762a14: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x762a14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
    // 0x762a18: 0x8ce20020  lw          $v0, 0x20($a3)
    ctx->pc = 0x762a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 32)));
label_762a1c:
    // 0x762a1c: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x762A1Cu;
    {
        const bool branch_taken_0x762a1c = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x762A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762A1Cu;
        // 0x762a20: 0x46001082  mul.s       $f2, $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x762a1c) {
            ctx->pc = 0x762A38u;
            goto label_762a38;
        }
    }
    ctx->pc = 0x762A24u;
    // 0x762a24: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762a24u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762a28: 0x0  nop
    ctx->pc = 0x762a28u;
    // NOP
    // 0x762a2c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762a2cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762a30: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x762A30u;
    {
        const bool branch_taken_0x762a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x762a30) {
            ctx->pc = 0x762A54u;
            goto label_762a54;
        }
    }
    ctx->pc = 0x762A38u;
label_762a38:
    // 0x762a38: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x762a38u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x762a3c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x762a3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x762a40: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x762a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x762a44: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x762a44u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762a48: 0x0  nop
    ctx->pc = 0x762a48u;
    // NOP
    // 0x762a4c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762a4cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762a50: 0x46000000  add.s       $f0, $f0, $f0
    ctx->pc = 0x762a50u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[0]);
label_762a54:
    // 0x762a54: 0x0  nop
    ctx->pc = 0x762a54u;
    // NOP
    // 0x762a58: 0x0  nop
    ctx->pc = 0x762a58u;
    // NOP
    // 0x762a5c: 0x46001083  div.s       $f2, $f2, $f0
    ctx->pc = 0x762a5cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[2] * 0.0f); } else ctx->f[2] = ctx->f[2] / ctx->f[0];
    // 0x762a60: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x762a60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x762a64: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x762a64u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x762a68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x762a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x762a6c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x762a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x762a70: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x762a70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x762a74: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x762a74u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x762a78: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x762a78u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762a7c: 0x0  nop
    ctx->pc = 0x762a7cu;
    // NOP
    // 0x762a80: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762a80u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762a84: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x762a84u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x762a88: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x762a88u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x762a8c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x762a8cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x762a90: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x762a90u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x762a94: 0xa0c30000  sb          $v1, 0x0($a2)
    ctx->pc = 0x762a94u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x762a98: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x762a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x762a9c: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x762a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x762aa0: 0x90430001  lbu         $v1, 0x1($v0)
    ctx->pc = 0x762aa0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x762aa4: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x762aa4u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762aa8: 0x0  nop
    ctx->pc = 0x762aa8u;
    // NOP
    // 0x762aac: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762aacu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762ab0: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x762ab0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x762ab4: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x762ab4u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x762ab8: 0x44030800  mfc1        $v1, $f1
    ctx->pc = 0x762ab8u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 3, bits); }
    // 0x762abc: 0xa0c30001  sb          $v1, 0x1($a2)
    ctx->pc = 0x762abcu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x762ac0: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x762ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x762ac4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x762ac4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x762ac8: 0x90430002  lbu         $v1, 0x2($v0)
    ctx->pc = 0x762ac8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x762acc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x762accu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x762ad0: 0x0  nop
    ctx->pc = 0x762ad0u;
    // NOP
    // 0x762ad4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x762ad4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x762ad8: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x762ad8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x762adc: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x762adcu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x762ae0: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x762ae0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x762ae4: 0xa0c20002  sb          $v0, 0x2($a2)
    ctx->pc = 0x762ae4u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x762ae8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x762ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x762aec: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x762aecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x762af0: 0x90820003  lbu         $v0, 0x3($a0)
    ctx->pc = 0x762af0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3)));
    // 0x762af4: 0x3e00008  jr          $ra
    ctx->pc = 0x762AF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x762AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x762AF4u;
        // 0x762af8: 0xa0c20003  sb          $v0, 0x3($a2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 6), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x762AF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x762AFCu;
    // 0x762afc: 0x0  nop
    ctx->pc = 0x762afcu;
    // NOP
}
