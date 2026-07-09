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

// Function: sub_006B6588
// Address: 0x6b6588 - 0x6b6640
void sub_006B6588_0x6b6588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B6588_0x6b6588");
#endif

    switch (ctx->pc) {
        case 0x6b65c4u: goto label_6b65c4;
        default: break;
    }

    ctx->pc = 0x6b6588u;

    // 0x6b6588: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6b6588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6b658c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b658cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b6590: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b6590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b6594: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6b6594u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b6598: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6b6598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6b659c: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x6b659cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6b65a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6b65a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b65a4: 0xe7b50048  swc1        $f21, 0x48($sp)
    ctx->pc = 0x6b65a4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x6b65a8: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x6b65a8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x6b65ac: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x6b65acu;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x6b65b0: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x6b65b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x6b65b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6b65b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6b65b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b65b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b65bc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B65BCu;
    SET_GPR_U32(ctx, 31, 0x6B65C4u);
    ctx->pc = 0x6B65C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B65BCu;
    // 0x6b65c0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B65BCu, 0x6B65C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B65C4u;
label_6b65c4:
    // 0x6b65c4: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x6b65c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x6b65c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6b65c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b65cc: 0x108443  sra         $s0, $s0, 17
    ctx->pc = 0x6b65ccu;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 17));
    // 0x6b65d0: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x6b65d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x6b65d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x6b65d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6b65d8: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x6b65d8u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x6b65dc: 0xa2510000  sb          $s1, 0x0($s2)
    ctx->pc = 0x6b65dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 17));
    // 0x6b65e0: 0x4601ad42  mul.s       $f21, $f21, $f1
    ctx->pc = 0x6b65e0u;
    ctx->f[21] = FPU_MUL_S(ctx->f[21], ctx->f[1]);
    // 0x6b65e4: 0xa2500002  sb          $s0, 0x2($s2)
    ctx->pc = 0x6b65e4u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x6b65e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x6b65e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6b65ec: 0x4600a0a4  .word       0x4600A0A4                   # cvt.w.s     $f2, $f20 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b65ecu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[20]); std::memcpy(&ctx->f[2], &tmp, sizeof(tmp)); }
    // 0x6b65f0: 0x44021000  mfc1        $v0, $f2
    ctx->pc = 0x6b65f0u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[2], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6b65f4: 0x46150036  c.le.s      $f0, $f21
    ctx->pc = 0x6b65f4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6b65f8: 0x0  nop
    ctx->pc = 0x6b65f8u;
    // NOP
    // 0x6b65fc: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x6B65FCu;
    {
        const bool branch_taken_0x6b65fc = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6B6600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B65FCu;
        // 0x6b6600: 0xa2420001  sb          $v0, 0x1($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b65fc) {
            ctx->pc = 0x6B6618u;
            goto label_6b6618;
        }
    }
    ctx->pc = 0x6B6604u;
    // 0x6b6604: 0x4601a829  min.s       $f0, $f21, $f1
    ctx->pc = 0x6b6604u;
    ctx->f[0] = std::min(ctx->f[21], ctx->f[1]);
    // 0x6b6608: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6b6608u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6b660c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x6b660cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x6b6610: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6B6610u;
    {
        const bool branch_taken_0x6b6610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B6614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6610u;
        // 0x6b6614: 0xa2420003  sb          $v0, 0x3($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b6610) {
            ctx->pc = 0x6B661Cu;
            goto label_6b661c;
        }
    }
    ctx->pc = 0x6B6618u;
label_6b6618:
    // 0x6b6618: 0xa2400003  sb          $zero, 0x3($s2)
    ctx->pc = 0x6b6618u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 3), (uint8_t)GPR_U32(ctx, 0));
label_6b661c:
    // 0x6b661c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b661cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b6620: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b6620u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b6624: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x6b6624u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b6628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6b6628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b662c: 0xc7b50048  lwc1        $f21, 0x48($sp)
    ctx->pc = 0x6b662cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x6b6630: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x6b6630u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6b6634: 0x3e00008  jr          $ra
    ctx->pc = 0x6B6634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B6638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B6634u;
        // 0x6b6638: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B6634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B663Cu;
    // 0x6b663c: 0x0  nop
    ctx->pc = 0x6b663cu;
    // NOP
}
