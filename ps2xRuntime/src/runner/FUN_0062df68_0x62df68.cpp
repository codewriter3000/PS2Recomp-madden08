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

// Function: FUN_0062df68
// Address: 0x62df68 - 0x62e3e4
void FUN_0062df68_0x62df68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062df68_0x62df68");
#endif

    switch (ctx->pc) {
        case 0x62dfd0u: goto label_62dfd0;
        case 0x62dfd8u: goto label_62dfd8;
        case 0x62dfe8u: goto label_62dfe8;
        case 0x62e034u: goto label_62e034;
        case 0x62e044u: goto label_62e044;
        case 0x62e0a0u: goto label_62e0a0;
        case 0x62e0b0u: goto label_62e0b0;
        case 0x62e0b8u: goto label_62e0b8;
        case 0x62e0d0u: goto label_62e0d0;
        case 0x62e0e4u: goto label_62e0e4;
        case 0x62e0f0u: goto label_62e0f0;
        case 0x62e100u: goto label_62e100;
        case 0x62e110u: goto label_62e110;
        case 0x62e160u: goto label_62e160;
        case 0x62e270u: goto label_62e270;
        case 0x62e2a4u: goto label_62e2a4;
        case 0x62e2b4u: goto label_62e2b4;
        case 0x62e2c8u: goto label_62e2c8;
        case 0x62e2dcu: goto label_62e2dc;
        case 0x62e39cu: goto label_62e39c;
        default: break;
    }

    ctx->pc = 0x62df68u;

    // 0x62df68: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x62df68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x62df6c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x62df6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x62df70: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x62df70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x62df74: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x62df74u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62df78: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x62df78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x62df7c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x62df7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62df80: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x62df80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x62df84: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x62df84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x62df88: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x62df88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x62df8c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x62df8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x62df90: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x62df90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x62df94: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x62df94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x62df98: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x62df98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x62df9c: 0xe7b90108  swc1        $f25, 0x108($sp)
    ctx->pc = 0x62df9cu;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x62dfa0: 0xe7b80100  swc1        $f24, 0x100($sp)
    ctx->pc = 0x62dfa0u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x62dfa4: 0xe7b700f8  swc1        $f23, 0xF8($sp)
    ctx->pc = 0x62dfa4u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x62dfa8: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x62dfa8u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x62dfac: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x62dfacu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x62dfb0: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x62dfb0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x62dfb4: 0x8ec201c8  lw          $v0, 0x1C8($s6)
    ctx->pc = 0x62dfb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x62dfb8: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x62dfb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x62dfbc: 0xc6c001b0  lwc1        $f0, 0x1B0($s6)
    ctx->pc = 0x62dfbcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62dfc0: 0xc6c101b4  lwc1        $f1, 0x1B4($s6)
    ctx->pc = 0x62dfc0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 22), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62dfc4: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x62dfc4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62dfc8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x62DFC8u;
    SET_GPR_U32(ctx, 31, 0x62DFD0u);
    ctx->pc = 0x62DFCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DFC8u;
    // 0x62dfcc: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x62DFC8u, 0x62DFD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DFD0u;
label_62dfd0:
    // 0x62dfd0: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x62DFD0u;
    SET_GPR_U32(ctx, 31, 0x62DFD8u);
    ctx->pc = 0x62DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62DFD0u;
    // 0x62dfd4: 0xafa20038  sw          $v0, 0x38($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x62DFD0u, 0x62DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DFD8u;
label_62dfd8:
    // 0x62dfd8: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x62DFD8u;
    {
        const bool branch_taken_0x62dfd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62dfd8) {
            ctx->pc = 0x62E06Cu;
            goto label_62e06c;
        }
    }
    ctx->pc = 0x62DFE0u;
    // 0x62dfe0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x62DFE0u;
    SET_GPR_U32(ctx, 31, 0x62DFE8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x62DFE0u, 0x62DFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62DFE8u;
label_62dfe8:
    // 0x62dfe8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x62dfe8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x62dfec: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62dfecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62dff0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62dff0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62dff4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x62dff4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x62dff8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x62dff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x62dffc: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x62dffcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x62e000: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x62e000u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x62e004: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x62e004u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e008: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x62e008u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e00c: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62e00cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62e010: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62e010u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e014: 0x0  nop
    ctx->pc = 0x62e014u;
    // NOP
    // 0x62e018: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x62E018u;
    {
        const bool branch_taken_0x62e018 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E018u;
        // 0x62e01c: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e018) {
            ctx->pc = 0x62E024u;
            goto label_62e024;
        }
    }
    ctx->pc = 0x62E020u;
    // 0x62e020: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x62e020u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62e024:
    // 0x62e024: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x62E024u;
    {
        const bool branch_taken_0x62e024 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62e024) {
            ctx->pc = 0x62E06Cu;
            goto label_62e06c;
        }
    }
    ctx->pc = 0x62E02Cu;
    // 0x62e02c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62E02Cu;
    SET_GPR_U32(ctx, 31, 0x62E034u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62E02Cu, 0x62E034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E034u;
label_62e034:
    // 0x62e034: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x62E034u;
    {
        const bool branch_taken_0x62e034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62e034) {
            ctx->pc = 0x62E058u;
            goto label_62e058;
        }
    }
    ctx->pc = 0x62E03Cu;
    // 0x62e03c: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62E03Cu;
    SET_GPR_U32(ctx, 31, 0x62E044u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62E03Cu, 0x62E044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E044u;
label_62e044:
    // 0x62e044: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x62e044u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x62e048: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62e048u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x62e04c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x62e04cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62e050: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E050u;
    {
        const bool branch_taken_0x62e050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e050) {
            ctx->pc = 0x62E060u;
            goto label_62e060;
        }
    }
    ctx->pc = 0x62E058u;
label_62e058:
    // 0x62e058: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x62e058u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x62e05c: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62e05cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
label_62e060:
    // 0x62e060: 0x4480c800  mtc1        $zero, $f25
    ctx->pc = 0x62e060u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x62e064: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x62E064u;
    {
        const bool branch_taken_0x62e064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E064u;
        // 0x62e068: 0x3c17001f  lui         $s7, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e064) {
            ctx->pc = 0x62E084u;
            goto label_62e084;
        }
    }
    ctx->pc = 0x62E06Cu;
label_62e06c:
    // 0x62e06c: 0x3c014140  lui         $at, 0x4140
    ctx->pc = 0x62e06cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16704 << 16));
    // 0x62e070: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62e070u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x62e074: 0x3c013f19  lui         $at, 0x3F19
    ctx->pc = 0x62e074u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16153 << 16));
    // 0x62e078: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x62e078u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x62e07c: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x62e07cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x62e080: 0x3c17001f  lui         $s7, 0x1F
    ctx->pc = 0x62e080u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)31 << 16));
label_62e084:
    // 0x62e084: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62e084u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62e088: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x62e088u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x62e08c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x62e08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x62e090: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x62e090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x62e094: 0x36f7ffff  ori         $s7, $s7, 0xFFFF
    ctx->pc = 0x62e094u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)65535);
    // 0x62e098: 0xafa00034  sw          $zero, 0x34($sp)
    ctx->pc = 0x62e098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 0));
    // 0x62e09c: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x62e09cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_62e0a0:
    // 0x62e0a0: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x62e0a0u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0a4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x62e0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x62e0a8: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x62e0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x62e0ac: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x62e0acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
label_62e0b0:
    // 0x62e0b0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62E0B0u;
    SET_GPR_U32(ctx, 31, 0x62E0B8u);
    ctx->pc = 0x62E0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0B0u;
    // 0x62e0b4: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62E0B0u, 0x62E0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E0B8u;
label_62e0b8:
    // 0x62e0b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x62e0b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0bc: 0x121600a9  beq         $s0, $s6, . + 4 + (0xA9 << 2)
    ctx->pc = 0x62E0BCu;
    {
        const bool branch_taken_0x62e0bc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 22));
        ctx->pc = 0x62E0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E0BCu;
        // 0x62e0c0: 0x261301b0  addiu       $s3, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e0bc) {
            ctx->pc = 0x62E364u;
            goto label_62e364;
        }
    }
    ctx->pc = 0x62E0C4u;
    // 0x62e0c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62e0c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0c8: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62E0C8u;
    SET_GPR_U32(ctx, 31, 0x62E0D0u);
    ctx->pc = 0x62E0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0C8u;
    // 0x62e0cc: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62E0C8u, 0x62E0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E0D0u;
label_62e0d0:
    // 0x62e0d0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x62e0d0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x62e0d4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62e0d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62e0d8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x62e0d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0dc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62E0DCu;
    SET_GPR_U32(ctx, 31, 0x62E0E4u);
    ctx->pc = 0x62E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0DCu;
    // 0x62e0e0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62E0DCu, 0x62E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E0E4u;
label_62e0e4:
    // 0x62e0e4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62e0e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62e0e8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62E0E8u;
    SET_GPR_U32(ctx, 31, 0x62E0F0u);
    ctx->pc = 0x62E0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0E8u;
    // 0x62e0ec: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62E0E8u, 0x62E0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E0F0u;
label_62e0f0:
    // 0x62e0f0: 0x8fa40030  lw          $a0, 0x30($sp)
    ctx->pc = 0x62e0f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62e0f4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x62e0f4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e0f8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62E0F8u;
    SET_GPR_U32(ctx, 31, 0x62E100u);
    ctx->pc = 0x62E0FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E0F8u;
    // 0x62e0fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62E0F8u, 0x62E100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E100u;
label_62e100:
    // 0x62e100: 0x227c2  srl         $a0, $v0, 31
    ctx->pc = 0x62e100u;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 2), 31));
    // 0x62e104: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x62e104u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x62e108: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x62E108u;
    SET_GPR_U32(ctx, 31, 0x62E110u);
    ctx->pc = 0x62E10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E108u;
    // 0x62e10c: 0x42043  sra         $a0, $a0, 1 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x62E108u, 0x62E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E110u;
label_62e110:
    // 0x62e110: 0x46190002  mul.s       $f0, $f0, $f25
    ctx->pc = 0x62e110u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[25]);
    // 0x62e114: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62e114u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62e118: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62e118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62e11c: 0x0  nop
    ctx->pc = 0x62e11cu;
    // NOP
    // 0x62e120: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x62e120u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x62e124: 0x46180842  mul.s       $f1, $f1, $f24
    ctx->pc = 0x62e124u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[24]);
    // 0x62e128: 0x4601a834  c.lt.s      $f21, $f1
    ctx->pc = 0x62e128u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e12c: 0x0  nop
    ctx->pc = 0x62e12cu;
    // NOP
    // 0x62e130: 0x4500008c  bc1f        . + 4 + (0x8C << 2)
    ctx->pc = 0x62E130u;
    {
        const bool branch_taken_0x62e130 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E130u;
        // 0x62e134: 0x3c140010  lui         $s4, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e130) {
            ctx->pc = 0x62E364u;
            goto label_62e364;
        }
    }
    ctx->pc = 0x62E138u;
    // 0x62e138: 0x92030001  lbu         $v1, 0x1($s0)
    ctx->pc = 0x62e138u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x62e13c: 0x2541021  addu        $v0, $s2, $s4
    ctx->pc = 0x62e13cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 20)));
    // 0x62e140: 0x46150d01  sub.s       $f20, $f1, $f21
    ctx->pc = 0x62e140u;
    ctx->f[20] = FPU_SUB_S(ctx->f[1], ctx->f[21]);
    // 0x62e144: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x62e144u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x62e148: 0x30510007  andi        $s1, $v0, 0x7
    ctx->pc = 0x62e148u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e14c: 0x8fa20038  lw          $v0, 0x38($sp)
    ctx->pc = 0x62e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
    // 0x62e150: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x62E150u;
    {
        const bool branch_taken_0x62e150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E150u;
        // 0x62e154: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e150) {
            ctx->pc = 0x62E1F0u;
            goto label_62e1f0;
        }
    }
    ctx->pc = 0x62E158u;
    // 0x62e158: 0xc18be8a  jal         func_62FA28
    ctx->pc = 0x62E158u;
    SET_GPR_U32(ctx, 31, 0x62E160u);
    ctx->pc = 0x62E15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E158u;
    // 0x62e15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62FA28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62FA28u, 0x62E158u, 0x62E160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E160u;
label_62e160:
    // 0x62e160: 0x54400064  bnel        $v0, $zero, . + 4 + (0x64 << 2)
    ctx->pc = 0x62E160u;
    {
        const bool branch_taken_0x62e160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e160) {
            ctx->pc = 0x62E164u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E160u;
            // 0x62e164: 0x4617a502  mul.s       $f20, $f20, $f23 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E2F4u;
            goto label_62e2f4;
        }
    }
    ctx->pc = 0x62E168u;
    // 0x62e168: 0x3c013fa0  lui         $at, 0x3FA0
    ctx->pc = 0x62e168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16288 << 16));
    // 0x62e16c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e170: 0x8ec30260  lw          $v1, 0x260($s6)
    ctx->pc = 0x62e170u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 608)));
    // 0x62e174: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x62e174u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x62e178: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x62E178u;
    {
        const bool branch_taken_0x62e178 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62E17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E178u;
        // 0x62e17c: 0x4600a502  mul.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e178) {
            ctx->pc = 0x62E184u;
            goto label_62e184;
        }
    }
    ctx->pc = 0x62E180u;
    // 0x62e180: 0x4614a500  add.s       $f20, $f20, $f20
    ctx->pc = 0x62e180u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
label_62e184:
    // 0x62e184: 0x8e040400  lw          $a0, 0x400($s0)
    ctx->pc = 0x62e184u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x62e188: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x62e188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x62e18c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E18Cu;
    {
        const bool branch_taken_0x62e18c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x62e18c) {
            ctx->pc = 0x62E19Cu;
            goto label_62e19c;
        }
    }
    ctx->pc = 0x62E194u;
    // 0x62e194: 0x5480000f  bnel        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x62E194u;
    {
        const bool branch_taken_0x62e194 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e194) {
            ctx->pc = 0x62E198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E194u;
            // 0x62e198: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E1D4u;
            goto label_62e1d4;
        }
    }
    ctx->pc = 0x62E19Cu;
label_62e19c:
    // 0x62e19c: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x62e19cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e1a0: 0x0  nop
    ctx->pc = 0x62e1a0u;
    // NOP
    // 0x62e1a4: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x62E1A4u;
    {
        const bool branch_taken_0x62e1a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E1A4u;
        // 0x62e1a8: 0xc6610004  lwc1        $f1, 0x4($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e1a4) {
            ctx->pc = 0x62E1D4u;
            goto label_62e1d4;
        }
    }
    ctx->pc = 0x62E1ACu;
    // 0x62e1ac: 0x8ec201c8  lw          $v0, 0x1C8($s6)
    ctx->pc = 0x62e1acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 456)));
    // 0x62e1b0: 0x541021  addu        $v0, $v0, $s4
    ctx->pc = 0x62e1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 20)));
    // 0x62e1b4: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x62e1b4u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x62e1b8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62e1b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e1bc: 0x16220005  bne         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E1BCu;
    {
        const bool branch_taken_0x62e1bc = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x62e1bc) {
            ctx->pc = 0x62E1D4u;
            goto label_62e1d4;
        }
    }
    ctx->pc = 0x62E1C4u;
    // 0x62e1c4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x62e1c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x62e1c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e1c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e1cc: 0x0  nop
    ctx->pc = 0x62e1ccu;
    // NOP
    // 0x62e1d0: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x62e1d0u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
label_62e1d4:
    // 0x62e1d4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x62e1d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e1d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x62e1d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e1dc: 0x0  nop
    ctx->pc = 0x62e1dcu;
    // NOP
    // 0x62e1e0: 0x45000045  bc1f        . + 4 + (0x45 << 2)
    ctx->pc = 0x62E1E0u;
    {
        const bool branch_taken_0x62e1e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E1E0u;
        // 0x62e1e4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e1e0) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E1E8u;
    // 0x62e1e8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x62E1E8u;
    {
        const bool branch_taken_0x62e1e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E1E8u;
        // 0x62e1ec: 0x4617a502  mul.s       $f20, $f20, $f23 (Delay Slot)
        ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[23]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e1e8) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E1F0u;
label_62e1f0:
    // 0x62e1f0: 0x8ec20264  lw          $v0, 0x264($s6)
    ctx->pc = 0x62e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 612)));
    // 0x62e1f4: 0x50440001  beql        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x62E1F4u;
    {
        const bool branch_taken_0x62e1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x62e1f4) {
            ctx->pc = 0x62E1F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E1F4u;
            // 0x62e1f8: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E1FCu;
            goto label_62e1fc;
        }
    }
    ctx->pc = 0x62E1FCu;
label_62e1fc:
    // 0x62e1fc: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x62e1fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x62e200: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x62e200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x62e204: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E204u;
    {
        const bool branch_taken_0x62e204 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E204u;
        // 0x62e208: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e204) {
            ctx->pc = 0x62E21Cu;
            goto label_62e21c;
        }
    }
    ctx->pc = 0x62E20Cu;
    // 0x62e20c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E20Cu;
    {
        const bool branch_taken_0x62e20c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E20Cu;
        // 0x62e210: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e20c) {
            ctx->pc = 0x62E21Cu;
            goto label_62e21c;
        }
    }
    ctx->pc = 0x62E214u;
    // 0x62e214: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x62E214u;
    {
        const bool branch_taken_0x62e214 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x62E218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E214u;
        // 0x62e218: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e214) {
            ctx->pc = 0x62E240u;
            goto label_62e240;
        }
    }
    ctx->pc = 0x62E21Cu;
label_62e21c:
    // 0x62e21c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x62e21cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x62e220: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e220u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e224: 0x0  nop
    ctx->pc = 0x62e224u;
    // NOP
    // 0x62e228: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x62e228u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e22c: 0x0  nop
    ctx->pc = 0x62e22cu;
    // NOP
    // 0x62e230: 0x45030030  bc1tl       . + 4 + (0x30 << 2)
    ctx->pc = 0x62E230u;
    {
        const bool branch_taken_0x62e230 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62e230) {
            ctx->pc = 0x62E234u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E230u;
            // 0x62e234: 0x4614a500  add.s       $f20, $f20, $f20 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[20]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E2F4u;
            goto label_62e2f4;
        }
    }
    ctx->pc = 0x62E238u;
    // 0x62e238: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x62E238u;
    {
        const bool branch_taken_0x62e238 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E238u;
        // 0x62e23c: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e238) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E240u;
label_62e240:
    // 0x62e240: 0x3c013da6  lui         $at, 0x3DA6
    ctx->pc = 0x62e240u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15782 << 16));
    // 0x62e244: 0x3421f864  ori         $at, $at, 0xF864
    ctx->pc = 0x62e244u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)63588);
    // 0x62e248: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x62e248u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62e24c: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x62e24cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x62e250: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x62e250u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x62e254: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x62e254u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e258: 0x0  nop
    ctx->pc = 0x62e258u;
    // NOP
    // 0x62e25c: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x62E25Cu;
    {
        const bool branch_taken_0x62e25c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62e25c) {
            ctx->pc = 0x62E260u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E25Cu;
            // 0x62e260: 0x8e020414  lw          $v0, 0x414($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E290u;
            goto label_62e290;
        }
    }
    ctx->pc = 0x62E264u;
    // 0x62e264: 0x8e0501d0  lw          $a1, 0x1D0($s0)
    ctx->pc = 0x62e264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x62e268: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62E268u;
    SET_GPR_U32(ctx, 31, 0x62E270u);
    ctx->pc = 0x62E26Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E268u;
    // 0x62e26c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62E268u, 0x62E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E270u;
label_62e270:
    // 0x62e270: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x62e270u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62e274: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x62E274u;
    {
        const bool branch_taken_0x62e274 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E274u;
        // 0x62e278: 0x8e020414  lw          $v0, 0x414($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1044)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e274) {
            ctx->pc = 0x62E290u;
            goto label_62e290;
        }
    }
    ctx->pc = 0x62E27Cu;
    // 0x62e27c: 0x3c013f40  lui         $at, 0x3F40
    ctx->pc = 0x62e27cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16192 << 16));
    // 0x62e280: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e280u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e284: 0x0  nop
    ctx->pc = 0x62e284u;
    // NOP
    // 0x62e288: 0x4600a502  mul.s       $f20, $f20, $f0
    ctx->pc = 0x62e288u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x62e28c: 0x4600a507  neg.s       $f20, $f20
    ctx->pc = 0x62e28cu;
    ctx->f[20] = FPU_NEG_S(ctx->f[20]);
label_62e290:
    // 0x62e290: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x62e290u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62e294: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x62E294u;
    {
        const bool branch_taken_0x62e294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x62E298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E294u;
        // 0x62e298: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e294) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E29Cu;
    // 0x62e29c: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x62E29Cu;
    SET_GPR_U32(ctx, 31, 0x62E2A4u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x62E29Cu, 0x62E2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E2A4u;
label_62e2a4:
    // 0x62e2a4: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x62E2A4u;
    {
        const bool branch_taken_0x62e2a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E2A4u;
        // 0x62e2a8: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e2a4) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E2ACu;
    // 0x62e2ac: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x62E2ACu;
    SET_GPR_U32(ctx, 31, 0x62E2B4u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x62E2ACu, 0x62E2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E2B4u;
label_62e2b4:
    // 0x62e2b4: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x62e2b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x62e2b8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x62E2B8u;
    {
        const bool branch_taken_0x62e2b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E2B8u;
        // 0x62e2bc: 0x8fa50030  lw          $a1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e2b8) {
            ctx->pc = 0x62E2F4u;
            goto label_62e2f4;
        }
    }
    ctx->pc = 0x62E2C0u;
    // 0x62e2c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62E2C0u;
    SET_GPR_U32(ctx, 31, 0x62E2C8u);
    ctx->pc = 0x62E2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E2C0u;
    // 0x62e2c4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62E2C0u, 0x62E2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E2C8u;
label_62e2c8:
    // 0x62e2c8: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x62e2c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62e2cc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x62E2CCu;
    {
        const bool branch_taken_0x62e2cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E2CCu;
        // 0x62e2d0: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e2cc) {
            ctx->pc = 0x62E2F8u;
            goto label_62e2f8;
        }
    }
    ctx->pc = 0x62E2D4u;
    // 0x62e2d4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x62E2D4u;
    SET_GPR_U32(ctx, 31, 0x62E2DCu);
    ctx->pc = 0x62E2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E2D4u;
    // 0x62e2d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x62E2D4u, 0x62E2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E2DCu;
label_62e2dc:
    // 0x62e2dc: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E2DCu;
    {
        const bool branch_taken_0x62e2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e2dc) {
            ctx->pc = 0x62E2E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E2DCu;
            // 0x62e2e0: 0x4616a501  sub.s       $f20, $f20, $f22 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[22]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E2F4u;
            goto label_62e2f4;
        }
    }
    ctx->pc = 0x62E2E4u;
    // 0x62e2e4: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62e2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62e2e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e2ec: 0x0  nop
    ctx->pc = 0x62e2ecu;
    // NOP
    // 0x62e2f0: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x62e2f0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_62e2f4:
    // 0x62e2f4: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x62e2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_62e2f8:
    // 0x62e2f8: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x62e2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x62e2fc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62e2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e300: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62e300u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62e304: 0xe4400000  swc1        $f0, 0x0($v0)
    ctx->pc = 0x62e304u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x62e308: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x62e308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62e30c: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x62E30Cu;
    {
        const bool branch_taken_0x62e30c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E30Cu;
        // 0x62e310: 0x2a220004  slti        $v0, $s1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e30c) {
            ctx->pc = 0x62E348u;
            goto label_62e348;
        }
    }
    ctx->pc = 0x62E314u;
    // 0x62e314: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E314u;
    {
        const bool branch_taken_0x62e314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E314u;
        // 0x62e318: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e314) {
            ctx->pc = 0x62E32Cu;
            goto label_62e32c;
        }
    }
    ctx->pc = 0x62E31Cu;
    // 0x62e31c: 0x1222000e  beq         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x62E31Cu;
    {
        const bool branch_taken_0x62e31c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E31Cu;
        // 0x62e320: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e31c) {
            ctx->pc = 0x62E358u;
            goto label_62e358;
        }
    }
    ctx->pc = 0x62E324u;
    // 0x62e324: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x62E324u;
    {
        const bool branch_taken_0x62e324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E324u;
        // 0x62e328: 0x305e00ff  andi        $fp, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e324) {
            ctx->pc = 0x62E36Cu;
            goto label_62e36c;
        }
    }
    ctx->pc = 0x62E32Cu;
label_62e32c:
    // 0x62e32c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x62e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x62e330: 0x12230005  beq         $s1, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E330u;
    {
        const bool branch_taken_0x62e330 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x62E334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E330u;
        // 0x62e334: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e330) {
            ctx->pc = 0x62E348u;
            goto label_62e348;
        }
    }
    ctx->pc = 0x62E338u;
    // 0x62e338: 0x12220007  beq         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62E338u;
    {
        const bool branch_taken_0x62e338 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62E33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E338u;
        // 0x62e33c: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e338) {
            ctx->pc = 0x62E358u;
            goto label_62e358;
        }
    }
    ctx->pc = 0x62E340u;
    // 0x62e340: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x62E340u;
    {
        const bool branch_taken_0x62e340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E340u;
        // 0x62e344: 0x305e00ff  andi        $fp, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e340) {
            ctx->pc = 0x62E36Cu;
            goto label_62e36c;
        }
    }
    ctx->pc = 0x62E348u;
label_62e348:
    // 0x62e348: 0xc6a00010  lwc1        $f0, 0x10($s5)
    ctx->pc = 0x62e348u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e34c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62e34cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62e350: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x62E350u;
    {
        const bool branch_taken_0x62e350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E350u;
        // 0x62e354: 0xe6a00010  swc1        $f0, 0x10($s5) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e350) {
            ctx->pc = 0x62E364u;
            goto label_62e364;
        }
    }
    ctx->pc = 0x62E358u;
label_62e358:
    // 0x62e358: 0xc6a00000  lwc1        $f0, 0x0($s5)
    ctx->pc = 0x62e358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e35c: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62e35cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62e360: 0xe6a00000  swc1        $f0, 0x0($s5)
    ctx->pc = 0x62e360u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
label_62e364:
    // 0x62e364: 0x27c20001  addiu       $v0, $fp, 0x1
    ctx->pc = 0x62e364u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x62e368: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x62e368u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_62e36c:
    // 0x62e36c: 0x2fc3000b  sltiu       $v1, $fp, 0xB
    ctx->pc = 0x62e36cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62e370: 0x1460ff4f  bnez        $v1, . + 4 + (-0xB1 << 2)
    ctx->pc = 0x62E370u;
    {
        const bool branch_taken_0x62e370 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E370u;
        // 0x62e374: 0x8fa40034  lw          $a0, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e370) {
            ctx->pc = 0x62E0B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e0b0;
        }
    }
    ctx->pc = 0x62E378u;
    // 0x62e378: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x62e378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x62e37c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x62e37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62e380: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x62e380u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x62e384: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x62e384u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62e388: 0x1440ff45  bnez        $v0, . + 4 + (-0xBB << 2)
    ctx->pc = 0x62E388u;
    {
        const bool branch_taken_0x62e388 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62E38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E388u;
        // 0x62e38c: 0x8fa30034  lw          $v1, 0x34($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e388) {
            ctx->pc = 0x62E0A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e0a0;
        }
    }
    ctx->pc = 0x62E390u;
    // 0x62e390: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x62e390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e394: 0xc18b6e0  jal         func_62DB80
    ctx->pc = 0x62E394u;
    SET_GPR_U32(ctx, 31, 0x62E39Cu);
    ctx->pc = 0x62E398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E394u;
    // 0x62e398: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62DB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62DB80u, 0x62E394u, 0x62E39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E39Cu;
label_62e39c:
    // 0x62e39c: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x62e39cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x62e3a0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x62e3a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62e3a4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x62e3a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62e3a8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x62e3a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62e3ac: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x62e3acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62e3b0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x62e3b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62e3b4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x62e3b4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62e3b8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x62e3b8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62e3bc: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x62e3bcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62e3c0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x62e3c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62e3c4: 0xc7b90108  lwc1        $f25, 0x108($sp)
    ctx->pc = 0x62e3c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x62e3c8: 0xc7b80100  lwc1        $f24, 0x100($sp)
    ctx->pc = 0x62e3c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x62e3cc: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
    ctx->pc = 0x62e3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x62e3d0: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x62e3d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62e3d4: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x62e3d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62e3d8: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x62e3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62e3dc: 0x3e00008  jr          $ra
    ctx->pc = 0x62E3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62E3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E3DCu;
        // 0x62e3e0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62E3DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62E3E4u;
}
