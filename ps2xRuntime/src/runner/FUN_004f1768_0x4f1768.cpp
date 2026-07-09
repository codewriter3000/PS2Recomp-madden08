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

// Function: FUN_004f1768
// Address: 0x4f1768 - 0x4f18f8
void FUN_004f1768_0x4f1768(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004f1768_0x4f1768");
#endif

    switch (ctx->pc) {
        case 0x4f179cu: goto label_4f179c;
        case 0x4f17c0u: goto label_4f17c0;
        case 0x4f17d0u: goto label_4f17d0;
        case 0x4f1820u: goto label_4f1820;
        case 0x4f1838u: goto label_4f1838;
        case 0x4f1844u: goto label_4f1844;
        case 0x4f1868u: goto label_4f1868;
        case 0x4f1870u: goto label_4f1870;
        case 0x4f1898u: goto label_4f1898;
        case 0x4f18c0u: goto label_4f18c0;
        default: break;
    }

    ctx->pc = 0x4f1768u;

    // 0x4f1768: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4f1768u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4f176c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4f176cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4f1770: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4f1770u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4f1774: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4f1774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4f1778: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4f1778u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4f177c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4f177cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4f1780: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4f1780u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4f1784: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4f1784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4f1788: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4f1788u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4f178c: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4f178cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4f1790: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4f1790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4f1794: 0xc16dc1a  jal         func_5B7068
    ctx->pc = 0x4F1794u;
    SET_GPR_U32(ctx, 31, 0x4F179Cu);
    ctx->pc = 0x4F1798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1794u;
    // 0x4f1798: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7068u, 0x4F1794u, 0x4F179Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F179Cu;
label_4f179c:
    // 0x4f179c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4f179cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f17a0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4f17a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4f17a4: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4f17a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4f17a8: 0x10430042  beq         $v0, $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x4F17A8u;
    {
        const bool branch_taken_0x4f17a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4F17ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F17A8u;
        // 0x4f17ac: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f17a8) {
            ctx->pc = 0x4F18B4u;
            goto label_4f18b4;
        }
    }
    ctx->pc = 0x4F17B0u;
    // 0x4f17b0: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x4f17b0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x4f17b4: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x4f17b4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f17b8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4F17B8u;
    SET_GPR_U32(ctx, 31, 0x4F17C0u);
    ctx->pc = 0x4F17BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F17B8u;
    // 0x4f17bc: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4F17B8u, 0x4F17C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F17C0u;
label_4f17c0:
    // 0x4f17c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f17c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f17c4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4f17c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f17c8: 0xc13c5c0  jal         func_4F1700
    ctx->pc = 0x4F17C8u;
    SET_GPR_U32(ctx, 31, 0x4F17D0u);
    ctx->pc = 0x4F17CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F17C8u;
    // 0x4f17cc: 0x8e1e01d0  lw          $fp, 0x1D0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 30, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4F1700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4F1700u, 0x4F17C8u, 0x4F17D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F17D0u;
label_4f17d0:
    // 0x4f17d0: 0x3c01437f  lui         $at, 0x437F
    ctx->pc = 0x4f17d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17279 << 16));
    // 0x4f17d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f17d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f17d8: 0x3c014327  lui         $at, 0x4327
    ctx->pc = 0x4f17d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17191 << 16));
    // 0x4f17dc: 0x44812000  mtc1        $at, $f4
    ctx->pc = 0x4f17dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[4], &bits, sizeof(bits)); }
    // 0x4f17e0: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4f17e0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4f17e4: 0x3c013c3a  lui         $at, 0x3C3A
    ctx->pc = 0x4f17e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15418 << 16));
    // 0x4f17e8: 0x34212e8c  ori         $at, $at, 0x2E8C
    ctx->pc = 0x4f17e8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)11916);
    // 0x4f17ec: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f17ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f17f0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f17f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f17f4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f17f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f17f8: 0x3c014b40  lui         $at, 0x4B40
    ctx->pc = 0x4f17f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)19264 << 16));
    // 0x4f17fc: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4f17fcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4f1800: 0x46040001  sub.s       $f0, $f0, $f4
    ctx->pc = 0x4f1800u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[4]);
    // 0x4f1804: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4f1804u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4f1808: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4f1808u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4f180c: 0x46030842  mul.s       $f1, $f1, $f3
    ctx->pc = 0x4f180cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x4f1810: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4f1810u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4f1814: 0x44140000  mfc1        $s4, $f0
    ctx->pc = 0x4f1814u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 20, bits); }
    // 0x4f1818: 0xc1897b6  jal         func_625ED8
    ctx->pc = 0x4F1818u;
    SET_GPR_U32(ctx, 31, 0x4F1820u);
    ctx->pc = 0x4F181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1818u;
    // 0x4f181c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x625ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x625ED8u, 0x4F1818u, 0x4F1820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1820u;
label_4f1820:
    // 0x4f1820: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4f1820u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1824: 0x12600008  beqz        $s3, . + 4 + (0x8 << 2)
    ctx->pc = 0x4F1824u;
    {
        const bool branch_taken_0x4f1824 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1824u;
        // 0x4f1828: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1824) {
            ctx->pc = 0x4F1848u;
            goto label_4f1848;
        }
    }
    ctx->pc = 0x4F182Cu;
    // 0x4f182c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4f182cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1830: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F1830u;
    SET_GPR_U32(ctx, 31, 0x4F1838u);
    ctx->pc = 0x4F1834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1830u;
    // 0x4f1834: 0x266501b0  addiu       $a1, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F1830u, 0x4F1838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1838u;
label_4f1838:
    // 0x4f1838: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4f1838u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f183c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F183Cu;
    SET_GPR_U32(ctx, 31, 0x4F1844u);
    ctx->pc = 0x4F1840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F183Cu;
    // 0x4f1840: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F183Cu, 0x4F1844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1844u;
label_4f1844:
    // 0x4f1844: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4f1844u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4f1848:
    // 0x4f1848: 0x1417c2  srl         $v0, $s4, 31
    ctx->pc = 0x4f1848u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 20), 31));
    // 0x4f184c: 0x3c1200ff  lui         $s2, 0xFF
    ctx->pc = 0x4f184cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)255 << 16));
    // 0x4f1850: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x4f1850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x4f1854: 0x3c110047  lui         $s1, 0x47
    ctx->pc = 0x4f1854u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)71 << 16));
    // 0x4f1858: 0x2a843  sra         $s5, $v0, 1
    ctx->pc = 0x4f1858u;
    SET_GPR_S32(ctx, 21, SRA32(GPR_S32(ctx, 2), 1));
    // 0x4f185c: 0x3652ffff  ori         $s2, $s2, 0xFFFF
    ctx->pc = 0x4f185cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)65535);
    // 0x4f1860: 0x36311c72  ori         $s1, $s1, 0x1C72
    ctx->pc = 0x4f1860u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)7282);
    // 0x4f1864: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f1864u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4f1868:
    // 0x4f1868: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4F1868u;
    SET_GPR_U32(ctx, 31, 0x4F1870u);
    ctx->pc = 0x4F186Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1868u;
    // 0x4f186c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4F1868u, 0x4F1870u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1870u;
label_4f1870:
    // 0x4f1870: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x4f1870u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x4f1874: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x4f1874u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x4f1878: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x4f1878u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f187c: 0x751823  subu        $v1, $v1, $s5
    ctx->pc = 0x4f187cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x4f1880: 0x3c38021  addu        $s0, $fp, $v1
    ctx->pc = 0x4f1880u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 3)));
    // 0x4f1884: 0x1260000f  beqz        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x4F1884u;
    {
        const bool branch_taken_0x4f1884 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F1888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F1884u;
        // 0x4f1888: 0x2128024  and         $s0, $s0, $s2 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f1884) {
            ctx->pc = 0x4F18C4u;
            goto label_4f18c4;
        }
    }
    ctx->pc = 0x4F188Cu;
    // 0x4f188c: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x4f188cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f1890: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F1890u;
    SET_GPR_U32(ctx, 31, 0x4F1898u);
    ctx->pc = 0x4F1894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F1890u;
    // 0x4f1894: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F1890u, 0x4F1898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F1898u;
label_4f1898:
    // 0x4f1898: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x4f1898u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f189c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4F189Cu;
    {
        const bool branch_taken_0x4f189c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F189Cu;
        // 0x4f18a0: 0x2ec20005  sltiu       $v0, $s6, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f189c) {
            ctx->pc = 0x4F18C4u;
            goto label_4f18c4;
        }
    }
    ctx->pc = 0x4F18A4u;
    // 0x4f18a4: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x4F18A4u;
    {
        const bool branch_taken_0x4f18a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F18A4u;
        // 0x4f18a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f18a4) {
            ctx->pc = 0x4F1868u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4f1868;
        }
    }
    ctx->pc = 0x4F18ACu;
    // 0x4f18ac: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F18ACu;
    {
        const bool branch_taken_0x4f18ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F18B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F18ACu;
        // 0x4f18b0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f18ac) {
            ctx->pc = 0x4F18C8u;
            goto label_4f18c8;
        }
    }
    ctx->pc = 0x4F18B4u;
label_4f18b4:
    // 0x4f18b4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4f18b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f18b8: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4F18B8u;
    SET_GPR_U32(ctx, 31, 0x4F18C0u);
    ctx->pc = 0x4F18BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F18B8u;
    // 0x4f18bc: 0x3c050100  lui         $a1, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)256 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4F18B8u, 0x4F18C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F18C0u;
label_4f18c0:
    // 0x4f18c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4f18c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4f18c4:
    // 0x4f18c4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4f18c4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_4f18c8:
    // 0x4f18c8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4f18c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f18cc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4f18ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f18d0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4f18d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f18d4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4f18d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f18d8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4f18d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f18dc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4f18dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f18e0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4f18e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f18e4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4f18e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4f18e8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4f18e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4f18ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4f18ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4f18f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4F18F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F18F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F18F0u;
        // 0x4f18f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F18F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F18F8u;
}
