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

// Function: FUN_006df8f8
// Address: 0x6df8f8 - 0x6dfc20
void FUN_006df8f8_0x6df8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006df8f8_0x6df8f8");
#endif

    switch (ctx->pc) {
        case 0x6df940u: goto label_6df940;
        case 0x6df948u: goto label_6df948;
        case 0x6df950u: goto label_6df950;
        case 0x6df9a0u: goto label_6df9a0;
        case 0x6dfa30u: goto label_6dfa30;
        case 0x6dfab0u: goto label_6dfab0;
        case 0x6dfab8u: goto label_6dfab8;
        case 0x6dfb48u: goto label_6dfb48;
        case 0x6dfb58u: goto label_6dfb58;
        case 0x6dfb68u: goto label_6dfb68;
        case 0x6dfb80u: goto label_6dfb80;
        case 0x6dfba0u: goto label_6dfba0;
        case 0x6dfbb8u: goto label_6dfbb8;
        case 0x6dfbd8u: goto label_6dfbd8;
        case 0x6dfbecu: goto label_6dfbec;
        default: break;
    }

    ctx->pc = 0x6df8f8u;

    // 0x6df8f8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6df8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6df8fc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6df8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6df900: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x6df900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x6df904: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x6df904u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df908: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6df908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6df90c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x6df90cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df910: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6df910u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6df914: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x6df914u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df918: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6df918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6df91c: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x6df91cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df920: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6df920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6df924: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6df924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6df928: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6df928u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6df92c: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x6df92cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x6df930: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6df930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6df934: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6df934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6df938: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x6DF938u;
    SET_GPR_U32(ctx, 31, 0x6DF940u);
    ctx->pc = 0x6DF93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF938u;
    // 0x6df93c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x6DF938u, 0x6DF940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF940u;
label_6df940:
    // 0x6df940: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x6DF940u;
    SET_GPR_U32(ctx, 31, 0x6DF948u);
    ctx->pc = 0x6DF944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF940u;
    // 0x6df944: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x6DF940u, 0x6DF948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF948u;
label_6df948:
    // 0x6df948: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x6DF948u;
    SET_GPR_U32(ctx, 31, 0x6DF950u);
    ctx->pc = 0x6DF94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DF948u;
    // 0x6df94c: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x6DF948u, 0x6DF950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF950u;
label_6df950:
    // 0x6df950: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x6df950u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x6df954: 0x2e040007  sltiu       $a0, $s0, 0x7
    ctx->pc = 0x6df954u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6df958: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x6df958u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x6df95c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x6df95cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x6df960: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x6df960u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x6df964: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x6df964u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x6df968: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x6df968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6df96c: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x6df96cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6df970: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x6df970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6df974: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x6df974u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6df978: 0x10800029  beqz        $a0, . + 4 + (0x29 << 2)
    ctx->pc = 0x6DF978u;
    {
        const bool branch_taken_0x6df978 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF978u;
        // 0x6df97c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df978) {
            ctx->pc = 0x6DFA20u;
            goto label_6dfa20;
        }
    }
    ctx->pc = 0x6DF980u;
    // 0x6df980: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6df980u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6df984: 0x2442c280  addiu       $v0, $v0, -0x3D80
    ctx->pc = 0x6df984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951552));
    // 0x6df988: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6df988u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6df98c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6df98cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6df990: 0x800008  jr          $a0
    ctx->pc = 0x6DF990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6DF998u: goto label_6df998;
            case 0x6DF9C4u: goto label_6df9c4;
            case 0x6DF9D4u: goto label_6df9d4;
            case 0x6DF9E4u: goto label_6df9e4;
            case 0x6DF9F4u: goto label_6df9f4;
            case 0x6DFA04u: goto label_6dfa04;
            case 0x6DFA14u: goto label_6dfa14;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DF990u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6DF998u;
label_6df998:
    // 0x6df998: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6DF998u;
    SET_GPR_U32(ctx, 31, 0x6DF9A0u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6DF998u, 0x6DF9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DF9A0u;
label_6df9a0:
    // 0x6df9a0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6df9a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6df9a4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DF9A4u;
    {
        const bool branch_taken_0x6df9a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6DF9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF9A4u;
        // 0x6df9a8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df9a4) {
            ctx->pc = 0x6DF9B8u;
            goto label_6df9b8;
        }
    }
    ctx->pc = 0x6DF9ACu;
    // 0x6df9ac: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6df9acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6df9b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6DF9B0u;
    {
        const bool branch_taken_0x6df9b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF9B0u;
        // 0x6df9b4: 0x2451c230  addiu       $s1, $v0, -0x3DD0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951472));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df9b0) {
            ctx->pc = 0x6DF9BCu;
            goto label_6df9bc;
        }
    }
    ctx->pc = 0x6DF9B8u;
label_6df9b8:
    // 0x6df9b8: 0x24519af0  addiu       $s1, $v0, -0x6510
    ctx->pc = 0x6df9b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941424));
label_6df9bc:
    // 0x6df9bc: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x6DF9BCu;
    {
        const bool branch_taken_0x6df9bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF9BCu;
        // 0x6df9c0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df9bc) {
            ctx->pc = 0x6DFA20u;
            goto label_6dfa20;
        }
    }
    ctx->pc = 0x6DF9C4u;
label_6df9c4:
    // 0x6df9c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6df9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6df9c8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6df9c8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6df9cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x6DF9CCu;
    {
        const bool branch_taken_0x6df9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF9CCu;
        // 0x6df9d0: 0x24519af8  addiu       $s1, $v0, -0x6508 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df9cc) {
            ctx->pc = 0x6DFA20u;
            goto label_6dfa20;
        }
    }
    ctx->pc = 0x6DF9D4u;
label_6df9d4:
    // 0x6df9d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6df9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6df9d8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6df9d8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6df9dc: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x6DF9DCu;
    {
        const bool branch_taken_0x6df9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF9E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF9DCu;
        // 0x6df9e0: 0x24519b00  addiu       $s1, $v0, -0x6500 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941440));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df9dc) {
            ctx->pc = 0x6DFA20u;
            goto label_6dfa20;
        }
    }
    ctx->pc = 0x6DF9E4u;
label_6df9e4:
    // 0x6df9e4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6df9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6df9e8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6df9e8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6df9ec: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6DF9ECu;
    {
        const bool branch_taken_0x6df9ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DF9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF9ECu;
        // 0x6df9f0: 0x24519b08  addiu       $s1, $v0, -0x64F8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df9ec) {
            ctx->pc = 0x6DFA20u;
            goto label_6dfa20;
        }
    }
    ctx->pc = 0x6DF9F4u;
label_6df9f4:
    // 0x6df9f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6df9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6df9f8: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6df9f8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6df9fc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6DF9FCu;
    {
        const bool branch_taken_0x6df9fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DF9FCu;
        // 0x6dfa00: 0x24519b10  addiu       $s1, $v0, -0x64F0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6df9fc) {
            ctx->pc = 0x6DFA20u;
            goto label_6dfa20;
        }
    }
    ctx->pc = 0x6DFA04u;
label_6dfa04:
    // 0x6dfa04: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6dfa04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6dfa08: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x6dfa08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dfa0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DFA0Cu;
    {
        const bool branch_taken_0x6dfa0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFA0Cu;
        // 0x6dfa10: 0x24519b18  addiu       $s1, $v0, -0x64E8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941464));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfa0c) {
            ctx->pc = 0x6DFA20u;
            goto label_6dfa20;
        }
    }
    ctx->pc = 0x6DFA14u;
label_6dfa14:
    // 0x6dfa14: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6dfa14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6dfa18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6dfa18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfa1c: 0x2451c240  addiu       $s1, $v0, -0x3DC0
    ctx->pc = 0x6dfa1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951488));
label_6dfa20:
    // 0x6dfa20: 0x12400067  beqz        $s2, . + 4 + (0x67 << 2)
    ctx->pc = 0x6DFA20u;
    {
        const bool branch_taken_0x6dfa20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFA20u;
        // 0x6dfa24: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfa20) {
            ctx->pc = 0x6DFBC0u;
            goto label_6dfbc0;
        }
    }
    ctx->pc = 0x6DFA28u;
    // 0x6dfa28: 0xc178460  jal         func_5E1180
    ctx->pc = 0x6DFA28u;
    SET_GPR_U32(ctx, 31, 0x6DFA30u);
    ctx->pc = 0x6DFA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFA28u;
    // 0x6dfa2c: 0xc7ac0004  lwc1        $f12, 0x4($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x6DFA28u, 0x6DFA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFA30u;
label_6dfa30:
    // 0x6dfa30: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6dfa30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6dfa34: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x6dfa34u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x6dfa38: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DFA38u;
    {
        const bool branch_taken_0x6dfa38 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DFA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFA38u;
        // 0x6dfa3c: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfa38) {
            ctx->pc = 0x6DFA48u;
            goto label_6dfa48;
        }
    }
    ctx->pc = 0x6DFA40u;
    // 0x6dfa40: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6DFA40u;
    {
        const bool branch_taken_0x6dfa40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFA40u;
        // 0x6dfa44: 0x24100032  addiu       $s0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfa40) {
            ctx->pc = 0x6DFA88u;
            goto label_6dfa88;
        }
    }
    ctx->pc = 0x6DFA48u;
label_6dfa48:
    // 0x6dfa48: 0x6010004  bgez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6DFA48u;
    {
        const bool branch_taken_0x6dfa48 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x6DFA4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFA48u;
        // 0x6dfa4c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfa48) {
            ctx->pc = 0x6DFA5Cu;
            goto label_6dfa5c;
        }
    }
    ctx->pc = 0x6DFA50u;
    // 0x6dfa50: 0x26020032  addiu       $v0, $s0, 0x32
    ctx->pc = 0x6dfa50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 50));
    // 0x6dfa54: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6DFA54u;
    {
        const bool branch_taken_0x6dfa54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFA54u;
        // 0x6dfa58: 0x2417ffff  addiu       $s7, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfa54) {
            ctx->pc = 0x6DFA80u;
            goto label_6dfa80;
        }
    }
    ctx->pc = 0x6DFA5Cu;
label_6dfa5c:
    // 0x6dfa5c: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x6dfa5cu;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6dfa60: 0x0  nop
    ctx->pc = 0x6dfa60u;
    // NOP
    // 0x6dfa64: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x6dfa64u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x6dfa68: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6dfa68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6dfa6c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6dfa6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6dfa70: 0x0  nop
    ctx->pc = 0x6dfa70u;
    // NOP
    // 0x6dfa74: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x6dfa74u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x6dfa78: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x6dfa78u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x6dfa7c: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x6dfa7cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
label_6dfa80:
    // 0x6dfa80: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x6dfa80u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x6dfa84: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x6dfa84u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
label_6dfa88:
    // 0x6dfa88: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x6dfa88u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x6dfa8c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6dfa8cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6dfa90: 0x0  nop
    ctx->pc = 0x6dfa90u;
    // NOP
    // 0x6dfa94: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x6dfa94u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6dfa98: 0x0  nop
    ctx->pc = 0x6dfa98u;
    // NOP
    // 0x6dfa9c: 0x4500000a  bc1f        . + 4 + (0xA << 2)
    ctx->pc = 0x6DFA9Cu;
    {
        const bool branch_taken_0x6dfa9c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6DFAA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFA9Cu;
        // 0x6dfaa0: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfa9c) {
            ctx->pc = 0x6DFAC8u;
            goto label_6dfac8;
        }
    }
    ctx->pc = 0x6DFAA4u;
    // 0x6dfaa4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6dfaa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfaa8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6dfaa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfaac: 0x24c6c250  addiu       $a2, $a2, -0x3DB0
    ctx->pc = 0x6dfaacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951504));
label_6dfab0:
    // 0x6dfab0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFAB0u;
    SET_GPR_U32(ctx, 31, 0x6DFAB8u);
    ctx->pc = 0x6DFAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFAB0u;
    // 0x6dfab4: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFAB0u, 0x6DFAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFAB8u;
label_6dfab8:
    // 0x6dfab8: 0x56000034  bnel        $s0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x6DFAB8u;
    {
        const bool branch_taken_0x6dfab8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6dfab8) {
            ctx->pc = 0x6DFABCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DFAB8u;
            // 0x6dfabc: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DFB8Cu;
            goto label_6dfb8c;
        }
    }
    ctx->pc = 0x6DFAC0u;
    // 0x6dfac0: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x6DFAC0u;
    {
        const bool branch_taken_0x6dfac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFAC0u;
        // 0x6dfac4: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfac0) {
            ctx->pc = 0x6DFBA8u;
            goto label_6dfba8;
        }
    }
    ctx->pc = 0x6DFAC8u;
label_6dfac8:
    // 0x6dfac8: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x6dfac8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6dfacc: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6dfaccu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6dfad0: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x6dfad0u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x6dfad4: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x6dfad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6dfad8: 0x0  nop
    ctx->pc = 0x6dfad8u;
    // NOP
    // 0x6dfadc: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x6DFADCu;
    {
        const bool branch_taken_0x6dfadc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x6dfadc) {
            ctx->pc = 0x6DFB00u;
            goto label_6dfb00;
        }
    }
    ctx->pc = 0x6DFAE4u;
    // 0x6dfae4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x6dfae4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x6dfae8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6dfae8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6dfaec: 0x0  nop
    ctx->pc = 0x6dfaecu;
    // NOP
    // 0x6dfaf0: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x6dfaf0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6dfaf4: 0x0  nop
    ctx->pc = 0x6dfaf4u;
    // NOP
    // 0x6dfaf8: 0x4501000c  bc1t        . + 4 + (0xC << 2)
    ctx->pc = 0x6DFAF8u;
    {
        const bool branch_taken_0x6dfaf8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x6DFAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFAF8u;
        // 0x6dfafc: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfaf8) {
            ctx->pc = 0x6DFB2Cu;
            goto label_6dfb2c;
        }
    }
    ctx->pc = 0x6DFB00u;
label_6dfb00:
    // 0x6dfb00: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x6dfb00u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6dfb04: 0x0  nop
    ctx->pc = 0x6dfb04u;
    // NOP
    // 0x6dfb08: 0x4500000c  bc1f        . + 4 + (0xC << 2)
    ctx->pc = 0x6DFB08u;
    {
        const bool branch_taken_0x6dfb08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6DFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFB08u;
        // 0x6dfb0c: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfb08) {
            ctx->pc = 0x6DFB3Cu;
            goto label_6dfb3c;
        }
    }
    ctx->pc = 0x6DFB10u;
    // 0x6dfb10: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x6dfb10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x6dfb14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x6dfb14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x6dfb18: 0x0  nop
    ctx->pc = 0x6dfb18u;
    // NOP
    // 0x6dfb1c: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x6dfb1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x6dfb20: 0x0  nop
    ctx->pc = 0x6dfb20u;
    // NOP
    // 0x6dfb24: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x6DFB24u;
    {
        const bool branch_taken_0x6dfb24 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x6DFB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFB24u;
        // 0x6dfb28: 0x3c06008f  lui         $a2, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfb24) {
            ctx->pc = 0x6DFB3Cu;
            goto label_6dfb3c;
        }
    }
    ctx->pc = 0x6DFB2Cu;
label_6dfb2c:
    // 0x6dfb2c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6dfb2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfb30: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6dfb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfb34: 0x1000ffde  b           . + 4 + (-0x22 << 2)
    ctx->pc = 0x6DFB34u;
    {
        const bool branch_taken_0x6dfb34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFB38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFB34u;
        // 0x6dfb38: 0x24c6c260  addiu       $a2, $a2, -0x3DA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951520));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfb34) {
            ctx->pc = 0x6DFAB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6dfab0;
        }
    }
    ctx->pc = 0x6DFB3Cu;
label_6dfb3c:
    // 0x6dfb3c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x6dfb3cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x6dfb40: 0xc178460  jal         func_5E1180
    ctx->pc = 0x6DFB40u;
    SET_GPR_U32(ctx, 31, 0x6DFB48u);
    ctx->pc = 0x6DFB44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFB40u;
    // 0x6dfb44: 0x2452c270  addiu       $s2, $v0, -0x3D90 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x6DFB40u, 0x6DFB48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFB48u;
label_6dfb48:
    // 0x6dfb48: 0x4410005  bgez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DFB48u;
    {
        const bool branch_taken_0x6dfb48 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x6dfb48) {
            ctx->pc = 0x6DFB60u;
            goto label_6dfb60;
        }
    }
    ctx->pc = 0x6DFB50u;
    // 0x6dfb50: 0xc178460  jal         func_5E1180
    ctx->pc = 0x6DFB50u;
    SET_GPR_U32(ctx, 31, 0x6DFB58u);
    ctx->pc = 0x6DFB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFB50u;
    // 0x6dfb54: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x6DFB50u, 0x6DFB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFB58u;
label_6dfb58:
    // 0x6dfb58: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6DFB58u;
    {
        const bool branch_taken_0x6dfb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFB58u;
        // 0x6dfb5c: 0x21023  negu        $v0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfb58) {
            ctx->pc = 0x6DFB68u;
            goto label_6dfb68;
        }
    }
    ctx->pc = 0x6DFB60u;
label_6dfb60:
    // 0x6dfb60: 0xc178460  jal         func_5E1180
    ctx->pc = 0x6DFB60u;
    SET_GPR_U32(ctx, 31, 0x6DFB68u);
    ctx->pc = 0x6DFB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFB60u;
    // 0x6dfb64: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1180u, 0x6DFB60u, 0x6DFB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFB68u;
label_6dfb68:
    // 0x6dfb68: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6dfb68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfb6c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6dfb6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfb70: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6dfb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfb74: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6dfb74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfb78: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFB78u;
    SET_GPR_U32(ctx, 31, 0x6DFB80u);
    ctx->pc = 0x6DFB7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFB78u;
    // 0x6dfb7c: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFB78u, 0x6DFB80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFB80u;
label_6dfb80:
    // 0x6dfb80: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DFB80u;
    {
        const bool branch_taken_0x6dfb80 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFB80u;
        // 0x6dfb84: 0x3c060091  lui         $a2, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfb80) {
            ctx->pc = 0x6DFBA8u;
            goto label_6dfba8;
        }
    }
    ctx->pc = 0x6DFB88u;
    // 0x6dfb88: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dfb88u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_6dfb8c:
    // 0x6dfb8c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6dfb8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfb90: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6dfb90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfb94: 0x24c69a58  addiu       $a2, $a2, -0x65A8
    ctx->pc = 0x6dfb94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941272));
    // 0x6dfb98: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFB98u;
    SET_GPR_U32(ctx, 31, 0x6DFBA0u);
    ctx->pc = 0x6DFB9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFB98u;
    // 0x6dfb9c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFB98u, 0x6DFBA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFBA0u;
label_6dfba0:
    // 0x6dfba0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x6DFBA0u;
    {
        const bool branch_taken_0x6dfba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFBA0u;
        // 0x6dfba4: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfba0) {
            ctx->pc = 0x6DFBF0u;
            goto label_6dfbf0;
        }
    }
    ctx->pc = 0x6DFBA8u;
label_6dfba8:
    // 0x6dfba8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6dfba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfbac: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6dfbacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfbb0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFBB0u;
    SET_GPR_U32(ctx, 31, 0x6DFBB8u);
    ctx->pc = 0x6DFBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFBB0u;
    // 0x6dfbb4: 0x24c69b20  addiu       $a2, $a2, -0x64E0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFBB0u, 0x6DFBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFBB8u;
label_6dfbb8:
    // 0x6dfbb8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6DFBB8u;
    {
        const bool branch_taken_0x6dfbb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFBB8u;
        // 0x6dfbbc: 0x2e0102d  daddu       $v0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfbb8) {
            ctx->pc = 0x6DFBF0u;
            goto label_6dfbf0;
        }
    }
    ctx->pc = 0x6DFBC0u;
label_6dfbc0:
    // 0x6dfbc0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6dfbc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfbc4: 0x24c69ac0  addiu       $a2, $a2, -0x6540
    ctx->pc = 0x6dfbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941376));
    // 0x6dfbc8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x6dfbc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfbcc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6dfbccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfbd0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFBD0u;
    SET_GPR_U32(ctx, 31, 0x6DFBD8u);
    ctx->pc = 0x6DFBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFBD0u;
    // 0x6dfbd4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFBD0u, 0x6DFBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFBD8u;
label_6dfbd8:
    // 0x6dfbd8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dfbd8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dfbdc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6dfbdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfbe0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6dfbe0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfbe4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFBE4u;
    SET_GPR_U32(ctx, 31, 0x6DFBECu);
    ctx->pc = 0x6DFBE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFBE4u;
    // 0x6dfbe8: 0x24c699d0  addiu       $a2, $a2, -0x6630 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFBE4u, 0x6DFBECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFBECu;
label_6dfbec:
    // 0x6dfbec: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x6dfbecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_6dfbf0:
    // 0x6dfbf0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6dfbf0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6dfbf4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6dfbf4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6dfbf8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6dfbf8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6dfbfc: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6dfbfcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6dfc00: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6dfc00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6dfc04: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6dfc04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6dfc08: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6dfc08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dfc0c: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6dfc0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dfc10: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6dfc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dfc14: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x6dfc14u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x6dfc18: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFC18u;
        // 0x6dfc1c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFC18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFC20u;
}
