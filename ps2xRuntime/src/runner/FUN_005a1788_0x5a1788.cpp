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

// Function: FUN_005a1788
// Address: 0x5a1788 - 0x5a1948
void FUN_005a1788_0x5a1788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a1788_0x5a1788");
#endif

    switch (ctx->pc) {
        case 0x5a17ccu: goto label_5a17cc;
        case 0x5a1820u: goto label_5a1820;
        case 0x5a182cu: goto label_5a182c;
        case 0x5a1834u: goto label_5a1834;
        case 0x5a1854u: goto label_5a1854;
        case 0x5a1878u: goto label_5a1878;
        case 0x5a1888u: goto label_5a1888;
        case 0x5a18a4u: goto label_5a18a4;
        case 0x5a18e4u: goto label_5a18e4;
        case 0x5a1904u: goto label_5a1904;
        default: break;
    }

    ctx->pc = 0x5a1788u;

    // 0x5a1788: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5a1788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5a178c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x5a178cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x5a1790: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x5a1790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x5a1794: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5a1794u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1798: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x5a1798u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x5a179c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x5a179cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a17a0: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x5a17a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x5a17a4: 0x30de00ff  andi        $fp, $a2, 0xFF
    ctx->pc = 0x5a17a4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x5a17a8: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x5a17a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x5a17ac: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x5a17acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x5a17b0: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x5a17b0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a17b4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x5a17b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x5a17b8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x5a17b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x5a17bc: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x5a17bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x5a17c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a17c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a17c4: 0xc187908  jal         func_61E420
    ctx->pc = 0x5A17C4u;
    SET_GPR_U32(ctx, 31, 0x5A17CCu);
    ctx->pc = 0x5A17C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A17C4u;
    // 0x5a17c8: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x5A17C4u, 0x5A17CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A17CCu;
label_5a17cc:
    // 0x5a17cc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5a17ccu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a17d0: 0x9202156b  lbu         $v0, 0x156B($s0)
    ctx->pc = 0x5a17d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 5483)));
    // 0x5a17d4: 0x14560014  bne         $v0, $s6, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A17D4u;
    {
        const bool branch_taken_0x5a17d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        ctx->pc = 0x5A17D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A17D4u;
        // 0x5a17d8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a17d4) {
            ctx->pc = 0x5A1828u;
            goto label_5a1828;
        }
    }
    ctx->pc = 0x5A17DCu;
    // 0x5a17dc: 0x8e021560  lw          $v0, 0x1560($s0)
    ctx->pc = 0x5a17dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 5472)));
    // 0x5a17e0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5a17e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5a17e4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A17E4u;
    {
        const bool branch_taken_0x5a17e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a17e4) {
            ctx->pc = 0x5A1804u;
            goto label_5a1804;
        }
    }
    ctx->pc = 0x5A17ECu;
    // 0x5a17ec: 0x8ea201f4  lw          $v0, 0x1F4($s5)
    ctx->pc = 0x5a17ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 500)));
    // 0x5a17f0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5a17f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5a17f4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A17F4u;
    {
        const bool branch_taken_0x5a17f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a17f4) {
            ctx->pc = 0x5A1804u;
            goto label_5a1804;
        }
    }
    ctx->pc = 0x5A17FCu;
    // 0x5a17fc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5A17FCu;
    {
        const bool branch_taken_0x5a17fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A17FCu;
        // 0x5a1800: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a17fc) {
            ctx->pc = 0x5A1828u;
            goto label_5a1828;
        }
    }
    ctx->pc = 0x5A1804u;
label_5a1804:
    // 0x5a1804: 0x12800007  beqz        $s4, . + 4 + (0x7 << 2)
    ctx->pc = 0x5A1804u;
    {
        const bool branch_taken_0x5a1804 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1804u;
        // 0x5a1808: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1804) {
            ctx->pc = 0x5A1824u;
            goto label_5a1824;
        }
    }
    ctx->pc = 0x5A180Cu;
    // 0x5a180c: 0x92830b2f  lbu         $v1, 0xB2F($s4)
    ctx->pc = 0x5a180cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2863)));
    // 0x5a1810: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A1810u;
    {
        const bool branch_taken_0x5a1810 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5A1814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1810u;
        // 0x5a1814: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1810) {
            ctx->pc = 0x5A1828u;
            goto label_5a1828;
        }
    }
    ctx->pc = 0x5A1818u;
    // 0x5a1818: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A1818u;
    SET_GPR_U32(ctx, 31, 0x5A1820u);
    ctx->pc = 0x5A181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1818u;
    // 0x5a181c: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A1818u, 0x5A1820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1820u;
label_5a1820:
    // 0x5a1820: 0x2b00a  movz        $s6, $zero, $v0
    ctx->pc = 0x5a1820u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 22, GPR_VEC(ctx, 0));
label_5a1824:
    // 0x5a1824: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5a1824u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5a1828:
    // 0x5a1828: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x5a1828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_5a182c:
    // 0x5a182c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5A182Cu;
    SET_GPR_U32(ctx, 31, 0x5A1834u);
    ctx->pc = 0x5A1830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A182Cu;
    // 0x5a1830: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5A182Cu, 0x5A1834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1834u;
label_5a1834:
    // 0x5a1834: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5a1834u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1838: 0x8e23031c  lw          $v1, 0x31C($s1)
    ctx->pc = 0x5a1838u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5a183c: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x5a183cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x5a1840: 0x90640000  lbu         $a0, 0x0($v1)
    ctx->pc = 0x5a1840u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a1844: 0x1482001f  bne         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5A1844u;
    {
        const bool branch_taken_0x5a1844 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a1844) {
            ctx->pc = 0x5A18C4u;
            goto label_5a18c4;
        }
    }
    ctx->pc = 0x5A184Cu;
    // 0x5a184c: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x5A184Cu;
    SET_GPR_U32(ctx, 31, 0x5A1854u);
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x5A184Cu, 0x5A1854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1854u;
label_5a1854:
    // 0x5a1854: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x5a1854u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5a1858: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5a1858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5a185c: 0x9044015f  lbu         $a0, 0x15F($v0)
    ctx->pc = 0x5a185cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 351)));
    // 0x5a1860: 0x10800018  beqz        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5A1860u;
    {
        const bool branch_taken_0x5a1860 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1860u;
        // 0x5a1864: 0x8e300000  lw          $s0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1860) {
            ctx->pc = 0x5A18C4u;
            goto label_5a18c4;
        }
    }
    ctx->pc = 0x5A1868u;
    // 0x5a1868: 0x108202  srl         $s0, $s0, 8
    ctx->pc = 0x5a1868u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x5a186c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5a186cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1870: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A1870u;
    SET_GPR_U32(ctx, 31, 0x5A1878u);
    ctx->pc = 0x5A1874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1870u;
    // 0x5a1874: 0x321000ff  andi        $s0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A1870u, 0x5A1878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1878u;
label_5a1878:
    // 0x5a1878: 0x16020004  bne         $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5A1878u;
    {
        const bool branch_taken_0x5a1878 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a1878) {
            ctx->pc = 0x5A188Cu;
            goto label_5a188c;
        }
    }
    ctx->pc = 0x5A1880u;
    // 0x5a1880: 0xc172058  jal         func_5C8160
    ctx->pc = 0x5A1880u;
    SET_GPR_U32(ctx, 31, 0x5A1888u);
    ctx->pc = 0x5A1884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1880u;
    // 0x5a1884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8160u, 0x5A1880u, 0x5A1888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1888u;
label_5a1888:
    // 0x5a1888: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5a1888u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5a188c:
    // 0x5a188c: 0x1240000d  beqz        $s2, . + 4 + (0xD << 2)
    ctx->pc = 0x5A188Cu;
    {
        const bool branch_taken_0x5a188c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A1890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A188Cu;
        // 0x5a1890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a188c) {
            ctx->pc = 0x5A18C4u;
            goto label_5a18c4;
        }
    }
    ctx->pc = 0x5A1894u;
    // 0x5a1894: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5a1894u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1898: 0x24060026  addiu       $a2, $zero, 0x26
    ctx->pc = 0x5a1898u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x5a189c: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5A189Cu;
    SET_GPR_U32(ctx, 31, 0x5A18A4u);
    ctx->pc = 0x5A18A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A189Cu;
    // 0x5a18a0: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5A189Cu, 0x5A18A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A18A4u;
label_5a18a4:
    // 0x5a18a4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5a18a4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a18a8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5a18a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5a18ac: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A18ACu;
    {
        const bool branch_taken_0x5a18ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A18B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A18ACu;
        // 0x5a18b0: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a18ac) {
            ctx->pc = 0x5A18C4u;
            goto label_5a18c4;
        }
    }
    ctx->pc = 0x5A18B4u;
    // 0x5a18b4: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x5a18b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x5a18b8: 0x90620003  lbu         $v0, 0x3($v1)
    ctx->pc = 0x5a18b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 3)));
    // 0x5a18bc: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x5a18bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x5a18c0: 0xa0620003  sb          $v0, 0x3($v1)
    ctx->pc = 0x5a18c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 3), (uint8_t)GPR_U32(ctx, 2));
label_5a18c4:
    // 0x5a18c4: 0x12e0000a  beqz        $s7, . + 4 + (0xA << 2)
    ctx->pc = 0x5A18C4u;
    {
        const bool branch_taken_0x5a18c4 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A18C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A18C4u;
        // 0x5a18c8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a18c4) {
            ctx->pc = 0x5A18F0u;
            goto label_5a18f0;
        }
    }
    ctx->pc = 0x5A18CCu;
    // 0x5a18cc: 0x52910008  beql        $s4, $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5A18CCu;
    {
        const bool branch_taken_0x5a18cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 17));
        if (branch_taken_0x5a18cc) {
            ctx->pc = 0x5A18D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A18CCu;
            // 0x5a18d0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A18F0u;
            goto label_5a18f0;
        }
    }
    ctx->pc = 0x5A18D4u;
    // 0x5a18d4: 0x56c00006  bnel        $s6, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5A18D4u;
    {
        const bool branch_taken_0x5a18d4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a18d4) {
            ctx->pc = 0x5A18D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A18D4u;
            // 0x5a18d8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A18F0u;
            goto label_5a18f0;
        }
    }
    ctx->pc = 0x5A18DCu;
    // 0x5a18dc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A18DCu;
    SET_GPR_U32(ctx, 31, 0x5A18E4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A18DCu, 0x5A18E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A18E4u;
label_5a18e4:
    // 0x5a18e4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A18E4u;
    {
        const bool branch_taken_0x5a18e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A18E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A18E4u;
        // 0x5a18e8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a18e4) {
            ctx->pc = 0x5A18F4u;
            goto label_5a18f4;
        }
    }
    ctx->pc = 0x5A18ECu;
    // 0x5a18ec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x5a18ecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5a18f0:
    // 0x5a18f0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5a18f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5a18f4:
    // 0x5a18f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5a18f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a18f8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x5a18f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a18fc: 0xc16867c  jal         func_5A19F0
    ctx->pc = 0x5A18FCu;
    SET_GPR_U32(ctx, 31, 0x5A1904u);
    ctx->pc = 0x5A1900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A18FCu;
    // 0x5a1900: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A19F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A19F0u, 0x5A18FCu, 0x5A1904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1904u;
label_5a1904:
    // 0x5a1904: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5a1904u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x5a1908: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x5a1908u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5a190c: 0x2e63000b  sltiu       $v1, $s3, 0xB
    ctx->pc = 0x5a190cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5a1910: 0x1460ffc6  bnez        $v1, . + 4 + (-0x3A << 2)
    ctx->pc = 0x5A1910u;
    {
        const bool branch_taken_0x5a1910 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A1914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1910u;
        // 0x5a1914: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a1910) {
            ctx->pc = 0x5A182Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5a182c;
        }
    }
    ctx->pc = 0x5A1918u;
    // 0x5a1918: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5a1918u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5a191c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5a191cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5a1920: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5a1920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5a1924: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5a1924u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a1928: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5a1928u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a192c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5a192cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a1930: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5a1930u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a1934: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x5a1934u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1938: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x5a1938u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a193c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a193cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1940: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1940u;
        // 0x5a1944: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1948u;
}
