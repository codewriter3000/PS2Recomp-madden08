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

// Function: FUN_004a5610
// Address: 0x4a5610 - 0x4a57b8
void FUN_004a5610_0x4a5610(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a5610_0x4a5610");
#endif

    switch (ctx->pc) {
        case 0x4a5638u: goto label_4a5638;
        case 0x4a5654u: goto label_4a5654;
        case 0x4a5668u: goto label_4a5668;
        case 0x4a56a4u: goto label_4a56a4;
        case 0x4a56f8u: goto label_4a56f8;
        case 0x4a5780u: goto label_4a5780;
        default: break;
    }

    ctx->pc = 0x4a5610u;

    // 0x4a5610: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4a5610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4a5614: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x4a5614u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x4a5618: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x4a5618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x4a561c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a561cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5620: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x4a5620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x4a5624: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4a5624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5628: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x4a5628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x4a562c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a562cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a5630: 0xc1292a2  jal         func_4A4A88
    ctx->pc = 0x4A5630u;
    SET_GPR_U32(ctx, 31, 0x4A5638u);
    ctx->pc = 0x4A5634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5630u;
    // 0x4a5634: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4A88u, 0x4A5630u, 0x4A5638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5638u;
label_4a5638:
    // 0x4a5638: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4a5638u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a563c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x4a563cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4a5640: 0x12420056  beq         $s2, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4A5640u;
    {
        const bool branch_taken_0x4a5640 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A5644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5640u;
        // 0x4a5644: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5640) {
            ctx->pc = 0x4A579Cu;
            goto label_4a579c;
        }
    }
    ctx->pc = 0x4A5648u;
    // 0x4a5648: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x4a5648u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4a564c: 0xc129814  jal         func_4A6050
    ctx->pc = 0x4A564Cu;
    SET_GPR_U32(ctx, 31, 0x4A5654u);
    ctx->pc = 0x4A5650u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A564Cu;
    // 0x4a5650: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6050u, 0x4A564Cu, 0x4A5654u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5654u;
label_4a5654:
    // 0x4a5654: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A5654u;
    {
        const bool branch_taken_0x4a5654 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5654u;
        // 0x4a5658: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5654) {
            ctx->pc = 0x4A5670u;
            goto label_4a5670;
        }
    }
    ctx->pc = 0x4A565Cu;
    // 0x4a565c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x4a565cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5660: 0xc12892c  jal         func_4A24B0
    ctx->pc = 0x4A5660u;
    SET_GPR_U32(ctx, 31, 0x4A5668u);
    ctx->pc = 0x4A5664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5660u;
    // 0x4a5664: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A24B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A24B0u, 0x4A5660u, 0x4A5668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5668u;
label_4a5668:
    // 0x4a5668: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A5668u;
    {
        const bool branch_taken_0x4a5668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a5668) {
            ctx->pc = 0x4A5674u;
            goto label_4a5674;
        }
    }
    ctx->pc = 0x4A5670u;
label_4a5670:
    // 0x4a5670: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4a5670u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4a5674:
    // 0x4a5674: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x4A5674u;
    {
        const bool branch_taken_0x4a5674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A5674u;
        // 0x4a5678: 0x24030248  addiu       $v1, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a5674) {
            ctx->pc = 0x4A5794u;
            goto label_4a5794;
        }
    }
    ctx->pc = 0x4A567Cu;
    // 0x4a567c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4a567cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4a5680: 0x8c422704  lw          $v0, 0x2704($v0)
    ctx->pc = 0x4a5680u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912704u));
    // 0x4a5684: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x4a5684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4a5688: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4a5688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a568c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4a568cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4a5690: 0x24630124  addiu       $v1, $v1, 0x124
    ctx->pc = 0x4a5690u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 292));
    // 0x4a5694: 0x831025  or          $v0, $a0, $v1
    ctx->pc = 0x4a5694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x4a5698: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x4a5698u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x4a569c: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4A569Cu;
    {
        const bool branch_taken_0x4a569c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A56A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A569Cu;
        // 0x4a56a0: 0x248201c0  addiu       $v0, $a0, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 448));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a569c) {
            ctx->pc = 0x4A56F8u;
            goto label_4a56f8;
        }
    }
    ctx->pc = 0x4A56A4u;
label_4a56a4:
    // 0x4a56a4: 0x68850007  ldl         $a1, 0x7($a0)
    ctx->pc = 0x4a56a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x4a56a8: 0x6c850000  ldr         $a1, 0x0($a0)
    ctx->pc = 0x4a56a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x4a56ac: 0x6886000f  ldl         $a2, 0xF($a0)
    ctx->pc = 0x4a56acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4a56b0: 0x6c860008  ldr         $a2, 0x8($a0)
    ctx->pc = 0x4a56b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4a56b4: 0x68870017  ldl         $a3, 0x17($a0)
    ctx->pc = 0x4a56b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x4a56b8: 0x6c870010  ldr         $a3, 0x10($a0)
    ctx->pc = 0x4a56b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x4a56bc: 0x6888001f  ldl         $t0, 0x1F($a0)
    ctx->pc = 0x4a56bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x4a56c0: 0x6c880018  ldr         $t0, 0x18($a0)
    ctx->pc = 0x4a56c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x4a56c4: 0xb0650007  sdl         $a1, 0x7($v1)
    ctx->pc = 0x4a56c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a56c8: 0xb4650000  sdr         $a1, 0x0($v1)
    ctx->pc = 0x4a56c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a56cc: 0xb066000f  sdl         $a2, 0xF($v1)
    ctx->pc = 0x4a56ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a56d0: 0xb4660008  sdr         $a2, 0x8($v1)
    ctx->pc = 0x4a56d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a56d4: 0xb0670017  sdl         $a3, 0x17($v1)
    ctx->pc = 0x4a56d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a56d8: 0xb4670010  sdr         $a3, 0x10($v1)
    ctx->pc = 0x4a56d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a56dc: 0xb068001f  sdl         $t0, 0x1F($v1)
    ctx->pc = 0x4a56dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a56e0: 0xb4680018  sdr         $t0, 0x18($v1)
    ctx->pc = 0x4a56e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a56e4: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x4a56e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x4a56e8: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x4A56E8u;
    {
        const bool branch_taken_0x4a56e8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A56ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A56E8u;
        // 0x4a56ec: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a56e8) {
            ctx->pc = 0x4A56A4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a56a4;
        }
    }
    ctx->pc = 0x4A56F0u;
    // 0x4a56f0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4A56F0u;
    {
        const bool branch_taken_0x4a56f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A56F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A56F0u;
        // 0x4a56f4: 0x24100248  addiu       $s0, $zero, 0x248 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a56f0) {
            ctx->pc = 0x4A5728u;
            goto label_4a5728;
        }
    }
    ctx->pc = 0x4A56F8u;
label_4a56f8:
    // 0x4a56f8: 0xdc850000  ld          $a1, 0x0($a0)
    ctx->pc = 0x4a56f8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4a56fc: 0xdc860008  ld          $a2, 0x8($a0)
    ctx->pc = 0x4a56fcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4a5700: 0xdc870010  ld          $a3, 0x10($a0)
    ctx->pc = 0x4a5700u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x4a5704: 0xdc880018  ld          $t0, 0x18($a0)
    ctx->pc = 0x4a5704u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x4a5708: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x4a5708u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x4a570c: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x4a570cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x4a5710: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x4a5710u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x4a5714: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x4a5714u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x4a5718: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x4a5718u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x4a571c: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4A571Cu;
    {
        const bool branch_taken_0x4a571c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A5720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A571Cu;
        // 0x4a5720: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a571c) {
            ctx->pc = 0x4A56F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a56f8;
        }
    }
    ctx->pc = 0x4A5724u;
    // 0x4a5724: 0x24100248  addiu       $s0, $zero, 0x248
    ctx->pc = 0x4a5724u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 584));
label_4a5728:
    // 0x4a5728: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x4a5728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4a572c: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x4a572cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4a5730: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x4a5730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x4a5734: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x4a5734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x4a5738: 0x68860017  ldl         $a2, 0x17($a0)
    ctx->pc = 0x4a5738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x4a573c: 0x6c860010  ldr         $a2, 0x10($a0)
    ctx->pc = 0x4a573cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x4a5740: 0x8c870018  lw          $a3, 0x18($a0)
    ctx->pc = 0x4a5740u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x4a5744: 0xb0620007  sdl         $v0, 0x7($v1)
    ctx->pc = 0x4a5744u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a5748: 0xb4620000  sdr         $v0, 0x0($v1)
    ctx->pc = 0x4a5748u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a574c: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x4a574cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a5750: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x4a5750u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a5754: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x4a5754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a5758: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x4a5758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a575c: 0x2508018  mult        $s0, $s2, $s0
    ctx->pc = 0x4a575cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x4a5760: 0xac670018  sw          $a3, 0x18($v1)
    ctx->pc = 0x4a5760u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 7));
    // 0x4a5764: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4a5764u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4a5768: 0x8c842704  lw          $a0, 0x2704($a0)
    ctx->pc = 0x4a5768u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912704u));
    // 0x4a576c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a576cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a5770: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x4a5770u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4a5774: 0x2042021  addu        $a0, $s0, $a0
    ctx->pc = 0x4a5774u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x4a5778: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A5778u;
    SET_GPR_U32(ctx, 31, 0x4A5780u);
    ctx->pc = 0x4A577Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A5778u;
    // 0x4a577c: 0x24840300  addiu       $a0, $a0, 0x300 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 768));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A5778u, 0x4A5780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A5780u;
label_4a5780:
    // 0x4a5780: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4a5780u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4a5784: 0x8c632704  lw          $v1, 0x2704($v1)
    ctx->pc = 0x4a5784u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912704u));
    // 0x4a5788: 0x701821  addu        $v1, $v1, $s0
    ctx->pc = 0x4a5788u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x4a578c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A578Cu;
    {
        const bool branch_taken_0x4a578c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A5790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A578Cu;
        // 0x4a5790: 0xac600360  sw          $zero, 0x360($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 864), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a578c) {
            ctx->pc = 0x4A5798u;
            goto label_4a5798;
        }
    }
    ctx->pc = 0x4A5794u;
label_4a5794:
    // 0x4a5794: 0x241200ff  addiu       $s2, $zero, 0xFF
    ctx->pc = 0x4a5794u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_4a5798:
    // 0x4a5798: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x4a5798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_4a579c:
    // 0x4a579c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x4a579cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4a57a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x4a57a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4a57a4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x4a57a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a57a8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x4a57a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a57ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a57acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a57b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4A57B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A57B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A57B0u;
        // 0x4a57b4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A57B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A57B8u;
}
