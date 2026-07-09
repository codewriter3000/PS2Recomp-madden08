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

// Function: sub_006547C8
// Address: 0x6547c8 - 0x654930
void sub_006547C8_0x6547c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006547C8_0x6547c8");
#endif

    switch (ctx->pc) {
        case 0x654808u: goto label_654808;
        case 0x65481cu: goto label_65481c;
        case 0x654830u: goto label_654830;
        case 0x654840u: goto label_654840;
        case 0x654850u: goto label_654850;
        case 0x654868u: goto label_654868;
        case 0x654870u: goto label_654870;
        case 0x654884u: goto label_654884;
        case 0x6548e0u: goto label_6548e0;
        default: break;
    }

    ctx->pc = 0x6547c8u;

    // 0x6547c8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x6547c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x6547cc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6547ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6547d0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x6547d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x6547d4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6547d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6547d8: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x6547d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x6547dc: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x6547dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x6547e0: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x6547e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6547e4: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x6547e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x6547e8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x6547e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x6547ec: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x6547ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x6547f0: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x6547f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x6547f4: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x6547f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x6547f8: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x6547f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x6547fc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6547fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x654800: 0xc194ca4  jal         func_653290
    ctx->pc = 0x654800u;
    SET_GPR_U32(ctx, 31, 0x654808u);
    ctx->pc = 0x654804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654800u;
    // 0x654804: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653290u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653290u, 0x654800u, 0x654808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654808u;
label_654808:
    // 0x654808: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x654808u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65480c: 0x12a0003c  beqz        $s5, . + 4 + (0x3C << 2)
    ctx->pc = 0x65480Cu;
    {
        const bool branch_taken_0x65480c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x654810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65480Cu;
        // 0x654810: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65480c) {
            ctx->pc = 0x654900u;
            goto label_654900;
        }
    }
    ctx->pc = 0x654814u;
    // 0x654814: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x654814u;
    SET_GPR_U32(ctx, 31, 0x65481Cu);
    ctx->pc = 0x654818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654814u;
    // 0x654818: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x654814u, 0x65481Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65481Cu;
label_65481c:
    // 0x65481c: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x65481cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654820: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x654820u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x654824: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x654824u;
    {
        const bool branch_taken_0x654824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x654828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654824u;
        // 0x654828: 0x241203ff  addiu       $s2, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654824) {
            ctx->pc = 0x6548FCu;
            goto label_6548fc;
        }
    }
    ctx->pc = 0x65482Cu;
    // 0x65482c: 0x241effff  addiu       $fp, $zero, -0x1
    ctx->pc = 0x65482cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_654830:
    // 0x654830: 0x121e0005  beq         $s0, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x654830u;
    {
        const bool branch_taken_0x654830 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 30));
        ctx->pc = 0x654834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654830u;
        // 0x654834: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654830) {
            ctx->pc = 0x654848u;
            goto label_654848;
        }
    }
    ctx->pc = 0x654838u;
    // 0x654838: 0xc194700  jal         func_651C00
    ctx->pc = 0x654838u;
    SET_GPR_U32(ctx, 31, 0x654840u);
    ctx->pc = 0x65483Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654838u;
    // 0x65483c: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x654838u, 0x654840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654840u;
label_654840:
    // 0x654840: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x654840u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654844: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x654844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_654848:
    // 0x654848: 0xc1951de  jal         func_654778
    ctx->pc = 0x654848u;
    SET_GPR_U32(ctx, 31, 0x654850u);
    ctx->pc = 0x65484Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654848u;
    // 0x65484c: 0x26130001  addiu       $s3, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x654778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x654778u, 0x654848u, 0x654850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654850u;
label_654850:
    // 0x654850: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x654850u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654854: 0x52000026  beql        $s0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x654854u;
    {
        const bool branch_taken_0x654854 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x654854) {
            ctx->pc = 0x654858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x654854u;
            // 0x654858: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6548F0u;
            goto label_6548f0;
        }
    }
    ctx->pc = 0x65485Cu;
    // 0x65485c: 0x3c16008d  lui         $s6, 0x8D
    ctx->pc = 0x65485cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)141 << 16));
    // 0x654860: 0x241403ff  addiu       $s4, $zero, 0x3FF
    ctx->pc = 0x654860u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x654864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x654864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_654868:
    // 0x654868: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x654868u;
    SET_GPR_U32(ctx, 31, 0x654870u);
    ctx->pc = 0x65486Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x654868u;
    // 0x65486c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x654868u, 0x654870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654870u;
label_654870:
    // 0x654870: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x654870u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x654874: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x654874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x654878: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x654878u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65487c: 0xc194cc0  jal         func_653300
    ctx->pc = 0x65487Cu;
    SET_GPR_U32(ctx, 31, 0x654884u);
    ctx->pc = 0x654880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65487Cu;
    // 0x654880: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653300u, 0x65487Cu, 0x654884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x654884u;
label_654884:
    // 0x654884: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x654884u;
    {
        const bool branch_taken_0x654884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x654884) {
            ctx->pc = 0x654888u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x654884u;
            // 0x654888: 0x2610ffff  addiu       $s0, $s0, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6548E4u;
            goto label_6548e4;
        }
    }
    ctx->pc = 0x65488Cu;
    // 0x65488c: 0x26c69ed0  addiu       $a2, $s6, -0x6130
    ctx->pc = 0x65488cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 4294942416));
    // 0x654890: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x654890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x654894: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x654894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x654898: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x654898u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x65489c: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x65489cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6548a0: 0x68c50017  ldl         $a1, 0x17($a2)
    ctx->pc = 0x6548a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6548a4: 0x6cc50010  ldr         $a1, 0x10($a2)
    ctx->pc = 0x6548a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6548a8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6548a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6548ac: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6548acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6548b0: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x6548b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6548b4: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x6548b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6548b8: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x6548b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6548bc: 0xb7a50010  sdr         $a1, 0x10($sp)
    ctx->pc = 0x6548bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6548c0: 0x8cc30018  lw          $v1, 0x18($a2)
    ctx->pc = 0x6548c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x6548c4: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6548c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6548c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6548c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6548cc: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x6548ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x6548d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6548d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6548d4: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x6548d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x6548d8: 0xc194cf4  jal         func_6533D0
    ctx->pc = 0x6548D8u;
    SET_GPR_U32(ctx, 31, 0x6548E0u);
    ctx->pc = 0x6548DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6548D8u;
    // 0x6548dc: 0xafb40004  sw          $s4, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6533D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6533D0u, 0x6548D8u, 0x6548E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6548E0u;
label_6548e0:
    // 0x6548e0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x6548e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_6548e4:
    // 0x6548e4: 0x1600ffe0  bnez        $s0, . + 4 + (-0x20 << 2)
    ctx->pc = 0x6548E4u;
    {
        const bool branch_taken_0x6548e4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6548E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6548E4u;
        // 0x6548e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6548e4) {
            ctx->pc = 0x654868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654868;
        }
    }
    ctx->pc = 0x6548ECu;
    // 0x6548ec: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x6548ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_6548f0:
    // 0x6548f0: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x6548f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x6548f4: 0x1440ffce  bnez        $v0, . + 4 + (-0x32 << 2)
    ctx->pc = 0x6548F4u;
    {
        const bool branch_taken_0x6548f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6548f4) {
            ctx->pc = 0x654830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_654830;
        }
    }
    ctx->pc = 0x6548FCu;
label_6548fc:
    // 0x6548fc: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x6548fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_654900:
    // 0x654900: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x654900u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x654904: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x654904u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x654908: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x654908u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x65490c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x65490cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x654910: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x654910u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x654914: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x654914u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x654918: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x654918u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65491c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x65491cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x654920: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x654920u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x654924: 0x3e00008  jr          $ra
    ctx->pc = 0x654924u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654924u;
        // 0x654928: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654924u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65492Cu;
    // 0x65492c: 0x0  nop
    ctx->pc = 0x65492cu;
    // NOP
}
