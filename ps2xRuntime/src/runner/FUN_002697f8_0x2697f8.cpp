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

// Function: FUN_002697f8
// Address: 0x2697f8 - 0x269898
void FUN_002697f8_0x2697f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002697f8_0x2697f8");
#endif

    switch (ctx->pc) {
        case 0x269828u: goto label_269828;
        case 0x269850u: goto label_269850;
        case 0x269884u: goto label_269884;
        default: break;
    }

    ctx->pc = 0x2697f8u;

    // 0x2697f8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2697f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2697fc: 0x24070017  addiu       $a3, $zero, 0x17
    ctx->pc = 0x2697fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x269800: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x269800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x269804: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x269804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269808: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x269808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x26980c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x26980cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269810: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x269810u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269814: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x269814u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x269818: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x269818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x26981c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x26981cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x269820: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269820u;
    SET_GPR_U32(ctx, 31, 0x269828u);
    ctx->pc = 0x269824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269820u;
    // 0x269824: 0x24a5ba80  addiu       $a1, $a1, -0x4580 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269820u, 0x269828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269828u;
label_269828:
    // 0x269828: 0x97a30010  lhu         $v1, 0x10($sp)
    ctx->pc = 0x269828u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26982c: 0x203182a  slt         $v1, $s0, $v1
    ctx->pc = 0x26982cu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x269830: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x269830u;
    {
        const bool branch_taken_0x269830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x269834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269830u;
        // 0x269834: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269830) {
            ctx->pc = 0x269858u;
            goto label_269858;
        }
    }
    ctx->pc = 0x269838u;
    // 0x269838: 0xa7b00004  sh          $s0, 0x4($sp)
    ctx->pc = 0x269838u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x26983c: 0x24a5bad8  addiu       $a1, $a1, -0x4528
    ctx->pc = 0x26983cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949592));
    // 0x269840: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x269840u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269844: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x269844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269848: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x269848u;
    SET_GPR_U32(ctx, 31, 0x269850u);
    ctx->pc = 0x26984Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269848u;
    // 0x26984c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x269848u, 0x269850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269850u;
label_269850:
    // 0x269850: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x269850u;
    {
        const bool branch_taken_0x269850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269850u;
        // 0x269854: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269850) {
            ctx->pc = 0x269874u;
            goto label_269874;
        }
    }
    ctx->pc = 0x269858u;
label_269858:
    // 0x269858: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x269858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x26985c: 0x2446c5b8  addiu       $a2, $v0, -0x3A48
    ctx->pc = 0x26985cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952376));
    // 0x269860: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x269860u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x269864: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x269864u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x269868: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x269868u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26986c: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x26986cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x269870: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x269870u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_269874:
    // 0x269874: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x269874u;
    {
        const bool branch_taken_0x269874 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269874u;
        // 0x269878: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269874) {
            ctx->pc = 0x269888u;
            goto label_269888;
        }
    }
    ctx->pc = 0x26987Cu;
    // 0x26987c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x26987Cu;
    SET_GPR_U32(ctx, 31, 0x269884u);
    ctx->pc = 0x269880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26987Cu;
    // 0x269880: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x26987Cu, 0x269884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269884u;
label_269884:
    // 0x269884: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x269884u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_269888:
    // 0x269888: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x269888u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26988c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x26988cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x269890: 0x3e00008  jr          $ra
    ctx->pc = 0x269890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269890u;
        // 0x269894: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269890u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x269898u;
}
