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

// Function: FUN_005ad5c0
// Address: 0x5ad5c0 - 0x5ad728
void FUN_005ad5c0_0x5ad5c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ad5c0_0x5ad5c0");
#endif

    switch (ctx->pc) {
        case 0x5ad5ecu: goto label_5ad5ec;
        case 0x5ad600u: goto label_5ad600;
        case 0x5ad608u: goto label_5ad608;
        case 0x5ad620u: goto label_5ad620;
        case 0x5ad62cu: goto label_5ad62c;
        case 0x5ad644u: goto label_5ad644;
        case 0x5ad654u: goto label_5ad654;
        case 0x5ad65cu: goto label_5ad65c;
        case 0x5ad664u: goto label_5ad664;
        case 0x5ad704u: goto label_5ad704;
        default: break;
    }

    ctx->pc = 0x5ad5c0u;

    // 0x5ad5c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5ad5c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5ad5c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5ad5c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5ad5c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5ad5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5ad5cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5ad5ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad5d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5ad5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5ad5d4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5ad5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5ad5d8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5ad5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5ad5dc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5ad5dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5ad5e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ad5e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ad5e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5AD5E4u;
    SET_GPR_U32(ctx, 31, 0x5AD5ECu);
    ctx->pc = 0x5AD5E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD5E4u;
    // 0x5ad5e8: 0x24150028  addiu       $s5, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5AD5E4u, 0x5AD5ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD5ECu;
label_5ad5ec:
    // 0x5ad5ec: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5ad5ecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad5f0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5ad5f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5ad5f4: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ad5f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ad5f8: 0x262a018  mult        $s4, $s3, $v0
    ctx->pc = 0x5ad5f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 20, (int32_t)result); }
    // 0x5ad5fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5ad5fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5ad600:
    // 0x5ad600: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5AD600u;
    SET_GPR_U32(ctx, 31, 0x5AD608u);
    ctx->pc = 0x5AD604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD600u;
    // 0x5ad604: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5AD600u, 0x5AD608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD608u;
label_5ad608:
    // 0x5ad608: 0x90430b30  lbu         $v1, 0xB30($v0)
    ctx->pc = 0x5ad608u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2864)));
    // 0x5ad60c: 0x2c630003  sltiu       $v1, $v1, 0x3
    ctx->pc = 0x5ad60cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5ad610: 0x10600036  beqz        $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5AD610u;
    {
        const bool branch_taken_0x5ad610 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD610u;
        // 0x5ad614: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad610) {
            ctx->pc = 0x5AD6ECu;
            goto label_5ad6ec;
        }
    }
    ctx->pc = 0x5AD618u;
    // 0x5ad618: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5AD618u;
    SET_GPR_U32(ctx, 31, 0x5AD620u);
    ctx->pc = 0x5AD61Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD618u;
    // 0x5ad61c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5AD618u, 0x5AD620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD620u;
label_5ad620:
    // 0x5ad620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ad620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad624: 0xc168738  jal         func_5A1CE0
    ctx->pc = 0x5AD624u;
    SET_GPR_U32(ctx, 31, 0x5AD62Cu);
    ctx->pc = 0x5AD628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD624u;
    // 0x5ad628: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1CE0u, 0x5AD624u, 0x5AD62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD62Cu;
label_5ad62c:
    // 0x5ad62c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ad62cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad630: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x5ad630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5ad634: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5AD634u;
    {
        const bool branch_taken_0x5ad634 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AD638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD634u;
        // 0x5ad638: 0x2551818  mult        $v1, $s2, $s5 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad634) {
            ctx->pc = 0x5AD668u;
            goto label_5ad668;
        }
    }
    ctx->pc = 0x5AD63Cu;
    // 0x5ad63c: 0xc171a6a  jal         func_5C69A8
    ctx->pc = 0x5AD63Cu;
    SET_GPR_U32(ctx, 31, 0x5AD644u);
    ctx->pc = 0x5AD640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD63Cu;
    // 0x5ad640: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C69A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C69A8u, 0x5AD63Cu, 0x5AD644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD644u;
label_5ad644:
    // 0x5ad644: 0x118600  sll         $s0, $s1, 24
    ctx->pc = 0x5ad644u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 24));
    // 0x5ad648: 0x108603  sra         $s0, $s0, 24
    ctx->pc = 0x5ad648u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 24));
    // 0x5ad64c: 0xc171b14  jal         func_5C6C50
    ctx->pc = 0x5AD64Cu;
    SET_GPR_U32(ctx, 31, 0x5AD654u);
    ctx->pc = 0x5AD650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD64Cu;
    // 0x5ad650: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6C50u, 0x5AD64Cu, 0x5AD654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD654u;
label_5ad654:
    // 0x5ad654: 0xc171a96  jal         func_5C6A58
    ctx->pc = 0x5AD654u;
    SET_GPR_U32(ctx, 31, 0x5AD65Cu);
    ctx->pc = 0x5AD658u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD654u;
    // 0x5ad658: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C6A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A58u, 0x5AD654u, 0x5AD65Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD65Cu;
label_5ad65c:
    // 0x5ad65c: 0xc171a8e  jal         func_5C6A38
    ctx->pc = 0x5AD65Cu;
    SET_GPR_U32(ctx, 31, 0x5AD664u);
    ctx->pc = 0x5C6A38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C6A38u, 0x5AD65Cu, 0x5AD664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD664u;
label_5ad664:
    // 0x5ad664: 0x2551818  mult        $v1, $s2, $s5
    ctx->pc = 0x5ad664u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_5ad668:
    // 0x5ad668: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5ad668u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5ad66c: 0x8c422828  lw          $v0, 0x2828($v0)
    ctx->pc = 0x5ad66cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad670: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x5ad670u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5ad674: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x5ad674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x5ad678: 0x942021  addu        $a0, $a0, $s4
    ctx->pc = 0x5ad678u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 20)));
    // 0x5ad67c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5ad67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5ad680: 0x6843461f  ldl         $v1, 0x461F($v0)
    ctx->pc = 0x5ad680u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17951); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ad684: 0x6c434618  ldr         $v1, 0x4618($v0)
    ctx->pc = 0x5ad684u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17944); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ad688: 0x68454627  ldl         $a1, 0x4627($v0)
    ctx->pc = 0x5ad688u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17959); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5ad68c: 0x6c454620  ldr         $a1, 0x4620($v0)
    ctx->pc = 0x5ad68cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17952); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5ad690: 0x6846462f  ldl         $a2, 0x462F($v0)
    ctx->pc = 0x5ad690u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17967); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5ad694: 0x6c464628  ldr         $a2, 0x4628($v0)
    ctx->pc = 0x5ad694u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17960); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5ad698: 0x68474637  ldl         $a3, 0x4637($v0)
    ctx->pc = 0x5ad698u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17975); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x5ad69c: 0x6c474630  ldr         $a3, 0x4630($v0)
    ctx->pc = 0x5ad69cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17968); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x5ad6a0: 0xb0431637  sdl         $v1, 0x1637($v0)
    ctx->pc = 0x5ad6a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5687); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6a4: 0xb4431630  sdr         $v1, 0x1630($v0)
    ctx->pc = 0x5ad6a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5680); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6a8: 0xb045163f  sdl         $a1, 0x163F($v0)
    ctx->pc = 0x5ad6a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5695); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6ac: 0xb4451638  sdr         $a1, 0x1638($v0)
    ctx->pc = 0x5ad6acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5688); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6b0: 0xb0461647  sdl         $a2, 0x1647($v0)
    ctx->pc = 0x5ad6b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5703); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6b4: 0xb4461640  sdr         $a2, 0x1640($v0)
    ctx->pc = 0x5ad6b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5696); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6b8: 0xb047164f  sdl         $a3, 0x164F($v0)
    ctx->pc = 0x5ad6b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5711); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6bc: 0xb4471648  sdr         $a3, 0x1648($v0)
    ctx->pc = 0x5ad6bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5704); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6c0: 0x6843463f  ldl         $v1, 0x463F($v0)
    ctx->pc = 0x5ad6c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17983); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5ad6c4: 0x6c434638  ldr         $v1, 0x4638($v0)
    ctx->pc = 0x5ad6c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 17976); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5ad6c8: 0xb0431657  sdl         $v1, 0x1657($v0)
    ctx->pc = 0x5ad6c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5719); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6cc: 0xb4431650  sdr         $v1, 0x1650($v0)
    ctx->pc = 0x5ad6ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 5712); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ad6d0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ad6d0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ad6d4: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ad6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ad6d8: 0x642821  addu        $a1, $v1, $a0
    ctx->pc = 0x5ad6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5ad6dc: 0x90a245f1  lbu         $v0, 0x45F1($a1)
    ctx->pc = 0x5ad6dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 17905)));
    // 0x5ad6e0: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x5ad6e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ad6e4: 0xa0621609  sb          $v0, 0x1609($v1)
    ctx->pc = 0x5ad6e4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 5641), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ad6e8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x5ad6e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_5ad6ec:
    // 0x5ad6ec: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x5ad6ecu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ad6f0: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x5ad6f0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ad6f4: 0x1460ffc2  bnez        $v1, . + 4 + (-0x3E << 2)
    ctx->pc = 0x5AD6F4u;
    {
        const bool branch_taken_0x5ad6f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5AD6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD6F4u;
        // 0x5ad6f8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ad6f4) {
            ctx->pc = 0x5AD600u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ad600;
        }
    }
    ctx->pc = 0x5AD6FCu;
    // 0x5ad6fc: 0xc16dca0  jal         func_5B7280
    ctx->pc = 0x5AD6FCu;
    SET_GPR_U32(ctx, 31, 0x5AD704u);
    ctx->pc = 0x5AD700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AD6FCu;
    // 0x5ad700: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7280u, 0x5AD6FCu, 0x5AD704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AD704u;
label_5ad704:
    // 0x5ad704: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5ad704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ad708: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5ad708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ad70c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5ad70cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ad710: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5ad710u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5ad714: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5ad714u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ad718: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5ad718u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ad71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ad71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ad720: 0x3e00008  jr          $ra
    ctx->pc = 0x5AD720u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AD724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AD720u;
        // 0x5ad724: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AD720u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AD728u;
}
