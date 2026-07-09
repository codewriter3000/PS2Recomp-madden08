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

// Function: sub_0049B150
// Address: 0x49b150 - 0x49b338
void sub_0049B150_0x49b150(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049B150_0x49b150");
#endif

    switch (ctx->pc) {
        case 0x49b1c0u: goto label_49b1c0;
        case 0x49b1f0u: goto label_49b1f0;
        case 0x49b220u: goto label_49b220;
        case 0x49b22cu: goto label_49b22c;
        case 0x49b278u: goto label_49b278;
        default: break;
    }

    ctx->pc = 0x49b150u;

    // 0x49b150: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x49b150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x49b154: 0x93828abc  lbu         $v0, -0x7544($gp)
    ctx->pc = 0x49b154u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937276)));
    // 0x49b158: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x49b158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x49b15c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x49b15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x49b160: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x49b160u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b164: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x49b164u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x49b168: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x49b168u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x49b16c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x49b16cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x49b170: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x49b170u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b174: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x49b174u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x49b178: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x49b178u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b17c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x49b17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x49b180: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x49b180u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b184: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x49b184u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x49b188: 0xe7b40080  swc1        $f20, 0x80($sp)
    ctx->pc = 0x49b188u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 128), bits); }
    // 0x49b18c: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x49b18cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x49b190: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x49b190u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x49b194: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x49b194u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x49b198: 0xae200014  sw          $zero, 0x14($s1)
    ctx->pc = 0x49b198u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 0));
    // 0x49b19c: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x49b19cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x49b1a0: 0x93828aa0  lbu         $v0, -0x7560($gp)
    ctx->pc = 0x49b1a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
    // 0x49b1a4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49B1A4u;
    {
        const bool branch_taken_0x49b1a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B1A4u;
        // 0x49b1a8: 0x8e35000c  lw          $s5, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b1a4) {
            ctx->pc = 0x49B1C0u;
            goto label_49b1c0;
        }
    }
    ctx->pc = 0x49B1ACu;
    // 0x49b1ac: 0x2404007c  addiu       $a0, $zero, 0x7C
    ctx->pc = 0x49b1acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x49b1b0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49b1b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49b1b4: 0x2a41018  mult        $v0, $s5, $a0
    ctx->pc = 0x49b1b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x49b1b8: 0xc1e97b8  jal         func_7A5EE0
    ctx->pc = 0x49B1B8u;
    SET_GPR_U32(ctx, 31, 0x49B1C0u);
    ctx->pc = 0x49B1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B1B8u;
    // 0x49b1bc: 0x532021  addu        $a0, $v0, $s3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5EE0u, 0x49B1B8u, 0x49B1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B1C0u;
label_49b1c0:
    // 0x49b1c0: 0x44801000  mtc1        $zero, $f2
    ctx->pc = 0x49b1c0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49b1c4: 0x2402008d  addiu       $v0, $zero, 0x8D
    ctx->pc = 0x49b1c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    // 0x49b1c8: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49B1C8u;
    {
        const bool branch_taken_0x49b1c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x49B1CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B1C8u;
        // 0x49b1cc: 0x2402008c  addiu       $v0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b1c8) {
            ctx->pc = 0x49B1DCu;
            goto label_49b1dc;
        }
    }
    ctx->pc = 0x49B1D0u;
    // 0x49b1d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49b1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b1d4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49B1D4u;
    {
        const bool branch_taken_0x49b1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B1D4u;
        // 0x49b1d8: 0x24050056  addiu       $a1, $zero, 0x56 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b1d4) {
            ctx->pc = 0x49B1E8u;
            goto label_49b1e8;
        }
    }
    ctx->pc = 0x49B1DCu;
label_49b1dc:
    // 0x49b1dc: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49B1DCu;
    {
        const bool branch_taken_0x49b1dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x49B1E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B1DCu;
        // 0x49b1e0: 0x24050055  addiu       $a1, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b1dc) {
            ctx->pc = 0x49B1F4u;
            goto label_49b1f4;
        }
    }
    ctx->pc = 0x49B1E4u;
    // 0x49b1e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49b1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_49b1e8:
    // 0x49b1e8: 0xc1269f6  jal         func_49A7D8
    ctx->pc = 0x49B1E8u;
    SET_GPR_U32(ctx, 31, 0x49B1F0u);
    ctx->pc = 0x49A7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A7D8u, 0x49B1E8u, 0x49B1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B1F0u;
label_49b1f0:
    // 0x49b1f0: 0x46000086  mov.s       $f2, $f0
    ctx->pc = 0x49b1f0u;
    ctx->f[2] = FPU_MOV_S(ctx->f[0]);
label_49b1f4:
    // 0x49b1f4: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49b1f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49b1f8: 0xc420621c  lwc1        $f0, 0x621C($at)
    ctx->pc = 0x49b1f8u;
    { uint32_t bits = FAST_READ32(0x90621Cu); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49b1fc: 0x264401b0  addiu       $a0, $s2, 0x1B0
    ctx->pc = 0x49b1fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x49b200: 0xc7818aa8  lwc1        $f1, -0x7558($gp)
    ctx->pc = 0x49b200u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294937256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49b204: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49b204u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b208: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x49b208u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x49b20c: 0xe6210024  swc1        $f1, 0x24($s1)
    ctx->pc = 0x49b20cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x49b210: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x49b210u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x49b214: 0xe6200028  swc1        $f0, 0x28($s1)
    ctx->pc = 0x49b214u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 40), bits); }
    // 0x49b218: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x49B218u;
    SET_GPR_U32(ctx, 31, 0x49B220u);
    ctx->pc = 0x49B21Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B218u;
    // 0x49b21c: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x49B218u, 0x49B220u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B220u;
label_49b220:
    // 0x49b220: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x49b220u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x49b224: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49B224u;
    SET_GPR_U32(ctx, 31, 0x49B22Cu);
    ctx->pc = 0x49B228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B224u;
    // 0x49b228: 0x26840014  addiu       $a0, $s4, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49B224u, 0x49B22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B22Cu;
label_49b22c:
    // 0x49b22c: 0x46000046  mov.s       $f1, $f0
    ctx->pc = 0x49b22cu;
    ctx->f[1] = FPU_MOV_S(ctx->f[0]);
    // 0x49b230: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49b230u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49b234: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49b234u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49b238: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x49b238u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49b23c: 0x0  nop
    ctx->pc = 0x49b23cu;
    // NOP
    // 0x49b240: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x49b240u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49b244: 0x0  nop
    ctx->pc = 0x49b244u;
    // NOP
    // 0x49b248: 0x45010004  bc1t        . + 4 + (0x4 << 2)
    ctx->pc = 0x49B248u;
    {
        const bool branch_taken_0x49b248 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x49B24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B248u;
        // 0x49b24c: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b248) {
            ctx->pc = 0x49B25Cu;
            goto label_49b25c;
        }
    }
    ctx->pc = 0x49B250u;
    // 0x49b250: 0x0  nop
    ctx->pc = 0x49b250u;
    // NOP
    // 0x49b254: 0x0  nop
    ctx->pc = 0x49b254u;
    // NOP
    // 0x49b258: 0x4601a083  div.s       $f2, $f20, $f1
    ctx->pc = 0x49b258u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[2] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[2] = ctx->f[20] / ctx->f[1];
label_49b25c:
    // 0x49b25c: 0x8f848ab0  lw          $a0, -0x7550($gp)
    ctx->pc = 0x49b25cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937264)));
    // 0x49b260: 0x2a21818  mult        $v1, $s5, $v0
    ctx->pc = 0x49b260u;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x49b264: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x49b264u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x49b268: 0xe442002c  swc1        $f2, 0x2C($v0)
    ctx->pc = 0x49b268u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
    // 0x49b26c: 0x8e5001c8  lw          $s0, 0x1C8($s2)
    ctx->pc = 0x49b26cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x49b270: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49B270u;
    SET_GPR_U32(ctx, 31, 0x49B278u);
    ctx->pc = 0x49B274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B270u;
    // 0x49b274: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49B270u, 0x49B278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B278u;
label_49b278:
    // 0x49b278: 0x8f838ab0  lw          $v1, -0x7550($gp)
    ctx->pc = 0x49b278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937264)));
    // 0x49b27c: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x49b27cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x49b280: 0x8e880038  lw          $t0, 0x38($s4)
    ctx->pc = 0x49b280u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    // 0x49b284: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x49b284u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x49b288: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x49b288u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x49b28c: 0x701823  subu        $v1, $v1, $s0
    ctx->pc = 0x49b28cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x49b290: 0x88302a  slt         $a2, $a0, $t0
    ctx->pc = 0x49b290u;
    SET_GPR_U64(ctx, 6, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x49b294: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x49b294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x49b298: 0x23823  negu        $a3, $v0
    ctx->pc = 0x49b298u;
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x49b29c: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x49b29cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49b2a0: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x49B2A0u;
    {
        const bool branch_taken_0x49b2a0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B2A0u;
        // 0x49b2a4: 0x44380a  movz        $a3, $v0, $a0 (Delay Slot)
        if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b2a0) {
            ctx->pc = 0x49B2B0u;
            goto label_49b2b0;
        }
    }
    ctx->pc = 0x49B2A8u;
    // 0x49b2a8: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x49b2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x49b2ac: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x49b2acu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_49b2b0:
    // 0x49b2b0: 0x93858aa0  lbu         $a1, -0x7560($gp)
    ctx->pc = 0x49b2b0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
    // 0x49b2b4: 0x81023  negu        $v0, $t0
    ctx->pc = 0x49b2b4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 8)));
    // 0x49b2b8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x49b2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x49b2bc: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x49b2bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x49b2c0: 0x45400a  movz        $t0, $v0, $a1
    ctx->pc = 0x49b2c0u;
    if (GPR_U64(ctx, 5) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x49b2c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x49b2c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x49b2c8: 0x1071021  addu        $v0, $t0, $a3
    ctx->pc = 0x49b2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
    // 0x49b2cc: 0x434024  and         $t0, $v0, $v1
    ctx->pc = 0x49b2ccu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x49b2d0: 0x88202a  slt         $a0, $a0, $t0
    ctx->pc = 0x49b2d0u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x49b2d4: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x49B2D4u;
    {
        const bool branch_taken_0x49b2d4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B2D4u;
        // 0x49b2d8: 0x3c02ff00  lui         $v0, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b2d4) {
            ctx->pc = 0x49B2E0u;
            goto label_49b2e0;
        }
    }
    ctx->pc = 0x49B2DCu;
    // 0x49b2dc: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x49b2dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
label_49b2e0:
    // 0x49b2e0: 0x44880000  mtc1        $t0, $f0
    ctx->pc = 0x49b2e0u;
    { uint32_t bits = GPR_U32(ctx, 8); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49b2e4: 0x0  nop
    ctx->pc = 0x49b2e4u;
    // NOP
    // 0x49b2e8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x49b2e8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x49b2ec: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x49b2ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x49b2f0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x49b2f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x49b2f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49b2f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49b2f8: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x49b2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x49b2fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x49b2fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49b300: 0xa6220008  sh          $v0, 0x8($s1)
    ctx->pc = 0x49b300u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x49b304: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x49b304u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49b308: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x49b308u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49b30c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x49b30cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49b310: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x49b310u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49b314: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x49b314u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x49b318: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x49b318u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x49b31c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x49b31cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49b320: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x49b320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49b324: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x49b324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49b328: 0xc7b40080  lwc1        $f20, 0x80($sp)
    ctx->pc = 0x49b328u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 128)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49b32c: 0x3e00008  jr          $ra
    ctx->pc = 0x49B32Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49B330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B32Cu;
        // 0x49b330: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49B32Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49B334u;
    // 0x49b334: 0x0  nop
    ctx->pc = 0x49b334u;
    // NOP
}
