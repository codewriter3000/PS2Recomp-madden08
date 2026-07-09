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

// Function: FUN_007a1770
// Address: 0x7a1770 - 0x7a1930
void FUN_007a1770_0x7a1770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a1770_0x7a1770");
#endif

    switch (ctx->pc) {
        case 0x7a17d0u: goto label_7a17d0;
        case 0x7a17e8u: goto label_7a17e8;
        case 0x7a1800u: goto label_7a1800;
        case 0x7a1818u: goto label_7a1818;
        case 0x7a182cu: goto label_7a182c;
        case 0x7a18b4u: goto label_7a18b4;
        case 0x7a18fcu: goto label_7a18fc;
        default: break;
    }

    ctx->pc = 0x7a1770u;

    // 0x7a1770: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7a1770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7a1774: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a1774u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a1778: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7a1778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7a177c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7a177cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7a1780: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a1780u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1784: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7a1784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7a1788: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7a1788u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a178c: 0x8c43c578  lw          $v1, -0x3A88($v0)
    ctx->pc = 0x7a178cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C578u));
    // 0x7a1790: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7a1790u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1794: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7a1794u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7a1798: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7a1798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7a179c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7a179cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7a17a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7a17a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7a17a4: 0x14600056  bnez        $v1, . + 4 + (0x56 << 2)
    ctx->pc = 0x7A17A4u;
    {
        const bool branch_taken_0x7a17a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A17A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A17A4u;
        // 0x7a17a8: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a17a4) {
            ctx->pc = 0x7A1900u;
            goto label_7a1900;
        }
    }
    ctx->pc = 0x7A17ACu;
    // 0x7a17ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7a17acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a17b0: 0x12a00053  beqz        $s5, . + 4 + (0x53 << 2)
    ctx->pc = 0x7A17B0u;
    {
        const bool branch_taken_0x7a17b0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A17B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A17B0u;
        // 0x7a17b4: 0xaec2c578  sw          $v0, -0x3A88($s6) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 22), 4294952312), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a17b0) {
            ctx->pc = 0x7A1900u;
            goto label_7a1900;
        }
    }
    ctx->pc = 0x7A17B8u;
    // 0x7a17b8: 0x8aa20003  lwl         $v0, 0x3($s5)
    ctx->pc = 0x7a17b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x7a17bc: 0x9aa20000  lwr         $v0, 0x0($s5)
    ctx->pc = 0x7a17bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 21), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x7a17c0: 0xaba20003  swl         $v0, 0x3($sp)
    ctx->pc = 0x7a17c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x7a17c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a17c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a17c8: 0xc1e84de  jal         func_7A1378
    ctx->pc = 0x7A17C8u;
    SET_GPR_U32(ctx, 31, 0x7A17D0u);
    ctx->pc = 0x7A17CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A17C8u;
    // 0x7a17cc: 0xbba20000  swr         $v0, 0x0($sp) (Delay Slot)
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1378u, 0x7A17C8u, 0x7A17D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A17D0u;
label_7a17d0:
    // 0x7a17d0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x7a17d0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a17d4: 0x5260004b  beql        $s3, $zero, . + 4 + (0x4B << 2)
    ctx->pc = 0x7A17D4u;
    {
        const bool branch_taken_0x7a17d4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a17d4) {
            ctx->pc = 0x7A17D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A17D4u;
            // 0x7a17d8: 0xaec0c578  sw          $zero, -0x3A88($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 4294952312), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1904u;
            goto label_7a1904;
        }
    }
    ctx->pc = 0x7A17DCu;
    // 0x7a17dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7a17dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a17e0: 0xc1e84f2  jal         func_7A13C8
    ctx->pc = 0x7A17E0u;
    SET_GPR_U32(ctx, 31, 0x7A17E8u);
    ctx->pc = 0x7A17E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A17E0u;
    // 0x7a17e4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A13C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A13C8u, 0x7A17E0u, 0x7A17E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A17E8u;
label_7a17e8:
    // 0x7a17e8: 0x50400046  beql        $v0, $zero, . + 4 + (0x46 << 2)
    ctx->pc = 0x7A17E8u;
    {
        const bool branch_taken_0x7a17e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a17e8) {
            ctx->pc = 0x7A17ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A17E8u;
            // 0x7a17ec: 0xaec0c578  sw          $zero, -0x3A88($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 4294952312), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1904u;
            goto label_7a1904;
        }
    }
    ctx->pc = 0x7A17F0u;
    // 0x7a17f0: 0x82700009  lb          $s0, 0x9($s3)
    ctx->pc = 0x7a17f0u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 9)));
    // 0x7a17f4: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x7a17f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x7a17f8: 0xc1e932c  jal         func_7A4CB0
    ctx->pc = 0x7A17F8u;
    SET_GPR_U32(ctx, 31, 0x7A1800u);
    ctx->pc = 0x7A17FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A17F8u;
    // 0x7a17fc: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4CB0u, 0x7A17F8u, 0x7A1800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1800u;
label_7a1800:
    // 0x7a1800: 0x202802a  slt         $s0, $s0, $v0
    ctx->pc = 0x7a1800u;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7a1804: 0x5600003f  bnel        $s0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x7A1804u;
    {
        const bool branch_taken_0x7a1804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a1804) {
            ctx->pc = 0x7A1808u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A1804u;
            // 0x7a1808: 0xaec0c578  sw          $zero, -0x3A88($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 4294952312), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1904u;
            goto label_7a1904;
        }
    }
    ctx->pc = 0x7A180Cu;
    // 0x7a180c: 0x96640004  lhu         $a0, 0x4($s3)
    ctx->pc = 0x7a180cu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x7a1810: 0xc1e8582  jal         func_7A1608
    ctx->pc = 0x7A1810u;
    SET_GPR_U32(ctx, 31, 0x7A1818u);
    ctx->pc = 0x7A1814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A1810u;
    // 0x7a1814: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1608u, 0x7A1810u, 0x7A1818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A1818u;
label_7a1818:
    // 0x7a1818: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7a1818u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a181c: 0x6820039  bltzl       $s4, . + 4 + (0x39 << 2)
    ctx->pc = 0x7A181Cu;
    {
        const bool branch_taken_0x7a181c = (GPR_S32(ctx, 20) < 0);
        if (branch_taken_0x7a181c) {
            ctx->pc = 0x7A1820u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A181Cu;
            // 0x7a1820: 0xaec0c578  sw          $zero, -0x3A88($s6) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 22), 4294952312), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A1904u;
            goto label_7a1904;
        }
    }
    ctx->pc = 0x7A1824u;
    // 0x7a1824: 0xc1e94fe  jal         func_7A53F8
    ctx->pc = 0x7A1824u;
    SET_GPR_U32(ctx, 31, 0x7A182Cu);
    ctx->pc = 0x7A53F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A53F8u, 0x7A1824u, 0x7A182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A182Cu;
label_7a182c:
    // 0x7a182c: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a182cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a1830: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7a1830u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1834: 0x8c620c94  lw          $v0, 0xC94($v1)
    ctx->pc = 0x7a1834u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x950C94u));
    // 0x7a1838: 0x14c20007  bne         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A1838u;
    {
        const bool branch_taken_0x7a1838 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A183Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1838u;
        // 0x7a183c: 0x60402d  daddu       $t0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1838) {
            ctx->pc = 0x7A1858u;
            goto label_7a1858;
        }
    }
    ctx->pc = 0x7A1840u;
    // 0x7a1840: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x7a1840u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
    // 0x7a1844: 0x94620c98  lhu         $v0, 0xC98($v1)
    ctx->pc = 0x7a1844u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x950C98u));
    // 0x7a1848: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x7a1848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a184c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a184cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a1850: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A1850u;
    {
        const bool branch_taken_0x7a1850 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1850u;
        // 0x7a1854: 0xa4620c98  sh          $v0, 0xC98($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 3224), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a1850) {
            ctx->pc = 0x7A1864u;
            goto label_7a1864;
        }
    }
    ctx->pc = 0x7A1858u;
label_7a1858:
    // 0x7a1858: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1858u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a185c: 0xa4400c98  sh          $zero, 0xC98($v0)
    ctx->pc = 0x7a185cu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x950C98u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x950C98u, _value); } while (0);
    // 0x7a1860: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7a1860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7a1864:
    // 0x7a1864: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a1864u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a1868: 0x141900  sll         $v1, $s4, 4
    ctx->pc = 0x7a1868u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 4));
    // 0x7a186c: 0x24510ae8  addiu       $s1, $v0, 0xAE8
    ctx->pc = 0x7a186cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2792));
    // 0x7a1870: 0x93a40010  lbu         $a0, 0x10($sp)
    ctx->pc = 0x7a1870u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a1874: 0x2231021  addu        $v0, $s1, $v1
    ctx->pc = 0x7a1874u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a1878: 0x718021  addu        $s0, $v1, $s1
    ctx->pc = 0x7a1878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7a187c: 0xac530048  sw          $s3, 0x48($v0)
    ctx->pc = 0x7a187cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 72), GPR_U32(ctx, 19));
    // 0x7a1880: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a1880u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1884: 0xa2040047  sb          $a0, 0x47($s0)
    ctx->pc = 0x7a1884u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 71), (uint8_t)GPR_U32(ctx, 4));
    // 0x7a1888: 0x2622004c  addiu       $v0, $s1, 0x4C
    ctx->pc = 0x7a1888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x7a188c: 0x629021  addu        $s2, $v1, $v0
    ctx->pc = 0x7a188cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a1890: 0xad060c94  sw          $a2, 0xC94($t0)
    ctx->pc = 0x7a1890u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 3220), GPR_U32(ctx, 6));
    // 0x7a1894: 0x94e20c98  lhu         $v0, 0xC98($a3)
    ctx->pc = 0x7a1894u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 7), 3224)));
    // 0x7a1898: 0xa6020044  sh          $v0, 0x44($s0)
    ctx->pc = 0x7a1898u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 68), (uint16_t)GPR_U32(ctx, 2));
    // 0x7a189c: 0xaca60040  sw          $a2, 0x40($a1)
    ctx->pc = 0x7a189cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 64), GPR_U32(ctx, 6));
    // 0x7a18a0: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x7a18a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7a18a4: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A18A4u;
    {
        const bool branch_taken_0x7a18a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A18A4u;
        // 0x7a18a8: 0x8fa60010  lw          $a2, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a18a4) {
            ctx->pc = 0x7A18B8u;
            goto label_7a18b8;
        }
    }
    ctx->pc = 0x7A18ACu;
    // 0x7a18ac: 0xc1e88de  jal         func_7A2378
    ctx->pc = 0x7A18ACu;
    SET_GPR_U32(ctx, 31, 0x7A18B4u);
    ctx->pc = 0x7A2378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2378u, 0x7A18ACu, 0x7A18B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A18B4u;
label_7a18b4:
    // 0x7a18b4: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x7a18b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_7a18b8:
    // 0x7a18b8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7a18b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a18bc: 0xae550000  sw          $s5, 0x0($s2)
    ctx->pc = 0x7a18bcu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 21));
    // 0x7a18c0: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x7a18c0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x7a18c4: 0x712021  addu        $a0, $v1, $s1
    ctx->pc = 0x7a18c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x7a18c8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7a18c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a18cc: 0x2231821  addu        $v1, $s1, $v1
    ctx->pc = 0x7a18ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a18d0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a18d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a18d4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7a18d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7a18d8: 0xa2050046  sb          $a1, 0x46($s0)
    ctx->pc = 0x7a18d8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 70), (uint8_t)GPR_U32(ctx, 5));
    // 0x7a18dc: 0xac740020  sw          $s4, 0x20($v1)
    ctx->pc = 0x7a18dcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 20));
    // 0x7a18e0: 0x9262000a  lbu         $v0, 0xA($s3)
    ctx->pc = 0x7a18e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 10)));
    // 0x7a18e4: 0x21142  srl         $v0, $v0, 5
    ctx->pc = 0x7a18e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 5));
    // 0x7a18e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7a18e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7a18ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A18ECu;
    {
        const bool branch_taken_0x7a18ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A18F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A18ECu;
        // 0x7a18f0: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a18ec) {
            ctx->pc = 0x7A1900u;
            goto label_7a1900;
        }
    }
    ctx->pc = 0x7A18F4u;
    // 0x7a18f4: 0xc1e883e  jal         func_7A20F8
    ctx->pc = 0x7A18F4u;
    SET_GPR_U32(ctx, 31, 0x7A18FCu);
    ctx->pc = 0x7A18F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A18F4u;
    // 0x7a18f8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A20F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A20F8u, 0x7A18F4u, 0x7A18FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A18FCu;
label_7a18fc:
    // 0x7a18fc: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x7a18fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a1900:
    // 0x7a1900: 0xaec0c578  sw          $zero, -0x3A88($s6)
    ctx->pc = 0x7a1900u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294952312), GPR_U32(ctx, 0));
label_7a1904:
    // 0x7a1904: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7a1904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a1908: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7a1908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a190c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7a190cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a1910: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7a1910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a1914: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7a1914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a1918: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7a1918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a191c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7a191cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a1920: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7a1920u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a1924: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7a1924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a1928: 0x3e00008  jr          $ra
    ctx->pc = 0x7A1928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A1928u;
        // 0x7a192c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A1928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A1930u;
}
