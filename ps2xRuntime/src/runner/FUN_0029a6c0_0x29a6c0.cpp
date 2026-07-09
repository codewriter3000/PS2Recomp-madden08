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

// Function: FUN_0029a6c0
// Address: 0x29a6c0 - 0x29a970
void FUN_0029a6c0_0x29a6c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0029a6c0_0x29a6c0");
#endif

    switch (ctx->pc) {
        case 0x29a730u: goto label_29a730;
        case 0x29a754u: goto label_29a754;
        case 0x29a78cu: goto label_29a78c;
        case 0x29a7a4u: goto label_29a7a4;
        case 0x29a7ccu: goto label_29a7cc;
        case 0x29a7e8u: goto label_29a7e8;
        case 0x29a80cu: goto label_29a80c;
        case 0x29a820u: goto label_29a820;
        case 0x29a838u: goto label_29a838;
        case 0x29a87cu: goto label_29a87c;
        case 0x29a890u: goto label_29a890;
        case 0x29a8b4u: goto label_29a8b4;
        case 0x29a8c8u: goto label_29a8c8;
        case 0x29a8e0u: goto label_29a8e0;
        case 0x29a8f8u: goto label_29a8f8;
        case 0x29a910u: goto label_29a910;
        case 0x29a928u: goto label_29a928;
        case 0x29a940u: goto label_29a940;
        case 0x29a954u: goto label_29a954;
        default: break;
    }

    ctx->pc = 0x29a6c0u;

    // 0x29a6c0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x29a6c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x29a6c4: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x29a6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29a6c8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x29a6c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x29a6cc: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x29a6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x29a6d0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x29a6d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a6d4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x29a6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x29a6d8: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x29a6d8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x29a6dc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x29a6dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x29a6e0: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x29a6e0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x29a6e4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x29a6e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x29a6e8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x29a6e8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a6ec: 0x244996c0  addiu       $t1, $v0, -0x6940
    ctx->pc = 0x29a6ecu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940352));
    // 0x29a6f0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x29a6f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x29a6f4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x29a6f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x29a6f8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x29a6f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x29a6fc: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x29a6fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x29a700: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x29a700u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x1696CCu));
    // 0x29a704: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x29a704u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29a708: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x29a708u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x29a70c: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x29a70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29a710: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x29a710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x29a714: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x29a714u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x29a718: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x29a718u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x1696CDu));
    // 0x29a71c: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x29a71cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x29a720: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x29a720u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x29a724: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x29a724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a728: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x29A728u;
    SET_GPR_U32(ctx, 31, 0x29A730u);
    ctx->pc = 0x29A72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A728u;
    // 0x29a72c: 0x24060005  addiu       $a2, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x29A728u, 0x29A730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A730u;
label_29a730:
    // 0x29a730: 0x9782fcb4  lhu         $v0, -0x34C($gp)
    ctx->pc = 0x29a730u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294966452)));
    // 0x29a734: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x29a734u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x29a738: 0x10400081  beqz        $v0, . + 4 + (0x81 << 2)
    ctx->pc = 0x29A738u;
    {
        const bool branch_taken_0x29a738 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A73Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A738u;
        // 0x29a73c: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a738) {
            ctx->pc = 0x29A940u;
            goto label_29a940;
        }
    }
    ctx->pc = 0x29A740u;
    // 0x29a740: 0x2a020012  slti        $v0, $s0, 0x12
    ctx->pc = 0x29a740u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)18) ? 1 : 0);
    // 0x29a744: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x29a744u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x29a748: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x29a748u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
    // 0x29a74c: 0xc0a68e0  jal         func_29A380
    ctx->pc = 0x29A74Cu;
    SET_GPR_U32(ctx, 31, 0x29A754u);
    ctx->pc = 0x29A750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A74Cu;
    // 0x29a750: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A380u, 0x29A74Cu, 0x29A754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A754u;
label_29a754:
    // 0x29a754: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x29a754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a758: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x29a758u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x29a75c: 0x10400078  beqz        $v0, . + 4 + (0x78 << 2)
    ctx->pc = 0x29A75Cu;
    {
        const bool branch_taken_0x29a75c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A75Cu;
        // 0x29a760: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a75c) {
            ctx->pc = 0x29A940u;
            goto label_29a940;
        }
    }
    ctx->pc = 0x29A764u;
    // 0x29a764: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x29a764u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x29a768: 0x2442a2a0  addiu       $v0, $v0, -0x5D60
    ctx->pc = 0x29a768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943392));
    // 0x29a76c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x29a76cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29a770: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x29a770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x29a774: 0x800008  jr          $a0
    ctx->pc = 0x29A774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x29A77Cu: goto label_29a77c;
            case 0x29A794u: goto label_29a794;
            case 0x29A7ACu: goto label_29a7ac;
            case 0x29A840u: goto label_29a840;
            case 0x29A85Cu: goto label_29a85c;
            case 0x29A898u: goto label_29a898;
            case 0x29A8D0u: goto label_29a8d0;
            case 0x29A8E8u: goto label_29a8e8;
            case 0x29A900u: goto label_29a900;
            case 0x29A918u: goto label_29a918;
            case 0x29A930u: goto label_29a930;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A774u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x29A77Cu;
label_29a77c:
    // 0x29a77c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x29a77cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a780: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29a780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a784: 0xc0a693a  jal         func_29A4E8
    ctx->pc = 0x29A784u;
    SET_GPR_U32(ctx, 31, 0x29A78Cu);
    ctx->pc = 0x29A788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A784u;
    // 0x29a788: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29A4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29A4E8u, 0x29A784u, 0x29A78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A78Cu;
label_29a78c:
    // 0x29a78c: 0x1000006d  b           . + 4 + (0x6D << 2)
    ctx->pc = 0x29A78Cu;
    {
        const bool branch_taken_0x29a78c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A78Cu;
        // 0x29a790: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a78c) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A794u;
label_29a794:
    // 0x29a794: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x29a794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a798: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29a798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a79c: 0xc0a6bd0  jal         func_29AF40
    ctx->pc = 0x29A79Cu;
    SET_GPR_U32(ctx, 31, 0x29A7A4u);
    ctx->pc = 0x29A7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A79Cu;
    // 0x29a7a0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29AF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29AF40u, 0x29A79Cu, 0x29A7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A7A4u;
label_29a7a4:
    // 0x29a7a4: 0x10000067  b           . + 4 + (0x67 << 2)
    ctx->pc = 0x29A7A4u;
    {
        const bool branch_taken_0x29a7a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A7A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A7A4u;
        // 0x29a7a8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a7a4) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A7ACu;
label_29a7ac:
    // 0x29a7ac: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29a7acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29a7b0: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x29A7B0u;
    {
        const bool branch_taken_0x29a7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A7B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A7B0u;
        // 0x29a7b4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a7b0) {
            ctx->pc = 0x29A82Cu;
            goto label_29a82c;
        }
    }
    ctx->pc = 0x29A7B8u;
    // 0x29a7b8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a7bc: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x29a7bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x29a7c0: 0x24a5a1f0  addiu       $a1, $a1, -0x5E10
    ctx->pc = 0x29a7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943216));
    // 0x29a7c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A7C4u;
    SET_GPR_U32(ctx, 31, 0x29A7CCu);
    ctx->pc = 0x29A7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A7C4u;
    // 0x29a7c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A7C4u, 0x29A7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A7CCu;
label_29a7cc:
    // 0x29a7cc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x29a7ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a7d0: 0x240203e8  addiu       $v0, $zero, 0x3E8
    ctx->pc = 0x29a7d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x29a7d4: 0x14c20006  bne         $a2, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29A7D4u;
    {
        const bool branch_taken_0x29a7d4 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x29A7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A7D4u;
        // 0x29a7d8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a7d4) {
            ctx->pc = 0x29A7F0u;
            goto label_29a7f0;
        }
    }
    ctx->pc = 0x29A7DCu;
    // 0x29a7dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29a7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a7e0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29A7E0u;
    SET_GPR_U32(ctx, 31, 0x29A7E8u);
    ctx->pc = 0x29A7E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A7E0u;
    // 0x29a7e4: 0x24a5d450  addiu       $a1, $a1, -0x2BB0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29A7E0u, 0x29A7E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A7E8u;
label_29a7e8:
    // 0x29a7e8: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x29A7E8u;
    {
        const bool branch_taken_0x29a7e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A7E8u;
        // 0x29a7ec: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a7e8) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A7F0u;
label_29a7f0:
    // 0x29a7f0: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x29A7F0u;
    {
        const bool branch_taken_0x29a7f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A7F0u;
        // 0x29a7f4: 0x2cc20064  sltiu       $v0, $a2, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a7f0) {
            ctx->pc = 0x29A828u;
            goto label_29a828;
        }
    }
    ctx->pc = 0x29A7F8u;
    // 0x29a7f8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x29A7F8u;
    {
        const bool branch_taken_0x29a7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A7F8u;
        // 0x29a7fc: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a7f8) {
            ctx->pc = 0x29A814u;
            goto label_29a814;
        }
    }
    ctx->pc = 0x29A800u;
    // 0x29a800: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29a800u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29a804: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29A804u;
    SET_GPR_U32(ctx, 31, 0x29A80Cu);
    ctx->pc = 0x29A808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A804u;
    // 0x29a808: 0x24a5d458  addiu       $a1, $a1, -0x2BA8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29A804u, 0x29A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A80Cu;
label_29a80c:
    // 0x29a80c: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x29A80Cu;
    {
        const bool branch_taken_0x29a80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A80Cu;
        // 0x29a810: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a80c) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A814u;
label_29a814:
    // 0x29a814: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29a814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29a818: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29A818u;
    SET_GPR_U32(ctx, 31, 0x29A820u);
    ctx->pc = 0x29A81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A818u;
    // 0x29a81c: 0x24a5d460  addiu       $a1, $a1, -0x2BA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29A818u, 0x29A820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A820u;
label_29a820:
    // 0x29a820: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x29A820u;
    {
        const bool branch_taken_0x29a820 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A820u;
        // 0x29a824: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a820) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A828u;
label_29a828:
    // 0x29a828: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29a828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_29a82c:
    // 0x29a82c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29a82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a830: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29A830u;
    SET_GPR_U32(ctx, 31, 0x29A838u);
    ctx->pc = 0x29A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A830u;
    // 0x29a834: 0x24a5d388  addiu       $a1, $a1, -0x2C78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955912));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29A830u, 0x29A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A838u;
label_29a838:
    // 0x29a838: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x29A838u;
    {
        const bool branch_taken_0x29a838 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A838u;
        // 0x29a83c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a838) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A840u;
label_29a840:
    // 0x29a840: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29a840u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29a844: 0x5440001d  bnel        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x29A844u;
    {
        const bool branch_taken_0x29a844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x29a844) {
            ctx->pc = 0x29A848u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x29A844u;
            // 0x29a848: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x29A8BCu;
            goto label_29a8bc;
        }
    }
    ctx->pc = 0x29A84Cu;
    // 0x29a84c: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a84cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29a850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a854: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x29A854u;
    {
        const bool branch_taken_0x29a854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A854u;
        // 0x29a858: 0x24a5a228  addiu       $a1, $a1, -0x5DD8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a854) {
            ctx->pc = 0x29A874u;
            goto label_29a874;
        }
    }
    ctx->pc = 0x29A85Cu;
label_29a85c:
    // 0x29a85c: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29a85cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29a860: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x29A860u;
    {
        const bool branch_taken_0x29a860 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A860u;
        // 0x29a864: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a860) {
            ctx->pc = 0x29A8BCu;
            goto label_29a8bc;
        }
    }
    ctx->pc = 0x29A868u;
    // 0x29a868: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x29a868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x29a86c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29a86cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a870: 0x24a5a260  addiu       $a1, $a1, -0x5DA0
    ctx->pc = 0x29a870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943328));
label_29a874:
    // 0x29a874: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29A874u;
    SET_GPR_U32(ctx, 31, 0x29A87Cu);
    ctx->pc = 0x29A878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A874u;
    // 0x29a878: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29A874u, 0x29A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A87Cu;
label_29a87c:
    // 0x29a87c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29a87cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x29a880: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x29a880u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x29a884: 0x24a5d288  addiu       $a1, $a1, -0x2D78
    ctx->pc = 0x29a884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955656));
    // 0x29a888: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29A888u;
    SET_GPR_U32(ctx, 31, 0x29A890u);
    ctx->pc = 0x29A88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A888u;
    // 0x29a88c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29A888u, 0x29A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A890u;
label_29a890:
    // 0x29a890: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x29A890u;
    {
        const bool branch_taken_0x29a890 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A890u;
        // 0x29a894: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a890) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A898u;
label_29a898:
    // 0x29a898: 0x9382fcc3  lbu         $v0, -0x33D($gp)
    ctx->pc = 0x29a898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294966467)));
    // 0x29a89c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x29A89Cu;
    {
        const bool branch_taken_0x29a89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x29A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A89Cu;
        // 0x29a8a0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a89c) {
            ctx->pc = 0x29A8BCu;
            goto label_29a8bc;
        }
    }
    ctx->pc = 0x29A8A4u;
    // 0x29a8a4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x29a8a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a8a8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29a8a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a8ac: 0xc0a6b8c  jal         func_29AE30
    ctx->pc = 0x29A8ACu;
    SET_GPR_U32(ctx, 31, 0x29A8B4u);
    ctx->pc = 0x29A8B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A8ACu;
    // 0x29a8b0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29AE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29AE30u, 0x29A8ACu, 0x29A8B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A8B4u;
label_29a8b4:
    // 0x29a8b4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x29A8B4u;
    {
        const bool branch_taken_0x29a8b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A8B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A8B4u;
        // 0x29a8b8: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a8b4) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A8BCu;
label_29a8bc:
    // 0x29a8bc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x29a8bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a8c0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29A8C0u;
    SET_GPR_U32(ctx, 31, 0x29A8C8u);
    ctx->pc = 0x29A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A8C0u;
    // 0x29a8c4: 0x24a5d468  addiu       $a1, $a1, -0x2B98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29A8C0u, 0x29A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A8C8u;
label_29a8c8:
    // 0x29a8c8: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x29A8C8u;
    {
        const bool branch_taken_0x29a8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A8C8u;
        // 0x29a8cc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a8c8) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A8D0u;
label_29a8d0:
    // 0x29a8d0: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x29a8d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a8d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29a8d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a8d8: 0xc0a6c08  jal         func_29B020
    ctx->pc = 0x29A8D8u;
    SET_GPR_U32(ctx, 31, 0x29A8E0u);
    ctx->pc = 0x29A8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A8D8u;
    // 0x29a8dc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B020u, 0x29A8D8u, 0x29A8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A8E0u;
label_29a8e0:
    // 0x29a8e0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x29A8E0u;
    {
        const bool branch_taken_0x29a8e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A8E0u;
        // 0x29a8e4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a8e0) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A8E8u;
label_29a8e8:
    // 0x29a8e8: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x29a8e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a8ec: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29a8ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a8f0: 0xc0a6c38  jal         func_29B0E0
    ctx->pc = 0x29A8F0u;
    SET_GPR_U32(ctx, 31, 0x29A8F8u);
    ctx->pc = 0x29A8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A8F0u;
    // 0x29a8f4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B0E0u, 0x29A8F0u, 0x29A8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A8F8u;
label_29a8f8:
    // 0x29a8f8: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x29A8F8u;
    {
        const bool branch_taken_0x29a8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A8F8u;
        // 0x29a8fc: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a8f8) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A900u;
label_29a900:
    // 0x29a900: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x29a900u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a904: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29a904u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a908: 0xc0a6c68  jal         func_29B1A0
    ctx->pc = 0x29A908u;
    SET_GPR_U32(ctx, 31, 0x29A910u);
    ctx->pc = 0x29A90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A908u;
    // 0x29a90c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B1A0u, 0x29A908u, 0x29A910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A910u;
label_29a910:
    // 0x29a910: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x29A910u;
    {
        const bool branch_taken_0x29a910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A910u;
        // 0x29a914: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a910) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A918u;
label_29a918:
    // 0x29a918: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x29a918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a91c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29a91cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a920: 0xc0a6c98  jal         func_29B260
    ctx->pc = 0x29A920u;
    SET_GPR_U32(ctx, 31, 0x29A928u);
    ctx->pc = 0x29A924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A920u;
    // 0x29a924: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B260u, 0x29A920u, 0x29A928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A928u;
label_29a928:
    // 0x29a928: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x29A928u;
    {
        const bool branch_taken_0x29a928 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x29A92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A928u;
        // 0x29a92c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29a928) {
            ctx->pc = 0x29A944u;
            goto label_29a944;
        }
    }
    ctx->pc = 0x29A930u;
label_29a930:
    // 0x29a930: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x29a930u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a934: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x29a934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a938: 0xc0a6cc8  jal         func_29B320
    ctx->pc = 0x29A938u;
    SET_GPR_U32(ctx, 31, 0x29A940u);
    ctx->pc = 0x29A93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A938u;
    // 0x29a93c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x29B320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x29B320u, 0x29A938u, 0x29A940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A940u;
label_29a940:
    // 0x29a940: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x29a940u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_29a944:
    // 0x29a944: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x29a944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29a948: 0x24a5d270  addiu       $a1, $a1, -0x2D90
    ctx->pc = 0x29a948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955632));
    // 0x29a94c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x29A94Cu;
    SET_GPR_U32(ctx, 31, 0x29A954u);
    ctx->pc = 0x29A950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29A94Cu;
    // 0x29a950: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x29A94Cu, 0x29A954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x29A954u;
label_29a954:
    // 0x29a954: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x29a954u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x29a958: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x29a958u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x29a95c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x29a95cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x29a960: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x29a960u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x29a964: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x29a964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x29a968: 0x3e00008  jr          $ra
    ctx->pc = 0x29A968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x29A96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29A968u;
        // 0x29a96c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x29A968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29A970u;
}
