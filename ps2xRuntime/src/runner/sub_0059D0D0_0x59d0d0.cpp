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

// Function: sub_0059D0D0
// Address: 0x59d0d0 - 0x59d438
void sub_0059D0D0_0x59d0d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059D0D0_0x59d0d0");
#endif

    switch (ctx->pc) {
        case 0x59d0ecu: goto label_59d0ec;
        case 0x59d0f4u: goto label_59d0f4;
        case 0x59d118u: goto label_59d118;
        case 0x59d134u: goto label_59d134;
        case 0x59d13cu: goto label_59d13c;
        case 0x59d14cu: goto label_59d14c;
        case 0x59d184u: goto label_59d184;
        case 0x59d1ccu: goto label_59d1cc;
        case 0x59d1d4u: goto label_59d1d4;
        case 0x59d200u: goto label_59d200;
        case 0x59d248u: goto label_59d248;
        case 0x59d250u: goto label_59d250;
        case 0x59d27cu: goto label_59d27c;
        case 0x59d284u: goto label_59d284;
        case 0x59d2d8u: goto label_59d2d8;
        case 0x59d2e0u: goto label_59d2e0;
        case 0x59d330u: goto label_59d330;
        case 0x59d338u: goto label_59d338;
        case 0x59d38cu: goto label_59d38c;
        case 0x59d394u: goto label_59d394;
        case 0x59d3e0u: goto label_59d3e0;
        case 0x59d400u: goto label_59d400;
        case 0x59d418u: goto label_59d418;
        default: break;
    }

    ctx->pc = 0x59d0d0u;

    // 0x59d0d0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x59d0d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x59d0d4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x59d0d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x59d0d8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x59d0d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x59d0dc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x59d0dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x59d0e0: 0xe7b50078  swc1        $f21, 0x78($sp)
    ctx->pc = 0x59d0e0u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 120), bits); }
    // 0x59d0e4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x59D0E4u;
    SET_GPR_U32(ctx, 31, 0x59D0ECu);
    ctx->pc = 0x59D0E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D0E4u;
    // 0x59d0e8: 0xe7b40070  swc1        $f20, 0x70($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x59D0E4u, 0x59D0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D0ECu;
label_59d0ec:
    // 0x59d0ec: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x59D0ECu;
    SET_GPR_U32(ctx, 31, 0x59D0F4u);
    ctx->pc = 0x59D0F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D0ECu;
    // 0x59d0f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x59D0ECu, 0x59D0F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D0F4u;
label_59d0f4:
    // 0x59d0f4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x59d0f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x59d0f8: 0x144300c8  bne         $v0, $v1, . + 4 + (0xC8 << 2)
    ctx->pc = 0x59D0F8u;
    {
        const bool branch_taken_0x59d0f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x59D0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D0F8u;
        // 0x59d0fc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d0f8) {
            ctx->pc = 0x59D41Cu;
            goto label_59d41c;
        }
    }
    ctx->pc = 0x59D100u;
    // 0x59d100: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x59d100u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x59d104: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x59d104u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x59d108: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59D108u;
    {
        const bool branch_taken_0x59d108 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D10Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D108u;
        // 0x59d10c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d108) {
            ctx->pc = 0x59D120u;
            goto label_59d120;
        }
    }
    ctx->pc = 0x59D110u;
    // 0x59d110: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x59D110u;
    SET_GPR_U32(ctx, 31, 0x59D118u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x59D110u, 0x59D118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D118u;
label_59d118:
    // 0x59d118: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59D118u;
    {
        const bool branch_taken_0x59d118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D118u;
        // 0x59d11c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d118) {
            ctx->pc = 0x59D124u;
            goto label_59d124;
        }
    }
    ctx->pc = 0x59D120u;
label_59d120:
    // 0x59d120: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x59d120u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_59d124:
    // 0x59d124: 0x144000bd  bnez        $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x59D124u;
    {
        const bool branch_taken_0x59d124 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59D128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D124u;
        // 0x59d128: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d124) {
            ctx->pc = 0x59D41Cu;
            goto label_59d41c;
        }
    }
    ctx->pc = 0x59D12Cu;
    // 0x59d12c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x59D12Cu;
    SET_GPR_U32(ctx, 31, 0x59D134u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x59D12Cu, 0x59D134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D134u;
label_59d134:
    // 0x59d134: 0xc16da5e  jal         func_5B6978
    ctx->pc = 0x59D134u;
    SET_GPR_U32(ctx, 31, 0x59D13Cu);
    ctx->pc = 0x59D138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D134u;
    // 0x59d138: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6978u, 0x59D134u, 0x59D13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D13Cu;
label_59d13c:
    // 0x59d13c: 0x144000b7  bnez        $v0, . + 4 + (0xB7 << 2)
    ctx->pc = 0x59D13Cu;
    {
        const bool branch_taken_0x59d13c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x59D140u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D13Cu;
        // 0x59d140: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d13c) {
            ctx->pc = 0x59D41Cu;
            goto label_59d41c;
        }
    }
    ctx->pc = 0x59D144u;
    // 0x59d144: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x59D144u;
    SET_GPR_U32(ctx, 31, 0x59D14Cu);
    ctx->pc = 0x59D148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D144u;
    // 0x59d148: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x59D144u, 0x59D14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D14Cu;
label_59d14c:
    // 0x59d14c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x59d14cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59d150: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x59d150u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59d154: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x59d154u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x59d158: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x59D158u;
    {
        const bool branch_taken_0x59d158 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D158u;
        // 0x59d15c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d158) {
            ctx->pc = 0x59D3D8u;
            goto label_59d3d8;
        }
    }
    ctx->pc = 0x59D160u;
    // 0x59d160: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x59d160u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x59d164: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x59d164u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x59d168: 0x24429760  addiu       $v0, $v0, -0x68A0
    ctx->pc = 0x59d168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940512));
    // 0x59d16c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x59d16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x59d170: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x59d170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x59d174: 0x800008  jr          $a0
    ctx->pc = 0x59D174u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x59D17Cu: goto label_59d17c;
            case 0x59D1F8u: goto label_59d1f8;
            case 0x59D274u: goto label_59d274;
            case 0x59D328u: goto label_59d328;
            case 0x59D3D8u: goto label_59d3d8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59D174u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x59D17Cu;
label_59d17c:
    // 0x59d17c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D17Cu;
    SET_GPR_U32(ctx, 31, 0x59D184u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D17Cu, 0x59D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D184u;
label_59d184:
    // 0x59d184: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d184u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d188: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x59d188u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x59d18c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59d18cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59d190: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d190u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d194: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d194u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d198: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x59d198u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x59d19c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x59d19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x59d1a0: 0x3c014039  lui         $at, 0x4039
    ctx->pc = 0x59d1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16441 << 16));
    // 0x59d1a4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59d1a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59d1a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59d1a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59d1ac: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x59d1acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59d1b0: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x59d1b0u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x59d1b4: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x59d1b4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59d1b8: 0x0  nop
    ctx->pc = 0x59d1b8u;
    // NOP
    // 0x59d1bc: 0x4501003f  bc1t        . + 4 + (0x3F << 2)
    ctx->pc = 0x59D1BCu;
    {
        const bool branch_taken_0x59d1bc = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59d1bc) {
            ctx->pc = 0x59D2BCu;
            goto label_59d2bc;
        }
    }
    ctx->pc = 0x59D1C4u;
    // 0x59d1c4: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x59D1C4u;
    SET_GPR_U32(ctx, 31, 0x59D1CCu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x59D1C4u, 0x59D1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D1CCu;
label_59d1cc:
    // 0x59d1cc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D1CCu;
    SET_GPR_U32(ctx, 31, 0x59D1D4u);
    ctx->pc = 0x59D1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D1CCu;
    // 0x59d1d0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D1CCu, 0x59D1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D1D4u;
label_59d1d4:
    // 0x59d1d4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d1d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d1d8: 0x3c0141a0  lui         $at, 0x41A0
    ctx->pc = 0x59d1d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16800 << 16));
    // 0x59d1dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59d1dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59d1e0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d1e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d1e4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d1e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d1e8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x59d1e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x59d1ec: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x59d1ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x59d1f0: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x59D1F0u;
    {
        const bool branch_taken_0x59d1f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D1F0u;
        // 0x59d1f4: 0xc7a00014  lwc1        $f0, 0x14($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d1f0) {
            ctx->pc = 0x59D300u;
            goto label_59d300;
        }
    }
    ctx->pc = 0x59D1F8u;
label_59d1f8:
    // 0x59d1f8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D1F8u;
    SET_GPR_U32(ctx, 31, 0x59D200u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D1F8u, 0x59D200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D200u;
label_59d200:
    // 0x59d200: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d200u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d204: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x59d204u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x59d208: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59d208u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59d20c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d20cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d210: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d210u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d214: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x59d214u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x59d218: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x59d218u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x59d21c: 0x3c014039  lui         $at, 0x4039
    ctx->pc = 0x59d21cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16441 << 16));
    // 0x59d220: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59d220u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59d224: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x59d224u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x59d228: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x59d228u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59d22c: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x59d22cu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x59d230: 0x46020834  c.lt.s      $f1, $f2
    ctx->pc = 0x59d230u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59d234: 0x0  nop
    ctx->pc = 0x59d234u;
    // NOP
    // 0x59d238: 0x45010020  bc1t        . + 4 + (0x20 << 2)
    ctx->pc = 0x59D238u;
    {
        const bool branch_taken_0x59d238 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x59d238) {
            ctx->pc = 0x59D2BCu;
            goto label_59d2bc;
        }
    }
    ctx->pc = 0x59D240u;
    // 0x59d240: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x59D240u;
    SET_GPR_U32(ctx, 31, 0x59D248u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x59D240u, 0x59D248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D248u;
label_59d248:
    // 0x59d248: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D248u;
    SET_GPR_U32(ctx, 31, 0x59D250u);
    ctx->pc = 0x59D24Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D248u;
    // 0x59d24c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D248u, 0x59D250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D250u;
label_59d250:
    // 0x59d250: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d250u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d254: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x59d254u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x59d258: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59d258u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59d25c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d25cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d260: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d260u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d264: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x59d264u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x59d268: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x59d268u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x59d26c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x59D26Cu;
    {
        const bool branch_taken_0x59d26c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D270u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D26Cu;
        // 0x59d270: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d26c) {
            ctx->pc = 0x59D300u;
            goto label_59d300;
        }
    }
    ctx->pc = 0x59D274u;
label_59d274:
    // 0x59d274: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x59D274u;
    SET_GPR_U32(ctx, 31, 0x59D27Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x59D274u, 0x59D27Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D27Cu;
label_59d27c:
    // 0x59d27c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D27Cu;
    SET_GPR_U32(ctx, 31, 0x59D284u);
    ctx->pc = 0x59D280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D27Cu;
    // 0x59d280: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D27Cu, 0x59D284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D284u;
label_59d284:
    // 0x59d284: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d288: 0x3c014039  lui         $at, 0x4039
    ctx->pc = 0x59d288u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16441 << 16));
    // 0x59d28c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59d28cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59d290: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59d290u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59d294: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d298: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d29c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x59d29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x59d2a0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x59d2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x59d2a4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x59d2a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59d2a8: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x59d2a8u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x59d2ac: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x59d2acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59d2b0: 0x0  nop
    ctx->pc = 0x59d2b0u;
    // NOP
    // 0x59d2b4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x59D2B4u;
    {
        const bool branch_taken_0x59d2b4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59d2b4) {
            ctx->pc = 0x59D2D0u;
            goto label_59d2d0;
        }
    }
    ctx->pc = 0x59D2BCu;
label_59d2bc:
    // 0x59d2bc: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x59d2bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x59d2c0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x59d2c0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x59d2c4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x59d2c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59d2c8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x59D2C8u;
    {
        const bool branch_taken_0x59d2c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D2C8u;
        // 0x59d2cc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d2c8) {
            ctx->pc = 0x59D3D8u;
            goto label_59d3d8;
        }
    }
    ctx->pc = 0x59D2D0u;
label_59d2d0:
    // 0x59d2d0: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x59D2D0u;
    SET_GPR_U32(ctx, 31, 0x59D2D8u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x59D2D0u, 0x59D2D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D2D8u;
label_59d2d8:
    // 0x59d2d8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D2D8u;
    SET_GPR_U32(ctx, 31, 0x59D2E0u);
    ctx->pc = 0x59D2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D2D8u;
    // 0x59d2dc: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D2D8u, 0x59D2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D2E0u;
label_59d2e0:
    // 0x59d2e0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d2e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d2e4: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x59d2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x59d2e8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59d2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59d2ec: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d2ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d2f0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d2f4: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x59d2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x59d2f8: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x59d2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x59d2fc: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x59d2fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_59d300:
    // 0x59d300: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x59d300u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x59d304: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x59d304u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59d308: 0x0  nop
    ctx->pc = 0x59d308u;
    // NOP
    // 0x59d30c: 0x45000032  bc1f        . + 4 + (0x32 << 2)
    ctx->pc = 0x59D30Cu;
    {
        const bool branch_taken_0x59d30c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59d30c) {
            ctx->pc = 0x59D3D8u;
            goto label_59d3d8;
        }
    }
    ctx->pc = 0x59D314u;
    // 0x59d314: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x59d314u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x59d318: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x59d318u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x59d31c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x59d31cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59d320: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x59D320u;
    {
        const bool branch_taken_0x59d320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D320u;
        // 0x59d324: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d320) {
            ctx->pc = 0x59D3D8u;
            goto label_59d3d8;
        }
    }
    ctx->pc = 0x59D328u;
label_59d328:
    // 0x59d328: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x59D328u;
    SET_GPR_U32(ctx, 31, 0x59D330u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x59D328u, 0x59D330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D330u;
label_59d330:
    // 0x59d330: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D330u;
    SET_GPR_U32(ctx, 31, 0x59D338u);
    ctx->pc = 0x59D334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D330u;
    // 0x59d334: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D330u, 0x59D338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D338u;
label_59d338:
    // 0x59d338: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d338u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d33c: 0x3c014039  lui         $at, 0x4039
    ctx->pc = 0x59d33cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16441 << 16));
    // 0x59d340: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x59d340u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x59d344: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59d344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59d348: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d348u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d34c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d350: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x59d350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x59d354: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x59d354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x59d358: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x59d358u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59d35c: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x59d35cu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x59d360: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x59d360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59d364: 0x0  nop
    ctx->pc = 0x59d364u;
    // NOP
    // 0x59d368: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x59D368u;
    {
        const bool branch_taken_0x59d368 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59d368) {
            ctx->pc = 0x59D384u;
            goto label_59d384;
        }
    }
    ctx->pc = 0x59D370u;
    // 0x59d370: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x59d370u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x59d374: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59d374u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59d378: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x59d378u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59d37c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x59D37Cu;
    {
        const bool branch_taken_0x59d37c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D37Cu;
        // 0x59d380: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d37c) {
            ctx->pc = 0x59D3D8u;
            goto label_59d3d8;
        }
    }
    ctx->pc = 0x59D384u;
label_59d384:
    // 0x59d384: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x59D384u;
    SET_GPR_U32(ctx, 31, 0x59D38Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x59D384u, 0x59D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D38Cu;
label_59d38c:
    // 0x59d38c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x59D38Cu;
    SET_GPR_U32(ctx, 31, 0x59D394u);
    ctx->pc = 0x59D390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D38Cu;
    // 0x59d390: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x59D38Cu, 0x59D394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D394u;
label_59d394:
    // 0x59d394: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x59d394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x59d398: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x59d398u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x59d39c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x59d39cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x59d3a0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x59d3a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x59d3a4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x59d3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x59d3a8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x59d3a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x59d3ac: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x59d3acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x59d3b0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x59d3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x59d3b4: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x59d3b4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x59d3b8: 0x46140836  c.le.s      $f1, $f20
    ctx->pc = 0x59d3b8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59d3bc: 0x0  nop
    ctx->pc = 0x59d3bcu;
    // NOP
    // 0x59d3c0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x59D3C0u;
    {
        const bool branch_taken_0x59d3c0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59d3c0) {
            ctx->pc = 0x59D3D8u;
            goto label_59d3d8;
        }
    }
    ctx->pc = 0x59D3C8u;
    // 0x59d3c8: 0x3c013f33  lui         $at, 0x3F33
    ctx->pc = 0x59d3c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16179 << 16));
    // 0x59d3cc: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x59d3ccu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x59d3d0: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x59d3d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x59d3d4: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x59d3d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_59d3d8:
    // 0x59d3d8: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x59D3D8u;
    SET_GPR_U32(ctx, 31, 0x59D3E0u);
    ctx->pc = 0x59D3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D3D8u;
    // 0x59d3dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x59D3D8u, 0x59D3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D3E0u;
label_59d3e0:
    // 0x59d3e0: 0x46150034  c.lt.s      $f0, $f21
    ctx->pc = 0x59d3e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x59d3e4: 0x0  nop
    ctx->pc = 0x59d3e4u;
    // NOP
    // 0x59d3e8: 0x4502000c  bc1fl       . + 4 + (0xC << 2)
    ctx->pc = 0x59D3E8u;
    {
        const bool branch_taken_0x59d3e8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x59d3e8) {
            ctx->pc = 0x59D3ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59D3E8u;
            // 0x59d3ec: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59D41Cu;
            goto label_59d41c;
        }
    }
    ctx->pc = 0x59D3F0u;
    // 0x59d3f0: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59D3F0u;
    {
        const bool branch_taken_0x59d3f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D3F0u;
        // 0x59d3f4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d3f0) {
            ctx->pc = 0x59D408u;
            goto label_59d408;
        }
    }
    ctx->pc = 0x59D3F8u;
    // 0x59d3f8: 0xc167250  jal         func_59C940
    ctx->pc = 0x59D3F8u;
    SET_GPR_U32(ctx, 31, 0x59D400u);
    ctx->pc = 0x59D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D3F8u;
    // 0x59d3fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x59D3F8u, 0x59D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D400u;
label_59d400:
    // 0x59d400: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x59D400u;
    {
        const bool branch_taken_0x59d400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D400u;
        // 0x59d404: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d400) {
            ctx->pc = 0x59D41Cu;
            goto label_59d41c;
        }
    }
    ctx->pc = 0x59D408u;
label_59d408:
    // 0x59d408: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x59D408u;
    {
        const bool branch_taken_0x59d408 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x59D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D408u;
        // 0x59d40c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59d408) {
            ctx->pc = 0x59D418u;
            goto label_59d418;
        }
    }
    ctx->pc = 0x59D410u;
    // 0x59d410: 0xc167250  jal         func_59C940
    ctx->pc = 0x59D410u;
    SET_GPR_U32(ctx, 31, 0x59D418u);
    ctx->pc = 0x59D414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59D410u;
    // 0x59d414: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C940u, 0x59D410u, 0x59D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59D418u;
label_59d418:
    // 0x59d418: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x59d418u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_59d41c:
    // 0x59d41c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x59d41cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x59d420: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x59d420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x59d424: 0xc7b50078  lwc1        $f21, 0x78($sp)
    ctx->pc = 0x59d424u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 120)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x59d428: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x59d428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x59d42c: 0x3e00008  jr          $ra
    ctx->pc = 0x59D42Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59D42Cu;
        // 0x59d430: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59D42Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59D434u;
    // 0x59d434: 0x0  nop
    ctx->pc = 0x59d434u;
    // NOP
}
