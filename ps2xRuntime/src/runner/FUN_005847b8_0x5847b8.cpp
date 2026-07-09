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

// Function: FUN_005847b8
// Address: 0x5847b8 - 0x5849b0
void FUN_005847b8_0x5847b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005847b8_0x5847b8");
#endif

    switch (ctx->pc) {
        case 0x58483cu: goto label_58483c;
        case 0x584848u: goto label_584848;
        case 0x584874u: goto label_584874;
        case 0x584884u: goto label_584884;
        case 0x5848a0u: goto label_5848a0;
        case 0x5848c8u: goto label_5848c8;
        case 0x5848ecu: goto label_5848ec;
        case 0x584904u: goto label_584904;
        case 0x584918u: goto label_584918;
        case 0x584930u: goto label_584930;
        case 0x584938u: goto label_584938;
        case 0x58495cu: goto label_58495c;
        case 0x58496cu: goto label_58496c;
        case 0x584988u: goto label_584988;
        default: break;
    }

    ctx->pc = 0x5847b8u;

    // 0x5847b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x5847b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x5847bc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x5847bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x5847c0: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x5847c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x5847c4: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x5847c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x5847c8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x5847c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5847cc: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x5847ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x5847d0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x5847d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5847d4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x5847d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x5847d8: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x5847d8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5847dc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x5847dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x5847e0: 0x312500ff  andi        $a1, $t1, 0xFF
    ctx->pc = 0x5847e0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x5847e4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x5847e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x5847e8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x5847e8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5847ec: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5847ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5847f0: 0x24496b90  addiu       $t1, $v0, 0x6B90
    ctx->pc = 0x5847f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 27536));
    // 0x5847f4: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x5847f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x5847f8: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x5847f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x5847fc: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x5847fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584800: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x584800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x584804: 0x14f5005d  bne         $a3, $s5, . + 4 + (0x5D << 2)
    ctx->pc = 0x584804u;
    {
        const bool branch_taken_0x584804 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 21));
        ctx->pc = 0x584808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584804u;
        // 0x584808: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584804) {
            ctx->pc = 0x58497Cu;
            goto label_58497c;
        }
    }
    ctx->pc = 0x58480Cu;
    // 0x58480c: 0x24c3ffff  addiu       $v1, $a2, -0x1
    ctx->pc = 0x58480cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x584810: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x584810u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x584814: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x584814u;
    {
        const bool branch_taken_0x584814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584814u;
        // 0x584818: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584814) {
            ctx->pc = 0x584924u;
            goto label_584924;
        }
    }
    ctx->pc = 0x58481Cu;
    // 0x58481c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x58481cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x584820: 0x24427f90  addiu       $v0, $v0, 0x7F90
    ctx->pc = 0x584820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32656));
    // 0x584824: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x584824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x584828: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x584828u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x58482c: 0x800008  jr          $a0
    ctx->pc = 0x58482Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x584834u: goto label_584834;
            case 0x5848B0u: goto label_5848b0;
            case 0x5848D0u: goto label_5848d0;
            case 0x5848F4u: goto label_5848f4;
            case 0x58490Cu: goto label_58490c;
            case 0x584920u: goto label_584920;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58482Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x584834u;
label_584834:
    // 0x584834: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584834u;
    SET_GPR_U32(ctx, 31, 0x58483Cu);
    ctx->pc = 0x584838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584834u;
    // 0x584838: 0x24040025  addiu       $a0, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584834u, 0x58483Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58483Cu;
label_58483c:
    // 0x58483c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x58483cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584840: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584840u;
    SET_GPR_U32(ctx, 31, 0x584848u);
    ctx->pc = 0x584844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584840u;
    // 0x584844: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584840u, 0x584848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584848u;
label_584848:
    // 0x584848: 0x52200039  beql        $s1, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x584848u;
    {
        const bool branch_taken_0x584848 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x584848) {
            ctx->pc = 0x58484Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x584848u;
            // 0x58484c: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x584930u;
            goto label_584930;
        }
    }
    ctx->pc = 0x584850u;
    // 0x584850: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x584850u;
    {
        const bool branch_taken_0x584850 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584850u;
        // 0x584854: 0x26900720  addiu       $s0, $s4, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584850) {
            ctx->pc = 0x5848A8u;
            goto label_5848a8;
        }
    }
    ctx->pc = 0x584858u;
    // 0x584858: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x584858u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58485c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x58485cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584860: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584860u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584864: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x584864u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x584868: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584868u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58486c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58486Cu;
    SET_GPR_U32(ctx, 31, 0x584874u);
    ctx->pc = 0x584870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58486Cu;
    // 0x584870: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58486Cu, 0x584874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584874u;
label_584874:
    // 0x584874: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x584874u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x584878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58487c: 0xc2050a0  jal         func_814280
    ctx->pc = 0x58487Cu;
    SET_GPR_U32(ctx, 31, 0x584884u);
    ctx->pc = 0x584880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58487Cu;
    // 0x584880: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x58487Cu, 0x584884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584884u;
label_584884:
    // 0x584884: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x584884u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x584888: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x584888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58488c: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x58488cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x584890: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x584890u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x584894: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x584894u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x584898: 0xc204702  jal         func_811C08
    ctx->pc = 0x584898u;
    SET_GPR_U32(ctx, 31, 0x5848A0u);
    ctx->pc = 0x58489Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584898u;
    // 0x58489c: 0x24c60002  addiu       $a2, $a2, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584898u, 0x5848A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5848A0u;
label_5848a0:
    // 0x5848a0: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5848A0u;
    {
        const bool branch_taken_0x5848a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5848a0) {
            ctx->pc = 0x584930u;
            goto label_584930;
        }
    }
    ctx->pc = 0x5848A8u;
label_5848a8:
    // 0x5848a8: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x5848A8u;
    {
        const bool branch_taken_0x5848a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5848ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5848A8u;
        // 0x5848ac: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5848a8) {
            ctx->pc = 0x584930u;
            goto label_584930;
        }
    }
    ctx->pc = 0x5848B0u;
label_5848b0:
    // 0x5848b0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5848b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5848b4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5848b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5848b8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5848b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5848bc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5848bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5848c0: 0xc204702  jal         func_811C08
    ctx->pc = 0x5848C0u;
    SET_GPR_U32(ctx, 31, 0x5848C8u);
    ctx->pc = 0x5848C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5848C0u;
    // 0x5848c4: 0x8c660000  lw          $a2, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5848C0u, 0x5848C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5848C8u;
label_5848c8:
    // 0x5848c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5848C8u;
    {
        const bool branch_taken_0x5848c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5848c8) {
            ctx->pc = 0x584930u;
            goto label_584930;
        }
    }
    ctx->pc = 0x5848D0u;
label_5848d0:
    // 0x5848d0: 0x131080  sll         $v0, $s3, 2
    ctx->pc = 0x5848d0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
    // 0x5848d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5848d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5848d8: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x5848d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x5848dc: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5848dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5848e0: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x5848e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5848e4: 0xc204702  jal         func_811C08
    ctx->pc = 0x5848E4u;
    SET_GPR_U32(ctx, 31, 0x5848ECu);
    ctx->pc = 0x5848E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5848E4u;
    // 0x5848e8: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5848E4u, 0x5848ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5848ECu;
label_5848ec:
    // 0x5848ec: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5848ECu;
    {
        const bool branch_taken_0x5848ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5848ec) {
            ctx->pc = 0x584930u;
            goto label_584930;
        }
    }
    ctx->pc = 0x5848F4u;
label_5848f4:
    // 0x5848f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5848f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5848f8: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x5848f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5848fc: 0xc204702  jal         func_811C08
    ctx->pc = 0x5848FCu;
    SET_GPR_U32(ctx, 31, 0x584904u);
    ctx->pc = 0x584900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5848FCu;
    // 0x584900: 0x24060006  addiu       $a2, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x5848FCu, 0x584904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584904u;
label_584904:
    // 0x584904: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x584904u;
    {
        const bool branch_taken_0x584904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x584904) {
            ctx->pc = 0x584930u;
            goto label_584930;
        }
    }
    ctx->pc = 0x58490Cu;
label_58490c:
    // 0x58490c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x58490cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584910: 0xc1610da  jal         func_584368
    ctx->pc = 0x584910u;
    SET_GPR_U32(ctx, 31, 0x584918u);
    ctx->pc = 0x584914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584910u;
    // 0x584914: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x584368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x584368u, 0x584910u, 0x584918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584918u;
label_584918:
    // 0x584918: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x584918u;
    {
        const bool branch_taken_0x584918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58491Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584918u;
        // 0x58491c: 0x2a82b  sltu        $s5, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x584918) {
            ctx->pc = 0x584930u;
            goto label_584930;
        }
    }
    ctx->pc = 0x584920u;
label_584920:
    // 0x584920: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x584920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_584924:
    // 0x584924: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x584924u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x584928: 0xc204702  jal         func_811C08
    ctx->pc = 0x584928u;
    SET_GPR_U32(ctx, 31, 0x584930u);
    ctx->pc = 0x58492Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584928u;
    // 0x58492c: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584928u, 0x584930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584930u;
label_584930:
    // 0x584930: 0xc161a5c  jal         func_586970
    ctx->pc = 0x584930u;
    SET_GPR_U32(ctx, 31, 0x584938u);
    ctx->pc = 0x584934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584930u;
    // 0x584934: 0x2404002c  addiu       $a0, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x584930u, 0x584938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584938u;
label_584938:
    // 0x584938: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x584938u;
    {
        const bool branch_taken_0x584938 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58493Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584938u;
        // 0x58493c: 0x26900720  addiu       $s0, $s4, 0x720 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584938) {
            ctx->pc = 0x584974u;
            goto label_584974;
        }
    }
    ctx->pc = 0x584940u;
    // 0x584940: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x584940u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584944: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x584944u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584948: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x584948u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x58494c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x58494cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584950: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x584950u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584954: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x584954u;
    SET_GPR_U32(ctx, 31, 0x58495Cu);
    ctx->pc = 0x584958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584954u;
    // 0x584958: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x584954u, 0x58495Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58495Cu;
label_58495c:
    // 0x58495c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58495cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584960: 0x24050017  addiu       $a1, $zero, 0x17
    ctx->pc = 0x584960u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x584964: 0xc2050a0  jal         func_814280
    ctx->pc = 0x584964u;
    SET_GPR_U32(ctx, 31, 0x58496Cu);
    ctx->pc = 0x584968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584964u;
    // 0x584968: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x584964u, 0x58496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58496Cu;
label_58496c:
    // 0x58496c: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x58496Cu;
    {
        const bool branch_taken_0x58496c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58496Cu;
        // 0x584970: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58496c) {
            ctx->pc = 0x58498Cu;
            goto label_58498c;
        }
    }
    ctx->pc = 0x584974u;
label_584974:
    // 0x584974: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x584974u;
    {
        const bool branch_taken_0x584974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x584978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584974u;
        // 0x584978: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584974) {
            ctx->pc = 0x584988u;
            goto label_584988;
        }
    }
    ctx->pc = 0x58497Cu;
label_58497c:
    // 0x58497c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x58497cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x584980: 0xc204702  jal         func_811C08
    ctx->pc = 0x584980u;
    SET_GPR_U32(ctx, 31, 0x584988u);
    ctx->pc = 0x584984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x584980u;
    // 0x584984: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x584980u, 0x584988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584988u;
label_584988:
    // 0x584988: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x584988u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_58498c:
    // 0x58498c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x58498cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x584990: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x584990u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x584994: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x584994u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x584998: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x584998u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58499c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x58499cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5849a0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x5849a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5849a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5849a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5849a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5849A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5849ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5849A8u;
        // 0x5849ac: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5849A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5849B0u;
}
