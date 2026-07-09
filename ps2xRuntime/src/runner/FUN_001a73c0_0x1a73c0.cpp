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

// Function: FUN_001a73c0
// Address: 0x1a73c0 - 0x1a7530
void FUN_001a73c0_0x1a73c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a73c0_0x1a73c0");
#endif

    switch (ctx->pc) {
        case 0x1a7418u: goto label_1a7418;
        case 0x1a743cu: goto label_1a743c;
        case 0x1a7450u: goto label_1a7450;
        case 0x1a7464u: goto label_1a7464;
        case 0x1a74c8u: goto label_1a74c8;
        case 0x1a74ecu: goto label_1a74ec;
        case 0x1a7508u: goto label_1a7508;
        default: break;
    }

    ctx->pc = 0x1a73c0u;

    // 0x1a73c0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x1a73c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x1a73c4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x1a73c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x1a73c8: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x1a73c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x1a73cc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x1a73ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x1a73d0: 0x3a0882d  daddu       $s1, $sp, $zero
    ctx->pc = 0x1a73d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a73d4: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x1a73d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x1a73d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x1a73d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a73dc: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x1a73dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x1a73e0: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x1a73e0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a73e4: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x1a73e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x1a73e8: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x1a73e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1a73ec: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1a73ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1a73f0: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x1a73f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1a73f4: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x1a73f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1a73f8: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x1a73f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1a73fc: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x1a73fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1a7400: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x1a7400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a7404: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x1a7404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a7408: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x1a7408u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a740c: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x1a740cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1a7410: 0xc1fe9b0  jal         func_7FA6C0
    ctx->pc = 0x1A7410u;
    SET_GPR_U32(ctx, 31, 0x1A7418u);
    ctx->pc = 0x1A7414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7410u;
    // 0x1a7414: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA6C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA6C0u, 0x1A7410u, 0x1A7418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7418u;
label_1a7418:
    // 0x1a7418: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7418u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a741c: 0x16000036  bnez        $s0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1A741Cu;
    {
        const bool branch_taken_0x1a741c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A741Cu;
        // 0x1a7420: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a741c) {
            ctx->pc = 0x1A74F8u;
            goto label_1a74f8;
        }
    }
    ctx->pc = 0x1A7424u;
    // 0x1a7424: 0x97a40010  lhu         $a0, 0x10($sp)
    ctx->pc = 0x1a7424u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a7428: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x1a7428u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x1a742c: 0x24a5ae90  addiu       $a1, $a1, -0x5170
    ctx->pc = 0x1a742cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946448));
    // 0x1a7430: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a7430u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7434: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A7434u;
    SET_GPR_U32(ctx, 31, 0x1A743Cu);
    ctx->pc = 0x1A7438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7434u;
    // 0x1a7438: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A7434u, 0x1A743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A743Cu;
label_1a743c:
    // 0x1a743c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a743cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7440: 0x1600002d  bnez        $s0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1A7440u;
    {
        const bool branch_taken_0x1a7440 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A7444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7440u;
        // 0x1a7444: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7440) {
            ctx->pc = 0x1A74F8u;
            goto label_1a74f8;
        }
    }
    ctx->pc = 0x1A7448u;
    // 0x1a7448: 0x3c140011  lui         $s4, 0x11
    ctx->pc = 0x1a7448u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)17 << 16));
    // 0x1a744c: 0x0  nop
    ctx->pc = 0x1a744cu;
    // NOP
label_1a7450:
    // 0x1a7450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a7450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7454: 0x26857330  addiu       $a1, $s4, 0x7330
    ctx->pc = 0x1a7454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 29488));
    // 0x1a7458: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1a7458u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a745c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A745Cu;
    SET_GPR_U32(ctx, 31, 0x1A7464u);
    ctx->pc = 0x1A7460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A745Cu;
    // 0x1a7460: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A745Cu, 0x1A7464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7464u;
label_1a7464:
    // 0x1a7464: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a7464u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a7468: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A7468u;
    {
        const bool branch_taken_0x1a7468 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A746Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7468u;
        // 0x1a746c: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7468) {
            ctx->pc = 0x1A7488u;
            goto label_1a7488;
        }
    }
    ctx->pc = 0x1A7470u;
    // 0x1a7470: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x1a7470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1a7474: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a7474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a7478: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x1a7478u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1a747c: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x1a747cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
    // 0x1a7480: 0x1000fff3  b           . + 4 + (-0xD << 2)
    ctx->pc = 0x1A7480u;
    {
        const bool branch_taken_0x1a7480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A7484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7480u;
        // 0x1a7484: 0x3072ffff  andi        $s2, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7480) {
            ctx->pc = 0x1A7450u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a7450;
        }
    }
    ctx->pc = 0x1A7488u;
label_1a7488:
    // 0x1a7488: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A7488u;
    {
        const bool branch_taken_0x1a7488 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A748Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7488u;
        // 0x1a748c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7488) {
            ctx->pc = 0x1A74ACu;
            goto label_1a74ac;
        }
    }
    ctx->pc = 0x1A7490u;
    // 0x1a7490: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a7490u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a7494: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A7494u;
    {
        const bool branch_taken_0x1a7494 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A7498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7494u;
        // 0x1a7498: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a7494) {
            ctx->pc = 0x1A74ACu;
            goto label_1a74ac;
        }
    }
    ctx->pc = 0x1A749Cu;
    // 0x1a749c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A749Cu;
    {
        const bool branch_taken_0x1a749c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A74A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A749Cu;
        // 0x1a74a0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a749c) {
            ctx->pc = 0x1A74ACu;
            goto label_1a74ac;
        }
    }
    ctx->pc = 0x1A74A4u;
    // 0x1a74a4: 0x56020003  bnel        $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A74A4u;
    {
        const bool branch_taken_0x1a74a4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a74a4) {
            ctx->pc = 0x1A74A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A74A4u;
            // 0x1a74a8: 0x3800b  movn        $s0, $zero, $v1 (Delay Slot)
            if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A74B4u;
            goto label_1a74b4;
        }
    }
    ctx->pc = 0x1A74ACu;
label_1a74ac:
    // 0x1a74ac: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a74acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a74b0: 0x3800b  movn        $s0, $zero, $v1
    ctx->pc = 0x1a74b0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
label_1a74b4:
    // 0x1a74b4: 0x16000010  bnez        $s0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A74B4u;
    {
        const bool branch_taken_0x1a74b4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A74B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A74B4u;
        // 0x1a74b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a74b4) {
            ctx->pc = 0x1A74F8u;
            goto label_1a74f8;
        }
    }
    ctx->pc = 0x1A74BCu;
    // 0x1a74bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A74BCu;
    {
        const bool branch_taken_0x1a74bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A74C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A74BCu;
        // 0x1a74c0: 0x232102b  sltu        $v0, $s1, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a74bc) {
            ctx->pc = 0x1A74D0u;
            goto label_1a74d0;
        }
    }
    ctx->pc = 0x1A74C4u;
    // 0x1a74c4: 0x0  nop
    ctx->pc = 0x1a74c4u;
    // NOP
label_1a74c8:
    // 0x1a74c8: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1a74c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a74cc: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1a74ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_1a74d0:
    // 0x1a74d0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A74D0u;
    {
        const bool branch_taken_0x1a74d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A74D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A74D0u;
        // 0x1a74d4: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a74d0) {
            ctx->pc = 0x1A74F8u;
            goto label_1a74f8;
        }
    }
    ctx->pc = 0x1A74D8u;
    // 0x1a74d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1a74d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a74dc: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x1a74dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1a74e0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1a74e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a74e4: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x1A74E4u;
    SET_GPR_U32(ctx, 31, 0x1A74ECu);
    ctx->pc = 0x1A74E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A74E4u;
    // 0x1a74e8: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x1A74E4u, 0x1A74ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A74ECu;
label_1a74ec:
    // 0x1a74ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1a74ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a74f0: 0x1200fff5  beqz        $s0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A74F0u;
    {
        const bool branch_taken_0x1a74f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A74F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A74F0u;
        // 0x1a74f4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a74f0) {
            ctx->pc = 0x1A74C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a74c8;
        }
    }
    ctx->pc = 0x1A74F8u;
label_1a74f8:
    // 0x1a74f8: 0x12600004  beqz        $s3, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A74F8u;
    {
        const bool branch_taken_0x1a74f8 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A74FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A74F8u;
        // 0x1a74fc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a74f8) {
            ctx->pc = 0x1A750Cu;
            goto label_1a750c;
        }
    }
    ctx->pc = 0x1A7500u;
    // 0x1a7500: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A7500u;
    SET_GPR_U32(ctx, 31, 0x1A7508u);
    ctx->pc = 0x1A7504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A7500u;
    // 0x1a7504: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A7500u, 0x1A7508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A7508u;
label_1a7508:
    // 0x1a7508: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1a7508u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1a750c:
    // 0x1a750c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x1a750cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a7510: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x1a7510u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a7514: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x1a7514u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1a7518: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x1a7518u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1a751c: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x1a751cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1a7520: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x1a7520u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a7524: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1a7524u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a7528: 0x3e00008  jr          $ra
    ctx->pc = 0x1A7528u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A752Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A7528u;
        // 0x1a752c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A7528u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A7530u;
}
