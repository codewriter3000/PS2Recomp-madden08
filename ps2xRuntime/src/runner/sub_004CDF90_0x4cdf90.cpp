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

// Function: sub_004CDF90
// Address: 0x4cdf90 - 0x4ce0b0
void sub_004CDF90_0x4cdf90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004CDF90_0x4cdf90");
#endif

    switch (ctx->pc) {
        case 0x4ce044u: goto label_4ce044;
        default: break;
    }

    ctx->pc = 0x4cdf90u;

    // 0x4cdf90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4cdf90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4cdf94: 0x3c01c1cd  lui         $at, 0xC1CD
    ctx->pc = 0x4cdf94u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49613 << 16));
    // 0x4cdf98: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4cdf98u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4cdf9c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cdf9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cdfa0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4cdfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4cdfa4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4cdfa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4cdfa8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4cdfa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cdfac: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x4cdfacu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4cdfb0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x4cdfb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4cdfb4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4cdfb4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cdfb8: 0x0  nop
    ctx->pc = 0x4cdfb8u;
    // NOP
    // 0x4cdfbc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x4CDFBCu;
    {
        const bool branch_taken_0x4cdfbc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4cdfbc) {
            ctx->pc = 0x4CDFC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CDFBCu;
            // 0x4cdfc0: 0xc6010004  lwc1        $f1, 0x4($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CDFDCu;
            goto label_4cdfdc;
        }
    }
    ctx->pc = 0x4CDFC4u;
    // 0x4cdfc4: 0x3c0141cd  lui         $at, 0x41CD
    ctx->pc = 0x4cdfc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16845 << 16));
    // 0x4cdfc8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x4cdfc8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x4cdfcc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cdfccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4cdfd0: 0x0  nop
    ctx->pc = 0x4cdfd0u;
    // NOP
    // 0x4cdfd4: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x4cdfd4u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x4cdfd8: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4cdfd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4cdfdc:
    // 0x4cdfdc: 0x3c01c26c  lui         $at, 0xC26C
    ctx->pc = 0x4cdfdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49772 << 16));
    // 0x4cdfe0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4cdfe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4cdfe4: 0x0  nop
    ctx->pc = 0x4cdfe4u;
    // NOP
    // 0x4cdfe8: 0x46011036  c.le.s      $f2, $f1
    ctx->pc = 0x4cdfe8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[2], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cdfec: 0x0  nop
    ctx->pc = 0x4cdfecu;
    // NOP
    // 0x4cdff0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4CDFF0u;
    {
        const bool branch_taken_0x4cdff0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CDFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CDFF0u;
        // 0x4cdff4: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cdff0) {
            ctx->pc = 0x4CE008u;
            goto label_4ce008;
        }
    }
    ctx->pc = 0x4CDFF8u;
    // 0x4cdff8: 0x3c01426c  lui         $at, 0x426C
    ctx->pc = 0x4cdff8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17004 << 16));
    // 0x4cdffc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4cdffcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ce000: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4CE000u;
    {
        const bool branch_taken_0x4ce000 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CE004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE000u;
        // 0x4ce004: 0x46000829  min.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce000) {
            ctx->pc = 0x4CE00Cu;
            goto label_4ce00c;
        }
    }
    ctx->pc = 0x4CE008u;
label_4ce008:
    // 0x4ce008: 0x46001006  mov.s       $f0, $f2
    ctx->pc = 0x4ce008u;
    ctx->f[0] = FPU_MOV_S(ctx->f[2]);
label_4ce00c:
    // 0x4ce00c: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x4ce00cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4ce010: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x4ce010u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x4ce014: 0x90820b30  lbu         $v0, 0xB30($a0)
    ctx->pc = 0x4ce014u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x4ce018: 0x54430020  bnel        $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x4CE018u;
    {
        const bool branch_taken_0x4ce018 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4ce018) {
            ctx->pc = 0x4CE01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE018u;
            // 0x4ce01c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE09Cu;
            goto label_4ce09c;
        }
    }
    ctx->pc = 0x4CE020u;
    // 0x4ce020: 0x3c014220  lui         $at, 0x4220
    ctx->pc = 0x4ce020u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16928 << 16));
    // 0x4ce024: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4ce024u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4ce028: 0x0  nop
    ctx->pc = 0x4ce028u;
    // NOP
    // 0x4ce02c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4ce02cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce030: 0x0  nop
    ctx->pc = 0x4ce030u;
    // NOP
    // 0x4ce034: 0x45020019  bc1fl       . + 4 + (0x19 << 2)
    ctx->pc = 0x4CE034u;
    {
        const bool branch_taken_0x4ce034 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ce034) {
            ctx->pc = 0x4CE038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE034u;
            // 0x4ce038: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE09Cu;
            goto label_4ce09c;
        }
    }
    ctx->pc = 0x4CE03Cu;
    // 0x4ce03c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CE03Cu;
    SET_GPR_U32(ctx, 31, 0x4CE044u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CE03Cu, 0x4CE044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CE044u;
label_4ce044:
    // 0x4ce044: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ce044u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ce048: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4ce048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4ce04c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4ce04cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4ce050: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ce050u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ce054: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ce054u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ce058: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4ce058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4ce05c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4ce05cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4ce060: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4ce060u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ce064: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4ce064u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce068: 0x0  nop
    ctx->pc = 0x4ce068u;
    // NOP
    // 0x4ce06c: 0x4502000b  bc1fl       . + 4 + (0xB << 2)
    ctx->pc = 0x4CE06Cu;
    {
        const bool branch_taken_0x4ce06c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4ce06c) {
            ctx->pc = 0x4CE070u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CE06Cu;
            // 0x4ce070: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CE09Cu;
            goto label_4ce09c;
        }
    }
    ctx->pc = 0x4CE074u;
    // 0x4ce074: 0x3c01c220  lui         $at, 0xC220
    ctx->pc = 0x4ce074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49696 << 16));
    // 0x4ce078: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4ce078u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ce07c: 0xc6010004  lwc1        $f1, 0x4($s0)
    ctx->pc = 0x4ce07cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ce080: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x4ce080u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4ce084: 0x0  nop
    ctx->pc = 0x4ce084u;
    // NOP
    // 0x4ce088: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4CE088u;
    {
        const bool branch_taken_0x4ce088 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CE08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE088u;
        // 0x4ce08c: 0x46000086  mov.s       $f2, $f0 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ce088) {
            ctx->pc = 0x4CE094u;
            goto label_4ce094;
        }
    }
    ctx->pc = 0x4CE090u;
    // 0x4ce090: 0x461408a9  min.s       $f2, $f1, $f20
    ctx->pc = 0x4ce090u;
    ctx->f[2] = std::min(ctx->f[1], ctx->f[20]);
label_4ce094:
    // 0x4ce094: 0xe6020004  swc1        $f2, 0x4($s0)
    ctx->pc = 0x4ce094u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x4ce098: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4ce098u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4ce09c:
    // 0x4ce09c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ce09cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ce0a0: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x4ce0a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4ce0a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4CE0A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CE0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CE0A4u;
        // 0x4ce0a8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CE0A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CE0ACu;
    // 0x4ce0ac: 0x0  nop
    ctx->pc = 0x4ce0acu;
    // NOP
}
