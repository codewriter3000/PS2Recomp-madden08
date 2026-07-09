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

// Function: FUN_005db8d8
// Address: 0x5db8d8 - 0x5dbaf0
void FUN_005db8d8_0x5db8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005db8d8_0x5db8d8");
#endif

    switch (ctx->pc) {
        case 0x5db918u: goto label_5db918;
        case 0x5db964u: goto label_5db964;
        default: break;
    }

    ctx->pc = 0x5db8d8u;

    // 0x5db8d8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5db8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5db8dc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5db8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5db8e0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5db8e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5db8e4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x5db8e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db8e8: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5db8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5db8ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5db8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db8f0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5db8f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5db8f4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5db8f4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db8f8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5db8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5db8fc: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5db8fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5db900: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5db900u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5db904: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5db904u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5db908: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x5db908u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x5db90c: 0x92160005  lbu         $s6, 0x5($s0)
    ctx->pc = 0x5db90cu;
    SET_GPR_U32(ctx, 22, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x5db910: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DB910u;
    SET_GPR_U32(ctx, 31, 0x5DB918u);
    ctx->pc = 0x5DB914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DB910u;
    // 0x5db914: 0x92150029  lbu         $s5, 0x29($s0) (Delay Slot)
    SET_GPR_U32(ctx, 21, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DB910u, 0x5DB918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB918u;
label_5db918:
    // 0x5db918: 0x16c20009  bne         $s6, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5DB918u;
    {
        const bool branch_taken_0x5db918 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB918u;
        // 0x5db91c: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db918) {
            ctx->pc = 0x5DB940u;
            goto label_5db940;
        }
    }
    ctx->pc = 0x5DB920u;
    // 0x5db920: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5db920u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5db924: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5db924u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5db928: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5db928u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5db92c: 0x24855a58  addiu       $a1, $a0, 0x5A58
    ctx->pc = 0x5db92cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 23128));
    // 0x5db930: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5db930u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db934: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5db934u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5db938: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DB938u;
    {
        const bool branch_taken_0x5db938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB938u;
        // 0x5db93c: 0x94510000  lhu         $s1, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db938) {
            ctx->pc = 0x5DB95Cu;
            goto label_5db95c;
        }
    }
    ctx->pc = 0x5DB940u;
label_5db940:
    // 0x5db940: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5db940u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5db944: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x5db944u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x5db948: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5db948u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5db94c: 0x24855a58  addiu       $a1, $a0, 0x5A58
    ctx->pc = 0x5db94cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 23128));
    // 0x5db950: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x5db950u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5db954: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x5db954u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5db958: 0x94510002  lhu         $s1, 0x2($v0)
    ctx->pc = 0x5db958u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_5db95c:
    // 0x5db95c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5DB95Cu;
    SET_GPR_U32(ctx, 31, 0x5DB964u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5DB95Cu, 0x5DB964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DB964u;
label_5db964:
    // 0x5db964: 0x16a20007  bne         $s5, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DB964u;
    {
        const bool branch_taken_0x5db964 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB964u;
        // 0x5db968: 0x8e020024  lw          $v0, 0x24($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db964) {
            ctx->pc = 0x5DB984u;
            goto label_5db984;
        }
    }
    ctx->pc = 0x5DB96Cu;
    // 0x5db96c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5db96cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5db970: 0x26645a58  addiu       $a0, $s3, 0x5A58
    ctx->pc = 0x5db970u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23128));
    // 0x5db974: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5db974u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5db978: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5db978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5db97c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5DB97Cu;
    {
        const bool branch_taken_0x5db97c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB97Cu;
        // 0x5db980: 0x94440000  lhu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db97c) {
            ctx->pc = 0x5DB998u;
            goto label_5db998;
        }
    }
    ctx->pc = 0x5DB984u;
label_5db984:
    // 0x5db984: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5db984u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5db988: 0x26645a58  addiu       $a0, $s3, 0x5A58
    ctx->pc = 0x5db988u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 23128));
    // 0x5db98c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5db98cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5db990: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5db990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5db994: 0x94440002  lhu         $a0, 0x2($v0)
    ctx->pc = 0x5db994u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
label_5db998:
    // 0x5db998: 0x16d50048  bne         $s6, $s5, . + 4 + (0x48 << 2)
    ctx->pc = 0x5DB998u;
    {
        const bool branch_taken_0x5db998 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 21));
        ctx->pc = 0x5DB99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB998u;
        // 0x5db99c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db998) {
            ctx->pc = 0x5DBABCu;
            goto label_5dbabc;
        }
    }
    ctx->pc = 0x5DB9A0u;
    // 0x5db9a0: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x5db9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5db9a4: 0x16220006  bne         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DB9A4u;
    {
        const bool branch_taken_0x5db9a4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB9A4u;
        // 0x5db9a8: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db9a4) {
            ctx->pc = 0x5DB9C0u;
            goto label_5db9c0;
        }
    }
    ctx->pc = 0x5DB9ACu;
    // 0x5db9ac: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5DB9ACu;
    {
        const bool branch_taken_0x5db9ac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5db9ac) {
            ctx->pc = 0x5DB9C0u;
            goto label_5db9c0;
        }
    }
    ctx->pc = 0x5DB9B4u;
    // 0x5db9b4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5db9b4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5db9b8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x5DB9B8u;
    {
        const bool branch_taken_0x5db9b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DB9BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB9B8u;
        // 0x5db9bc: 0xa2540000  sb          $s4, 0x0($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db9b8) {
            ctx->pc = 0x5DBAC4u;
            goto label_5dbac4;
        }
    }
    ctx->pc = 0x5DB9C0u;
label_5db9c0:
    // 0x5db9c0: 0x16220041  bne         $s1, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x5DB9C0u;
    {
        const bool branch_taken_0x5db9c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB9C0u;
        // 0x5db9c4: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db9c0) {
            ctx->pc = 0x5DBAC8u;
            goto label_5dbac8;
        }
    }
    ctx->pc = 0x5DB9C8u;
    // 0x5db9c8: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x5db9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5db9cc: 0x1482003e  bne         $a0, $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x5DB9CCu;
    {
        const bool branch_taken_0x5db9cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x5DB9D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DB9CCu;
        // 0x5db9d0: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5db9cc) {
            ctx->pc = 0x5DBAC8u;
            goto label_5dbac8;
        }
    }
    ctx->pc = 0x5DB9D4u;
    // 0x5db9d4: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5db9d4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5db9d8: 0xa2540000  sb          $s4, 0x0($s2)
    ctx->pc = 0x5db9d8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 20));
    // 0x5db9dc: 0x6a020007  ldl         $v0, 0x7($s0)
    ctx->pc = 0x5db9dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5db9e0: 0x6e020000  ldr         $v0, 0x0($s0)
    ctx->pc = 0x5db9e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5db9e4: 0x6a03000f  ldl         $v1, 0xF($s0)
    ctx->pc = 0x5db9e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5db9e8: 0x6e030008  ldr         $v1, 0x8($s0)
    ctx->pc = 0x5db9e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5db9ec: 0x6a040017  ldl         $a0, 0x17($s0)
    ctx->pc = 0x5db9ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5db9f0: 0x6e040010  ldr         $a0, 0x10($s0)
    ctx->pc = 0x5db9f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5db9f4: 0x6a05001f  ldl         $a1, 0x1F($s0)
    ctx->pc = 0x5db9f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5db9f8: 0x6e050018  ldr         $a1, 0x18($s0)
    ctx->pc = 0x5db9f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5db9fc: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x5db9fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba00: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x5dba00u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba04: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x5dba04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba08: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x5dba08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba0c: 0xb3a40017  sdl         $a0, 0x17($sp)
    ctx->pc = 0x5dba0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba10: 0xb7a40010  sdr         $a0, 0x10($sp)
    ctx->pc = 0x5dba10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba14: 0xb3a5001f  sdl         $a1, 0x1F($sp)
    ctx->pc = 0x5dba14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba18: 0xb7a50018  sdr         $a1, 0x18($sp)
    ctx->pc = 0x5dba18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba1c: 0x8e020020  lw          $v0, 0x20($s0)
    ctx->pc = 0x5dba1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x5dba20: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x5dba20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x5dba24: 0x6a02002b  ldl         $v0, 0x2B($s0)
    ctx->pc = 0x5dba24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5dba28: 0x6e020024  ldr         $v0, 0x24($s0)
    ctx->pc = 0x5dba28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5dba2c: 0x6a030033  ldl         $v1, 0x33($s0)
    ctx->pc = 0x5dba2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5dba30: 0x6e03002c  ldr         $v1, 0x2C($s0)
    ctx->pc = 0x5dba30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5dba34: 0x6a04003b  ldl         $a0, 0x3B($s0)
    ctx->pc = 0x5dba34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5dba38: 0x6e040034  ldr         $a0, 0x34($s0)
    ctx->pc = 0x5dba38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5dba3c: 0x6a050043  ldl         $a1, 0x43($s0)
    ctx->pc = 0x5dba3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5dba40: 0x6e05003c  ldr         $a1, 0x3C($s0)
    ctx->pc = 0x5dba40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5dba44: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x5dba44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba48: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x5dba48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba4c: 0xb203000f  sdl         $v1, 0xF($s0)
    ctx->pc = 0x5dba4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba50: 0xb6030008  sdr         $v1, 0x8($s0)
    ctx->pc = 0x5dba50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba54: 0xb2040017  sdl         $a0, 0x17($s0)
    ctx->pc = 0x5dba54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba58: 0xb6040010  sdr         $a0, 0x10($s0)
    ctx->pc = 0x5dba58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba5c: 0xb205001f  sdl         $a1, 0x1F($s0)
    ctx->pc = 0x5dba5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba60: 0xb6050018  sdr         $a1, 0x18($s0)
    ctx->pc = 0x5dba60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba64: 0x8e020044  lw          $v0, 0x44($s0)
    ctx->pc = 0x5dba64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 68)));
    // 0x5dba68: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x5dba68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x5dba6c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x5dba6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5dba70: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x5dba70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5dba74: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x5dba74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5dba78: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x5dba78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5dba7c: 0x6ba40017  ldl         $a0, 0x17($sp)
    ctx->pc = 0x5dba7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x5dba80: 0x6fa40010  ldr         $a0, 0x10($sp)
    ctx->pc = 0x5dba80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x5dba84: 0x6ba5001f  ldl         $a1, 0x1F($sp)
    ctx->pc = 0x5dba84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x5dba88: 0x6fa50018  ldr         $a1, 0x18($sp)
    ctx->pc = 0x5dba88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x5dba8c: 0xb202002b  sdl         $v0, 0x2B($s0)
    ctx->pc = 0x5dba8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba90: 0xb6020024  sdr         $v0, 0x24($s0)
    ctx->pc = 0x5dba90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba94: 0xb2030033  sdl         $v1, 0x33($s0)
    ctx->pc = 0x5dba94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba98: 0xb603002c  sdr         $v1, 0x2C($s0)
    ctx->pc = 0x5dba98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dba9c: 0xb204003b  sdl         $a0, 0x3B($s0)
    ctx->pc = 0x5dba9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dbaa0: 0xb6040034  sdr         $a0, 0x34($s0)
    ctx->pc = 0x5dbaa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dbaa4: 0xb2050043  sdl         $a1, 0x43($s0)
    ctx->pc = 0x5dbaa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 67); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dbaa8: 0xb605003c  sdr         $a1, 0x3C($s0)
    ctx->pc = 0x5dbaa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 60); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5dbaac: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x5dbaacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5dbab0: 0xae020044  sw          $v0, 0x44($s0)
    ctx->pc = 0x5dbab0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    // 0x5dbab4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5DBAB4u;
    {
        const bool branch_taken_0x5dbab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DBAB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBAB4u;
        // 0x5dbab8: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5dbab4) {
            ctx->pc = 0x5DBAC8u;
            goto label_5dbac8;
        }
    }
    ctx->pc = 0x5DBABCu;
label_5dbabc:
    // 0x5dbabc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5dbabcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5dbac0: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x5dbac0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
label_5dbac4:
    // 0x5dbac4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x5dbac4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5dbac8:
    // 0x5dbac8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5dbac8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5dbacc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5dbaccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5dbad0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5dbad0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5dbad4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5dbad4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5dbad8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5dbad8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5dbadc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5dbadcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5dbae0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5dbae0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5dbae4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x5dbae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5dbae8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DBAE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DBAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DBAE8u;
        // 0x5dbaec: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DBAE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DBAF0u;
}
