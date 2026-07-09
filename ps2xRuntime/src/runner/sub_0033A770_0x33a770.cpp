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

// Function: sub_0033A770
// Address: 0x33a770 - 0x33a8b0
void sub_0033A770_0x33a770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033A770_0x33a770");
#endif

    switch (ctx->pc) {
        case 0x33a7e0u: goto label_33a7e0;
        case 0x33a7f8u: goto label_33a7f8;
        case 0x33a850u: goto label_33a850;
        default: break;
    }

    ctx->pc = 0x33a770u;

    // 0x33a770: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x33a770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x33a774: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x33a774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a778: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x33a778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x33a77c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x33a77cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x33a780: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x33a780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x33a784: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x33a784u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a788: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x33a788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x33a78c: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x33a78cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a790: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x33a790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x33a794: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x33a794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x33a798: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33a798u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x33a79c: 0x96830000  lhu         $v1, 0x0($s4)
    ctx->pc = 0x33a79cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x33a7a0: 0x96840002  lhu         $a0, 0x2($s4)
    ctx->pc = 0x33a7a0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x33a7a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x33a7a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x33a7a8: 0xa7a00000  sh          $zero, 0x0($sp)
    ctx->pc = 0x33a7a8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x33a7ac: 0xa7a00002  sh          $zero, 0x2($sp)
    ctx->pc = 0x33a7acu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 0));
    // 0x33a7b0: 0x621004  sllv        $v0, $v0, $v1
    ctx->pc = 0x33a7b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x33a7b4: 0x828804  sllv        $s1, $v0, $a0
    ctx->pc = 0x33a7b4u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 2), GPR_U32(ctx, 4) & 0x1F));
    // 0x33a7b8: 0x14c00007  bnez        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x33A7B8u;
    {
        const bool branch_taken_0x33a7b8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A7B8u;
        // 0x33a7bc: 0x96b200a0  lhu         $s2, 0xA0($s5) (Delay Slot)
        SET_GPR_U32(ctx, 18, (uint16_t)READ16(ADD32(GPR_U32(ctx, 21), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a7b8) {
            ctx->pc = 0x33A7D8u;
            goto label_33a7d8;
        }
    }
    ctx->pc = 0x33A7C0u;
    // 0x33a7c0: 0x8a830003  lwl         $v1, 0x3($s4)
    ctx->pc = 0x33a7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 3) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 3, (int32_t)merged); }
    // 0x33a7c4: 0x9a830000  lwr         $v1, 0x0($s4)
    ctx->pc = 0x33a7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 3) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 3) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 3, merged64); }
    // 0x33a7c8: 0xaba30003  swl         $v1, 0x3($sp)
    ctx->pc = 0x33a7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x33a7cc: 0x111027  nor         $v0, $zero, $s1
    ctx->pc = 0x33a7ccu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
    // 0x33a7d0: 0xbba30000  swr         $v1, 0x0($sp)
    ctx->pc = 0x33a7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 3); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x33a7d4: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x33a7d4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
label_33a7d8:
    // 0x33a7d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x33a7d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a7dc: 0x122027  nor         $a0, $zero, $s2
    ctx->pc = 0x33a7dcu;
    SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 18)));
label_33a7e0:
    // 0x33a7e0: 0x2241024  and         $v0, $s1, $a0
    ctx->pc = 0x33a7e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 4));
    // 0x33a7e4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x33A7E4u;
    {
        const bool branch_taken_0x33a7e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A7E4u;
        // 0x33a7e8: 0x97a30002  lhu         $v1, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a7e4) {
            ctx->pc = 0x33A824u;
            goto label_33a824;
        }
    }
    ctx->pc = 0x33A7ECu;
    // 0x33a7ec: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x33a7ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a7f0: 0x97a40000  lhu         $a0, 0x0($sp)
    ctx->pc = 0x33a7f0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a7f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x33a7f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_33a7f8:
    // 0x33a7f8: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x33a7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x33a7fc: 0x2c420004  sltiu       $v0, $v0, 0x4
    ctx->pc = 0x33a7fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x33a800: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x33A800u;
    {
        const bool branch_taken_0x33a800 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A800u;
        // 0x33a804: 0x118840  sll         $s1, $s1, 1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a800) {
            ctx->pc = 0x33A810u;
            goto label_33a810;
        }
    }
    ctx->pc = 0x33A808u;
    // 0x33a808: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x33a808u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x33a80c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x33a80cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a810:
    // 0x33a810: 0x2251024  and         $v0, $s1, $a1
    ctx->pc = 0x33a810u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & GPR_U64(ctx, 5));
    // 0x33a814: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x33A814u;
    {
        const bool branch_taken_0x33a814 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33a814) {
            ctx->pc = 0x33A818u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A814u;
            // 0x33a818: 0x24630001  addiu       $v1, $v1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A7F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33a7f8;
        }
    }
    ctx->pc = 0x33A81Cu;
    // 0x33a81c: 0xa7a40000  sh          $a0, 0x0($sp)
    ctx->pc = 0x33a81cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 4));
    // 0x33a820: 0xa7a30002  sh          $v1, 0x2($sp)
    ctx->pc = 0x33a820u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 2), (uint16_t)GPR_U32(ctx, 3));
label_33a824:
    // 0x33a824: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x33a824u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x33a828: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x33a828u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x33a82c: 0x202182b  sltu        $v1, $s0, $v0
    ctx->pc = 0x33a82cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x33a830: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x33a830u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x33a834: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x33A834u;
    {
        const bool branch_taken_0x33a834 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A834u;
        // 0x33a838: 0x203980a  movz        $s3, $s0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a834) {
            ctx->pc = 0x33A864u;
            goto label_33a864;
        }
    }
    ctx->pc = 0x33A83Cu;
    // 0x33a83c: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x33a83cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x33a840: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x33A840u;
    {
        const bool branch_taken_0x33a840 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A840u;
        // 0x33a844: 0x97a50000  lhu         $a1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a840) {
            ctx->pc = 0x33A864u;
            goto label_33a864;
        }
    }
    ctx->pc = 0x33A848u;
    // 0x33a848: 0xc0ce9c6  jal         func_33A718
    ctx->pc = 0x33A848u;
    SET_GPR_U32(ctx, 31, 0x33A850u);
    ctx->pc = 0x33A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33A848u;
    // 0x33a84c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A718u, 0x33A848u, 0x33A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33A850u;
label_33a850:
    // 0x33a850: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x33A850u;
    {
        const bool branch_taken_0x33a850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x33A854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A850u;
        // 0x33a854: 0x111027  nor         $v0, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a850) {
            ctx->pc = 0x33A864u;
            goto label_33a864;
        }
    }
    ctx->pc = 0x33A858u;
    // 0x33a858: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x33a858u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x33a85c: 0x2429024  and         $s2, $s2, $v0
    ctx->pc = 0x33a85cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) & GPR_U64(ctx, 2));
    // 0x33a860: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x33a860u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_33a864:
    // 0x33a864: 0x5200ffde  beql        $s0, $zero, . + 4 + (-0x22 << 2)
    ctx->pc = 0x33A864u;
    {
        const bool branch_taken_0x33a864 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x33a864) {
            ctx->pc = 0x33A868u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33A864u;
            // 0x33a868: 0x122027  nor         $a0, $zero, $s2 (Delay Slot)
            SET_GPR_U64(ctx, 4, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 18)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33A7E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_33a7e0;
        }
    }
    ctx->pc = 0x33A86Cu;
    // 0x33a86c: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x33A86Cu;
    {
        const bool branch_taken_0x33a86c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x33A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A86Cu;
        // 0x33a870: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33a86c) {
            ctx->pc = 0x33A888u;
            goto label_33a888;
        }
    }
    ctx->pc = 0x33A874u;
    // 0x33a874: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33a874u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x33a878: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33a878u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x33a87c: 0xaa820003  swl         $v0, 0x3($s4)
    ctx->pc = 0x33a87cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x33a880: 0xba820000  swr         $v0, 0x0($s4)
    ctx->pc = 0x33a880u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 20), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x33a884: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x33a884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_33a888:
    // 0x33a888: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x33a888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x33a88c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x33a88cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x33a890: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x33a890u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x33a894: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x33a894u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x33a898: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x33a898u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x33a89c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x33a89cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x33a8a0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33a8a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x33a8a4: 0x3e00008  jr          $ra
    ctx->pc = 0x33A8A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33A8A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33A8A4u;
        // 0x33a8a8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33A8A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33A8ACu;
    // 0x33a8ac: 0x0  nop
    ctx->pc = 0x33a8acu;
    // NOP
}
