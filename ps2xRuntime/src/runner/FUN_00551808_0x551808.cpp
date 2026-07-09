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

// Function: FUN_00551808
// Address: 0x551808 - 0x551920
void FUN_00551808_0x551808(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551808_0x551808");
#endif

    switch (ctx->pc) {
        case 0x551874u: goto label_551874;
        case 0x551890u: goto label_551890;
        case 0x5518a0u: goto label_5518a0;
        case 0x5518bcu: goto label_5518bc;
        case 0x5518f0u: goto label_5518f0;
        default: break;
    }

    ctx->pc = 0x551808u;

    // 0x551808: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x551808u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x55180c: 0x2406001c  addiu       $a2, $zero, 0x1C
    ctx->pc = 0x55180cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x551810: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x551810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x551814: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x551814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x551818: 0x24100030  addiu       $s0, $zero, 0x30
    ctx->pc = 0x551818u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x55181c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x55181cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x551820: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x551820u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551824: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x551824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x551828: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x551828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x55182c: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x55182cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x551830: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x551830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x551834: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x551834u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551838: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x551838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x55183c: 0x24160030  addiu       $s6, $zero, 0x30
    ctx->pc = 0x55183cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x551840: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551844: 0x3c170001  lui         $s7, 0x1
    ctx->pc = 0x551844u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)1 << 16));
    // 0x551848: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x551848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x55184c: 0x8eb20000  lw          $s2, 0x0($s5)
    ctx->pc = 0x55184cu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x551850: 0x6aa20007  ldl         $v0, 0x7($s5)
    ctx->pc = 0x551850u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x551854: 0x6ea20000  ldr         $v0, 0x0($s5)
    ctx->pc = 0x551854u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x551858: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x551858u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x55185c: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x55185cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x551860: 0x26530014  addiu       $s3, $s2, 0x14
    ctx->pc = 0x551860u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 20));
    // 0x551864: 0x26310008  addiu       $s1, $s1, 0x8
    ctx->pc = 0x551864u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x551868: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x551868u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55186c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x55186Cu;
    SET_GPR_U32(ctx, 31, 0x551874u);
    ctx->pc = 0x551870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55186Cu;
    // 0x551870: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x55186Cu, 0x551874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551874u;
label_551874:
    // 0x551874: 0x2631001c  addiu       $s1, $s1, 0x1C
    ctx->pc = 0x551874u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x551878: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x551878u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x55187c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x55187cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551880: 0xd00018  mult        $zero, $a2, $s0
    ctx->pc = 0x551880u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x551884: 0x3012  mflo        $a2
    ctx->pc = 0x551884u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x551888: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x551888u;
    SET_GPR_U32(ctx, 31, 0x551890u);
    ctx->pc = 0x55188Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551888u;
    // 0x55188c: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x551888u, 0x551890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551890u;
label_551890:
    // 0x551890: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x551890u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x551894: 0x701018  mult        $v0, $v1, $s0
    ctx->pc = 0x551894u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x551898: 0x518821  addu        $s1, $v0, $s1
    ctx->pc = 0x551898u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    // 0x55189c: 0x0  nop
    ctx->pc = 0x55189cu;
    // NOP
label_5518a0:
    // 0x5518a0: 0x8e46000c  lw          $a2, 0xC($s2)
    ctx->pc = 0x5518a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5518a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5518a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5518a8: 0x8e650000  lw          $a1, 0x0($s3)
    ctx->pc = 0x5518a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x5518ac: 0xd60018  mult        $zero, $a2, $s6
    ctx->pc = 0x5518acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x5518b0: 0x3012  mflo        $a2
    ctx->pc = 0x5518b0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x5518b4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5518B4u;
    SET_GPR_U32(ctx, 31, 0x5518BCu);
    ctx->pc = 0x5518B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5518B4u;
    // 0x5518b8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5518B4u, 0x5518BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5518BCu;
label_5518bc:
    // 0x5518bc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5518bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5518c0: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x5518c0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5518c4: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x5518c4u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x5518c8: 0x297a021  addu        $s4, $s4, $s7
    ctx->pc = 0x5518c8u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 23)));
    // 0x5518cc: 0x562018  mult        $a0, $v0, $s6
    ctx->pc = 0x5518ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 22); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5518d0: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x5518d0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5518d4: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x5518D4u;
    {
        const bool branch_taken_0x5518d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5518D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5518D4u;
        // 0x5518d8: 0x918821  addu        $s1, $a0, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5518d4) {
            ctx->pc = 0x5518A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5518a0;
        }
    }
    ctx->pc = 0x5518DCu;
    // 0x5518dc: 0x8e460004  lw          $a2, 0x4($s2)
    ctx->pc = 0x5518dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x5518e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5518e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5518e4: 0x8ea50004  lw          $a1, 0x4($s5)
    ctx->pc = 0x5518e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
    // 0x5518e8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x5518E8u;
    SET_GPR_U32(ctx, 31, 0x5518F0u);
    ctx->pc = 0x5518ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5518E8u;
    // 0x5518ec: 0x63080  sll         $a2, $a2, 2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x5518E8u, 0x5518F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5518F0u;
label_5518f0:
    // 0x5518f0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5518f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5518f4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5518f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5518f8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5518f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5518fc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5518fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x551900: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x551900u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x551904: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x551904u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x551908: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x551908u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x55190c: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x55190cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551910: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x551910u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551914: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551914u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551918: 0x3e00008  jr          $ra
    ctx->pc = 0x551918u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551918u;
        // 0x55191c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551918u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551920u;
}
