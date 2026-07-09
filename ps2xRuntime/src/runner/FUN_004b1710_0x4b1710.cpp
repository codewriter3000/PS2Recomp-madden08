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

// Function: FUN_004b1710
// Address: 0x4b1710 - 0x4b1890
void FUN_004b1710_0x4b1710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b1710_0x4b1710");
#endif

    switch (ctx->pc) {
        case 0x4b1758u: goto label_4b1758;
        case 0x4b1790u: goto label_4b1790;
        case 0x4b17a0u: goto label_4b17a0;
        case 0x4b17ccu: goto label_4b17cc;
        case 0x4b17f4u: goto label_4b17f4;
        default: break;
    }

    ctx->pc = 0x4b1710u;

    // 0x4b1710: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x4b1710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x4b1714: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x4b1714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x4b1718: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x4b1718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x4b171c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4b171cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1720: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x4b1720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x4b1724: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4b1724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1728: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x4b1728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x4b172c: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4b172cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4b1730: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x4b1730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x4b1734: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b1734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1738: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x4b1738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x4b173c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4b173cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1740: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x4b1740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x4b1744: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4b1744u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1748: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4b1748u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4b174c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4b174cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1750: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B1750u;
    SET_GPR_U32(ctx, 31, 0x4B1758u);
    ctx->pc = 0x4B1754u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1750u;
    // 0x4b1754: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B1750u, 0x4B1758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1758u;
label_4b1758:
    // 0x4b1758: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4b1758u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b175c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4b175cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b1760: 0x52020041  beql        $s0, $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x4B1760u;
    {
        const bool branch_taken_0x4b1760 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4b1760) {
            ctx->pc = 0x4B1764u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4B1760u;
            // 0x4b1764: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4B1868u;
            goto label_4b1868;
        }
    }
    ctx->pc = 0x4B1768u;
    // 0x4b1768: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4B1768u;
    {
        const bool branch_taken_0x4b1768 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B176Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1768u;
        // 0x4b176c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1768) {
            ctx->pc = 0x4B1780u;
            goto label_4b1780;
        }
    }
    ctx->pc = 0x4B1770u;
    // 0x4b1770: 0x1202001e  beq         $s0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x4B1770u;
    {
        const bool branch_taken_0x4b1770 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4B1774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1770u;
        // 0x4b1774: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1770) {
            ctx->pc = 0x4B17ECu;
            goto label_4b17ec;
        }
    }
    ctx->pc = 0x4B1778u;
    // 0x4b1778: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x4B1778u;
    {
        const bool branch_taken_0x4b1778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1778u;
        // 0x4b177c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b1778) {
            ctx->pc = 0x4B186Cu;
            goto label_4b186c;
        }
    }
    ctx->pc = 0x4B1780u;
label_4b1780:
    // 0x4b1780: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4b1780u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4b1784: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4b1784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1788: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4B1788u;
    SET_GPR_U32(ctx, 31, 0x4B1790u);
    ctx->pc = 0x4B178Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1788u;
    // 0x4b178c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4B1788u, 0x4B1790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B1790u;
label_4b1790:
    // 0x4b1790: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4b1790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1794: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4b1794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b1798: 0xc12c53a  jal         func_4B14E8
    ctx->pc = 0x4B1798u;
    SET_GPR_U32(ctx, 31, 0x4B17A0u);
    ctx->pc = 0x4B179Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B1798u;
    // 0x4b179c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B14E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B14E8u, 0x4B1798u, 0x4B17A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B17A0u;
label_4b17a0:
    // 0x4b17a0: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4b17a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4b17a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b17a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b17a8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4b17a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4b17ac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4b17acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4b17b0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4b17b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b17b4: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4b17b4u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b17b8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4b17b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b17bc: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4b17bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4b17c0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4b17c0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b17c4: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4B17C4u;
    SET_GPR_U32(ctx, 31, 0x4B17CCu);
    ctx->pc = 0x4B17C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B17C4u;
    // 0x4b17c8: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4B17C4u, 0x4B17CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B17CCu;
label_4b17cc:
    // 0x4b17cc: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4b17ccu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4b17d0: 0x2404fffb  addiu       $a0, $zero, -0x5
    ctx->pc = 0x4b17d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x4b17d4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x4b17d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b17d8: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x4b17d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x4b17dc: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4b17dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b17e0: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4b17e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4b17e4: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x4B17E4u;
    {
        const bool branch_taken_0x4b17e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B17E4u;
        // 0x4b17e8: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b17e4) {
            ctx->pc = 0x4B1864u;
            goto label_4b1864;
        }
    }
    ctx->pc = 0x4B17ECu;
label_4b17ec:
    // 0x4b17ec: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B17ECu;
    SET_GPR_U32(ctx, 31, 0x4B17F4u);
    ctx->pc = 0x4B17F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B17ECu;
    // 0x4b17f0: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B17ECu, 0x4B17F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B17F4u;
label_4b17f4:
    // 0x4b17f4: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4b17f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b17f8: 0x1452001b  bne         $v0, $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x4B17F8u;
    {
        const bool branch_taken_0x4b17f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4B17FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B17F8u;
        // 0x4b17fc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b17f8) {
            ctx->pc = 0x4B1868u;
            goto label_4b1868;
        }
    }
    ctx->pc = 0x4B1800u;
    // 0x4b1800: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4b1800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b1804: 0x3c0700ff  lui         $a3, 0xFF
    ctx->pc = 0x4b1804u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)255 << 16));
    // 0x4b1808: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b1808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4b180c: 0x34e7ffff  ori         $a3, $a3, 0xFFFF
    ctx->pc = 0x4b180cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)65535);
    // 0x4b1810: 0x2405007c  addiu       $a1, $zero, 0x7C
    ctx->pc = 0x4b1810u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x4b1814: 0x8e26032c  lw          $a2, 0x32C($s1)
    ctx->pc = 0x4b1814u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 812)));
    // 0x4b1818: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b1818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b181c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b181cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b1820: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b1820u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4b1824: 0x8e640000  lw          $a0, 0x0($s3)
    ctx->pc = 0x4b1824u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4b1828: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4b1828u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4b182c: 0x852018  mult        $a0, $a0, $a1
    ctx->pc = 0x4b182cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4b1830: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x4b1830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x4b1834: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x4b1834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x4b1838: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4b1838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4b183c: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b183cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b1840: 0xac82000c  sw          $v0, 0xC($a0)
    ctx->pc = 0x4b1840u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 2));
    // 0x4b1844: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x4b1844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4b1848: 0x30630004  andi        $v1, $v1, 0x4
    ctx->pc = 0x4b1848u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x4b184c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B184Cu;
    {
        const bool branch_taken_0x4b184c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4B1850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B184Cu;
        // 0x4b1850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b184c) {
            ctx->pc = 0x4B186Cu;
            goto label_4b186c;
        }
    }
    ctx->pc = 0x4B1854u;
    // 0x4b1854: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b1854u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4b1858: 0x471024  and         $v0, $v0, $a3
    ctx->pc = 0x4b1858u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 7));
    // 0x4b185c: 0xae2201c8  sw          $v0, 0x1C8($s1)
    ctx->pc = 0x4b185cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    // 0x4b1860: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x4b1860u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
label_4b1864:
    // 0x4b1864: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x4b1864u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_4b1868:
    // 0x4b1868: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4b1868u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4b186c:
    // 0x4b186c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x4b186cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4b1870: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x4b1870u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4b1874: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x4b1874u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4b1878: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x4b1878u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4b187c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x4b187cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b1880: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x4b1880u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b1884: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4b1884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b1888: 0x3e00008  jr          $ra
    ctx->pc = 0x4B1888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B1888u;
        // 0x4b188c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B1888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B1890u;
}
