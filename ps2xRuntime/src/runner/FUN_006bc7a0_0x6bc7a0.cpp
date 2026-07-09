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

// Function: FUN_006bc7a0
// Address: 0x6bc7a0 - 0x6bcbe8
void FUN_006bc7a0_0x6bc7a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bc7a0_0x6bc7a0");
#endif

    switch (ctx->pc) {
        case 0x6bc814u: goto label_6bc814;
        case 0x6bc84cu: goto label_6bc84c;
        case 0x6bc880u: goto label_6bc880;
        case 0x6bc8a4u: goto label_6bc8a4;
        case 0x6bc8c4u: goto label_6bc8c4;
        case 0x6bc918u: goto label_6bc918;
        case 0x6bc990u: goto label_6bc990;
        case 0x6bc9e4u: goto label_6bc9e4;
        case 0x6bca5cu: goto label_6bca5c;
        case 0x6bcab0u: goto label_6bcab0;
        case 0x6bcb14u: goto label_6bcb14;
        case 0x6bcb18u: goto label_6bcb18;
        case 0x6bcb3cu: goto label_6bcb3c;
        case 0x6bcb4cu: goto label_6bcb4c;
        case 0x6bcb6cu: goto label_6bcb6c;
        case 0x6bcb84u: goto label_6bcb84;
        case 0x6bcb8cu: goto label_6bcb8c;
        case 0x6bcb9cu: goto label_6bcb9c;
        case 0x6bcba4u: goto label_6bcba4;
        case 0x6bcbbcu: goto label_6bcbbc;
        default: break;
    }

    ctx->pc = 0x6bc7a0u;

    // 0x6bc7a0: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x6bc7a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x6bc7a4: 0x27bdfe80  addiu       $sp, $sp, -0x180
    ctx->pc = 0x6bc7a4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966912));
    // 0x6bc7a8: 0x8c62c734  lw          $v0, -0x38CC($v1)
    ctx->pc = 0x6bc7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x86C734u));
    // 0x6bc7ac: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6bc7acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6bc7b0: 0x7fb10160  sq          $s1, 0x160($sp)
    ctx->pc = 0x6bc7b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 17));
    // 0x6bc7b4: 0x3c065453  lui         $a2, 0x5453
    ctx->pc = 0x6bc7b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)21587 << 16));
    // 0x6bc7b8: 0x7fb50120  sq          $s5, 0x120($sp)
    ctx->pc = 0x6bc7b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 21));
    // 0x6bc7bc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6bc7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6bc7c0: 0x7fb00170  sq          $s0, 0x170($sp)
    ctx->pc = 0x6bc7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 16));
    // 0x6bc7c4: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x6bc7c4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6bc7c8: 0x7fb20150  sq          $s2, 0x150($sp)
    ctx->pc = 0x6bc7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 18));
    // 0x6bc7cc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x6bc7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x6bc7d0: 0x7fb30140  sq          $s3, 0x140($sp)
    ctx->pc = 0x6bc7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 19));
    // 0x6bc7d4: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6bc7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6bc7d8: 0x7fb40130  sq          $s4, 0x130($sp)
    ctx->pc = 0x6bc7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 20));
    // 0x6bc7dc: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bc7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bc7e0: 0x7fb60110  sq          $s6, 0x110($sp)
    ctx->pc = 0x6bc7e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 22));
    // 0x6bc7e4: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bc7e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bc7e8: 0xffbf0100  sd          $ra, 0x100($sp)
    ctx->pc = 0x6bc7e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 256), GPR_U64(ctx, 31));
    // 0x6bc7ec: 0x34c64250  ori         $a2, $a2, 0x4250
    ctx->pc = 0x6bc7ecu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16976);
    // 0x6bc7f0: 0x8f88b990  lw          $t0, -0x4670($gp)
    ctx->pc = 0x6bc7f0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc7f4: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6bc7f4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6bc7f8: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bc7f8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bc7fc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x6bc7fcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc800: 0x8d040018  lw          $a0, 0x18($t0)
    ctx->pc = 0x6bc800u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 24)));
    // 0x6bc804: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x6bc804u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x6bc808: 0x8d100024  lw          $s0, 0x24($t0)
    ctx->pc = 0x6bc808u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 36)));
    // 0x6bc80c: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BC80Cu;
    SET_GPR_U32(ctx, 31, 0x6BC814u);
    ctx->pc = 0x6BC810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC80Cu;
    // 0x6bc810: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BC80Cu, 0x6BC814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC814u;
label_6bc814:
    // 0x6bc814: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x6bc814u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc818: 0x3c054c50  lui         $a1, 0x4C50
    ctx->pc = 0x6bc818u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19536 << 16));
    // 0x6bc81c: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bc81cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc820: 0x3c065f64  lui         $a2, 0x5F64
    ctx->pc = 0x6bc820u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)24420 << 16));
    // 0x6bc824: 0x3c074c59  lui         $a3, 0x4C59
    ctx->pc = 0x6bc824u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)19545 << 16));
    // 0x6bc828: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x6bc828u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x6bc82c: 0x8c440018  lw          $a0, 0x18($v0)
    ctx->pc = 0x6bc82cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6bc830: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x6bc830u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc834: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6bc834u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6bc838: 0x34c6726f  ori         $a2, $a2, 0x726F
    ctx->pc = 0x6bc838u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29295);
    // 0x6bc83c: 0x34e74c50  ori         $a3, $a3, 0x4C50
    ctx->pc = 0x6bc83cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)19536);
    // 0x6bc840: 0x3529ffff  ori         $t1, $t1, 0xFFFF
    ctx->pc = 0x6bc840u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65535);
    // 0x6bc844: 0xc1bcb62  jal         func_6F2D88
    ctx->pc = 0x6BC844u;
    SET_GPR_U32(ctx, 31, 0x6BC84Cu);
    ctx->pc = 0x6BC848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC844u;
    // 0x6bc848: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F2D88u, 0x6BC844u, 0x6BC84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC84Cu;
label_6bc84c:
    // 0x6bc84c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6bc84cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc850: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bc850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bc854: 0x1622000b  bne         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6BC854u;
    {
        const bool branch_taken_0x6bc854 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BC858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC854u;
        // 0x6bc858: 0x8f87b990  lw          $a3, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc854) {
            ctx->pc = 0x6BC884u;
            goto label_6bc884;
        }
    }
    ctx->pc = 0x6BC85Cu;
    // 0x6bc85c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bc85cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc860: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x6bc860u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x6bc864: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6bc864u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc868: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x6bc868u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6bc86c: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x6bc86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x6bc870: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x6bc870u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6bc874: 0x248437a0  addiu       $a0, $a0, 0x37A0
    ctx->pc = 0x6bc874u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14240));
    // 0x6bc878: 0xc1698f0  jal         func_5A63C0
    ctx->pc = 0x6BC878u;
    SET_GPR_U32(ctx, 31, 0x6BC880u);
    ctx->pc = 0x6BC87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC878u;
    // 0x6bc87c: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A63C0u, 0x6BC878u, 0x6BC880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC880u;
label_6bc880:
    // 0x6bc880: 0x8f87b990  lw          $a3, -0x4670($gp)
    ctx->pc = 0x6bc880u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bc884:
    // 0x6bc884: 0x2606ffff  addiu       $a2, $s0, -0x1
    ctx->pc = 0x6bc884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6bc888: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6bc888u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc88c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6bc88cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc890: 0x8ce40018  lw          $a0, 0x18($a3)
    ctx->pc = 0x6bc890u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x6bc894: 0x24e84540  addiu       $t0, $a3, 0x4540
    ctx->pc = 0x6bc894u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 17728));
    // 0x6bc898: 0x24e768d4  addiu       $a3, $a3, 0x68D4
    ctx->pc = 0x6bc898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 26836));
    // 0x6bc89c: 0xc1bbdb4  jal         func_6EF6D0
    ctx->pc = 0x6BC89Cu;
    SET_GPR_U32(ctx, 31, 0x6BC8A4u);
    ctx->pc = 0x6BC8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC89Cu;
    // 0x6bc8a0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF6D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF6D0u, 0x6BC89Cu, 0x6BC8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC8A4u;
label_6bc8a4:
    // 0x6bc8a4: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bc8a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc8a8: 0x24a239e8  addiu       $v0, $a1, 0x39E8
    ctx->pc = 0x6bc8a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 14824));
    // 0x6bc8ac: 0x24a35d7c  addiu       $v1, $a1, 0x5D7C
    ctx->pc = 0x6bc8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 23932));
    // 0x6bc8b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6bc8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc8b4: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x6bc8b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x6bc8b8: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6bc8b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6bc8bc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6BC8BCu;
    {
        const bool branch_taken_0x6bc8bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC8BCu;
        // 0x6bc8c0: 0x24a25dbc  addiu       $v0, $a1, 0x5DBC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 23996));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc8bc) {
            ctx->pc = 0x6BC918u;
            goto label_6bc918;
        }
    }
    ctx->pc = 0x6BC8C4u;
label_6bc8c4:
    // 0x6bc8c4: 0x68650007  ldl         $a1, 0x7($v1)
    ctx->pc = 0x6bc8c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bc8c8: 0x6c650000  ldr         $a1, 0x0($v1)
    ctx->pc = 0x6bc8c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bc8cc: 0x6866000f  ldl         $a2, 0xF($v1)
    ctx->pc = 0x6bc8ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6bc8d0: 0x6c660008  ldr         $a2, 0x8($v1)
    ctx->pc = 0x6bc8d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6bc8d4: 0x68670017  ldl         $a3, 0x17($v1)
    ctx->pc = 0x6bc8d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6bc8d8: 0x6c670010  ldr         $a3, 0x10($v1)
    ctx->pc = 0x6bc8d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6bc8dc: 0x6868001f  ldl         $t0, 0x1F($v1)
    ctx->pc = 0x6bc8dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6bc8e0: 0x6c680018  ldr         $t0, 0x18($v1)
    ctx->pc = 0x6bc8e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6bc8e4: 0xb0850007  sdl         $a1, 0x7($a0)
    ctx->pc = 0x6bc8e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc8e8: 0xb4850000  sdr         $a1, 0x0($a0)
    ctx->pc = 0x6bc8e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc8ec: 0xb086000f  sdl         $a2, 0xF($a0)
    ctx->pc = 0x6bc8ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc8f0: 0xb4860008  sdr         $a2, 0x8($a0)
    ctx->pc = 0x6bc8f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc8f4: 0xb0870017  sdl         $a3, 0x17($a0)
    ctx->pc = 0x6bc8f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc8f8: 0xb4870010  sdr         $a3, 0x10($a0)
    ctx->pc = 0x6bc8f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc8fc: 0xb088001f  sdl         $t0, 0x1F($a0)
    ctx->pc = 0x6bc8fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc900: 0xb4880018  sdr         $t0, 0x18($a0)
    ctx->pc = 0x6bc900u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc904: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6bc904u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6bc908: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6BC908u;
    {
        const bool branch_taken_0x6bc908 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC908u;
        // 0x6bc90c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc908) {
            ctx->pc = 0x6BC8C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bc8c4;
        }
    }
    ctx->pc = 0x6BC910u;
    // 0x6bc910: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6BC910u;
    {
        const bool branch_taken_0x6bc910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bc910) {
            ctx->pc = 0x6BC944u;
            goto label_6bc944;
        }
    }
    ctx->pc = 0x6BC918u;
label_6bc918:
    // 0x6bc918: 0xdc650000  ld          $a1, 0x0($v1)
    ctx->pc = 0x6bc918u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bc91c: 0xdc660008  ld          $a2, 0x8($v1)
    ctx->pc = 0x6bc91cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6bc920: 0xdc670010  ld          $a3, 0x10($v1)
    ctx->pc = 0x6bc920u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6bc924: 0xdc680018  ld          $t0, 0x18($v1)
    ctx->pc = 0x6bc924u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6bc928: 0xfc850000  sd          $a1, 0x0($a0)
    ctx->pc = 0x6bc928u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 5));
    // 0x6bc92c: 0xfc860008  sd          $a2, 0x8($a0)
    ctx->pc = 0x6bc92cu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 6));
    // 0x6bc930: 0xfc870010  sd          $a3, 0x10($a0)
    ctx->pc = 0x6bc930u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 7));
    // 0x6bc934: 0xfc880018  sd          $t0, 0x18($a0)
    ctx->pc = 0x6bc934u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 8));
    // 0x6bc938: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6bc938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6bc93c: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6BC93Cu;
    {
        const bool branch_taken_0x6bc93c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BC940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC93Cu;
        // 0x6bc940: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc93c) {
            ctx->pc = 0x6BC918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bc918;
        }
    }
    ctx->pc = 0x6BC944u;
label_6bc944:
    // 0x6bc944: 0x68620007  ldl         $v0, 0x7($v1)
    ctx->pc = 0x6bc944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bc948: 0x6c620000  ldr         $v0, 0x0($v1)
    ctx->pc = 0x6bc948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bc94c: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x6bc94cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bc950: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x6bc950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bc954: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x6bc954u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6bc958: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x6bc958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6bc95c: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x6bc95cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc960: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x6bc960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc964: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x6bc964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc968: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x6bc968u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc96c: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x6bc96cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc970: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x6bc970u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc974: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bc974u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc978: 0x24a43990  addiu       $a0, $a1, 0x3990
    ctx->pc = 0x6bc978u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 14736));
    // 0x6bc97c: 0x24a35d24  addiu       $v1, $a1, 0x5D24
    ctx->pc = 0x6bc97cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 23844));
    // 0x6bc980: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x6bc980u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x6bc984: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6bc984u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6bc988: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6BC988u;
    {
        const bool branch_taken_0x6bc988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC988u;
        // 0x6bc98c: 0x24a25d64  addiu       $v0, $a1, 0x5D64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 23908));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc988) {
            ctx->pc = 0x6BC9E4u;
            goto label_6bc9e4;
        }
    }
    ctx->pc = 0x6BC990u;
label_6bc990:
    // 0x6bc990: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x6bc990u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6bc994: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x6bc994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6bc998: 0x6865000f  ldl         $a1, 0xF($v1)
    ctx->pc = 0x6bc998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bc99c: 0x6c650008  ldr         $a1, 0x8($v1)
    ctx->pc = 0x6bc99cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bc9a0: 0x68660017  ldl         $a2, 0x17($v1)
    ctx->pc = 0x6bc9a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6bc9a4: 0x6c660010  ldr         $a2, 0x10($v1)
    ctx->pc = 0x6bc9a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6bc9a8: 0x6867001f  ldl         $a3, 0x1F($v1)
    ctx->pc = 0x6bc9a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6bc9ac: 0x6c670018  ldr         $a3, 0x18($v1)
    ctx->pc = 0x6bc9acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6bc9b0: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x6bc9b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc9b4: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x6bc9b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc9b8: 0xb085000f  sdl         $a1, 0xF($a0)
    ctx->pc = 0x6bc9b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc9bc: 0xb4850008  sdr         $a1, 0x8($a0)
    ctx->pc = 0x6bc9bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc9c0: 0xb0860017  sdl         $a2, 0x17($a0)
    ctx->pc = 0x6bc9c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc9c4: 0xb4860010  sdr         $a2, 0x10($a0)
    ctx->pc = 0x6bc9c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc9c8: 0xb087001f  sdl         $a3, 0x1F($a0)
    ctx->pc = 0x6bc9c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc9cc: 0xb4870018  sdr         $a3, 0x18($a0)
    ctx->pc = 0x6bc9ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bc9d0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6bc9d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6bc9d4: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6BC9D4u;
    {
        const bool branch_taken_0x6bc9d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BC9D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC9D4u;
        // 0x6bc9d8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc9d4) {
            ctx->pc = 0x6BC990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bc990;
        }
    }
    ctx->pc = 0x6BC9DCu;
    // 0x6bc9dc: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6BC9DCu;
    {
        const bool branch_taken_0x6bc9dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bc9dc) {
            ctx->pc = 0x6BCA10u;
            goto label_6bca10;
        }
    }
    ctx->pc = 0x6BC9E4u;
label_6bc9e4:
    // 0x6bc9e4: 0xdc680000  ld          $t0, 0x0($v1)
    ctx->pc = 0x6bc9e4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bc9e8: 0xdc650008  ld          $a1, 0x8($v1)
    ctx->pc = 0x6bc9e8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6bc9ec: 0xdc660010  ld          $a2, 0x10($v1)
    ctx->pc = 0x6bc9ecu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6bc9f0: 0xdc670018  ld          $a3, 0x18($v1)
    ctx->pc = 0x6bc9f0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6bc9f4: 0xfc880000  sd          $t0, 0x0($a0)
    ctx->pc = 0x6bc9f4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 8));
    // 0x6bc9f8: 0xfc850008  sd          $a1, 0x8($a0)
    ctx->pc = 0x6bc9f8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 5));
    // 0x6bc9fc: 0xfc860010  sd          $a2, 0x10($a0)
    ctx->pc = 0x6bc9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 6));
    // 0x6bca00: 0xfc870018  sd          $a3, 0x18($a0)
    ctx->pc = 0x6bca00u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 7));
    // 0x6bca04: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6bca04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6bca08: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6BCA08u;
    {
        const bool branch_taken_0x6bca08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BCA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCA08u;
        // 0x6bca0c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bca08) {
            ctx->pc = 0x6BC9E4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bc9e4;
        }
    }
    ctx->pc = 0x6BCA10u;
label_6bca10:
    // 0x6bca10: 0x68680007  ldl         $t0, 0x7($v1)
    ctx->pc = 0x6bca10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6bca14: 0x6c680000  ldr         $t0, 0x0($v1)
    ctx->pc = 0x6bca14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6bca18: 0x6862000f  ldl         $v0, 0xF($v1)
    ctx->pc = 0x6bca18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x6bca1c: 0x6c620008  ldr         $v0, 0x8($v1)
    ctx->pc = 0x6bca1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x6bca20: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x6bca20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bca24: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x6bca24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bca28: 0xb0880007  sdl         $t0, 0x7($a0)
    ctx->pc = 0x6bca28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca2c: 0xb4880000  sdr         $t0, 0x0($a0)
    ctx->pc = 0x6bca2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca30: 0xb082000f  sdl         $v0, 0xF($a0)
    ctx->pc = 0x6bca30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca34: 0xb4820008  sdr         $v0, 0x8($a0)
    ctx->pc = 0x6bca34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca38: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x6bca38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca3c: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x6bca3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca40: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bca40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bca44: 0x24a43a40  addiu       $a0, $a1, 0x3A40
    ctx->pc = 0x6bca44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 14912));
    // 0x6bca48: 0x24a35dd4  addiu       $v1, $a1, 0x5DD4
    ctx->pc = 0x6bca48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 24020));
    // 0x6bca4c: 0x641025  or          $v0, $v1, $a0
    ctx->pc = 0x6bca4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x6bca50: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x6bca50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x6bca54: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6BCA54u;
    {
        const bool branch_taken_0x6bca54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCA54u;
        // 0x6bca58: 0x24a268d4  addiu       $v0, $a1, 0x68D4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 26836));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bca54) {
            ctx->pc = 0x6BCAB0u;
            goto label_6bcab0;
        }
    }
    ctx->pc = 0x6BCA5Cu;
label_6bca5c:
    // 0x6bca5c: 0x68670007  ldl         $a3, 0x7($v1)
    ctx->pc = 0x6bca5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6bca60: 0x6c670000  ldr         $a3, 0x0($v1)
    ctx->pc = 0x6bca60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6bca64: 0x6868000f  ldl         $t0, 0xF($v1)
    ctx->pc = 0x6bca64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x6bca68: 0x6c680008  ldr         $t0, 0x8($v1)
    ctx->pc = 0x6bca68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x6bca6c: 0x68650017  ldl         $a1, 0x17($v1)
    ctx->pc = 0x6bca6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6bca70: 0x6c650010  ldr         $a1, 0x10($v1)
    ctx->pc = 0x6bca70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6bca74: 0x6866001f  ldl         $a2, 0x1F($v1)
    ctx->pc = 0x6bca74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x6bca78: 0x6c660018  ldr         $a2, 0x18($v1)
    ctx->pc = 0x6bca78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x6bca7c: 0xb0870007  sdl         $a3, 0x7($a0)
    ctx->pc = 0x6bca7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca80: 0xb4870000  sdr         $a3, 0x0($a0)
    ctx->pc = 0x6bca80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca84: 0xb088000f  sdl         $t0, 0xF($a0)
    ctx->pc = 0x6bca84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca88: 0xb4880008  sdr         $t0, 0x8($a0)
    ctx->pc = 0x6bca88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca8c: 0xb0850017  sdl         $a1, 0x17($a0)
    ctx->pc = 0x6bca8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca90: 0xb4850010  sdr         $a1, 0x10($a0)
    ctx->pc = 0x6bca90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca94: 0xb086001f  sdl         $a2, 0x1F($a0)
    ctx->pc = 0x6bca94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca98: 0xb4860018  sdr         $a2, 0x18($a0)
    ctx->pc = 0x6bca98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bca9c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6bca9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6bcaa0: 0x1462ffee  bne         $v1, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x6BCAA0u;
    {
        const bool branch_taken_0x6bcaa0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BCAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCAA0u;
        // 0x6bcaa4: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcaa0) {
            ctx->pc = 0x6BCA5Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bca5c;
        }
    }
    ctx->pc = 0x6BCAA8u;
    // 0x6bcaa8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6BCAA8u;
    {
        const bool branch_taken_0x6bcaa8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BCAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCAA8u;
        // 0x6bcaac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcaa8) {
            ctx->pc = 0x6BCAE0u;
            goto label_6bcae0;
        }
    }
    ctx->pc = 0x6BCAB0u;
label_6bcab0:
    // 0x6bcab0: 0xdc670000  ld          $a3, 0x0($v1)
    ctx->pc = 0x6bcab0u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6bcab4: 0xdc680008  ld          $t0, 0x8($v1)
    ctx->pc = 0x6bcab4u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6bcab8: 0xdc650010  ld          $a1, 0x10($v1)
    ctx->pc = 0x6bcab8u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6bcabc: 0xdc660018  ld          $a2, 0x18($v1)
    ctx->pc = 0x6bcabcu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6bcac0: 0xfc870000  sd          $a3, 0x0($a0)
    ctx->pc = 0x6bcac0u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 7));
    // 0x6bcac4: 0xfc880008  sd          $t0, 0x8($a0)
    ctx->pc = 0x6bcac4u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 8), GPR_U64(ctx, 8));
    // 0x6bcac8: 0xfc850010  sd          $a1, 0x10($a0)
    ctx->pc = 0x6bcac8u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 16), GPR_U64(ctx, 5));
    // 0x6bcacc: 0xfc860018  sd          $a2, 0x18($a0)
    ctx->pc = 0x6bcaccu;
    WRITE64(ADD32(GPR_U32(ctx, 4), 24), GPR_U64(ctx, 6));
    // 0x6bcad0: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x6bcad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x6bcad4: 0x1462fff6  bne         $v1, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6BCAD4u;
    {
        const bool branch_taken_0x6bcad4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BCAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCAD4u;
        // 0x6bcad8: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcad4) {
            ctx->pc = 0x6BCAB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bcab0;
        }
    }
    ctx->pc = 0x6BCADCu;
    // 0x6bcadc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6bcadcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6bcae0:
    // 0x6bcae0: 0x16220020  bne         $s1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6BCAE0u;
    {
        const bool branch_taken_0x6bcae0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x6BCAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCAE0u;
        // 0x6bcae4: 0x8f82b990  lw          $v0, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcae0) {
            ctx->pc = 0x6BCB64u;
            goto label_6bcb64;
        }
    }
    ctx->pc = 0x6BCAE8u;
    // 0x6bcae8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6bcae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcaec: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6bcaecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcaf0: 0x2414ff7f  addiu       $s4, $zero, -0x81
    ctx->pc = 0x6bcaf0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967167));
    // 0x6bcaf4: 0x8c44001c  lw          $a0, 0x1C($v0)
    ctx->pc = 0x6bcaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x6bcaf8: 0x24130021  addiu       $s3, $zero, 0x21
    ctx->pc = 0x6bcaf8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x6bcafc: 0x24113a40  addiu       $s1, $zero, 0x3A40
    ctx->pc = 0x6bcafcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 14912));
    // 0x6bcb00: 0x241037a0  addiu       $s0, $zero, 0x37A0
    ctx->pc = 0x6bcb00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 14240));
    // 0x6bcb04: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x6bcb04u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x6bcb08: 0x24843a40  addiu       $a0, $a0, 0x3A40
    ctx->pc = 0x6bcb08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 14912));
    // 0x6bcb0c: 0xc1bbd9a  jal         func_6EF668
    ctx->pc = 0x6BCB0Cu;
    SET_GPR_U32(ctx, 31, 0x6BCB14u);
    ctx->pc = 0x6BCB10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCB0Cu;
    // 0x6bcb10: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF668u, 0x6BCB0Cu, 0x6BCB14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCB14u;
label_6bcb14:
    // 0x6bcb14: 0x0  nop
    ctx->pc = 0x6bcb14u;
    // NOP
label_6bcb18:
    // 0x6bcb18: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bcb18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcb1c: 0x702021  addu        $a0, $v1, $s0
    ctx->pc = 0x6bcb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x6bcb20: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x6bcb20u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x6bcb24: 0x541024  and         $v0, $v0, $s4
    ctx->pc = 0x6bcb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x6bcb28: 0x54530009  bnel        $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x6BCB28u;
    {
        const bool branch_taken_0x6bcb28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x6bcb28) {
            ctx->pc = 0x6BCB2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BCB28u;
            // 0x6bcb2c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BCB50u;
            goto label_6bcb50;
        }
    }
    ctx->pc = 0x6BCB30u;
    // 0x6bcb30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6bcb30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcb34: 0xc1698f0  jal         func_5A63C0
    ctx->pc = 0x6BCB34u;
    SET_GPR_U32(ctx, 31, 0x6BCB3Cu);
    ctx->pc = 0x6BCB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCB34u;
    // 0x6bcb38: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A63C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A63C0u, 0x6BCB34u, 0x6BCB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCB3Cu;
label_6bcb3c:
    // 0x6bcb3c: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bcb3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcb40: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6bcb40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcb44: 0xc1bbd9a  jal         func_6EF668
    ctx->pc = 0x6BCB44u;
    SET_GPR_U32(ctx, 31, 0x6BCB4Cu);
    ctx->pc = 0x6BCB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCB44u;
    // 0x6bcb48: 0x912021  addu        $a0, $a0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF668u, 0x6BCB44u, 0x6BCB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCB4Cu;
label_6bcb4c:
    // 0x6bcb4c: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x6bcb4cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_6bcb50:
    // 0x6bcb50: 0x26310100  addiu       $s1, $s1, 0x100
    ctx->pc = 0x6bcb50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 256));
    // 0x6bcb54: 0x2e42000b  sltiu       $v0, $s2, 0xB
    ctx->pc = 0x6bcb54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x6bcb58: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x6BCB58u;
    {
        const bool branch_taken_0x6bcb58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BCB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCB58u;
        // 0x6bcb5c: 0x26100028  addiu       $s0, $s0, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bcb58) {
            ctx->pc = 0x6BCB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bcb18;
        }
    }
    ctx->pc = 0x6BCB60u;
    // 0x6bcb60: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bcb60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bcb64:
    // 0x6bcb64: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6BCB64u;
    SET_GPR_U32(ctx, 31, 0x6BCB6Cu);
    ctx->pc = 0x6BCB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCB64u;
    // 0x6bcb68: 0x8c440018  lw          $a0, 0x18($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6BCB64u, 0x6BCB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCB6Cu;
label_6bcb6c:
    // 0x6bcb6c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bcb6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcb70: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x6bcb70u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcb74: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x6bcb74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcb78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6bcb78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcb7c: 0xc1bbce2  jal         func_6EF388
    ctx->pc = 0x6BCB7Cu;
    SET_GPR_U32(ctx, 31, 0x6BCB84u);
    ctx->pc = 0x6BCB80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCB7Cu;
    // 0x6bcb80: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EF388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EF388u, 0x6BCB7Cu, 0x6BCB84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCB84u;
label_6bcb84:
    // 0x6bcb84: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6BCB84u;
    SET_GPR_U32(ctx, 31, 0x6BCB8Cu);
    ctx->pc = 0x6BCB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCB84u;
    // 0x6bcb88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6BCB84u, 0x6BCB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCB8Cu;
label_6bcb8c:
    // 0x6bcb8c: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bcb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bcb90: 0x24050300  addiu       $a1, $zero, 0x300
    ctx->pc = 0x6bcb90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 768));
    // 0x6bcb94: 0xc1af2fa  jal         func_6BCBE8
    ctx->pc = 0x6BCB94u;
    SET_GPR_U32(ctx, 31, 0x6BCB9Cu);
    ctx->pc = 0x6BCB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCB94u;
    // 0x6bcb98: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BCBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BCBE8u, 0x6BCB94u, 0x6BCB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCB9Cu;
label_6bcb9c:
    // 0x6bcb9c: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6BCB9Cu;
    SET_GPR_U32(ctx, 31, 0x6BCBA4u);
    ctx->pc = 0x6BCBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCB9Cu;
    // 0x6bcba0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6BCB9Cu, 0x6BCBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCBA4u;
label_6bcba4:
    // 0x6bcba4: 0x3c033244  lui         $v1, 0x3244
    ctx->pc = 0x6bcba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)12868 << 16));
    // 0x6bcba8: 0x3c043154  lui         $a0, 0x3154
    ctx->pc = 0x6bcba8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)12628 << 16));
    // 0x6bcbac: 0x34634250  ori         $v1, $v1, 0x4250
    ctx->pc = 0x6bcbacu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16976);
    // 0x6bcbb0: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6bcbb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6bcbb4: 0xc1bc2d2  jal         func_6F0B48
    ctx->pc = 0x6BCBB4u;
    SET_GPR_U32(ctx, 31, 0x6BCBBCu);
    ctx->pc = 0x6BCBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BCBB4u;
    // 0x6bcbb8: 0x62200a  movz        $a0, $v1, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0B48u, 0x6BCBB4u, 0x6BCBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BCBBCu;
label_6bcbbc:
    // 0x6bcbbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6bcbbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bcbc0: 0x7bb10160  lq          $s1, 0x160($sp)
    ctx->pc = 0x6bcbc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x6bcbc4: 0x7bb00170  lq          $s0, 0x170($sp)
    ctx->pc = 0x6bcbc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x6bcbc8: 0x7bb20150  lq          $s2, 0x150($sp)
    ctx->pc = 0x6bcbc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x6bcbcc: 0x7bb30140  lq          $s3, 0x140($sp)
    ctx->pc = 0x6bcbccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x6bcbd0: 0x7bb40130  lq          $s4, 0x130($sp)
    ctx->pc = 0x6bcbd0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x6bcbd4: 0x7bb50120  lq          $s5, 0x120($sp)
    ctx->pc = 0x6bcbd4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x6bcbd8: 0x7bb60110  lq          $s6, 0x110($sp)
    ctx->pc = 0x6bcbd8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x6bcbdc: 0xdfbf0100  ld          $ra, 0x100($sp)
    ctx->pc = 0x6bcbdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x6bcbe0: 0x3e00008  jr          $ra
    ctx->pc = 0x6BCBE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BCBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BCBE0u;
        // 0x6bcbe4: 0x27bd0180  addiu       $sp, $sp, 0x180 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 384));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BCBE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BCBE8u;
}
