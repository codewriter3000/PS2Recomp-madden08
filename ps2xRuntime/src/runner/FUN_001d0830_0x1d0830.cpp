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

// Function: FUN_001d0830
// Address: 0x1d0830 - 0x1d0920
void FUN_001d0830_0x1d0830(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001d0830_0x1d0830");
#endif

    switch (ctx->pc) {
        case 0x1d08a0u: goto label_1d08a0;
        case 0x1d08b8u: goto label_1d08b8;
        case 0x1d08ecu: goto label_1d08ec;
        default: break;
    }

    ctx->pc = 0x1d0830u;

    // 0x1d0830: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1d0830u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1d0834: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1d0834u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1d0838: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1d0838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1d083c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d083cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0840: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1d0840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1d0844: 0x2411001f  addiu       $s1, $zero, 0x1F
    ctx->pc = 0x1d0844u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x1d0848: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1d0848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1d084c: 0x27b20018  addiu       $s2, $sp, 0x18
    ctx->pc = 0x1d084cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x1d0850: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1d0850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1d0854: 0x27b30014  addiu       $s3, $sp, 0x14
    ctx->pc = 0x1d0854u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x1d0858: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1d0858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1d085c: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x1d085cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1d0860: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1d0860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1d0864: 0x3a0a82d  daddu       $s5, $sp, $zero
    ctx->pc = 0x1d0864u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d0868: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1d0868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1d086c: 0x3c160012  lui         $s6, 0x12
    ctx->pc = 0x1d086cu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)18 << 16));
    // 0x1d0870: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1d0870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1d0874: 0x3c170012  lui         $s7, 0x12
    ctx->pc = 0x1d0874u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)18 << 16));
    // 0x1d0878: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x1d0878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x1d087c: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x1d087cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x1d0880: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x1d0880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x1d0884: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x1d0884u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x1d0888: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x1d0888u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d088c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x1d088cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d0890: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x1d0890u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d0894: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x1d0894u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x1d0898: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d0898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d089c: 0x0  nop
    ctx->pc = 0x1d089cu;
    // NOP
label_1d08a0:
    // 0x1d08a0: 0x26e555c8  addiu       $a1, $s7, 0x55C8
    ctx->pc = 0x1d08a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 21960));
    // 0x1d08a4: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x1d08a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d08a8: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1d08a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d08ac: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x1d08acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d08b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D08B0u;
    SET_GPR_U32(ctx, 31, 0x1D08B8u);
    ctx->pc = 0x1D08B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D08B0u;
    // 0x1d08b4: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D08B0u, 0x1D08B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D08B8u;
label_1d08b8:
    // 0x1d08b8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1D08B8u;
    {
        const bool branch_taken_0x1d08b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D08BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08B8u;
        // 0x1d08bc: 0x8fa70010  lw          $a3, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08b8) {
            ctx->pc = 0x1D08F4u;
            goto label_1d08f4;
        }
    }
    ctx->pc = 0x1D08C0u;
    // 0x1d08c0: 0x10f10004  beq         $a3, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D08C0u;
    {
        const bool branch_taken_0x1d08c0 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 17));
        ctx->pc = 0x1D08C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08C0u;
        // 0x1d08c4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08c0) {
            ctx->pc = 0x1D08D4u;
            goto label_1d08d4;
        }
    }
    ctx->pc = 0x1D08C8u;
    // 0x1d08c8: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x1d08c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d08cc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1D08CCu;
    {
        const bool branch_taken_0x1d08cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D08D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08CCu;
        // 0x1d08d0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08cc) {
            ctx->pc = 0x1D08D8u;
            goto label_1d08d8;
        }
    }
    ctx->pc = 0x1D08D4u;
label_1d08d4:
    // 0x1d08d4: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1d08d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1d08d8:
    // 0x1d08d8: 0x8fa80014  lw          $t0, 0x14($sp)
    ctx->pc = 0x1d08d8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1d08dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d08dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d08e0: 0x26c55608  addiu       $a1, $s6, 0x5608
    ctx->pc = 0x1d08e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 22024));
    // 0x1d08e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1D08E4u;
    SET_GPR_U32(ctx, 31, 0x1D08ECu);
    ctx->pc = 0x1D08E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D08E4u;
    // 0x1d08e8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1D08E4u, 0x1D08ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D08ECu;
label_1d08ec:
    // 0x1d08ec: 0x1040ffec  beqz        $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x1D08ECu;
    {
        const bool branch_taken_0x1d08ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1D08F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D08ECu;
        // 0x1d08f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d08ec) {
            ctx->pc = 0x1D08A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1d08a0;
        }
    }
    ctx->pc = 0x1D08F4u;
label_1d08f4:
    // 0x1d08f4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1d08f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1d08f8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1d08f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1d08fc: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1d08fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1d0900: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1d0900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1d0904: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1d0904u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1d0908: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1d0908u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1d090c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1d090cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1d0910: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1d0910u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1d0914: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1d0914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d0918: 0x3e00008  jr          $ra
    ctx->pc = 0x1D0918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D091Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D0918u;
        // 0x1d091c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D0918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D0920u;
}
