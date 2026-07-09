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

// Function: FUN_0047a7c8
// Address: 0x47a7c8 - 0x47af60
void FUN_0047a7c8_0x47a7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047a7c8_0x47a7c8");
#endif

    switch (ctx->pc) {
        case 0x47a810u: goto label_47a810;
        case 0x47a850u: goto label_47a850;
        case 0x47a868u: goto label_47a868;
        case 0x47a89cu: goto label_47a89c;
        case 0x47a8b4u: goto label_47a8b4;
        case 0x47a93cu: goto label_47a93c;
        case 0x47a998u: goto label_47a998;
        case 0x47aa78u: goto label_47aa78;
        case 0x47ab50u: goto label_47ab50;
        case 0x47ac50u: goto label_47ac50;
        case 0x47aca8u: goto label_47aca8;
        case 0x47ace0u: goto label_47ace0;
        case 0x47ad20u: goto label_47ad20;
        case 0x47ad38u: goto label_47ad38;
        case 0x47ae3cu: goto label_47ae3c;
        default: break;
    }

    ctx->pc = 0x47a7c8u;

    // 0x47a7c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x47a7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x47a7cc: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x47a7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x47a7d0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x47a7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x47a7d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x47a7d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a7d8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x47a7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x47a7dc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x47a7dcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a7e0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x47a7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x47a7e4: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x47a7e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x47a7e8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x47a7e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a7ec: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x47a7ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x47a7f0: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x47a7f0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a7f4: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x47a7f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x47a7f8: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x47a7f8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47a7fc: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x47a7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x47a800: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x47a800u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a804: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x47a804u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x47a808: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x47A808u;
    SET_GPR_U32(ctx, 31, 0x47A810u);
    ctx->pc = 0x47A80Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A808u;
    // 0x47a80c: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x47A808u, 0x47A810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A810u;
label_47a810:
    // 0x47a810: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x47a810u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x47a814: 0x8f84836c  lw          $a0, -0x7C94($gp)
    ctx->pc = 0x47a814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935404)));
    // 0x47a818: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x47a818u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x47a81c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x47a81cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x47a820: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x47a820u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x47a824: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x47a824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x47a828: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x47a828u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x47a82c: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x47a82cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x47a830: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x47a830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47a834: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x47a834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47a838: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x47a838u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x47a83c: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x47a83cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47a840: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x47a840u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47a844: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x47a844u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x47a848: 0xc1206b4  jal         func_481AD0
    ctx->pc = 0x47A848u;
    SET_GPR_U32(ctx, 31, 0x47A850u);
    ctx->pc = 0x47A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A848u;
    // 0x47a84c: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x481AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481AD0u, 0x47A848u, 0x47A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A850u;
label_47a850:
    // 0x47a850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x47a850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a854: 0x520001b8  beql        $s0, $zero, . + 4 + (0x1B8 << 2)
    ctx->pc = 0x47A854u;
    {
        const bool branch_taken_0x47a854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x47a854) {
            ctx->pc = 0x47A858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47A854u;
            // 0x47a858: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47AF38u;
            goto label_47af38;
        }
    }
    ctx->pc = 0x47A85Cu;
    // 0x47a85c: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x47a85cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x47a860: 0x105501b4  beq         $v0, $s5, . + 4 + (0x1B4 << 2)
    ctx->pc = 0x47A860u;
    {
        const bool branch_taken_0x47a860 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x47A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A860u;
        // 0x47a864: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a860) {
            ctx->pc = 0x47AF34u;
            goto label_47af34;
        }
    }
    ctx->pc = 0x47A868u;
label_47a868:
    // 0x47a868: 0x41400  sll         $v0, $a0, 16
    ctx->pc = 0x47a868u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x47a86c: 0x22403  sra         $a0, $v0, 16
    ctx->pc = 0x47a86cu;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 2), 16));
    // 0x47a870: 0x2c830042  sltiu       $v1, $a0, 0x42
    ctx->pc = 0x47a870u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)66) ? 1 : 0);
    // 0x47a874: 0x106001aa  beqz        $v1, . + 4 + (0x1AA << 2)
    ctx->pc = 0x47A874u;
    {
        const bool branch_taken_0x47a874 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A874u;
        // 0x47a878: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a874) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47A87Cu;
    // 0x47a87c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x47a87cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x47a880: 0x24427ad0  addiu       $v0, $v0, 0x7AD0
    ctx->pc = 0x47a880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31440));
    // 0x47a884: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47a884u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47a888: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x47a888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x47a88c: 0x800008  jr          $a0
    ctx->pc = 0x47A88Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x47A894u: goto label_47a894;
            case 0x47A930u: goto label_47a930;
            case 0x47A944u: goto label_47a944;
            case 0x47A97Cu: goto label_47a97c;
            case 0x47A988u: goto label_47a988;
            case 0x47A9A0u: goto label_47a9a0;
            case 0x47A9C0u: goto label_47a9c0;
            case 0x47A9D8u: goto label_47a9d8;
            case 0x47A9F0u: goto label_47a9f0;
            case 0x47AA08u: goto label_47aa08;
            case 0x47AA28u: goto label_47aa28;
            case 0x47AA48u: goto label_47aa48;
            case 0x47AA68u: goto label_47aa68;
            case 0x47AA80u: goto label_47aa80;
            case 0x47AA98u: goto label_47aa98;
            case 0x47AAB0u: goto label_47aab0;
            case 0x47AAC8u: goto label_47aac8;
            case 0x47AAE8u: goto label_47aae8;
            case 0x47AB08u: goto label_47ab08;
            case 0x47AB28u: goto label_47ab28;
            case 0x47AB34u: goto label_47ab34;
            case 0x47AB40u: goto label_47ab40;
            case 0x47AB58u: goto label_47ab58;
            case 0x47AB78u: goto label_47ab78;
            case 0x47AB90u: goto label_47ab90;
            case 0x47ABB0u: goto label_47abb0;
            case 0x47ABC8u: goto label_47abc8;
            case 0x47ABE8u: goto label_47abe8;
            case 0x47AC00u: goto label_47ac00;
            case 0x47AC20u: goto label_47ac20;
            case 0x47AC2Cu: goto label_47ac2c;
            case 0x47AC38u: goto label_47ac38;
            case 0x47AC44u: goto label_47ac44;
            case 0x47AC58u: goto label_47ac58;
            case 0x47AC90u: goto label_47ac90;
            case 0x47AC9Cu: goto label_47ac9c;
            case 0x47ACB8u: goto label_47acb8;
            case 0x47ACCCu: goto label_47accc;
            case 0x47ACE8u: goto label_47ace8;
            case 0x47AD0Cu: goto label_47ad0c;
            case 0x47AD14u: goto label_47ad14;
            case 0x47AD28u: goto label_47ad28;
            case 0x47AD40u: goto label_47ad40;
            case 0x47AD60u: goto label_47ad60;
            case 0x47AD78u: goto label_47ad78;
            case 0x47AD98u: goto label_47ad98;
            case 0x47ADB0u: goto label_47adb0;
            case 0x47ADD0u: goto label_47add0;
            case 0x47ADE8u: goto label_47ade8;
            case 0x47AE08u: goto label_47ae08;
            case 0x47AE20u: goto label_47ae20;
            case 0x47AE2Cu: goto label_47ae2c;
            case 0x47AE44u: goto label_47ae44;
            case 0x47AE64u: goto label_47ae64;
            case 0x47AE7Cu: goto label_47ae7c;
            case 0x47AE9Cu: goto label_47ae9c;
            case 0x47AEB4u: goto label_47aeb4;
            case 0x47AED4u: goto label_47aed4;
            case 0x47AEECu: goto label_47aeec;
            case 0x47AF0Cu: goto label_47af0c;
            case 0x47AF18u: goto label_47af18;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47A88Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x47A894u;
label_47a894:
    // 0x47a894: 0xc11e76c  jal         func_479DB0
    ctx->pc = 0x47A894u;
    SET_GPR_U32(ctx, 31, 0x47A89Cu);
    ctx->pc = 0x47A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A894u;
    // 0x47a898: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479DB0u, 0x47A894u, 0x47A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A89Cu;
label_47a89c:
    // 0x47a89c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x47a89cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a8a0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47a8a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a8a4: 0x26330004  addiu       $s3, $s1, 0x4
    ctx->pc = 0x47a8a4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x47a8a8: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x47a8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    // 0x47a8ac: 0xc11e75a  jal         func_479D68
    ctx->pc = 0x47A8ACu;
    SET_GPR_U32(ctx, 31, 0x47A8B4u);
    ctx->pc = 0x47A8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A8ACu;
    // 0x47a8b0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479D68u, 0x47A8ACu, 0x47A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A8B4u;
label_47a8b4:
    // 0x47a8b4: 0x3c01425c  lui         $at, 0x425C
    ctx->pc = 0x47a8b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16988 << 16));
    // 0x47a8b8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x47a8b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x47a8bc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x47a8bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x47a8c0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x47a8c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x47a8c4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x47a8c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x47a8c8: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x47a8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x47a8cc: 0xae200054  sw          $zero, 0x54($s1)
    ctx->pc = 0x47a8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 0));
    // 0x47a8d0: 0xae200018  sw          $zero, 0x18($s1)
    ctx->pc = 0x47a8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    // 0x47a8d4: 0xe622001c  swc1        $f2, 0x1C($s1)
    ctx->pc = 0x47a8d4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
    // 0x47a8d8: 0xe6230020  swc1        $f3, 0x20($s1)
    ctx->pc = 0x47a8d8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
    // 0x47a8dc: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x47a8dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47a8e0: 0xe620003c  swc1        $f0, 0x3C($s1)
    ctx->pc = 0x47a8e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
    // 0x47a8e4: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x47a8e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47a8e8: 0xe6210040  swc1        $f1, 0x40($s1)
    ctx->pc = 0x47a8e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
    // 0x47a8ec: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x47a8ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47a8f0: 0xe6220064  swc1        $f2, 0x64($s1)
    ctx->pc = 0x47a8f0u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
    // 0x47a8f4: 0xe6200044  swc1        $f0, 0x44($s1)
    ctx->pc = 0x47a8f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
    // 0x47a8f8: 0xe6230068  swc1        $f3, 0x68($s1)
    ctx->pc = 0x47a8f8u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
    // 0x47a8fc: 0xae220030  sw          $v0, 0x30($s1)
    ctx->pc = 0x47a8fcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
    // 0x47a900: 0xae220034  sw          $v0, 0x34($s1)
    ctx->pc = 0x47a900u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
    // 0x47a904: 0xae20009c  sw          $zero, 0x9C($s1)
    ctx->pc = 0x47a904u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 0));
    // 0x47a908: 0xae200060  sw          $zero, 0x60($s1)
    ctx->pc = 0x47a908u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 96), GPR_U32(ctx, 0));
    // 0x47a90c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x47a90cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47a910: 0xe6200084  swc1        $f0, 0x84($s1)
    ctx->pc = 0x47a910u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 132), bits); }
    // 0x47a914: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x47a914u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47a918: 0xe6210088  swc1        $f1, 0x88($s1)
    ctx->pc = 0x47a918u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 136), bits); }
    // 0x47a91c: 0xc7a00008  lwc1        $f0, 0x8($sp)
    ctx->pc = 0x47a91cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47a920: 0xae22007c  sw          $v0, 0x7C($s1)
    ctx->pc = 0x47a920u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
    // 0x47a924: 0xe620008c  swc1        $f0, 0x8C($s1)
    ctx->pc = 0x47a924u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 140), bits); }
    // 0x47a928: 0x1000017d  b           . + 4 + (0x17D << 2)
    ctx->pc = 0x47A928u;
    {
        const bool branch_taken_0x47a928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A928u;
        // 0x47a92c: 0xae220078  sw          $v0, 0x78($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a928) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47A930u;
label_47a930:
    // 0x47a930: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47a930u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47a934: 0xc120756  jal         func_481D58
    ctx->pc = 0x47A934u;
    SET_GPR_U32(ctx, 31, 0x47A93Cu);
    ctx->pc = 0x47A938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A934u;
    // 0x47a938: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x47A934u, 0x47A93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A93Cu;
label_47a93c:
    // 0x47a93c: 0x10000178  b           . + 4 + (0x178 << 2)
    ctx->pc = 0x47A93Cu;
    {
        const bool branch_taken_0x47a93c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A93Cu;
        // 0x47a940: 0xae220058  sw          $v0, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a93c) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47A944u;
label_47a944:
    // 0x47a944: 0x86040002  lh          $a0, 0x2($s0)
    ctx->pc = 0x47a944u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47a948: 0x28820005  slti        $v0, $a0, 0x5
    ctx->pc = 0x47a948u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x47a94c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x47A94Cu;
    {
        const bool branch_taken_0x47a94c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A94Cu;
        // 0x47a950: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a94c) {
            ctx->pc = 0x47A968u;
            goto label_47a968;
        }
    }
    ctx->pc = 0x47A954u;
    // 0x47a954: 0x8e8305f0  lw          $v1, 0x5F0($s4)
    ctx->pc = 0x47a954u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1520)));
    // 0x47a958: 0x821004  sllv        $v0, $v0, $a0
    ctx->pc = 0x47a958u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x47a95c: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x47a95cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x47a960: 0x1000016f  b           . + 4 + (0x16F << 2)
    ctx->pc = 0x47A960u;
    {
        const bool branch_taken_0x47a960 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A960u;
        // 0x47a964: 0xae8305f0  sw          $v1, 0x5F0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1520), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a960) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47A968u;
label_47a968:
    // 0x47a968: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x47a968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x47a96c: 0x821004  sllv        $v0, $v0, $a0
    ctx->pc = 0x47a96cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x47a970: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x47a970u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
    // 0x47a974: 0x1000016a  b           . + 4 + (0x16A << 2)
    ctx->pc = 0x47A974u;
    {
        const bool branch_taken_0x47a974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A974u;
        // 0x47a978: 0xae230014  sw          $v1, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a974) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47A97Cu;
label_47a97c:
    // 0x47a97c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47a97cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47a980: 0x10000167  b           . + 4 + (0x167 << 2)
    ctx->pc = 0x47A980u;
    {
        const bool branch_taken_0x47a980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A980u;
        // 0x47a984: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a980) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47A988u;
label_47a988:
    // 0x47a988: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47a988u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47a98c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47a98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47a990: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x47A990u;
    SET_GPR_U32(ctx, 31, 0x47A998u);
    ctx->pc = 0x47A994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47A990u;
    // 0x47a994: 0x2626003c  addiu       $a2, $s1, 0x3C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 60));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x47A990u, 0x47A998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47A998u;
label_47a998:
    // 0x47a998: 0x10000162  b           . + 4 + (0x162 << 2)
    ctx->pc = 0x47A998u;
    {
        const bool branch_taken_0x47a998 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A998u;
        // 0x47a99c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a998) {
            ctx->pc = 0x47AF24u;
            goto label_47af24;
        }
    }
    ctx->pc = 0x47A9A0u;
label_47a9a0:
    // 0x47a9a0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x47a9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x47a9a4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x47a9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x47a9a8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x47a9a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x47a9ac: 0xb2220043  sdl         $v0, 0x43($s1)
    ctx->pc = 0x47a9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47a9b0: 0xb622003c  sdr         $v0, 0x3C($s1)
    ctx->pc = 0x47a9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47a9b4: 0xae230044  sw          $v1, 0x44($s1)
    ctx->pc = 0x47a9b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 3));
    // 0x47a9b8: 0x1000015a  b           . + 4 + (0x15A << 2)
    ctx->pc = 0x47A9B8u;
    {
        const bool branch_taken_0x47a9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A9B8u;
        // 0x47a9bc: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a9b8) {
            ctx->pc = 0x47AF24u;
            goto label_47af24;
        }
    }
    ctx->pc = 0x47A9C0u;
label_47a9c0:
    // 0x47a9c0: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47a9c0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47a9c4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47a9c4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47a9c8: 0x0  nop
    ctx->pc = 0x47a9c8u;
    // NOP
    // 0x47a9cc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47a9ccu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47a9d0: 0x10000153  b           . + 4 + (0x153 << 2)
    ctx->pc = 0x47A9D0u;
    {
        const bool branch_taken_0x47a9d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A9D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A9D0u;
        // 0x47a9d4: 0xe620003c  swc1        $f0, 0x3C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a9d0) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47A9D8u;
label_47a9d8:
    // 0x47a9d8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47a9d8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47a9dc: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47a9dcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47a9e0: 0x0  nop
    ctx->pc = 0x47a9e0u;
    // NOP
    // 0x47a9e4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47a9e4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47a9e8: 0x1000014d  b           . + 4 + (0x14D << 2)
    ctx->pc = 0x47A9E8u;
    {
        const bool branch_taken_0x47a9e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47A9E8u;
        // 0x47a9ec: 0xe6200040  swc1        $f0, 0x40($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47a9e8) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47A9F0u;
label_47a9f0:
    // 0x47a9f0: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47a9f0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47a9f4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47a9f4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47a9f8: 0x0  nop
    ctx->pc = 0x47a9f8u;
    // NOP
    // 0x47a9fc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47a9fcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47aa00: 0x10000147  b           . + 4 + (0x147 << 2)
    ctx->pc = 0x47AA00u;
    {
        const bool branch_taken_0x47aa00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AA00u;
        // 0x47aa04: 0xe6200044  swc1        $f0, 0x44($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aa00) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AA08u;
label_47aa08:
    // 0x47aa08: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aa08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aa0c: 0xc620003c  lwc1        $f0, 0x3C($s1)
    ctx->pc = 0x47aa0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 60)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47aa10: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47aa10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47aa14: 0x0  nop
    ctx->pc = 0x47aa14u;
    // NOP
    // 0x47aa18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47aa18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47aa1c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47aa1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47aa20: 0x1000013f  b           . + 4 + (0x13F << 2)
    ctx->pc = 0x47AA20u;
    {
        const bool branch_taken_0x47aa20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AA20u;
        // 0x47aa24: 0xe620003c  swc1        $f0, 0x3C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 60), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aa20) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AA28u;
label_47aa28:
    // 0x47aa28: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aa28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aa2c: 0xc6200040  lwc1        $f0, 0x40($s1)
    ctx->pc = 0x47aa2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47aa30: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47aa30u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47aa34: 0x0  nop
    ctx->pc = 0x47aa34u;
    // NOP
    // 0x47aa38: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47aa38u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47aa3c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47aa3cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47aa40: 0x10000137  b           . + 4 + (0x137 << 2)
    ctx->pc = 0x47AA40u;
    {
        const bool branch_taken_0x47aa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AA40u;
        // 0x47aa44: 0xe6200040  swc1        $f0, 0x40($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aa40) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AA48u;
label_47aa48:
    // 0x47aa48: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aa48u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aa4c: 0xc6200044  lwc1        $f0, 0x44($s1)
    ctx->pc = 0x47aa4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47aa50: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47aa50u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47aa54: 0x0  nop
    ctx->pc = 0x47aa54u;
    // NOP
    // 0x47aa58: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47aa58u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47aa5c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47aa5cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47aa60: 0x1000012f  b           . + 4 + (0x12F << 2)
    ctx->pc = 0x47AA60u;
    {
        const bool branch_taken_0x47aa60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AA60u;
        // 0x47aa64: 0xe6200044  swc1        $f0, 0x44($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 68), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aa60) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AA68u;
label_47aa68:
    // 0x47aa68: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47aa68u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aa6c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47aa6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47aa70: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x47AA70u;
    SET_GPR_U32(ctx, 31, 0x47AA78u);
    ctx->pc = 0x47AA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47AA70u;
    // 0x47aa74: 0x26260048  addiu       $a2, $s1, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x47AA70u, 0x47AA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47AA78u;
label_47aa78:
    // 0x47aa78: 0x1000012a  b           . + 4 + (0x12A << 2)
    ctx->pc = 0x47AA78u;
    {
        const bool branch_taken_0x47aa78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AA78u;
        // 0x47aa7c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aa78) {
            ctx->pc = 0x47AF24u;
            goto label_47af24;
        }
    }
    ctx->pc = 0x47AA80u;
label_47aa80:
    // 0x47aa80: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aa80u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aa84: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47aa84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47aa88: 0x0  nop
    ctx->pc = 0x47aa88u;
    // NOP
    // 0x47aa8c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47aa8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47aa90: 0x10000123  b           . + 4 + (0x123 << 2)
    ctx->pc = 0x47AA90u;
    {
        const bool branch_taken_0x47aa90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AA90u;
        // 0x47aa94: 0xe6200048  swc1        $f0, 0x48($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aa90) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AA98u;
label_47aa98:
    // 0x47aa98: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aa98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aa9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47aa9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47aaa0: 0x0  nop
    ctx->pc = 0x47aaa0u;
    // NOP
    // 0x47aaa4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47aaa4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47aaa8: 0x1000011d  b           . + 4 + (0x11D << 2)
    ctx->pc = 0x47AAA8u;
    {
        const bool branch_taken_0x47aaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AAA8u;
        // 0x47aaac: 0xe620004c  swc1        $f0, 0x4C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aaa8) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AAB0u;
label_47aab0:
    // 0x47aab0: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aab0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aab4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47aab4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47aab8: 0x0  nop
    ctx->pc = 0x47aab8u;
    // NOP
    // 0x47aabc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47aabcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47aac0: 0x10000117  b           . + 4 + (0x117 << 2)
    ctx->pc = 0x47AAC0u;
    {
        const bool branch_taken_0x47aac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AAC0u;
        // 0x47aac4: 0xe6200050  swc1        $f0, 0x50($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aac0) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AAC8u;
label_47aac8:
    // 0x47aac8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aac8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aacc: 0xc6200048  lwc1        $f0, 0x48($s1)
    ctx->pc = 0x47aaccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47aad0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47aad0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47aad4: 0x0  nop
    ctx->pc = 0x47aad4u;
    // NOP
    // 0x47aad8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47aad8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47aadc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47aadcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47aae0: 0x1000010f  b           . + 4 + (0x10F << 2)
    ctx->pc = 0x47AAE0u;
    {
        const bool branch_taken_0x47aae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AAE0u;
        // 0x47aae4: 0xe6200048  swc1        $f0, 0x48($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aae0) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AAE8u;
label_47aae8:
    // 0x47aae8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aae8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aaec: 0xc620004c  lwc1        $f0, 0x4C($s1)
    ctx->pc = 0x47aaecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 76)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47aaf0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47aaf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47aaf4: 0x0  nop
    ctx->pc = 0x47aaf4u;
    // NOP
    // 0x47aaf8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47aaf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47aafc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47aafcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47ab00: 0x10000107  b           . + 4 + (0x107 << 2)
    ctx->pc = 0x47AB00u;
    {
        const bool branch_taken_0x47ab00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AB00u;
        // 0x47ab04: 0xe620004c  swc1        $f0, 0x4C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 76), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ab00) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AB08u;
label_47ab08:
    // 0x47ab08: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ab08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ab0c: 0xc6200050  lwc1        $f0, 0x50($s1)
    ctx->pc = 0x47ab0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47ab10: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47ab10u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47ab14: 0x0  nop
    ctx->pc = 0x47ab14u;
    // NOP
    // 0x47ab18: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47ab18u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47ab1c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47ab1cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47ab20: 0x100000ff  b           . + 4 + (0xFF << 2)
    ctx->pc = 0x47AB20u;
    {
        const bool branch_taken_0x47ab20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AB24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AB20u;
        // 0x47ab24: 0xe6200050  swc1        $f0, 0x50($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 80), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ab20) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AB28u;
label_47ab28:
    // 0x47ab28: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ab28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ab2c: 0x100000fc  b           . + 4 + (0xFC << 2)
    ctx->pc = 0x47AB2Cu;
    {
        const bool branch_taken_0x47ab2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AB2Cu;
        // 0x47ab30: 0xae220054  sw          $v0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ab2c) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AB34u;
label_47ab34:
    // 0x47ab34: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ab34u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ab38: 0x100000f9  b           . + 4 + (0xF9 << 2)
    ctx->pc = 0x47AB38u;
    {
        const bool branch_taken_0x47ab38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AB38u;
        // 0x47ab3c: 0xae22005c  sw          $v0, 0x5C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 92), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ab38) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AB40u;
label_47ab40:
    // 0x47ab40: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47ab40u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ab44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47ab44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ab48: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x47AB48u;
    SET_GPR_U32(ctx, 31, 0x47AB50u);
    ctx->pc = 0x47AB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47AB48u;
    // 0x47ab4c: 0x26260018  addiu       $a2, $s1, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x47AB48u, 0x47AB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47AB50u;
label_47ab50:
    // 0x47ab50: 0x100000f4  b           . + 4 + (0xF4 << 2)
    ctx->pc = 0x47AB50u;
    {
        const bool branch_taken_0x47ab50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AB50u;
        // 0x47ab54: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ab50) {
            ctx->pc = 0x47AF24u;
            goto label_47af24;
        }
    }
    ctx->pc = 0x47AB58u;
label_47ab58:
    // 0x47ab58: 0x6ba60007  ldl         $a2, 0x7($sp)
    ctx->pc = 0x47ab58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x47ab5c: 0x6fa60000  ldr         $a2, 0x0($sp)
    ctx->pc = 0x47ab5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x47ab60: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x47ab60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x47ab64: 0xb226001f  sdl         $a2, 0x1F($s1)
    ctx->pc = 0x47ab64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47ab68: 0xb6260018  sdr         $a2, 0x18($s1)
    ctx->pc = 0x47ab68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47ab6c: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x47ab6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x47ab70: 0x100000ec  b           . + 4 + (0xEC << 2)
    ctx->pc = 0x47AB70u;
    {
        const bool branch_taken_0x47ab70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AB70u;
        // 0x47ab74: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ab70) {
            ctx->pc = 0x47AF24u;
            goto label_47af24;
        }
    }
    ctx->pc = 0x47AB78u;
label_47ab78:
    // 0x47ab78: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ab78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ab7c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47ab7cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47ab80: 0x0  nop
    ctx->pc = 0x47ab80u;
    // NOP
    // 0x47ab84: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47ab84u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47ab88: 0x100000e5  b           . + 4 + (0xE5 << 2)
    ctx->pc = 0x47AB88u;
    {
        const bool branch_taken_0x47ab88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AB88u;
        // 0x47ab8c: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ab88) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AB90u;
label_47ab90:
    // 0x47ab90: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ab90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ab94: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x47ab94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47ab98: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47ab98u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47ab9c: 0x0  nop
    ctx->pc = 0x47ab9cu;
    // NOP
    // 0x47aba0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47aba0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47aba4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47aba4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47aba8: 0x100000dd  b           . + 4 + (0xDD << 2)
    ctx->pc = 0x47ABA8u;
    {
        const bool branch_taken_0x47aba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ABACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ABA8u;
        // 0x47abac: 0xe6200018  swc1        $f0, 0x18($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aba8) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47ABB0u;
label_47abb0:
    // 0x47abb0: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47abb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47abb4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47abb4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47abb8: 0x0  nop
    ctx->pc = 0x47abb8u;
    // NOP
    // 0x47abbc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47abbcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47abc0: 0x100000d7  b           . + 4 + (0xD7 << 2)
    ctx->pc = 0x47ABC0u;
    {
        const bool branch_taken_0x47abc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ABC0u;
        // 0x47abc4: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47abc0) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47ABC8u;
label_47abc8:
    // 0x47abc8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47abc8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47abcc: 0xc620001c  lwc1        $f0, 0x1C($s1)
    ctx->pc = 0x47abccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47abd0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47abd0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47abd4: 0x0  nop
    ctx->pc = 0x47abd4u;
    // NOP
    // 0x47abd8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47abd8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47abdc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47abdcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47abe0: 0x100000cf  b           . + 4 + (0xCF << 2)
    ctx->pc = 0x47ABE0u;
    {
        const bool branch_taken_0x47abe0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ABE0u;
        // 0x47abe4: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47abe0) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47ABE8u;
label_47abe8:
    // 0x47abe8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47abe8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47abec: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47abecu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47abf0: 0x0  nop
    ctx->pc = 0x47abf0u;
    // NOP
    // 0x47abf4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47abf4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47abf8: 0x100000c9  b           . + 4 + (0xC9 << 2)
    ctx->pc = 0x47ABF8u;
    {
        const bool branch_taken_0x47abf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ABF8u;
        // 0x47abfc: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47abf8) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AC00u;
label_47ac00:
    // 0x47ac00: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ac00u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ac04: 0xc6200020  lwc1        $f0, 0x20($s1)
    ctx->pc = 0x47ac04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47ac08: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47ac08u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47ac0c: 0x0  nop
    ctx->pc = 0x47ac0cu;
    // NOP
    // 0x47ac10: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47ac10u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47ac14: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47ac14u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47ac18: 0x100000c1  b           . + 4 + (0xC1 << 2)
    ctx->pc = 0x47AC18u;
    {
        const bool branch_taken_0x47ac18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AC18u;
        // 0x47ac1c: 0xe6200020  swc1        $f0, 0x20($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 32), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ac18) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AC20u;
label_47ac20:
    // 0x47ac20: 0x96020002  lhu         $v0, 0x2($s0)
    ctx->pc = 0x47ac20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ac24: 0x100000be  b           . + 4 + (0xBE << 2)
    ctx->pc = 0x47AC24u;
    {
        const bool branch_taken_0x47ac24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AC24u;
        // 0x47ac28: 0xa6220038  sh          $v0, 0x38($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 56), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ac24) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AC2Cu;
label_47ac2c:
    // 0x47ac2c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ac2cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ac30: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x47AC30u;
    {
        const bool branch_taken_0x47ac30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AC30u;
        // 0x47ac34: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ac30) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AC38u;
label_47ac38:
    // 0x47ac38: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ac38u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ac3c: 0x100000b8  b           . + 4 + (0xB8 << 2)
    ctx->pc = 0x47AC3Cu;
    {
        const bool branch_taken_0x47ac3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AC3Cu;
        // 0x47ac40: 0xae220034  sw          $v0, 0x34($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 52), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ac3c) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AC44u;
label_47ac44:
    // 0x47ac44: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47ac44u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ac48: 0xc120726  jal         func_481C98
    ctx->pc = 0x47AC48u;
    SET_GPR_U32(ctx, 31, 0x47AC50u);
    ctx->pc = 0x47AC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47AC48u;
    // 0x47ac4c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47AC48u, 0x47AC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47AC50u;
label_47ac50:
    // 0x47ac50: 0x100000b3  b           . + 4 + (0xB3 << 2)
    ctx->pc = 0x47AC50u;
    {
        const bool branch_taken_0x47ac50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AC50u;
        // 0x47ac54: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ac50) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AC58u;
label_47ac58:
    // 0x47ac58: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ac58u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ac5c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x47ac5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x47ac60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x47ac60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x47ac64: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x47ac64u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x47ac68: 0x8e441c28  lw          $a0, 0x1C28($s2)
    ctx->pc = 0x47ac68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7208)));
    // 0x47ac6c: 0x64102a  slt         $v0, $v1, $a0
    ctx->pc = 0x47ac6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x47ac70: 0x82180b  movn        $v1, $a0, $v0
    ctx->pc = 0x47ac70u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x47ac74: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x47ac74u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x47ac78: 0x8e421c34  lw          $v0, 0x1C34($s2)
    ctx->pc = 0x47ac78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 7220)));
    // 0x47ac7c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x47ac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x47ac80: 0x43202a  slt         $a0, $v0, $v1
    ctx->pc = 0x47ac80u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47ac84: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x47ac84u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x47ac88: 0x100000a5  b           . + 4 + (0xA5 << 2)
    ctx->pc = 0x47AC88u;
    {
        const bool branch_taken_0x47ac88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AC88u;
        // 0x47ac8c: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ac88) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AC90u;
label_47ac90:
    // 0x47ac90: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ac90u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ac94: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x47AC94u;
    {
        const bool branch_taken_0x47ac94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AC94u;
        // 0x47ac98: 0xae620008  sw          $v0, 0x8($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ac94) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AC9Cu;
label_47ac9c:
    // 0x47ac9c: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47ac9cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aca0: 0xc120726  jal         func_481C98
    ctx->pc = 0x47ACA0u;
    SET_GPR_U32(ctx, 31, 0x47ACA8u);
    ctx->pc = 0x47ACA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47ACA0u;
    // 0x47aca4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x47ACA0u, 0x47ACA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47ACA8u;
label_47aca8:
    // 0x47aca8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x47aca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x47acac: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x47acacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47acb0: 0x1000009b  b           . + 4 + (0x9B << 2)
    ctx->pc = 0x47ACB0u;
    {
        const bool branch_taken_0x47acb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ACB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ACB0u;
        // 0x47acb4: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47acb0) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47ACB8u;
label_47acb8:
    // 0x47acb8: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x47acb8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47acbc: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x47acbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x47acc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47acc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47acc4: 0x10000096  b           . + 4 + (0x96 << 2)
    ctx->pc = 0x47ACC4u;
    {
        const bool branch_taken_0x47acc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ACC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ACC4u;
        // 0x47acc8: 0xae620004  sw          $v0, 0x4($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47acc4) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47ACCCu;
label_47accc:
    // 0x47accc: 0x86060002  lh          $a2, 0x2($s0)
    ctx->pc = 0x47acccu;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47acd0: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x47acd0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47acd4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47acd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47acd8: 0xc11e7a2  jal         func_479E88
    ctx->pc = 0x47ACD8u;
    SET_GPR_U32(ctx, 31, 0x47ACE0u);
    ctx->pc = 0x47ACDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47ACD8u;
    // 0x47acdc: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479E88u, 0x47ACD8u, 0x47ACE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47ACE0u;
label_47ace0:
    // 0x47ace0: 0x1000008f  b           . + 4 + (0x8F << 2)
    ctx->pc = 0x47ACE0u;
    {
        const bool branch_taken_0x47ace0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ACE0u;
        // 0x47ace4: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ace0) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47ACE8u;
label_47ace8:
    // 0x47ace8: 0x26c3ffff  addiu       $v1, $s6, -0x1
    ctx->pc = 0x47ace8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294967295));
    // 0x47acec: 0x26441fcc  addiu       $a0, $s2, 0x1FCC
    ctx->pc = 0x47acecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 8140));
    // 0x47acf0: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x47acf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x47acf4: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47acf4u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47acf8: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x47acf8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x47acfc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x47acfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x47ad00: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x47ad00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x47ad04: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x47AD04u;
    {
        const bool branch_taken_0x47ad04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AD04u;
        // 0x47ad08: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ad04) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AD0Cu;
label_47ad0c:
    // 0x47ad0c: 0x10000084  b           . + 4 + (0x84 << 2)
    ctx->pc = 0x47AD0Cu;
    {
        const bool branch_taken_0x47ad0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AD0Cu;
        // 0x47ad10: 0x86170002  lh          $s7, 0x2($s0) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ad0c) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AD14u;
label_47ad14:
    // 0x47ad14: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47ad14u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ad18: 0xc120756  jal         func_481D58
    ctx->pc = 0x47AD18u;
    SET_GPR_U32(ctx, 31, 0x47AD20u);
    ctx->pc = 0x47AD1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47AD18u;
    // 0x47ad1c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481D58u, 0x47AD18u, 0x47AD20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47AD20u;
label_47ad20:
    // 0x47ad20: 0x1000007f  b           . + 4 + (0x7F << 2)
    ctx->pc = 0x47AD20u;
    {
        const bool branch_taken_0x47ad20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AD20u;
        // 0x47ad24: 0xae2200a0  sw          $v0, 0xA0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ad20) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AD28u;
label_47ad28:
    // 0x47ad28: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47ad28u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ad2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47ad2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ad30: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x47AD30u;
    SET_GPR_U32(ctx, 31, 0x47AD38u);
    ctx->pc = 0x47AD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47AD30u;
    // 0x47ad34: 0x26260084  addiu       $a2, $s1, 0x84 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 132));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x47AD30u, 0x47AD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47AD38u;
label_47ad38:
    // 0x47ad38: 0x1000007a  b           . + 4 + (0x7A << 2)
    ctx->pc = 0x47AD38u;
    {
        const bool branch_taken_0x47ad38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AD38u;
        // 0x47ad3c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ad38) {
            ctx->pc = 0x47AF24u;
            goto label_47af24;
        }
    }
    ctx->pc = 0x47AD40u;
label_47ad40:
    // 0x47ad40: 0x6ba50007  ldl         $a1, 0x7($sp)
    ctx->pc = 0x47ad40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x47ad44: 0x6fa50000  ldr         $a1, 0x0($sp)
    ctx->pc = 0x47ad44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x47ad48: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x47ad48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x47ad4c: 0xb225008b  sdl         $a1, 0x8B($s1)
    ctx->pc = 0x47ad4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 139); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47ad50: 0xb6250084  sdr         $a1, 0x84($s1)
    ctx->pc = 0x47ad50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 132); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47ad54: 0xae26008c  sw          $a2, 0x8C($s1)
    ctx->pc = 0x47ad54u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 6));
    // 0x47ad58: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x47AD58u;
    {
        const bool branch_taken_0x47ad58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AD58u;
        // 0x47ad5c: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ad58) {
            ctx->pc = 0x47AF24u;
            goto label_47af24;
        }
    }
    ctx->pc = 0x47AD60u;
label_47ad60:
    // 0x47ad60: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ad60u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ad64: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47ad64u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47ad68: 0x0  nop
    ctx->pc = 0x47ad68u;
    // NOP
    // 0x47ad6c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47ad6cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47ad70: 0x1000006b  b           . + 4 + (0x6B << 2)
    ctx->pc = 0x47AD70u;
    {
        const bool branch_taken_0x47ad70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AD70u;
        // 0x47ad74: 0xe6200084  swc1        $f0, 0x84($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ad70) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AD78u;
label_47ad78:
    // 0x47ad78: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ad78u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ad7c: 0xc6200084  lwc1        $f0, 0x84($s1)
    ctx->pc = 0x47ad7cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 132)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47ad80: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47ad80u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47ad84: 0x0  nop
    ctx->pc = 0x47ad84u;
    // NOP
    // 0x47ad88: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47ad88u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47ad8c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47ad8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47ad90: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x47AD90u;
    {
        const bool branch_taken_0x47ad90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AD90u;
        // 0x47ad94: 0xe6200084  swc1        $f0, 0x84($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 132), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ad90) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AD98u;
label_47ad98:
    // 0x47ad98: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ad98u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ad9c: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47ad9cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47ada0: 0x0  nop
    ctx->pc = 0x47ada0u;
    // NOP
    // 0x47ada4: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47ada4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47ada8: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x47ADA8u;
    {
        const bool branch_taken_0x47ada8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ADACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ADA8u;
        // 0x47adac: 0xe6200088  swc1        $f0, 0x88($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ada8) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47ADB0u;
label_47adb0:
    // 0x47adb0: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47adb0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47adb4: 0xc6200088  lwc1        $f0, 0x88($s1)
    ctx->pc = 0x47adb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 136)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47adb8: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47adb8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47adbc: 0x0  nop
    ctx->pc = 0x47adbcu;
    // NOP
    // 0x47adc0: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47adc0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47adc4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47adc4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47adc8: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x47ADC8u;
    {
        const bool branch_taken_0x47adc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ADCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ADC8u;
        // 0x47adcc: 0xe6200088  swc1        $f0, 0x88($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 136), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47adc8) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47ADD0u;
label_47add0:
    // 0x47add0: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47add0u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47add4: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47add4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47add8: 0x0  nop
    ctx->pc = 0x47add8u;
    // NOP
    // 0x47addc: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47addcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47ade0: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x47ADE0u;
    {
        const bool branch_taken_0x47ade0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ADE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ADE0u;
        // 0x47ade4: 0xe620008c  swc1        $f0, 0x8C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ade0) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47ADE8u;
label_47ade8:
    // 0x47ade8: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ade8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47adec: 0xc620008c  lwc1        $f0, 0x8C($s1)
    ctx->pc = 0x47adecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 140)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47adf0: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47adf0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47adf4: 0x0  nop
    ctx->pc = 0x47adf4u;
    // NOP
    // 0x47adf8: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47adf8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47adfc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47adfcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47ae00: 0x10000047  b           . + 4 + (0x47 << 2)
    ctx->pc = 0x47AE00u;
    {
        const bool branch_taken_0x47ae00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AE00u;
        // 0x47ae04: 0xe620008c  swc1        $f0, 0x8C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 140), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ae00) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AE08u;
label_47ae08:
    // 0x47ae08: 0x86030002  lh          $v1, 0x2($s0)
    ctx->pc = 0x47ae08u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ae0c: 0xae23009c  sw          $v1, 0x9C($s1)
    ctx->pc = 0x47ae0cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 3));
    // 0x47ae10: 0x8e8205f0  lw          $v0, 0x5F0($s4)
    ctx->pc = 0x47ae10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 1520)));
    // 0x47ae14: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x47ae14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x47ae18: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x47AE18u;
    {
        const bool branch_taken_0x47ae18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AE18u;
        // 0x47ae1c: 0xae8205f0  sw          $v0, 0x5F0($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 1520), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ae18) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AE20u;
label_47ae20:
    // 0x47ae20: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ae20u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ae24: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x47AE24u;
    {
        const bool branch_taken_0x47ae24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AE24u;
        // 0x47ae28: 0xae2200a4  sw          $v0, 0xA4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ae24) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AE2Cu;
label_47ae2c:
    // 0x47ae2c: 0x86050002  lh          $a1, 0x2($s0)
    ctx->pc = 0x47ae2cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ae30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x47ae30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ae34: 0xc12073a  jal         func_481CE8
    ctx->pc = 0x47AE34u;
    SET_GPR_U32(ctx, 31, 0x47AE3Cu);
    ctx->pc = 0x47AE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47AE34u;
    // 0x47ae38: 0x26260060  addiu       $a2, $s1, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481CE8u, 0x47AE34u, 0x47AE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47AE3Cu;
label_47ae3c:
    // 0x47ae3c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x47AE3Cu;
    {
        const bool branch_taken_0x47ae3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AE40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AE3Cu;
        // 0x47ae40: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ae3c) {
            ctx->pc = 0x47AF24u;
            goto label_47af24;
        }
    }
    ctx->pc = 0x47AE44u;
label_47ae44:
    // 0x47ae44: 0x6ba40007  ldl         $a0, 0x7($sp)
    ctx->pc = 0x47ae44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x47ae48: 0x6fa40000  ldr         $a0, 0x0($sp)
    ctx->pc = 0x47ae48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x47ae4c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x47ae4cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x47ae50: 0xb2240067  sdl         $a0, 0x67($s1)
    ctx->pc = 0x47ae50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 103); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47ae54: 0xb6240060  sdr         $a0, 0x60($s1)
    ctx->pc = 0x47ae54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 96); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x47ae58: 0xae250068  sw          $a1, 0x68($s1)
    ctx->pc = 0x47ae58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 104), GPR_U32(ctx, 5));
    // 0x47ae5c: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x47AE5Cu;
    {
        const bool branch_taken_0x47ae5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AE5Cu;
        // 0x47ae60: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ae5c) {
            ctx->pc = 0x47AF24u;
            goto label_47af24;
        }
    }
    ctx->pc = 0x47AE64u;
label_47ae64:
    // 0x47ae64: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ae64u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ae68: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47ae68u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47ae6c: 0x0  nop
    ctx->pc = 0x47ae6cu;
    // NOP
    // 0x47ae70: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47ae70u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47ae74: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x47AE74u;
    {
        const bool branch_taken_0x47ae74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AE74u;
        // 0x47ae78: 0xe6200060  swc1        $f0, 0x60($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ae74) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AE7Cu;
label_47ae7c:
    // 0x47ae7c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ae7cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47ae80: 0xc6200060  lwc1        $f0, 0x60($s1)
    ctx->pc = 0x47ae80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47ae84: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47ae84u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47ae88: 0x0  nop
    ctx->pc = 0x47ae88u;
    // NOP
    // 0x47ae8c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47ae8cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47ae90: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47ae90u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47ae94: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x47AE94u;
    {
        const bool branch_taken_0x47ae94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AE94u;
        // 0x47ae98: 0xe6200060  swc1        $f0, 0x60($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 96), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ae94) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AE9Cu;
label_47ae9c:
    // 0x47ae9c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47ae9cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aea0: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47aea0u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47aea4: 0x0  nop
    ctx->pc = 0x47aea4u;
    // NOP
    // 0x47aea8: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47aea8u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47aeac: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x47AEACu;
    {
        const bool branch_taken_0x47aeac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AEACu;
        // 0x47aeb0: 0xe6200064  swc1        $f0, 0x64($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aeac) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AEB4u;
label_47aeb4:
    // 0x47aeb4: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aeb4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aeb8: 0xc6200064  lwc1        $f0, 0x64($s1)
    ctx->pc = 0x47aeb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47aebc: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47aebcu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47aec0: 0x0  nop
    ctx->pc = 0x47aec0u;
    // NOP
    // 0x47aec4: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47aec4u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47aec8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47aec8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47aecc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x47AECCu;
    {
        const bool branch_taken_0x47aecc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AECCu;
        // 0x47aed0: 0xe6200064  swc1        $f0, 0x64($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 100), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aecc) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AED4u;
label_47aed4:
    // 0x47aed4: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aed4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aed8: 0x44820000  mtc1        $v0, $f0
    ctx->pc = 0x47aed8u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x47aedc: 0x0  nop
    ctx->pc = 0x47aedcu;
    // NOP
    // 0x47aee0: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x47aee0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x47aee4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x47AEE4u;
    {
        const bool branch_taken_0x47aee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AEE4u;
        // 0x47aee8: 0xe6200068  swc1        $f0, 0x68($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47aee4) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AEECu;
label_47aeec:
    // 0x47aeec: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47aeecu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47aef0: 0xc6200068  lwc1        $f0, 0x68($s1)
    ctx->pc = 0x47aef0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47aef4: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x47aef4u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47aef8: 0x0  nop
    ctx->pc = 0x47aef8u;
    // NOP
    // 0x47aefc: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x47aefcu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x47af00: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x47af00u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x47af04: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x47AF04u;
    {
        const bool branch_taken_0x47af04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AF04u;
        // 0x47af08: 0xe6200068  swc1        $f0, 0x68($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 104), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x47af04) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AF0Cu;
label_47af0c:
    // 0x47af0c: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47af0cu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47af10: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47AF10u;
    {
        const bool branch_taken_0x47af10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47AF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AF10u;
        // 0x47af14: 0xae220078  sw          $v0, 0x78($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47af10) {
            ctx->pc = 0x47AF20u;
            goto label_47af20;
        }
    }
    ctx->pc = 0x47AF18u;
label_47af18:
    // 0x47af18: 0x86020002  lh          $v0, 0x2($s0)
    ctx->pc = 0x47af18u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x47af1c: 0xae22007c  sw          $v0, 0x7C($s1)
    ctx->pc = 0x47af1cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
label_47af20:
    // 0x47af20: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x47af20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_47af24:
    // 0x47af24: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x47af24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x47af28: 0x86020000  lh          $v0, 0x0($s0)
    ctx->pc = 0x47af28u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x47af2c: 0x1443fe4e  bne         $v0, $v1, . + 4 + (-0x1B2 << 2)
    ctx->pc = 0x47AF2Cu;
    {
        const bool branch_taken_0x47af2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x47AF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AF2Cu;
        // 0x47af30: 0x96040000  lhu         $a0, 0x0($s0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47af2c) {
            ctx->pc = 0x47A868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47a868;
        }
    }
    ctx->pc = 0x47AF34u;
label_47af34:
    // 0x47af34: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x47af34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_47af38:
    // 0x47af38: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x47af38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x47af3c: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x47af3cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x47af40: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x47af40u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x47af44: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x47af44u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x47af48: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x47af48u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x47af4c: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x47af4cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47af50: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x47af50u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47af54: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x47af54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47af58: 0x3e00008  jr          $ra
    ctx->pc = 0x47AF58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47AF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47AF58u;
        // 0x47af5c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47AF58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47AF60u;
}
