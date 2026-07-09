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

// Function: FUN_004cc3b0
// Address: 0x4cc3b0 - 0x4cc5a0
void FUN_004cc3b0_0x4cc3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004cc3b0_0x4cc3b0");
#endif

    switch (ctx->pc) {
        case 0x4cc3d4u: goto label_4cc3d4;
        case 0x4cc414u: goto label_4cc414;
        case 0x4cc42cu: goto label_4cc42c;
        case 0x4cc43cu: goto label_4cc43c;
        case 0x4cc44cu: goto label_4cc44c;
        case 0x4cc45cu: goto label_4cc45c;
        case 0x4cc46cu: goto label_4cc46c;
        case 0x4cc484u: goto label_4cc484;
        case 0x4cc494u: goto label_4cc494;
        case 0x4cc4a4u: goto label_4cc4a4;
        case 0x4cc4b4u: goto label_4cc4b4;
        case 0x4cc4c0u: goto label_4cc4c0;
        case 0x4cc4f4u: goto label_4cc4f4;
        case 0x4cc560u: goto label_4cc560;
        default: break;
    }

    ctx->pc = 0x4cc3b0u;

    // 0x4cc3b0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4cc3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4cc3b4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4cc3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4cc3b8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4cc3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4cc3bc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4cc3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc3c0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4cc3c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4cc3c4: 0x26320150  addiu       $s2, $s1, 0x150
    ctx->pc = 0x4cc3c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4cc3c8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4cc3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4cc3cc: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CC3CCu;
    SET_GPR_U32(ctx, 31, 0x4CC3D4u);
    ctx->pc = 0x4CC3D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC3CCu;
    // 0x4cc3d0: 0x8e50001c  lw          $s0, 0x1C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CC3CCu, 0x4CC3D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC3D4u;
label_4cc3d4:
    // 0x4cc3d4: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cc3d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cc3d8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x4cc3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4cc3dc: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cc3dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cc3e0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cc3e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cc3e4: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4cc3e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4cc3e8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4cc3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4cc3ec: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x4cc3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4cc3f0: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x4cc3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4cc3f4: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4cc3f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cc3f8: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4cc3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cc3fc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4cc3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4cc400: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4cc400u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4cc404: 0x5464003e  bnel        $v1, $a0, . + 4 + (0x3E << 2)
    ctx->pc = 0x4CC404u;
    {
        const bool branch_taken_0x4cc404 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x4cc404) {
            ctx->pc = 0x4CC408u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4CC404u;
            // 0x4cc408: 0xc60001d8  lwc1        $f0, 0x1D8($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4CC500u;
            goto label_4cc500;
        }
    }
    ctx->pc = 0x4CC40Cu;
    // 0x4cc40c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CC40Cu;
    SET_GPR_U32(ctx, 31, 0x4CC414u);
    ctx->pc = 0x4CC410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC40Cu;
    // 0x4cc410: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CC40Cu, 0x4CC414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC414u;
label_4cc414:
    // 0x4cc414: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4cc414u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4cc418: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cc418u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cc41c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CC41Cu;
    {
        const bool branch_taken_0x4cc41c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4cc41c) {
            ctx->pc = 0x4CC444u;
            goto label_4cc444;
        }
    }
    ctx->pc = 0x4CC424u;
    // 0x4cc424: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CC424u;
    SET_GPR_U32(ctx, 31, 0x4CC42Cu);
    ctx->pc = 0x4CC428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC424u;
    // 0x4cc428: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CC424u, 0x4CC42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC42Cu;
label_4cc42c:
    // 0x4cc42c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4cc42cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4cc430: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cc430u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc434: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CC434u;
    SET_GPR_U32(ctx, 31, 0x4CC43Cu);
    ctx->pc = 0x4CC438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC434u;
    // 0x4cc438: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CC434u, 0x4CC43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC43Cu;
label_4cc43c:
    // 0x4cc43c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CC43Cu;
    {
        const bool branch_taken_0x4cc43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC43Cu;
        // 0x4cc440: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc43c) {
            ctx->pc = 0x4CC45Cu;
            goto label_4cc45c;
        }
    }
    ctx->pc = 0x4CC444u;
label_4cc444:
    // 0x4cc444: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CC444u;
    SET_GPR_U32(ctx, 31, 0x4CC44Cu);
    ctx->pc = 0x4CC448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC444u;
    // 0x4cc448: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CC444u, 0x4CC44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC44Cu;
label_4cc44c:
    // 0x4cc44c: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4cc44cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4cc450: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cc450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc454: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CC454u;
    SET_GPR_U32(ctx, 31, 0x4CC45Cu);
    ctx->pc = 0x4CC458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC454u;
    // 0x4cc458: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CC454u, 0x4CC45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC45Cu;
label_4cc45c:
    // 0x4cc45c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x4cc45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cc460: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4cc460u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4cc464: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CC464u;
    SET_GPR_U32(ctx, 31, 0x4CC46Cu);
    ctx->pc = 0x4CC468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC464u;
    // 0x4cc468: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CC464u, 0x4CC46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC46Cu;
label_4cc46c:
    // 0x4cc46c: 0x9043156b  lbu         $v1, 0x156B($v0)
    ctx->pc = 0x4cc46cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5483)));
    // 0x4cc470: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4cc470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4cc474: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4CC474u;
    {
        const bool branch_taken_0x4cc474 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4cc474) {
            ctx->pc = 0x4CC49Cu;
            goto label_4cc49c;
        }
    }
    ctx->pc = 0x4CC47Cu;
    // 0x4cc47c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CC47Cu;
    SET_GPR_U32(ctx, 31, 0x4CC484u);
    ctx->pc = 0x4CC480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC47Cu;
    // 0x4cc480: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CC47Cu, 0x4CC484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC484u;
label_4cc484:
    // 0x4cc484: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4cc484u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4cc488: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cc488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc48c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CC48Cu;
    SET_GPR_U32(ctx, 31, 0x4CC494u);
    ctx->pc = 0x4CC490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC48Cu;
    // 0x4cc490: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CC48Cu, 0x4CC494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC494u;
label_4cc494:
    // 0x4cc494: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4CC494u;
    {
        const bool branch_taken_0x4cc494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC494u;
        // 0x4cc498: 0x24420008  addiu       $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc494) {
            ctx->pc = 0x4CC4B4u;
            goto label_4cc4b4;
        }
    }
    ctx->pc = 0x4CC49Cu;
label_4cc49c:
    // 0x4cc49c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4CC49Cu;
    SET_GPR_U32(ctx, 31, 0x4CC4A4u);
    ctx->pc = 0x4CC4A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC49Cu;
    // 0x4cc4a0: 0x92040001  lbu         $a0, 0x1($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4CC49Cu, 0x4CC4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC4A4u;
label_4cc4a4:
    // 0x4cc4a4: 0x92050002  lbu         $a1, 0x2($s0)
    ctx->pc = 0x4cc4a4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4cc4a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4cc4a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc4ac: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x4CC4ACu;
    SET_GPR_U32(ctx, 31, 0x4CC4B4u);
    ctx->pc = 0x4CC4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC4ACu;
    // 0x4cc4b0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x4CC4ACu, 0x4CC4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC4B4u;
label_4cc4b4:
    // 0x4cc4b4: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x4cc4b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cc4b8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4CC4B8u;
    SET_GPR_U32(ctx, 31, 0x4CC4C0u);
    ctx->pc = 0x4CC4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC4B8u;
    // 0x4cc4bc: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4CC4B8u, 0x4CC4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC4C0u;
label_4cc4c0:
    // 0x4cc4c0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4cc4c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4cc4c4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4cc4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4cc4c8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4cc4c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4cc4cc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4cc4ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4cc4d0: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x4cc4d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x4cc4d4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x4cc4d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4cc4d8: 0xafa20044  sw          $v0, 0x44($sp)
    ctx->pc = 0x4cc4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 2));
    // 0x4cc4dc: 0x6ba70047  ldl         $a3, 0x47($sp)
    ctx->pc = 0x4cc4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4cc4e0: 0x6fa70040  ldr         $a3, 0x40($sp)
    ctx->pc = 0x4cc4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4cc4e4: 0xb3a70037  sdl         $a3, 0x37($sp)
    ctx->pc = 0x4cc4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cc4e8: 0xb7a70030  sdr         $a3, 0x30($sp)
    ctx->pc = 0x4cc4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4cc4ec: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4CC4ECu;
    SET_GPR_U32(ctx, 31, 0x4CC4F4u);
    ctx->pc = 0x4CC4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4CC4ECu;
    // 0x4cc4f0: 0x27a60030  addiu       $a2, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4CC4ECu, 0x4CC4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC4F4u;
label_4cc4f4:
    // 0x4cc4f4: 0x44801800  mtc1        $zero, $f3
    ctx->pc = 0x4cc4f4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4cc4f8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4CC4F8u;
    {
        const bool branch_taken_0x4cc4f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4CC4FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC4F8u;
        // 0x4cc4fc: 0xc7a20010  lwc1        $f2, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc4f8) {
            ctx->pc = 0x4CC508u;
            goto label_4cc508;
        }
    }
    ctx->pc = 0x4CC500u;
label_4cc500:
    // 0x4cc500: 0xc60201b0  lwc1        $f2, 0x1B0($s0)
    ctx->pc = 0x4cc500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4cc504: 0x460000c5  abs.s       $f3, $f0
    ctx->pc = 0x4cc504u;
    ctx->f[3] = FPU_ABS_S(ctx->f[0]);
label_4cc508:
    // 0x4cc508: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4cc508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4cc50c: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4cc50cu;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cc510: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4cc510u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4cc514: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4cc514u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4cc518: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cc518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cc51c: 0x0  nop
    ctx->pc = 0x4cc51cu;
    // NOP
    // 0x4cc520: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4cc520u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4cc524: 0x46030034  c.lt.s      $f0, $f3
    ctx->pc = 0x4cc524u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[3])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cc528: 0x0  nop
    ctx->pc = 0x4cc528u;
    // NOP
    // 0x4cc52c: 0x45010012  bc1t        . + 4 + (0x12 << 2)
    ctx->pc = 0x4CC52Cu;
    {
        const bool branch_taken_0x4cc52c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC52Cu;
        // 0x4cc530: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc52c) {
            ctx->pc = 0x4CC578u;
            goto label_4cc578;
        }
    }
    ctx->pc = 0x4CC534u;
    // 0x4cc534: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x4cc534u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4cc538: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4cc538u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4cc53c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4cc53cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4cc540: 0x46001001  sub.s       $f0, $f2, $f0
    ctx->pc = 0x4cc540u;
    ctx->f[0] = FPU_SUB_S(ctx->f[2], ctx->f[0]);
    // 0x4cc544: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4cc544u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4cc548: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4cc548u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4cc54c: 0x0  nop
    ctx->pc = 0x4cc54cu;
    // NOP
    // 0x4cc550: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x4CC550u;
    {
        const bool branch_taken_0x4cc550 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4CC554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC550u;
        // 0x4cc554: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc550) {
            ctx->pc = 0x4CC58Cu;
            goto label_4cc58c;
        }
    }
    ctx->pc = 0x4CC558u;
    // 0x4cc558: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4CC558u;
    SET_GPR_U32(ctx, 31, 0x4CC560u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4CC558u, 0x4CC560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4CC560u;
label_4cc560:
    // 0x4cc560: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x4cc560u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4cc564: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4cc564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4cc568: 0x9044015f  lbu         $a0, 0x15F($v0)
    ctx->pc = 0x4cc568u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 351)));
    // 0x4cc56c: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4CC56Cu;
    {
        const bool branch_taken_0x4cc56c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x4CC570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC56Cu;
        // 0x4cc570: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4cc56c) {
            ctx->pc = 0x4CC58Cu;
            goto label_4cc58c;
        }
    }
    ctx->pc = 0x4CC574u;
    // 0x4cc574: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4cc574u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4cc578:
    // 0x4cc578: 0xa2430004  sb          $v1, 0x4($s2)
    ctx->pc = 0x4cc578u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 3));
    // 0x4cc57c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4cc57cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4cc580: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x4cc580u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x4cc584: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4cc584u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4cc588: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4cc588u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4cc58c:
    // 0x4cc58c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4cc58cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4cc590: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4cc590u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4cc594: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4cc594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4cc598: 0x3e00008  jr          $ra
    ctx->pc = 0x4CC598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4CC59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4CC598u;
        // 0x4cc59c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4CC598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4CC5A0u;
}
