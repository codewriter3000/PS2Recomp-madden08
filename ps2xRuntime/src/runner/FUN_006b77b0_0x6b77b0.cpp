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

// Function: FUN_006b77b0
// Address: 0x6b77b0 - 0x6b78c0
void FUN_006b77b0_0x6b77b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006b77b0_0x6b77b0");
#endif

    switch (ctx->pc) {
        case 0x6b77ecu: goto label_6b77ec;
        case 0x6b7810u: goto label_6b7810;
        case 0x6b7840u: goto label_6b7840;
        case 0x6b784cu: goto label_6b784c;
        case 0x6b7894u: goto label_6b7894;
        case 0x6b78a8u: goto label_6b78a8;
        default: break;
    }

    ctx->pc = 0x6b77b0u;

    // 0x6b77b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6b77b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6b77b4: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b77b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b77b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6b77b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6b77bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6b77bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6b77c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b77c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b77c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6b77c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6b77c8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6b77c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b77cc: 0x90434f00  lbu         $v1, 0x4F00($v0)
    ctx->pc = 0x6b77ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x8E4F00u));
    // 0x6b77d0: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6b77d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b77d4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6b77d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6b77d8: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x6b77d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x6b77dc: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x6b77dcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b77e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6b77e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b77e4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6B77E4u;
    SET_GPR_U32(ctx, 31, 0x6B77ECu);
    ctx->pc = 0x6B77E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B77E4u;
    // 0x6b77e8: 0x24060027  addiu       $a2, $zero, 0x27 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6B77E4u, 0x6B77ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B77ECu;
label_6b77ec:
    // 0x6b77ec: 0x12000019  beqz        $s0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6B77ECu;
    {
        const bool branch_taken_0x6b77ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B77F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B77ECu;
        // 0x6b77f0: 0x8f83b908  lw          $v1, -0x46F8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b77ec) {
            ctx->pc = 0x6B7854u;
            goto label_6b7854;
        }
    }
    ctx->pc = 0x6B77F4u;
    // 0x6b77f4: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x6b77f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6b77f8: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6b77f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6b77fc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6b77fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6b7800: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6B7800u;
    {
        const bool branch_taken_0x6b7800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7800u;
        // 0x6b7804: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7800) {
            ctx->pc = 0x6B7844u;
            goto label_6b7844;
        }
    }
    ctx->pc = 0x6B7808u;
    // 0x6b7808: 0xc1adbee  jal         func_6B6FB8
    ctx->pc = 0x6B7808u;
    SET_GPR_U32(ctx, 31, 0x6B7810u);
    ctx->pc = 0x6B780Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7808u;
    // 0x6b780c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B6FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B6FB8u, 0x6B7808u, 0x6B7810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7810u;
label_6b7810:
    // 0x6b7810: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6B7810u;
    {
        const bool branch_taken_0x6b7810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B7814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7810u;
        // 0x6b7814: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7810) {
            ctx->pc = 0x6B7844u;
            goto label_6b7844;
        }
    }
    ctx->pc = 0x6B7818u;
    // 0x6b7818: 0x8f82b908  lw          $v0, -0x46F8($gp)
    ctx->pc = 0x6b7818u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949128)));
    // 0x6b781c: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6b781cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6b7820: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b7820u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b7824: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b7824u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7828: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x6b7828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6b782c: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x6b782cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x6b7830: 0x8c680024  lw          $t0, 0x24($v1)
    ctx->pc = 0x6b7830u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x6b7834: 0x24a54f70  addiu       $a1, $a1, 0x4F70
    ctx->pc = 0x6b7834u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20336));
    // 0x6b7838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B7838u;
    SET_GPR_U32(ctx, 31, 0x6B7840u);
    ctx->pc = 0x6B783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7838u;
    // 0x6b783c: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B7838u, 0x6B7840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7840u;
label_6b7840:
    // 0x6b7840: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b7840u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6b7844:
    // 0x6b7844: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6B7844u;
    SET_GPR_U32(ctx, 31, 0x6B784Cu);
    ctx->pc = 0x6B7848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B7844u;
    // 0x6b7848: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6B7844u, 0x6B784Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B784Cu;
label_6b784c:
    // 0x6b784c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6B784Cu;
    {
        const bool branch_taken_0x6b784c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B7850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B784Cu;
        // 0x6b7850: 0x82230000  lb          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b784c) {
            ctx->pc = 0x6B7880u;
            goto label_6b7880;
        }
    }
    ctx->pc = 0x6B7854u;
label_6b7854:
    // 0x6b7854: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b7854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b7858: 0x24464fb0  addiu       $a2, $v0, 0x4FB0
    ctx->pc = 0x6b7858u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20400));
    // 0x6b785c: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6b785cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6b7860: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6b7860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6b7864: 0x88c4000b  lwl         $a0, 0xB($a2)
    ctx->pc = 0x6b7864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
    // 0x6b7868: 0x98c40008  lwr         $a0, 0x8($a2)
    ctx->pc = 0x6b7868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
    // 0x6b786c: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x6b786cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7870: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x6b7870u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b7874: 0xaa24000b  swl         $a0, 0xB($s1)
    ctx->pc = 0x6b7874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b7878: 0xba240008  swr         $a0, 0x8($s1)
    ctx->pc = 0x6b7878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6b787c: 0x82230000  lb          $v1, 0x0($s1)
    ctx->pc = 0x6b787cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
label_6b7880:
    // 0x6b7880: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x6b7880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x6b7884: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6B7884u;
    {
        const bool branch_taken_0x6b7884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6B7888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B7884u;
        // 0x6b7888: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b7884) {
            ctx->pc = 0x6B78ACu;
            goto label_6b78ac;
        }
    }
    ctx->pc = 0x6B788Cu;
    // 0x6b788c: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B788Cu;
    SET_GPR_U32(ctx, 31, 0x6B7894u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B788Cu, 0x6B7894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B7894u;
label_6b7894:
    // 0x6b7894: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6b7894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b7898: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6b7898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b789c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b789cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b78a0: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x6B78A0u;
    SET_GPR_U32(ctx, 31, 0x6B78A8u);
    ctx->pc = 0x6B78A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B78A0u;
    // 0x6b78a4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x6B78A0u, 0x6B78A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B78A8u;
label_6b78a8:
    // 0x6b78a8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6b78a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_6b78ac:
    // 0x6b78ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6b78acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6b78b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6b78b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6b78b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6b78b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6b78b8: 0x3e00008  jr          $ra
    ctx->pc = 0x6B78B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B78BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B78B8u;
        // 0x6b78bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B78B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B78C0u;
}
