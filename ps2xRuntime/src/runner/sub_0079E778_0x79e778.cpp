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

// Function: sub_0079E778
// Address: 0x79e778 - 0x79e828
void sub_0079E778_0x79e778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079E778_0x79e778");
#endif

    switch (ctx->pc) {
        case 0x79e798u: goto label_79e798;
        case 0x79e7d0u: goto label_79e7d0;
        default: break;
    }

    ctx->pc = 0x79e778u;

    // 0x79e778: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x79e778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e77c: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x79e77cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x79e780: 0x30860003  andi        $a2, $a0, 0x3
    ctx->pc = 0x79e780u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)3);
    // 0x79e784: 0xe26021  addu        $t4, $a3, $v0
    ctx->pc = 0x79e784u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x79e788: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x79E788u;
    {
        const bool branch_taken_0x79e788 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x79E78Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E788u;
        // 0x79e78c: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e788) {
            ctx->pc = 0x79E7B8u;
            goto label_79e7b8;
        }
    }
    ctx->pc = 0x79E790u;
    // 0x79e790: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x79e790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e794: 0x0  nop
    ctx->pc = 0x79e794u;
    // NOP
label_79e798:
    // 0x79e798: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x79e798u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x79e79c: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x79e79cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x79e7a0: 0x24630002  addiu       $v1, $v1, 0x2
    ctx->pc = 0x79e7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
    // 0x79e7a4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x79e7a4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79e7a8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79e7a8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79e7ac: 0xe4e00000  swc1        $f0, 0x0($a3)
    ctx->pc = 0x79e7acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 0), bits); }
    // 0x79e7b0: 0x14a0fff9  bnez        $a1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x79E7B0u;
    {
        const bool branch_taken_0x79e7b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x79E7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E7B0u;
        // 0x79e7b4: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e7b0) {
            ctx->pc = 0x79E798u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79e798;
        }
    }
    ctx->pc = 0x79E7B8u;
label_79e7b8:
    // 0x79e7b8: 0x28820004  slti        $v0, $a0, 0x4
    ctx->pc = 0x79e7b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x79e7bc: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x79E7BCu;
    {
        const bool branch_taken_0x79e7bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x79e7bc) {
            ctx->pc = 0x79E81Cu;
            goto label_79e81c;
        }
    }
    ctx->pc = 0x79E7C4u;
    // 0x79e7c4: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x79e7c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e7c8: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x79e7c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x79e7cc: 0x180302d  daddu       $a2, $t4, $zero
    ctx->pc = 0x79e7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 12) + (uint64_t)GPR_U64(ctx, 0));
label_79e7d0:
    // 0x79e7d0: 0x84880000  lh          $t0, 0x0($a0)
    ctx->pc = 0x79e7d0u;
    SET_GPR_S32(ctx, 8, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x79e7d4: 0x84890002  lh          $t1, 0x2($a0)
    ctx->pc = 0x79e7d4u;
    SET_GPR_S32(ctx, 9, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x79e7d8: 0x848a0004  lh          $t2, 0x4($a0)
    ctx->pc = 0x79e7d8u;
    SET_GPR_S32(ctx, 10, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x79e7dc: 0x848b0006  lh          $t3, 0x6($a0)
    ctx->pc = 0x79e7dcu;
    SET_GPR_S32(ctx, 11, (int16_t)READ16(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x79e7e0: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x79e7e0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x79e7e4: 0x44890800  mtc1        $t1, $f1
    ctx->pc = 0x79e7e4u;
    { uint32_t bits = GPR_U32(ctx, 9); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x79e7e8: 0x448a1000  mtc1        $t2, $f2
    ctx->pc = 0x79e7e8u;
    { uint32_t bits = GPR_U32(ctx, 10); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x79e7ec: 0x448b1800  mtc1        $t3, $f3
    ctx->pc = 0x79e7ecu;
    { uint32_t bits = GPR_U32(ctx, 11); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x79e7f0: 0x20a50010  addi        $a1, $a1, 0x10
    ctx->pc = 0x79e7f0u;
    { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 5), (int32_t)16, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 5, (int32_t)tmp); }
    // 0x79e7f4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x79e7f4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x79e7f8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x79e7f8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x79e7fc: 0x468010a0  cvt.s.w     $f2, $f2
    ctx->pc = 0x79e7fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[2], sizeof(tmp)); ctx->f[2] = FPU_CVT_S_W(tmp); }
    // 0x79e800: 0x468018e0  cvt.s.w     $f3, $f3
    ctx->pc = 0x79e800u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[3], sizeof(tmp)); ctx->f[3] = FPU_CVT_S_W(tmp); }
    // 0x79e804: 0xe4a0fff0  swc1        $f0, -0x10($a1)
    ctx->pc = 0x79e804u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294967280), bits); }
    // 0x79e808: 0xe4a1fff4  swc1        $f1, -0xC($a1)
    ctx->pc = 0x79e808u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294967284), bits); }
    // 0x79e80c: 0xe4a2fff8  swc1        $f2, -0x8($a1)
    ctx->pc = 0x79e80cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294967288), bits); }
    // 0x79e810: 0xe4a3fffc  swc1        $f3, -0x4($a1)
    ctx->pc = 0x79e810u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4294967292), bits); }
    // 0x79e814: 0x14a6ffee  bne         $a1, $a2, . + 4 + (-0x12 << 2)
    ctx->pc = 0x79E814u;
    {
        const bool branch_taken_0x79e814 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 6));
        ctx->pc = 0x79E818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79E814u;
        // 0x79e818: 0x20840008  addi        $a0, $a0, 0x8 (Delay Slot)
        { uint32_t tmp; bool ov; ADD32_OV(GPR_U32(ctx, 4), (int32_t)8, tmp, ov); if (ov) runtime->SignalException(ctx, EXCEPTION_INTEGER_OVERFLOW); else SET_GPR_S32(ctx, 4, (int32_t)tmp); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x79e814) {
            ctx->pc = 0x79E7D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_79e7d0;
        }
    }
    ctx->pc = 0x79E81Cu;
label_79e81c:
    // 0x79e81c: 0x3e00008  jr          $ra
    ctx->pc = 0x79E81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79E81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79E824u;
    // 0x79e824: 0x0  nop
    ctx->pc = 0x79e824u;
    // NOP
}
