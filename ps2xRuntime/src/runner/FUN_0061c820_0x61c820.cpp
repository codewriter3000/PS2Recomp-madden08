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

// Function: FUN_0061c820
// Address: 0x61c820 - 0x61c8d0
void FUN_0061c820_0x61c820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0061c820_0x61c820");
#endif

    switch (ctx->pc) {
        case 0x61c834u: goto label_61c834;
        case 0x61c83cu: goto label_61c83c;
        case 0x61c8a8u: goto label_61c8a8;
        case 0x61c8b4u: goto label_61c8b4;
        case 0x61c8c0u: goto label_61c8c0;
        default: break;
    }

    ctx->pc = 0x61c820u;

    // 0x61c820: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x61c820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x61c824: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x61c824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x61c828: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x61c828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x61c82c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x61C82Cu;
    SET_GPR_U32(ctx, 31, 0x61C834u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x61C82Cu, 0x61C834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C834u;
label_61c834:
    // 0x61c834: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x61C834u;
    SET_GPR_U32(ctx, 31, 0x61C83Cu);
    ctx->pc = 0x61C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C834u;
    // 0x61c838: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x61C834u, 0x61C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C83Cu;
label_61c83c:
    // 0x61c83c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x61c83cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x61c840: 0x3c013e3a  lui         $at, 0x3E3A
    ctx->pc = 0x61c840u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15930 << 16));
    // 0x61c844: 0x34215e35  ori         $at, $at, 0x5E35
    ctx->pc = 0x61c844u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)24117);
    // 0x61c848: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x61c848u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x61c84c: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x61c84cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x61c850: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x61c850u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x61c854: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x61c854u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x61c858: 0x3c07008e  lui         $a3, 0x8E
    ctx->pc = 0x61c858u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)142 << 16));
    // 0x61c85c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x61c85cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x61c860: 0x34e738e4  ori         $a3, $a3, 0x38E4
    ctx->pc = 0x61c860u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)14564);
    // 0x61c864: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x61c864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x61c868: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x61c868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x61c86c: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x61c86cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61c870: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x61c870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x61c874: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x61c874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c878: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x61c878u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
    // 0x61c87c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61c87cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c880: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x61c880u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61c884: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x61c884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x61c888: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61c888u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61c88c: 0xe7a10020  swc1        $f1, 0x20($sp)
    ctx->pc = 0x61c88cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x61c890: 0xe7a00024  swc1        $f0, 0x24($sp)
    ctx->pc = 0x61c890u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    // 0x61c894: 0xe7a20028  swc1        $f2, 0x28($sp)
    ctx->pc = 0x61c894u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 40), bits); }
    // 0x61c898: 0xafa70014  sw          $a3, 0x14($sp)
    ctx->pc = 0x61c898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 7));
    // 0x61c89c: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x61c89cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x61c8a0: 0xc147406  jal         func_51D018
    ctx->pc = 0x61C8A0u;
    SET_GPR_U32(ctx, 31, 0x61C8A8u);
    ctx->pc = 0x61C8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C8A0u;
    // 0x61c8a4: 0xafa00010  sw          $zero, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x61C8A0u, 0x61C8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C8A8u;
label_61c8a8:
    // 0x61c8a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61c8a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c8ac: 0xc148036  jal         func_5200D8
    ctx->pc = 0x61C8ACu;
    SET_GPR_U32(ctx, 31, 0x61C8B4u);
    ctx->pc = 0x61C8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C8ACu;
    // 0x61c8b0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5200D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5200D8u, 0x61C8ACu, 0x61C8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C8B4u;
label_61c8b4:
    // 0x61c8b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61c8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61c8b8: 0xc147514  jal         func_51D450
    ctx->pc = 0x61C8B8u;
    SET_GPR_U32(ctx, 31, 0x61C8C0u);
    ctx->pc = 0x61C8BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61C8B8u;
    // 0x61c8bc: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D450u, 0x61C8B8u, 0x61C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61C8C0u;
label_61c8c0:
    // 0x61c8c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x61c8c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x61c8c4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x61c8c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x61c8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x61C8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61C8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61C8C8u;
        // 0x61c8cc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61C8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61C8D0u;
}
