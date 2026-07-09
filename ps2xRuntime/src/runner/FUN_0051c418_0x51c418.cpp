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

// Function: FUN_0051c418
// Address: 0x51c418 - 0x51c548
void FUN_0051c418_0x51c418(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051c418_0x51c418");
#endif

    switch (ctx->pc) {
        case 0x51c47cu: goto label_51c47c;
        case 0x51c4d4u: goto label_51c4d4;
        case 0x51c4e0u: goto label_51c4e0;
        case 0x51c4fcu: goto label_51c4fc;
        default: break;
    }

    ctx->pc = 0x51c418u;

    // 0x51c418: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x51c418u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x51c41c: 0x240200f4  addiu       $v0, $zero, 0xF4
    ctx->pc = 0x51c41cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 244));
    // 0x51c420: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x51c420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x51c424: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x51c424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x51c428: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x51c428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x51c42c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51c42cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c430: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x51c430u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x51c434: 0x24120030  addiu       $s2, $zero, 0x30
    ctx->pc = 0x51c434u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51c438: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x51c438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x51c43c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x51c43cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c440: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x51c440u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x51c444: 0x260802d  daddu       $s0, $s3, $zero
    ctx->pc = 0x51c444u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c448: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x51c448u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x51c44c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x51c44cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c450: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51c450u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51c454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x51c454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c458: 0x2613001c  addiu       $s3, $s0, 0x1C
    ctx->pc = 0x51c458u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x51c45c: 0x24150030  addiu       $s5, $zero, 0x30
    ctx->pc = 0x51c45cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x51c460: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x51c460u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x51c464: 0x3c140001  lui         $s4, 0x1
    ctx->pc = 0x51c464u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)1 << 16));
    // 0x51c468: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x51c468u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x51c46c: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x51c46cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x51c470: 0xc23018  mult        $a2, $a2, $v0
    ctx->pc = 0x51c470u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x51c474: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C474u;
    SET_GPR_U32(ctx, 31, 0x51C47Cu);
    ctx->pc = 0x51C478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C474u;
    // 0x51c478: 0x24c600fc  addiu       $a2, $a2, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C474u, 0x51C47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C47Cu;
label_51c47c:
    // 0x51c47c: 0x8e310004  lw          $s1, 0x4($s1)
    ctx->pc = 0x51c47cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51c480: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51c480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c484: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x51c484u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51c488: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x51c488u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51c48c: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x51c48cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x51c490: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x51c490u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x51c494: 0x6a250017  ldl         $a1, 0x17($s1)
    ctx->pc = 0x51c494u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x51c498: 0x6e250010  ldr         $a1, 0x10($s1)
    ctx->pc = 0x51c498u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x51c49c: 0x8e260018  lw          $a2, 0x18($s1)
    ctx->pc = 0x51c49cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x51c4a0: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x51c4a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4a4: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x51c4a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4a8: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x51c4a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4ac: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x51c4acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4b0: 0xb2050017  sdl         $a1, 0x17($s0)
    ctx->pc = 0x51c4b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4b4: 0xb6050010  sdr         $a1, 0x10($s0)
    ctx->pc = 0x51c4b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51c4b8: 0xae060018  sw          $a2, 0x18($s0)
    ctx->pc = 0x51c4b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 6));
    // 0x51c4bc: 0x8e260004  lw          $a2, 0x4($s1)
    ctx->pc = 0x51c4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51c4c0: 0x26300014  addiu       $s0, $s1, 0x14
    ctx->pc = 0x51c4c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 20));
    // 0x51c4c4: 0xd20018  mult        $zero, $a2, $s2
    ctx->pc = 0x51c4c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x51c4c8: 0x3012  mflo        $a2
    ctx->pc = 0x51c4c8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x51c4cc: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C4CCu;
    SET_GPR_U32(ctx, 31, 0x51C4D4u);
    ctx->pc = 0x51C4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C4CCu;
    // 0x51c4d0: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C4CCu, 0x51C4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C4D4u;
label_51c4d4:
    // 0x51c4d4: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x51c4d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x51c4d8: 0x721018  mult        $v0, $v1, $s2
    ctx->pc = 0x51c4d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x51c4dc: 0x539821  addu        $s3, $v0, $s3
    ctx->pc = 0x51c4dcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
label_51c4e0:
    // 0x51c4e0: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x51c4e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51c4e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x51c4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c4e8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x51c4e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x51c4ec: 0xd50018  mult        $zero, $a2, $s5
    ctx->pc = 0x51c4ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x51c4f0: 0x3012  mflo        $a2
    ctx->pc = 0x51c4f0u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x51c4f4: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x51C4F4u;
    SET_GPR_U32(ctx, 31, 0x51C4FCu);
    ctx->pc = 0x51C4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51C4F4u;
    // 0x51c4f8: 0x26100004  addiu       $s0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x51C4F4u, 0x51C4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51C4FCu;
label_51c4fc:
    // 0x51c4fc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x51c4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x51c500: 0x280182d  daddu       $v1, $s4, $zero
    ctx->pc = 0x51c500u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51c504: 0x31c03  sra         $v1, $v1, 16
    ctx->pc = 0x51c504u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 16));
    // 0x51c508: 0x296a021  addu        $s4, $s4, $s6
    ctx->pc = 0x51c508u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 22)));
    // 0x51c50c: 0x552018  mult        $a0, $v0, $s5
    ctx->pc = 0x51c50cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x51c510: 0x28630002  slti        $v1, $v1, 0x2
    ctx->pc = 0x51c510u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x51c514: 0x1460fff2  bnez        $v1, . + 4 + (-0xE << 2)
    ctx->pc = 0x51C514u;
    {
        const bool branch_taken_0x51c514 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x51C518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C514u;
        // 0x51c518: 0x939821  addu        $s3, $a0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51c514) {
            ctx->pc = 0x51C4E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51c4e0;
        }
    }
    ctx->pc = 0x51C51Cu;
    // 0x51c51c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x51c51cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51c520: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51c520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x51c524: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x51c524u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51c528: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x51c528u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51c52c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x51c52cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51c530: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x51c530u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51c534: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x51c534u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51c538: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x51c538u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51c53c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51c53cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51c540: 0x3e00008  jr          $ra
    ctx->pc = 0x51C540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51C544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51C540u;
        // 0x51c544: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51C540u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51C548u;
}
