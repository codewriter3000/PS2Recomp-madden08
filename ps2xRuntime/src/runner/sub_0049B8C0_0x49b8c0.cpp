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

// Function: sub_0049B8C0
// Address: 0x49b8c0 - 0x49bcb8
void sub_0049B8C0_0x49b8c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049B8C0_0x49b8c0");
#endif

    switch (ctx->pc) {
        case 0x49b924u: goto label_49b924;
        case 0x49b944u: goto label_49b944;
        case 0x49b958u: goto label_49b958;
        case 0x49b9a0u: goto label_49b9a0;
        case 0x49b9a8u: goto label_49b9a8;
        case 0x49b9d8u: goto label_49b9d8;
        case 0x49b9e4u: goto label_49b9e4;
        case 0x49b9f4u: goto label_49b9f4;
        case 0x49ba1cu: goto label_49ba1c;
        case 0x49ba34u: goto label_49ba34;
        case 0x49ba68u: goto label_49ba68;
        case 0x49bb20u: goto label_49bb20;
        case 0x49bb38u: goto label_49bb38;
        case 0x49bb70u: goto label_49bb70;
        case 0x49bb84u: goto label_49bb84;
        case 0x49bba8u: goto label_49bba8;
        case 0x49bbc0u: goto label_49bbc0;
        case 0x49bbe8u: goto label_49bbe8;
        case 0x49bbfcu: goto label_49bbfc;
        case 0x49bc44u: goto label_49bc44;
        default: break;
    }

    ctx->pc = 0x49b8c0u;

    // 0x49b8c0: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x49b8c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x49b8c4: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x49b8c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x49b8c8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x49b8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x49b8cc: 0x7fb400b0  sq          $s4, 0xB0($sp)
    ctx->pc = 0x49b8ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 20));
    // 0x49b8d0: 0x3411ffff  ori         $s1, $zero, 0xFFFF
    ctx->pc = 0x49b8d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49b8d4: 0x7fb500a0  sq          $s5, 0xA0($sp)
    ctx->pc = 0x49b8d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 21));
    // 0x49b8d8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x49b8d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b8dc: 0x7fb60090  sq          $s6, 0x90($sp)
    ctx->pc = 0x49b8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 22));
    // 0x49b8e0: 0x311500ff  andi        $s5, $t0, 0xFF
    ctx->pc = 0x49b8e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x49b8e4: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x49b8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x49b8e8: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x49b8e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b8ec: 0x7fb300c0  sq          $s3, 0xC0($sp)
    ctx->pc = 0x49b8ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 19));
    // 0x49b8f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49b8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b8f4: 0x7fb70080  sq          $s7, 0x80($sp)
    ctx->pc = 0x49b8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 23));
    // 0x49b8f8: 0x3407ffff  ori         $a3, $zero, 0xFFFF
    ctx->pc = 0x49b8f8u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x49b8fc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x49b8fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x49b900: 0xe7b50108  swc1        $f21, 0x108($sp)
    ctx->pc = 0x49b900u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 264), bits); }
    // 0x49b904: 0xe7b40100  swc1        $f20, 0x100($sp)
    ctx->pc = 0x49b904u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x49b908: 0xafa50050  sw          $a1, 0x50($sp)
    ctx->pc = 0x49b908u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 5));
    // 0x49b90c: 0x7fbe0070  sq          $fp, 0x70($sp)
    ctx->pc = 0x49b90cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 30));
    // 0x49b910: 0x8e9e01c8  lw          $fp, 0x1C8($s4)
    ctx->pc = 0x49b910u;
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 456)));
    // 0x49b914: 0xffa60000  sd          $a2, 0x0($sp)
    ctx->pc = 0x49b914u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 6));
    // 0x49b918: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x49b918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x49b91c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x49B91Cu;
    SET_GPR_U32(ctx, 31, 0x49B924u);
    ctx->pc = 0x49B920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B91Cu;
    // 0x49b920: 0x8e85031c  lw          $a1, 0x31C($s4) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x49B91Cu, 0x49B924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B924u;
label_49b924:
    // 0x49b924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49b924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b928: 0x16110007  bne         $s0, $s1, . + 4 + (0x7 << 2)
    ctx->pc = 0x49B928u;
    {
        const bool branch_taken_0x49b928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x49B92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B928u;
        // 0x49b92c: 0xafa00054  sw          $zero, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b928) {
            ctx->pc = 0x49B948u;
            goto label_49b948;
        }
    }
    ctx->pc = 0x49B930u;
    // 0x49b930: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x49b930u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x49b934: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49b934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b938: 0x24060056  addiu       $a2, $zero, 0x56
    ctx->pc = 0x49b938u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    // 0x49b93c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x49B93Cu;
    SET_GPR_U32(ctx, 31, 0x49B944u);
    ctx->pc = 0x49B940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B93Cu;
    // 0x49b940: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x49B93Cu, 0x49B944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B944u;
label_49b944:
    // 0x49b944: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49b944u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_49b948:
    // 0x49b948: 0x1211000a  beq         $s0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x49B948u;
    {
        const bool branch_taken_0x49b948 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 17));
        ctx->pc = 0x49B94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B948u;
        // 0x49b94c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b948) {
            ctx->pc = 0x49B974u;
            goto label_49b974;
        }
    }
    ctx->pc = 0x49B950u;
    // 0x49b950: 0xc15709a  jal         func_55C268
    ctx->pc = 0x49B950u;
    SET_GPR_U32(ctx, 31, 0x49B958u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x49B950u, 0x49B958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B958u;
label_49b958:
    // 0x49b958: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x49b958u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49b95c: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x49B95Cu;
    {
        const bool branch_taken_0x49b95c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x49B960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B95Cu;
        // 0x49b960: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b95c) {
            ctx->pc = 0x49B978u;
            goto label_49b978;
        }
    }
    ctx->pc = 0x49B964u;
    // 0x49b964: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x49b964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x49b968: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x49b968u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x49b96c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49b96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49b970: 0x90520001  lbu         $s2, 0x1($v0)
    ctx->pc = 0x49b970u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
label_49b974:
    // 0x49b974: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x49b974u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_49b978:
    // 0x49b978: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x49b978u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x49b97c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x49b97cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49b980: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x49b980u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49b984: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x49b984u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x49b988: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x49b988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x49b98c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x49b98cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x49b990: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49b990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b994: 0xe7a20030  swc1        $f2, 0x30($sp)
    ctx->pc = 0x49b994u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x49b998: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49B998u;
    SET_GPR_U32(ctx, 31, 0x49B9A0u);
    ctx->pc = 0x49B99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B998u;
    // 0x49b99c: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49B998u, 0x49B9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B9A0u;
label_49b9a0:
    // 0x49b9a0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x49B9A0u;
    SET_GPR_U32(ctx, 31, 0x49B9A8u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x49B9A0u, 0x49B9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B9A8u;
label_49b9a8:
    // 0x49b9a8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x49b9a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x49b9ac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x49b9acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x49b9b0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x49b9b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x49b9b4: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x49b9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x49b9b8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x49b9b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x49b9bc: 0x6ba20047  ldl         $v0, 0x47($sp)
    ctx->pc = 0x49b9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x49b9c0: 0x6fa20040  ldr         $v0, 0x40($sp)
    ctx->pc = 0x49b9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x49b9c4: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x49b9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49b9c8: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x49b9c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49b9cc: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x49b9ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x49b9d0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x49B9D0u;
    SET_GPR_U32(ctx, 31, 0x49B9D8u);
    ctx->pc = 0x49B9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B9D0u;
    // 0x49b9d4: 0xc7ac0014  lwc1        $f12, 0x14($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x49B9D0u, 0x49B9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B9D8u;
label_49b9d8:
    // 0x49b9d8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x49b9d8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b9dc: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49B9DCu;
    SET_GPR_U32(ctx, 31, 0x49B9E4u);
    ctx->pc = 0x49B9E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B9DCu;
    // 0x49b9e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49B9DCu, 0x49B9E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B9E4u;
label_49b9e4:
    // 0x49b9e4: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x49b9e4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x49b9e8: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x49b9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b9ec: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49B9ECu;
    SET_GPR_U32(ctx, 31, 0x49B9F4u);
    ctx->pc = 0x49B9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B9ECu;
    // 0x49b9f0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49B9ECu, 0x49B9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B9F4u;
label_49b9f4:
    // 0x49b9f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x49b9f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b9f8: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x49b9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49b9fc: 0x12a20005  beq         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49B9FCu;
    {
        const bool branch_taken_0x49b9fc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 2));
        ctx->pc = 0x49BA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B9FCu;
        // 0x49ba00: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b9fc) {
            ctx->pc = 0x49BA14u;
            goto label_49ba14;
        }
    }
    ctx->pc = 0x49BA04u;
    // 0x49ba04: 0x3442e38e  ori         $v0, $v0, 0xE38E
    ctx->pc = 0x49ba04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)58254);
    // 0x49ba08: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x49ba08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x49ba0c: 0x1440009b  bnez        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x49BA0Cu;
    {
        const bool branch_taken_0x49ba0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49BA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BA0Cu;
        // 0x49ba10: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ba0c) {
            ctx->pc = 0x49BC7Cu;
            goto label_49bc7c;
        }
    }
    ctx->pc = 0x49BA14u;
label_49ba14:
    // 0x49ba14: 0xc15709a  jal         func_55C268
    ctx->pc = 0x49BA14u;
    SET_GPR_U32(ctx, 31, 0x49BA1Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x49BA14u, 0x49BA1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BA1Cu;
label_49ba1c:
    // 0x49ba1c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x49ba1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49ba20: 0x14430035  bne         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x49BA20u;
    {
        const bool branch_taken_0x49ba20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x49BA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BA20u;
        // 0x49ba24: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ba20) {
            ctx->pc = 0x49BAF8u;
            goto label_49baf8;
        }
    }
    ctx->pc = 0x49BA28u;
    // 0x49ba28: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x49ba28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ba2c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49BA2Cu;
    SET_GPR_U32(ctx, 31, 0x49BA34u);
    ctx->pc = 0x49BA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BA2Cu;
    // 0x49ba30: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49BA2Cu, 0x49BA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BA34u;
label_49ba34:
    // 0x49ba34: 0x3c014917  lui         $at, 0x4917
    ctx->pc = 0x49ba34u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18711 << 16));
    // 0x49ba38: 0x3421b420  ori         $at, $at, 0xB420
    ctx->pc = 0x49ba38u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)46112);
    // 0x49ba3c: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x49ba3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x49ba40: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x49ba40u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49ba44: 0x0  nop
    ctx->pc = 0x49ba44u;
    // NOP
    // 0x49ba48: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x49ba48u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x49ba4c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x49ba4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ba50: 0x0  nop
    ctx->pc = 0x49ba50u;
    // NOP
    // 0x49ba54: 0x45000024  bc1f        . + 4 + (0x24 << 2)
    ctx->pc = 0x49BA54u;
    {
        const bool branch_taken_0x49ba54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49BA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BA54u;
        // 0x49ba58: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ba54) {
            ctx->pc = 0x49BAE8u;
            goto label_49bae8;
        }
    }
    ctx->pc = 0x49BA5Cu;
    // 0x49ba5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49ba5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49ba60: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49BA60u;
    SET_GPR_U32(ctx, 31, 0x49BA68u);
    ctx->pc = 0x49BA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BA60u;
    // 0x49ba64: 0x3c0282d  daddu       $a1, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49BA60u, 0x49BA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BA68u;
label_49ba68:
    // 0x49ba68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x49ba68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49ba6c: 0x0  nop
    ctx->pc = 0x49ba6cu;
    // NOP
    // 0x49ba70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x49ba70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x49ba74: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x49ba74u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49ba78: 0x0  nop
    ctx->pc = 0x49ba78u;
    // NOP
    // 0x49ba7c: 0x4500001a  bc1f        . + 4 + (0x1A << 2)
    ctx->pc = 0x49BA7Cu;
    {
        const bool branch_taken_0x49ba7c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x49ba7c) {
            ctx->pc = 0x49BAE8u;
            goto label_49bae8;
        }
    }
    ctx->pc = 0x49BA84u;
    // 0x49ba84: 0x92830b30  lbu         $v1, 0xB30($s4)
    ctx->pc = 0x49ba84u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x49ba88: 0x2c620019  sltiu       $v0, $v1, 0x19
    ctx->pc = 0x49ba88u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)25) ? 1 : 0);
    // 0x49ba8c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x49BA8Cu;
    {
        const bool branch_taken_0x49ba8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BA8Cu;
        // 0x49ba90: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49ba8c) {
            ctx->pc = 0x49BAE8u;
            goto label_49bae8;
        }
    }
    ctx->pc = 0x49BA94u;
    // 0x49ba94: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x49ba94u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x49ba98: 0x2442e260  addiu       $v0, $v0, -0x1DA0
    ctx->pc = 0x49ba98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959712));
    // 0x49ba9c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49ba9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49baa0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x49baa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49baa4: 0x800008  jr          $a0
    ctx->pc = 0x49BAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x49BAACu: goto label_49baac;
            case 0x49BAB4u: goto label_49bab4;
            case 0x49BAD8u: goto label_49bad8;
            case 0x49BAE0u: goto label_49bae0;
            case 0x49BAE8u: goto label_49bae8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49BAA4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x49BAACu;
label_49baac:
    // 0x49baac: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x49BAACu;
    {
        const bool branch_taken_0x49baac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BAACu;
        // 0x49bab0: 0x3a420056  xori        $v0, $s2, 0x56 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)86);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49baac) {
            ctx->pc = 0x49BAE4u;
            goto label_49bae4;
        }
    }
    ctx->pc = 0x49BAB4u;
label_49bab4:
    // 0x49bab4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x49bab4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49bab8: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x49bab8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x49babc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49babcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49bac0: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x49bac0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x49bac4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x49bac4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x49bac8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x49bac8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49bacc: 0x0  nop
    ctx->pc = 0x49baccu;
    // NOP
    // 0x49bad0: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x49BAD0u;
    {
        const bool branch_taken_0x49bad0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x49bad0) {
            ctx->pc = 0x49BAE8u;
            goto label_49bae8;
        }
    }
    ctx->pc = 0x49BAD8u;
label_49bad8:
    // 0x49bad8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49BAD8u;
    {
        const bool branch_taken_0x49bad8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BAD8u;
        // 0x49badc: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bad8) {
            ctx->pc = 0x49BAE8u;
            goto label_49bae8;
        }
    }
    ctx->pc = 0x49BAE0u;
label_49bae0:
    // 0x49bae0: 0x3a420055  xori        $v0, $s2, 0x55
    ctx->pc = 0x49bae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)85);
label_49bae4:
    // 0x49bae4: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x49bae4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_49bae8:
    // 0x49bae8: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x49BAE8u;
    {
        const bool branch_taken_0x49bae8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x49BAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BAE8u;
        // 0x49baec: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bae8) {
            ctx->pc = 0x49BAF8u;
            goto label_49baf8;
        }
    }
    ctx->pc = 0x49BAF0u;
    // 0x49baf0: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x49BAF0u;
    {
        const bool branch_taken_0x49baf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BAF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BAF0u;
        // 0x49baf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49baf0) {
            ctx->pc = 0x49BC7Cu;
            goto label_49bc7c;
        }
    }
    ctx->pc = 0x49BAF8u;
label_49baf8:
    // 0x49baf8: 0x2403008f  addiu       $v1, $zero, 0x8F
    ctx->pc = 0x49baf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    // 0x49bafc: 0x94446b20  lhu         $a0, 0x6B20($v0)
    ctx->pc = 0x49bafcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 27424)));
    // 0x49bb00: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x49bb00u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bb04: 0x24426b20  addiu       $v0, $v0, 0x6B20
    ctx->pc = 0x49bb04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27424));
    // 0x49bb08: 0xaf838a9c  sw          $v1, -0x7564($gp)
    ctx->pc = 0x49bb08u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937244), GPR_U32(ctx, 3));
    // 0x49bb0c: 0x1080005a  beqz        $a0, . + 4 + (0x5A << 2)
    ctx->pc = 0x49BB0Cu;
    {
        const bool branch_taken_0x49bb0c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BB0Cu;
        // 0x49bb10: 0xaf828a98  sw          $v0, -0x7568($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937240), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bb0c) {
            ctx->pc = 0x49BC78u;
            goto label_49bc78;
        }
    }
    ctx->pc = 0x49BB14u;
    // 0x49bb14: 0x24170002  addiu       $s7, $zero, 0x2
    ctx->pc = 0x49bb14u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x49bb18: 0x8f828a98  lw          $v0, -0x7568($gp)
    ctx->pc = 0x49bb18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
    // 0x49bb1c: 0x0  nop
    ctx->pc = 0x49bb1cu;
    // NOP
label_49bb20:
    // 0x49bb20: 0x1318c0  sll         $v1, $s3, 3
    ctx->pc = 0x49bb20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 3));
    // 0x49bb24: 0xa3808aa0  sb          $zero, -0x7560($gp)
    ctx->pc = 0x49bb24u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 0));
    // 0x49bb28: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x49bb28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x49bb2c: 0x8c520008  lw          $s2, 0x8($v0)
    ctx->pc = 0x49bb2cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x49bb30: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49BB30u;
    SET_GPR_U32(ctx, 31, 0x49BB38u);
    ctx->pc = 0x49BB34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BB30u;
    // 0x49bb34: 0x26440014  addiu       $a0, $s2, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49BB30u, 0x49BB38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BB38u;
label_49bb38:
    // 0x49bb38: 0x52b7000a  beql        $s5, $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x49BB38u;
    {
        const bool branch_taken_0x49bb38 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 23));
        if (branch_taken_0x49bb38) {
            ctx->pc = 0x49BB3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49BB38u;
            // 0x49bb3c: 0x8e440038  lw          $a0, 0x38($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49BB64u;
            goto label_49bb64;
        }
    }
    ctx->pc = 0x49BB40u;
    // 0x49bb40: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x49bb40u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x49bb44: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x49bb44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x49bb48: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49bb48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49bb4c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x49bb4cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x49bb50: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x49bb50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49bb54: 0x0  nop
    ctx->pc = 0x49bb54u;
    // NOP
    // 0x49bb58: 0x45000042  bc1f        . + 4 + (0x42 << 2)
    ctx->pc = 0x49BB58u;
    {
        const bool branch_taken_0x49bb58 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49BB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BB58u;
        // 0x49bb5c: 0x8f838a98  lw          $v1, -0x7568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bb58) {
            ctx->pc = 0x49BC64u;
            goto label_49bc64;
        }
    }
    ctx->pc = 0x49BB60u;
    // 0x49bb60: 0x8e440038  lw          $a0, 0x38($s2)
    ctx->pc = 0x49bb60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 56)));
label_49bb64:
    // 0x49bb64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49bb64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bb68: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49BB68u;
    SET_GPR_U32(ctx, 31, 0x49BB70u);
    ctx->pc = 0x49BB6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BB68u;
    // 0x49bb6c: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49BB68u, 0x49BB70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BB70u;
label_49bb70:
    // 0x49bb70: 0x36105555  ori         $s0, $s0, 0x5555
    ctx->pc = 0x49bb70u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21845);
    // 0x49bb74: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x49bb74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bb78: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x49bb78u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bb7c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49BB7Cu;
    SET_GPR_U32(ctx, 31, 0x49BB84u);
    ctx->pc = 0x49BB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BB7Cu;
    // 0x49bb80: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49BB7Cu, 0x49BB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BB84u;
label_49bb84:
    // 0x49bb84: 0x3c040055  lui         $a0, 0x55
    ctx->pc = 0x49bb84u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)85 << 16));
    // 0x49bb88: 0x3c03002a  lui         $v1, 0x2A
    ctx->pc = 0x49bb88u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)42 << 16));
    // 0x49bb8c: 0x34845554  ori         $a0, $a0, 0x5554
    ctx->pc = 0x49bb8cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)21844);
    // 0x49bb90: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x49bb90u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x49bb94: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x49bb94u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x49bb98: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x49bb98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bb9c: 0x64800b  movn        $s0, $v1, $a0
    ctx->pc = 0x49bb9cu;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x49bba0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49BBA0u;
    SET_GPR_U32(ctx, 31, 0x49BBA8u);
    ctx->pc = 0x49BBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BBA0u;
    // 0x49bba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49BBA0u, 0x49BBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BBA8u;
label_49bba8:
    // 0x49bba8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x49bba8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x49bbac: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x49BBACu;
    {
        const bool branch_taken_0x49bbac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BBACu;
        // 0x49bbb0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bbac) {
            ctx->pc = 0x49BC60u;
            goto label_49bc60;
        }
    }
    ctx->pc = 0x49BBB4u;
    // 0x49bbb4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x49bbb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bbb8: 0xc126aca  jal         func_49AB28
    ctx->pc = 0x49BBB8u;
    SET_GPR_U32(ctx, 31, 0x49BBC0u);
    ctx->pc = 0x49BBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BBB8u;
    // 0x49bbbc: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49AB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49AB28u, 0x49BBB8u, 0x49BBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BBC0u;
label_49bbc0:
    // 0x49bbc0: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x49BBC0u;
    {
        const bool branch_taken_0x49bbc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BBC0u;
        // 0x49bbc4: 0x8f838a98  lw          $v1, -0x7568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bbc0) {
            ctx->pc = 0x49BC64u;
            goto label_49bc64;
        }
    }
    ctx->pc = 0x49BBC8u;
    // 0x49bbc8: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x49bbc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x49bbcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x49bbccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x49bbd0: 0x12a00012  beqz        $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x49BBD0u;
    {
        const bool branch_taken_0x49bbd0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BBD0u;
        // 0x49bbd4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bbd0) {
            ctx->pc = 0x49BC1Cu;
            goto label_49bc1c;
        }
    }
    ctx->pc = 0x49BBD8u;
    // 0x49bbd8: 0x16a20010  bne         $s5, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x49BBD8u;
    {
        const bool branch_taken_0x49bbd8 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        if (branch_taken_0x49bbd8) {
            ctx->pc = 0x49BC1Cu;
            goto label_49bc1c;
        }
    }
    ctx->pc = 0x49BBE0u;
    // 0x49bbe0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x49BBE0u;
    SET_GPR_U32(ctx, 31, 0x49BBE8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x49BBE0u, 0x49BBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BBE8u;
label_49bbe8:
    // 0x49bbe8: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x49bbe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x49bbec: 0x10430009  beq         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x49BBECu;
    {
        const bool branch_taken_0x49bbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x49bbec) {
            ctx->pc = 0x49BC14u;
            goto label_49bc14;
        }
    }
    ctx->pc = 0x49BBF4u;
    // 0x49bbf4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x49BBF4u;
    SET_GPR_U32(ctx, 31, 0x49BBFCu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x49BBF4u, 0x49BBFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BBFCu;
label_49bbfc:
    // 0x49bbfc: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x49bbfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x49bc00: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x49bc00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x49bc04: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x49bc04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x49bc08: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x49bc08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x49bc0c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x49BC0Cu;
    {
        const bool branch_taken_0x49bc0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x49bc0c) {
            ctx->pc = 0x49BC1Cu;
            goto label_49bc1c;
        }
    }
    ctx->pc = 0x49BC14u;
label_49bc14:
    // 0x49bc14: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49bc14u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49bc18: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x49bc18u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
label_49bc1c:
    // 0x49bc1c: 0x12b7000b  beq         $s5, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x49BC1Cu;
    {
        const bool branch_taken_0x49bc1c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 23));
        ctx->pc = 0x49BC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BC1Cu;
        // 0x49bc20: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bc1c) {
            ctx->pc = 0x49BC4Cu;
            goto label_49bc4c;
        }
    }
    ctx->pc = 0x49BC24u;
    // 0x49bc24: 0x6ba40037  ldl         $a0, 0x37($sp)
    ctx->pc = 0x49bc24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x49bc28: 0x6fa40030  ldr         $a0, 0x30($sp)
    ctx->pc = 0x49bc28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x49bc2c: 0xb3a40047  sdl         $a0, 0x47($sp)
    ctx->pc = 0x49bc2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49bc30: 0xb7a40040  sdr         $a0, 0x40($sp)
    ctx->pc = 0x49bc30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49bc34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x49bc34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49bc38: 0xdfa70040  ld          $a3, 0x40($sp)
    ctx->pc = 0x49bc38u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49bc3c: 0xc126cce  jal         func_49B338
    ctx->pc = 0x49BC3Cu;
    SET_GPR_U32(ctx, 31, 0x49BC44u);
    ctx->pc = 0x49BC40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49BC3Cu;
    // 0x49bc40: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B338u, 0x49BC3Cu, 0x49BC44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49BC44u;
label_49bc44:
    // 0x49bc44: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x49BC44u;
    {
        const bool branch_taken_0x49bc44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BC44u;
        // 0x49bc48: 0x8f838a98  lw          $v1, -0x7568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bc44) {
            ctx->pc = 0x49BC64u;
            goto label_49bc64;
        }
    }
    ctx->pc = 0x49BC4Cu;
label_49bc4c:
    // 0x49bc4c: 0x8fa40050  lw          $a0, 0x50($sp)
    ctx->pc = 0x49bc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49bc50: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x49bc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49bc54: 0xac930000  sw          $s3, 0x0($a0)
    ctx->pc = 0x49bc54u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 19));
    // 0x49bc58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x49BC58u;
    {
        const bool branch_taken_0x49bc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49BC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BC58u;
        // 0x49bc5c: 0xafa50054  sw          $a1, 0x54($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bc58) {
            ctx->pc = 0x49BC78u;
            goto label_49bc78;
        }
    }
    ctx->pc = 0x49BC60u;
label_49bc60:
    // 0x49bc60: 0x8f838a98  lw          $v1, -0x7568($gp)
    ctx->pc = 0x49bc60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
label_49bc64:
    // 0x49bc64: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x49bc64u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x49bc68: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x49bc68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49bc6c: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x49bc6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x49bc70: 0x1440ffab  bnez        $v0, . + 4 + (-0x55 << 2)
    ctx->pc = 0x49BC70u;
    {
        const bool branch_taken_0x49bc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x49BC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BC70u;
        // 0x49bc74: 0x8f828a98  lw          $v0, -0x7568($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937240)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49bc70) {
            ctx->pc = 0x49BB20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_49bb20;
        }
    }
    ctx->pc = 0x49BC78u;
label_49bc78:
    // 0x49bc78: 0x8fa20054  lw          $v0, 0x54($sp)
    ctx->pc = 0x49bc78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_49bc7c:
    // 0x49bc7c: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x49bc7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x49bc80: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x49bc80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x49bc84: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x49bc84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x49bc88: 0x7bb300c0  lq          $s3, 0xC0($sp)
    ctx->pc = 0x49bc88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x49bc8c: 0x7bb400b0  lq          $s4, 0xB0($sp)
    ctx->pc = 0x49bc8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x49bc90: 0x7bb500a0  lq          $s5, 0xA0($sp)
    ctx->pc = 0x49bc90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49bc94: 0x7bb60090  lq          $s6, 0x90($sp)
    ctx->pc = 0x49bc94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49bc98: 0x7bb70080  lq          $s7, 0x80($sp)
    ctx->pc = 0x49bc98u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49bc9c: 0x7bbe0070  lq          $fp, 0x70($sp)
    ctx->pc = 0x49bc9cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49bca0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x49bca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49bca4: 0xc7b50108  lwc1        $f21, 0x108($sp)
    ctx->pc = 0x49bca4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 264)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x49bca8: 0xc7b40100  lwc1        $f20, 0x100($sp)
    ctx->pc = 0x49bca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49bcac: 0x3e00008  jr          $ra
    ctx->pc = 0x49BCACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49BCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49BCACu;
        // 0x49bcb0: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49BCACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49BCB4u;
    // 0x49bcb4: 0x0  nop
    ctx->pc = 0x49bcb4u;
    // NOP
}
