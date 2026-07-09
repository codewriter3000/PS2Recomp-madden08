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

// Function: FUN_0065b4a0
// Address: 0x65b4a0 - 0x65b560
void FUN_0065b4a0_0x65b4a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0065b4a0_0x65b4a0");
#endif

    switch (ctx->pc) {
        case 0x65b514u: goto label_65b514;
        case 0x65b53cu: goto label_65b53c;
        case 0x65b54cu: goto label_65b54c;
        default: break;
    }

    ctx->pc = 0x65b4a0u;

    // 0x65b4a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x65b4a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x65b4a4: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x65b4a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x65b4a8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x65b4a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x65b4ac: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x65b4acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x65b4b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x65b4b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x65b4b4: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x65b4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b4b8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x65b4b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x65b4bc: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x65b4bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b4c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x65b4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b4c4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x65b4c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65b4c8: 0x8e06000c  lw          $a2, 0xC($s0)
    ctx->pc = 0x65b4c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x65b4cc: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x65b4ccu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x65b4d0: 0x244c9ed0  addiu       $t4, $v0, -0x6130
    ctx->pc = 0x65b4d0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x65b4d4: 0x69830007  ldl         $v1, 0x7($t4)
    ctx->pc = 0x65b4d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x65b4d8: 0x6d830000  ldr         $v1, 0x0($t4)
    ctx->pc = 0x65b4d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x65b4dc: 0x698a000f  ldl         $t2, 0xF($t4)
    ctx->pc = 0x65b4dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem << shift)); }
    // 0x65b4e0: 0x6d8a0008  ldr         $t2, 0x8($t4)
    ctx->pc = 0x65b4e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 10, (GPR_U64(ctx, 10) & keepMask) | (mem >> shift)); }
    // 0x65b4e4: 0x698b0017  ldl         $t3, 0x17($t4)
    ctx->pc = 0x65b4e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem << shift)); }
    // 0x65b4e8: 0x6d8b0010  ldr         $t3, 0x10($t4)
    ctx->pc = 0x65b4e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 12), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 11, (GPR_U64(ctx, 11) & keepMask) | (mem >> shift)); }
    // 0x65b4ec: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x65b4ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b4f0: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x65b4f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b4f4: 0xb3aa000f  sdl         $t2, 0xF($sp)
    ctx->pc = 0x65b4f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b4f8: 0xb7aa0008  sdr         $t2, 0x8($sp)
    ctx->pc = 0x65b4f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 10); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b4fc: 0xb3ab0017  sdl         $t3, 0x17($sp)
    ctx->pc = 0x65b4fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b500: 0xb7ab0010  sdr         $t3, 0x10($sp)
    ctx->pc = 0x65b500u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 11); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x65b504: 0x8d830018  lw          $v1, 0x18($t4)
    ctx->pc = 0x65b504u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8C9EE8u));
    // 0x65b508: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x65b508u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x65b50c: 0xc194bb2  jal         func_652EC8
    ctx->pc = 0x65B50Cu;
    SET_GPR_U32(ctx, 31, 0x65B514u);
    ctx->pc = 0x65B510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B50Cu;
    // 0x65b510: 0x2409ffff  addiu       $t1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x652EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x652EC8u, 0x65B50Cu, 0x65B514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B514u;
label_65b514:
    // 0x65b514: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x65b514u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x65b518: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
    ctx->pc = 0x65B518u;
    {
        const bool branch_taken_0x65b518 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x65B51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B518u;
        // 0x65b51c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65b518) {
            ctx->pc = 0x65B54Cu;
            goto label_65b54c;
        }
    }
    ctx->pc = 0x65B520u;
    // 0x65b520: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x65b520u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65b524: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x65b524u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x65b528: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x65b528u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x65b52c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x65b52cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x65b530: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x65b530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x65b534: 0xc194f30  jal         func_653CC0
    ctx->pc = 0x65B534u;
    SET_GPR_U32(ctx, 31, 0x65B53Cu);
    ctx->pc = 0x65B538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B534u;
    // 0x65b538: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x653CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x653CC0u, 0x65B534u, 0x65B53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B53Cu;
label_65b53c:
    // 0x65b53c: 0x8e060000  lw          $a2, 0x0($s0)
    ctx->pc = 0x65b53cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x65b540: 0x24040036  addiu       $a0, $zero, 0x36
    ctx->pc = 0x65b540u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 54));
    // 0x65b544: 0xc197db4  jal         func_65F6D0
    ctx->pc = 0x65B544u;
    SET_GPR_U32(ctx, 31, 0x65B54Cu);
    ctx->pc = 0x65B548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x65B544u;
    // 0x65b548: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65F6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65F6D0u, 0x65B544u, 0x65B54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x65B54Cu;
label_65b54c:
    // 0x65b54c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x65b54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x65b550: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x65b550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x65b554: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x65b554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x65b558: 0x3e00008  jr          $ra
    ctx->pc = 0x65B558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x65B55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65B558u;
        // 0x65b55c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x65B558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x65B560u;
}
