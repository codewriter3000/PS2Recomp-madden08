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

// Function: sub_0054B068
// Address: 0x54b068 - 0x54b1f0
void sub_0054B068_0x54b068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0054B068_0x54b068");
#endif

    switch (ctx->pc) {
        case 0x54b0a0u: goto label_54b0a0;
        case 0x54b0b4u: goto label_54b0b4;
        case 0x54b0c0u: goto label_54b0c0;
        case 0x54b0d0u: goto label_54b0d0;
        case 0x54b18cu: goto label_54b18c;
        case 0x54b1a4u: goto label_54b1a4;
        default: break;
    }

    ctx->pc = 0x54b068u;

    // 0x54b068: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x54b068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x54b06c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x54b06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x54b070: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x54b070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x54b074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x54b074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b078: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x54b078u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b07c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x54b07cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x54b080: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x54b080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x54b084: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x54b084u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b088: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x54b088u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x54b08c: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x54b08cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x54b090: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x54b090u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x54b094: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x54b094u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x54b098: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x54B098u;
    SET_GPR_U32(ctx, 31, 0x54B0A0u);
    ctx->pc = 0x54B09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B098u;
    // 0x54b09c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x54B098u, 0x54B0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B0A0u;
label_54b0a0:
    // 0x54b0a0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54b0a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x54b0a4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x54b0a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x54b0a8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x54b0a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54b0ac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x54B0ACu;
    SET_GPR_U32(ctx, 31, 0x54B0B4u);
    ctx->pc = 0x54B0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B0ACu;
    // 0x54b0b0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x54B0ACu, 0x54B0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B0B4u;
label_54b0b4:
    // 0x54b0b4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x54b0b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b0b8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x54B0B8u;
    SET_GPR_U32(ctx, 31, 0x54B0C0u);
    ctx->pc = 0x54B0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B0B8u;
    // 0x54b0bc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x54B0B8u, 0x54B0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B0C0u;
label_54b0c0:
    // 0x54b0c0: 0x8e0501c8  lw          $a1, 0x1C8($s0)
    ctx->pc = 0x54b0c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x54b0c4: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x54b0c4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x54b0c8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x54B0C8u;
    SET_GPR_U32(ctx, 31, 0x54B0D0u);
    ctx->pc = 0x54B0CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B0C8u;
    // 0x54b0cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x54B0C8u, 0x54B0D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B0D0u;
label_54b0d0:
    // 0x54b0d0: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x54b0d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x54b0d4: 0x3463aaa9  ori         $v1, $v1, 0xAAA9
    ctx->pc = 0x54b0d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43689);
    // 0x54b0d8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x54b0d8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x54b0dc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x54B0DCu;
    {
        const bool branch_taken_0x54b0dc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54B0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B0DCu;
        // 0x54b0e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b0dc) {
            ctx->pc = 0x54B0E8u;
            goto label_54b0e8;
        }
    }
    ctx->pc = 0x54B0E4u;
    // 0x54b0e4: 0xa2020215  sb          $v0, 0x215($s0)
    ctx->pc = 0x54b0e4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 2));
label_54b0e8:
    // 0x54b0e8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x54b0e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x54b0ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54b0ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54b0f0: 0x0  nop
    ctx->pc = 0x54b0f0u;
    // NOP
    // 0x54b0f4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x54b0f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54b0f8: 0x0  nop
    ctx->pc = 0x54b0f8u;
    // NOP
    // 0x54b0fc: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x54B0FCu;
    {
        const bool branch_taken_0x54b0fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x54b0fc) {
            ctx->pc = 0x54B134u;
            goto label_54b134;
        }
    }
    ctx->pc = 0x54B104u;
    // 0x54b104: 0x3c013e2a  lui         $at, 0x3E2A
    ctx->pc = 0x54b104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15914 << 16));
    // 0x54b108: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x54b108u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x54b10c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54b10cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54b110: 0x3c013f59  lui         $at, 0x3F59
    ctx->pc = 0x54b110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16217 << 16));
    // 0x54b114: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x54b114u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x54b118: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x54b118u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x54b11c: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x54b11cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x54b120: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x54b120u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x54b124: 0x0  nop
    ctx->pc = 0x54b124u;
    // NOP
    // 0x54b128: 0x0  nop
    ctx->pc = 0x54b128u;
    // NOP
    // 0x54b12c: 0x46000004  c1          0x4
    ctx->pc = 0x54b12cu;
    ctx->f[0] = FPU_SQRT_S(ctx->f[0]);
    // 0x54b130: 0x46010542  mul.s       $f21, $f0, $f1
    ctx->pc = 0x54b130u;
    ctx->f[21] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
label_54b134:
    // 0x54b134: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x54b134u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x54b138: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x54b138u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x54b13c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x54b13cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x54b140: 0x0  nop
    ctx->pc = 0x54b140u;
    // NOP
    // 0x54b144: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x54b144u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54b148: 0x0  nop
    ctx->pc = 0x54b148u;
    // NOP
    // 0x54b14c: 0x45000017  bc1f        . + 4 + (0x17 << 2)
    ctx->pc = 0x54B14Cu;
    {
        const bool branch_taken_0x54b14c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54B150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B14Cu;
        // 0x54b150: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b14c) {
            ctx->pc = 0x54B1ACu;
            goto label_54b1ac;
        }
    }
    ctx->pc = 0x54B154u;
    // 0x54b154: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x54b154u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x54b158: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x54b158u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x54b15c: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x54b15cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x54b160: 0x46146834  c.lt.s      $f13, $f20
    ctx->pc = 0x54b160u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[13], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x54b164: 0xae11020c  sw          $s1, 0x20C($s0)
    ctx->pc = 0x54b164u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 17));
    // 0x54b168: 0xe6150208  swc1        $f21, 0x208($s0)
    ctx->pc = 0x54b168u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x54b16c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x54B16Cu;
    {
        const bool branch_taken_0x54b16c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x54B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B16Cu;
        // 0x54b170: 0xae110210  sw          $s1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b16c) {
            ctx->pc = 0x54B1C4u;
            goto label_54b1c4;
        }
    }
    ctx->pc = 0x54B174u;
    // 0x54b174: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x54b174u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x54b178: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x54b178u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x54b17c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54b17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54b180: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x54b180u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x54b184: 0xc1249e2  jal         func_492788
    ctx->pc = 0x54B184u;
    SET_GPR_U32(ctx, 31, 0x54B18Cu);
    ctx->pc = 0x54B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B184u;
    // 0x54b188: 0x3c060020  lui         $a2, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)32 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x492788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x492788u, 0x54B184u, 0x54B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B18Cu;
label_54b18c:
    // 0x54b18c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x54B18Cu;
    {
        const bool branch_taken_0x54b18c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B18Cu;
        // 0x54b190: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b18c) {
            ctx->pc = 0x54B1C4u;
            goto label_54b1c4;
        }
    }
    ctx->pc = 0x54B194u;
    // 0x54b194: 0xa2000215  sb          $zero, 0x215($s0)
    ctx->pc = 0x54b194u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 533), (uint8_t)GPR_U32(ctx, 0));
    // 0x54b198: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x54b198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x54b19c: 0xc1249ba  jal         func_4926E8
    ctx->pc = 0x54B19Cu;
    SET_GPR_U32(ctx, 31, 0x54B1A4u);
    ctx->pc = 0x54B1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54B19Cu;
    // 0x54b1a0: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4926E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4926E8u, 0x54B19Cu, 0x54B1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54B1A4u;
label_54b1a4:
    // 0x54b1a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x54B1A4u;
    {
        const bool branch_taken_0x54b1a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54B1A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B1A4u;
        // 0x54b1a8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54b1a4) {
            ctx->pc = 0x54B1C8u;
            goto label_54b1c8;
        }
    }
    ctx->pc = 0x54B1ACu;
label_54b1ac:
    // 0x54b1ac: 0xae12020c  sw          $s2, 0x20C($s0)
    ctx->pc = 0x54b1acu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 18));
    // 0x54b1b0: 0xa2020214  sb          $v0, 0x214($s0)
    ctx->pc = 0x54b1b0u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x54b1b4: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x54b1b4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x54b1b8: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x54b1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x54b1bc: 0xae1201c8  sw          $s2, 0x1C8($s0)
    ctx->pc = 0x54b1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 18));
    // 0x54b1c0: 0xae120210  sw          $s2, 0x210($s0)
    ctx->pc = 0x54b1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 18));
label_54b1c4:
    // 0x54b1c4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x54b1c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_54b1c8:
    // 0x54b1c8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x54b1c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x54b1cc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x54b1ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x54b1d0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x54b1d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x54b1d4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x54b1d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x54b1d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x54b1d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x54b1dc: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x54b1dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x54b1e0: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x54b1e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x54b1e4: 0x3e00008  jr          $ra
    ctx->pc = 0x54B1E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54B1E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54B1E4u;
        // 0x54b1e8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54B1E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54B1ECu;
    // 0x54b1ec: 0x0  nop
    ctx->pc = 0x54b1ecu;
    // NOP
}
