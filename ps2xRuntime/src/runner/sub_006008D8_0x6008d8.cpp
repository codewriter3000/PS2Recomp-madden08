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

// Function: sub_006008D8
// Address: 0x6008d8 - 0x600a80
void sub_006008D8_0x6008d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006008D8_0x6008d8");
#endif

    switch (ctx->pc) {
        case 0x600928u: goto label_600928;
        case 0x600948u: goto label_600948;
        case 0x600950u: goto label_600950;
        case 0x6009a4u: goto label_6009a4;
        case 0x6009acu: goto label_6009ac;
        case 0x6009bcu: goto label_6009bc;
        case 0x600a40u: goto label_600a40;
        default: break;
    }

    ctx->pc = 0x6008d8u;

    // 0x6008d8: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x6008d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x6008dc: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6008dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6008e0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6008e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6008e4: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6008e4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6008e8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6008e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6008ec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6008ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6008f0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6008f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6008f4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x6008f4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6008f8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6008f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6008fc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6008fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x600900: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x600900u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600904: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x600904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x600908: 0xe7b500c8  swc1        $f21, 0xC8($sp)
    ctx->pc = 0x600908u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x60090c: 0x241e0070  addiu       $fp, $zero, 0x70
    ctx->pc = 0x60090cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x600910: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x600910u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x600914: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x600914u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x600918: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x600918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x60091c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60091cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x600920: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x600920u;
    SET_GPR_U32(ctx, 31, 0x600928u);
    ctx->pc = 0x600924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600920u;
    // 0x600924: 0xffa50000  sd          $a1, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x600920u, 0x600928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600928u;
label_600928:
    // 0x600928: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x600928u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x60092c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x60092cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x600930: 0x3c01c0c0  lui         $at, 0xC0C0
    ctx->pc = 0x600930u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49344 << 16));
    // 0x600934: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x600934u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x600938: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x600938u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60093c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x60093cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x600940: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x600940u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600944: 0x0  nop
    ctx->pc = 0x600944u;
    // NOP
label_600948:
    // 0x600948: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x600948u;
    SET_GPR_U32(ctx, 31, 0x600950u);
    ctx->pc = 0x60094Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600948u;
    // 0x60094c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x600948u, 0x600950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600950u;
label_600950:
    // 0x600950: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x600950u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600954: 0x8e230414  lw          $v1, 0x414($s1)
    ctx->pc = 0x600954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
    // 0x600958: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x600958u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x60095c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x60095Cu;
    {
        const bool branch_taken_0x60095c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x600960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60095Cu;
        // 0x600960: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60095c) {
            ctx->pc = 0x600A10u;
            goto label_600a10;
        }
    }
    ctx->pc = 0x600964u;
    // 0x600964: 0x5860002b  blezl       $v1, . + 4 + (0x2B << 2)
    ctx->pc = 0x600964u;
    {
        const bool branch_taken_0x600964 = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x600964) {
            ctx->pc = 0x600968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x600964u;
            // 0x600968: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x600A14u;
            goto label_600a14;
        }
    }
    ctx->pc = 0x60096Cu;
    // 0x60096c: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x60096cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x600970: 0x2462fffc  addiu       $v0, $v1, -0x4
    ctx->pc = 0x600970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967292));
    // 0x600974: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x600974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x600978: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x600978u;
    {
        const bool branch_taken_0x600978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x60097Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600978u;
        // 0x60097c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600978) {
            ctx->pc = 0x600A10u;
            goto label_600a10;
        }
    }
    ctx->pc = 0x600980u;
    // 0x600980: 0x10600022  beqz        $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x600980u;
    {
        const bool branch_taken_0x600980 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x600984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600980u;
        // 0x600984: 0x27e1018  mult        $v0, $s3, $fp (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 30); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x600980) {
            ctx->pc = 0x600A0Cu;
            goto label_600a0c;
        }
    }
    ctx->pc = 0x600988u;
    // 0x600988: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x600988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60098c: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x60098cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x600990: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x600990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600994: 0x558021  addu        $s0, $v0, $s5
    ctx->pc = 0x600994u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x600998: 0xae11005c  sw          $s1, 0x5C($s0)
    ctx->pc = 0x600998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 92), GPR_U32(ctx, 17));
    // 0x60099c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60099Cu;
    SET_GPR_U32(ctx, 31, 0x6009A4u);
    ctx->pc = 0x6009A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60099Cu;
    // 0x6009a0: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60099Cu, 0x6009A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6009A4u;
label_6009a4:
    // 0x6009a4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x6009A4u;
    SET_GPR_U32(ctx, 31, 0x6009ACu);
    ctx->pc = 0x6009A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6009A4u;
    // 0x6009a8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x6009A4u, 0x6009ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6009ACu;
label_6009ac:
    // 0x6009ac: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x6009acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x6009b0: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x6009b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x6009b4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x6009B4u;
    SET_GPR_U32(ctx, 31, 0x6009BCu);
    ctx->pc = 0x6009B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6009B4u;
    // 0x6009b8: 0xe6000068  swc1        $f0, 0x68($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 104), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x6009B4u, 0x6009BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6009BCu;
label_6009bc:
    // 0x6009bc: 0xc6000068  lwc1        $f0, 0x68($s0)
    ctx->pc = 0x6009bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6009c0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6009c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6009c4: 0xae020060  sw          $v0, 0x60($s0)
    ctx->pc = 0x6009c4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 96), GPR_U32(ctx, 2));
    // 0x6009c8: 0xe6000064  swc1        $f0, 0x64($s0)
    ctx->pc = 0x6009c8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 100), bits); }
    // 0x6009cc: 0x8e220414  lw          $v0, 0x414($s1)
    ctx->pc = 0x6009ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1044)));
    // 0x6009d0: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x6009D0u;
    {
        const bool branch_taken_0x6009d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6009d0) {
            ctx->pc = 0x6009D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6009D0u;
            // 0x6009d4: 0xa203006c  sb          $v1, 0x6C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6009DCu;
            goto label_6009dc;
        }
    }
    ctx->pc = 0x6009D8u;
    // 0x6009d8: 0xa200006c  sb          $zero, 0x6C($s0)
    ctx->pc = 0x6009d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 108), (uint8_t)GPR_U32(ctx, 0));
label_6009dc:
    // 0x6009dc: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x6009dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6009e0: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x6009e0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6009e4: 0x0  nop
    ctx->pc = 0x6009e4u;
    // NOP
    // 0x6009e8: 0x45030006  bc1tl       . + 4 + (0x6 << 2)
    ctx->pc = 0x6009E8u;
    {
        const bool branch_taken_0x6009e8 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x6009e8) {
            ctx->pc = 0x6009ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6009E8u;
            // 0x6009ec: 0x24160001  addiu       $s6, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x600A04u;
            goto label_600a04;
        }
    }
    ctx->pc = 0x6009F0u;
    // 0x6009f0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6009f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6009f4: 0x0  nop
    ctx->pc = 0x6009f4u;
    // NOP
    // 0x6009f8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x6009F8u;
    {
        const bool branch_taken_0x6009f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6009FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6009F8u;
        // 0x6009fc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6009f8) {
            ctx->pc = 0x600A08u;
            goto label_600a08;
        }
    }
    ctx->pc = 0x600A00u;
    // 0x600a00: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x600a00u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_600a04:
    // 0x600a04: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x600a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_600a08:
    // 0x600a08: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x600a08u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_600a0c:
    // 0x600a0c: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x600a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_600a10:
    // 0x600a10: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x600a10u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_600a14:
    // 0x600a14: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x600a14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x600a18: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x600A18u;
    {
        const bool branch_taken_0x600a18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x600A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600A18u;
        // 0x600a1c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x600a18) {
            ctx->pc = 0x600948u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_600948;
        }
    }
    ctx->pc = 0x600A20u;
    // 0x600a20: 0x24020070  addiu       $v0, $zero, 0x70
    ctx->pc = 0x600a20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x600a24: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x600a24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600a28: 0x2621818  mult        $v1, $s3, $v0
    ctx->pc = 0x600a28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x600a2c: 0x751021  addu        $v0, $v1, $s5
    ctx->pc = 0x600a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x600a30: 0xac400064  sw          $zero, 0x64($v0)
    ctx->pc = 0x600a30u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 100), GPR_U32(ctx, 0));
    // 0x600a34: 0xac40005c  sw          $zero, 0x5C($v0)
    ctx->pc = 0x600a34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 92), GPR_U32(ctx, 0));
    // 0x600a38: 0xc17fef6  jal         func_5FFBD8
    ctx->pc = 0x600A38u;
    SET_GPR_U32(ctx, 31, 0x600A40u);
    ctx->pc = 0x600A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x600A38u;
    // 0x600a3c: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FFBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FFBD8u, 0x600A38u, 0x600A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x600A40u;
label_600a40:
    // 0x600a40: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x600a40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x600a44: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x600a44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x600a48: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x600a48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x600a4c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x600a4cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x600a50: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x600a50u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x600a54: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x600a54u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x600a58: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x600a58u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x600a5c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x600a5cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x600a60: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x600a60u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x600a64: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x600a64u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x600a68: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x600a68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x600a6c: 0xc7b500c8  lwc1        $f21, 0xC8($sp)
    ctx->pc = 0x600a6cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x600a70: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x600a70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x600a74: 0x3e00008  jr          $ra
    ctx->pc = 0x600A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x600A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x600A74u;
        // 0x600a78: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x600A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x600A7Cu;
    // 0x600a7c: 0x0  nop
    ctx->pc = 0x600a7cu;
    // NOP
}
