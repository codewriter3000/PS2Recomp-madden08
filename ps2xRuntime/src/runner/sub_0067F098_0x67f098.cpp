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

// Function: sub_0067F098
// Address: 0x67f098 - 0x67f198
void sub_0067F098_0x67f098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067F098_0x67f098");
#endif

    switch (ctx->pc) {
        case 0x67f0d8u: goto label_67f0d8;
        case 0x67f0e4u: goto label_67f0e4;
        case 0x67f148u: goto label_67f148;
        case 0x67f178u: goto label_67f178;
        default: break;
    }

    ctx->pc = 0x67f098u;

    // 0x67f098: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x67f098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x67f09c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x67f09cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x67f0a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x67f0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x67f0a4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x67f0a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x67f0a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x67f0a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f0ac: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x67f0acu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x67f0b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x67f0b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f0b4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x67f0b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x67f0b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x67f0b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f0bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67f0bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67f0c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x67f0c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f0c4: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x67f0c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x67f0c8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x67f0c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f0cc: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x67f0ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x67f0d0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x67F0D0u;
    SET_GPR_U32(ctx, 31, 0x67F0D8u);
    ctx->pc = 0x67F0D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F0D0u;
    // 0x67f0d4: 0x265001b0  addiu       $s0, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x67F0D0u, 0x67F0D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F0D8u;
label_67f0d8:
    // 0x67f0d8: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x67f0d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x67f0dc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x67F0DCu;
    SET_GPR_U32(ctx, 31, 0x67F0E4u);
    ctx->pc = 0x67F0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F0DCu;
    // 0x67f0e0: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x67F0DCu, 0x67F0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F0E4u;
label_67f0e4:
    // 0x67f0e4: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x67f0e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x67f0e8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x67f0e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f0ec: 0x8e430328  lw          $v1, 0x328($s2)
    ctx->pc = 0x67f0ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x67f0f0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x67f0f0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x67f0f4: 0xe614001c  swc1        $f20, 0x1C($s0)
    ctx->pc = 0x67f0f4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
    // 0x67f0f8: 0xc6200000  lwc1        $f0, 0x0($s1)
    ctx->pc = 0x67f0f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x67f0fc: 0xe64001b0  swc1        $f0, 0x1B0($s2)
    ctx->pc = 0x67f0fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 432), bits); }
    // 0x67f100: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x67f100u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x67f104: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x67f104u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x67f108: 0x92430000  lbu         $v1, 0x0($s2)
    ctx->pc = 0x67f108u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x67f10c: 0x10640005  beq         $v1, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67F10Cu;
    {
        const bool branch_taken_0x67f10c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x67F110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F10Cu;
        // 0x67f110: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f10c) {
            ctx->pc = 0x67F124u;
            goto label_67f124;
        }
    }
    ctx->pc = 0x67F114u;
    // 0x67f114: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x67F114u;
    {
        const bool branch_taken_0x67f114 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67F118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F114u;
        // 0x67f118: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f114) {
            ctx->pc = 0x67F150u;
            goto label_67f150;
        }
    }
    ctx->pc = 0x67F11Cu;
    // 0x67f11c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x67F11Cu;
    {
        const bool branch_taken_0x67f11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F11Cu;
        // 0x67f120: 0x7bb10030  lq          $s1, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f11c) {
            ctx->pc = 0x67F180u;
            goto label_67f180;
        }
    }
    ctx->pc = 0x67F124u;
label_67f124:
    // 0x67f124: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x67f124u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x67f128: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x67f128u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f12c: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x67f12cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x67f130: 0x2407004a  addiu       $a3, $zero, 0x4A
    ctx->pc = 0x67f130u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
    // 0x67f134: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x67f134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x67f138: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x67f138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x67f13c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x67f13cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x67f140: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x67F140u;
    SET_GPR_U32(ctx, 31, 0x67F148u);
    ctx->pc = 0x67F144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F140u;
    // 0x67f144: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x67F140u, 0x67F148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F148u;
label_67f148:
    // 0x67f148: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x67F148u;
    {
        const bool branch_taken_0x67f148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F148u;
        // 0x67f14c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f148) {
            ctx->pc = 0x67F17Cu;
            goto label_67f17c;
        }
    }
    ctx->pc = 0x67F150u;
label_67f150:
    // 0x67f150: 0xe6540208  swc1        $f20, 0x208($s2)
    ctx->pc = 0x67f150u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
    // 0x67f154: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x67f154u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f158: 0xa2400214  sb          $zero, 0x214($s2)
    ctx->pc = 0x67f158u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x67f15c: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x67f15cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x67f160: 0x8e440324  lw          $a0, 0x324($s2)
    ctx->pc = 0x67f160u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 804)));
    // 0x67f164: 0x8e450328  lw          $a1, 0x328($s2)
    ctx->pc = 0x67f164u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 808)));
    // 0x67f168: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x67f168u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x67f16c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x67f16cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x67f170: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x67F170u;
    SET_GPR_U32(ctx, 31, 0x67F178u);
    ctx->pc = 0x67F174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F170u;
    // 0x67f174: 0x8e46032c  lw          $a2, 0x32C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x67F170u, 0x67F178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F178u;
label_67f178:
    // 0x67f178: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x67f178u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_67f17c:
    // 0x67f17c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x67f17cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_67f180:
    // 0x67f180: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x67f180u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67f184: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67f184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67f188: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x67f188u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x67f18c: 0x3e00008  jr          $ra
    ctx->pc = 0x67F18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67F190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F18Cu;
        // 0x67f190: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67F18Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67F194u;
    // 0x67f194: 0x0  nop
    ctx->pc = 0x67f194u;
    // NOP
}
