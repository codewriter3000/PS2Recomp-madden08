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

// Function: FUN_00237630
// Address: 0x237630 - 0x237708
void FUN_00237630_0x237630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00237630_0x237630");
#endif

    switch (ctx->pc) {
        case 0x237658u: goto label_237658;
        case 0x23766cu: goto label_23766c;
        case 0x23767cu: goto label_23767c;
        case 0x237684u: goto label_237684;
        case 0x23768cu: goto label_23768c;
        case 0x2376a4u: goto label_2376a4;
        default: break;
    }

    ctx->pc = 0x237630u;

    // 0x237630: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x237630u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x237634: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x237634u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x237638: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x237638u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23763c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23763cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x237640: 0x48603  sra         $s0, $a0, 24
    ctx->pc = 0x237640u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 24));
    // 0x237644: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x237644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x237648: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x237648u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23764c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23764cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x237650: 0xc11be60  jal         func_46F980
    ctx->pc = 0x237650u;
    SET_GPR_U32(ctx, 31, 0x237658u);
    ctx->pc = 0x237654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237650u;
    // 0x237654: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F980u, 0x237650u, 0x237658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237658u;
label_237658:
    // 0x237658: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x237658u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x23765c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x23765Cu;
    {
        const bool branch_taken_0x23765c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x237660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23765Cu;
        // 0x237660: 0x3c020015  lui         $v0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23765c) {
            ctx->pc = 0x2376ACu;
            goto label_2376ac;
        }
    }
    ctx->pc = 0x237664u;
    // 0x237664: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x237664u;
    SET_GPR_U32(ctx, 31, 0x23766Cu);
    ctx->pc = 0x237668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237664u;
    // 0x237668: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x237664u, 0x23766Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23766Cu;
label_23766c:
    // 0x23766c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23766cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237670: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x237670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237674: 0xc11bf1e  jal         func_46FC78
    ctx->pc = 0x237674u;
    SET_GPR_U32(ctx, 31, 0x23767Cu);
    ctx->pc = 0x237678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237674u;
    // 0x237678: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC78u, 0x237674u, 0x23767Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23767Cu;
label_23767c:
    // 0x23767c: 0xc11bf26  jal         func_46FC98
    ctx->pc = 0x23767Cu;
    SET_GPR_U32(ctx, 31, 0x237684u);
    ctx->pc = 0x237680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23767Cu;
    // 0x237680: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC98u, 0x23767Cu, 0x237684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x237684u;
label_237684:
    // 0x237684: 0xc11be70  jal         func_46F9C0
    ctx->pc = 0x237684u;
    SET_GPR_U32(ctx, 31, 0x23768Cu);
    ctx->pc = 0x237688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x237684u;
    // 0x237688: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C0u, 0x237684u, 0x23768Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23768Cu;
label_23768c:
    // 0x23768c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x23768cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x237690: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x237690u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x237694: 0x24a5b480  addiu       $a1, $a1, -0x4B80
    ctx->pc = 0x237694u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947968));
    // 0x237698: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x237698u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23769c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x23769Cu;
    SET_GPR_U32(ctx, 31, 0x2376A4u);
    ctx->pc = 0x2376A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23769Cu;
    // 0x2376a0: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x23769Cu, 0x2376A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2376A4u;
label_2376a4:
    // 0x2376a4: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x2376A4u;
    {
        const bool branch_taken_0x2376a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2376A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2376A4u;
        // 0x2376a8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2376a4) {
            ctx->pc = 0x2376F4u;
            goto label_2376f4;
        }
    }
    ctx->pc = 0x2376ACu;
label_2376ac:
    // 0x2376ac: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2376acu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2376b0: 0x244795c0  addiu       $a3, $v0, -0x6A40
    ctx->pc = 0x2376b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940096));
    // 0x2376b4: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x2376b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x2376b8: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x2376b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x2376bc: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x2376bcu;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x2376c0: 0xb2240007  sdl         $a0, 0x7($s1)
    ctx->pc = 0x2376c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2376c4: 0xb6240000  sdr         $a0, 0x0($s1)
    ctx->pc = 0x2376c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x2376c8: 0xa2250008  sb          $a1, 0x8($s1)
    ctx->pc = 0x2376c8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x2376cc: 0x2466b488  addiu       $a2, $v1, -0x4B78
    ctx->pc = 0x2376ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947976));
    // 0x2376d0: 0x88c20003  lwl         $v0, 0x3($a2)
    ctx->pc = 0x2376d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x2376d4: 0x98c20000  lwr         $v0, 0x0($a2)
    ctx->pc = 0x2376d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x2376d8: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x2376d8u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B48Cu));
    // 0x2376dc: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x2376dcu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B48Du));
    // 0x2376e0: 0xaa420003  swl         $v0, 0x3($s2)
    ctx->pc = 0x2376e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2376e4: 0xba420000  swr         $v0, 0x0($s2)
    ctx->pc = 0x2376e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x2376e8: 0xa2440004  sb          $a0, 0x4($s2)
    ctx->pc = 0x2376e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x2376ec: 0xa2450005  sb          $a1, 0x5($s2)
    ctx->pc = 0x2376ecu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x2376f0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2376f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2376f4:
    // 0x2376f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2376f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2376f8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2376f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2376fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2376fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x237700: 0x3e00008  jr          $ra
    ctx->pc = 0x237700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x237704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x237700u;
        // 0x237704: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x237700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x237708u;
}
