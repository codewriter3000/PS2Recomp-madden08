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

// Function: sub_002AB4B0
// Address: 0x2ab4b0 - 0x2ab7e0
void sub_002AB4B0_0x2ab4b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AB4B0_0x2ab4b0");
#endif

    switch (ctx->pc) {
        case 0x2ab4d4u: goto label_2ab4d4;
        case 0x2ab4e8u: goto label_2ab4e8;
        case 0x2ab51cu: goto label_2ab51c;
        case 0x2ab528u: goto label_2ab528;
        case 0x2ab548u: goto label_2ab548;
        case 0x2ab55cu: goto label_2ab55c;
        case 0x2ab570u: goto label_2ab570;
        case 0x2ab57cu: goto label_2ab57c;
        case 0x2ab59cu: goto label_2ab59c;
        case 0x2ab5b0u: goto label_2ab5b0;
        case 0x2ab5c4u: goto label_2ab5c4;
        case 0x2ab5d8u: goto label_2ab5d8;
        case 0x2ab5e4u: goto label_2ab5e4;
        case 0x2ab604u: goto label_2ab604;
        case 0x2ab618u: goto label_2ab618;
        case 0x2ab62cu: goto label_2ab62c;
        case 0x2ab640u: goto label_2ab640;
        case 0x2ab64cu: goto label_2ab64c;
        case 0x2ab66cu: goto label_2ab66c;
        case 0x2ab680u: goto label_2ab680;
        case 0x2ab68cu: goto label_2ab68c;
        case 0x2ab6acu: goto label_2ab6ac;
        case 0x2ab6c0u: goto label_2ab6c0;
        case 0x2ab6d4u: goto label_2ab6d4;
        case 0x2ab6e8u: goto label_2ab6e8;
        case 0x2ab6fcu: goto label_2ab6fc;
        case 0x2ab708u: goto label_2ab708;
        case 0x2ab728u: goto label_2ab728;
        case 0x2ab73cu: goto label_2ab73c;
        case 0x2ab750u: goto label_2ab750;
        case 0x2ab764u: goto label_2ab764;
        case 0x2ab770u: goto label_2ab770;
        case 0x2ab790u: goto label_2ab790;
        case 0x2ab7a4u: goto label_2ab7a4;
        case 0x2ab7b0u: goto label_2ab7b0;
        case 0x2ab7c4u: goto label_2ab7c4;
        default: break;
    }

    ctx->pc = 0x2ab4b0u;

    // 0x2ab4b0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2ab4b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x2ab4b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ab4b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab4b8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2ab4b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2ab4bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab4bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab4c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2ab4c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2ab4c4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2ab4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2ab4c8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ab4c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ab4cc: 0xc1b8a9e  jal         func_6E2A78
    ctx->pc = 0x2AB4CCu;
    SET_GPR_U32(ctx, 31, 0x2AB4D4u);
    ctx->pc = 0x2AB4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4CCu;
    // 0x2ab4d0: 0x2412029a  addiu       $s2, $zero, 0x29A (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 666));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E2A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E2A78u, 0x2AB4CCu, 0x2AB4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4D4u;
label_2ab4d4:
    // 0x2ab4d4: 0x3c110094  lui         $s1, 0x94
    ctx->pc = 0x2ab4d4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    // 0x2ab4d8: 0x26312878  addiu       $s1, $s1, 0x2878
    ctx->pc = 0x2ab4d8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10360));
    // 0x2ab4dc: 0xa6220010  sh          $v0, 0x10($s1)
    ctx->pc = 0x2ab4dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x942888u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x942888u, _value); } while (0);
    // 0x2ab4e0: 0xc0aadfa  jal         func_2AB7E8
    ctx->pc = 0x2AB4E0u;
    SET_GPR_U32(ctx, 31, 0x2AB4E8u);
    ctx->pc = 0x2AB4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB4E0u;
    // 0x2ab4e4: 0x3044ffff  andi        $a0, $v0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E8u, 0x2AB4E0u, 0x2AB4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB4E8u;
label_2ab4e8:
    // 0x2ab4e8: 0x27b00004  addiu       $s0, $sp, 0x4
    ctx->pc = 0x2ab4e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x2ab4ec: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ab4ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ab4f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ab4f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ab4f4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab4f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab4f8: 0xaf820148  sw          $v0, 0x148($gp)
    ctx->pc = 0x2ab4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 328), GPR_U32(ctx, 2));
    // 0x2ab4fc: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab4fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab500: 0xae320084  sw          $s2, 0x84($s1)
    ctx->pc = 0x2ab500u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 18));
    // 0x2ab504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2ab504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab508: 0xae320088  sw          $s2, 0x88($s1)
    ctx->pc = 0x2ab508u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 136), GPR_U32(ctx, 18));
    // 0x2ab50c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2ab50cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab510: 0xae32008c  sw          $s2, 0x8C($s1)
    ctx->pc = 0x2ab510u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 140), GPR_U32(ctx, 18));
    // 0x2ab514: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB514u;
    SET_GPR_U32(ctx, 31, 0x2AB51Cu);
    ctx->pc = 0x2AB518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB514u;
    // 0x2ab518: 0xae320090  sw          $s2, 0x90($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 144), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB514u, 0x2AB51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB51Cu;
label_2ab51c:
    // 0x2ab51c: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ab51cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ab520: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2AB520u;
    SET_GPR_U32(ctx, 31, 0x2AB528u);
    ctx->pc = 0x2AB524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB520u;
    // 0x2ab524: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2AB520u, 0x2AB528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB528u;
label_2ab528:
    // 0x2ab528: 0xae220094  sw          $v0, 0x94($s1)
    ctx->pc = 0x2ab528u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 148), GPR_U32(ctx, 2));
    // 0x2ab52c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab52cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab530: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ab530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ab534: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab538: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ab538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ab53c: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2ab53cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ab540: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB540u;
    SET_GPR_U32(ctx, 31, 0x2AB548u);
    ctx->pc = 0x2AB544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB540u;
    // 0x2ab544: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB540u, 0x2AB548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB548u;
label_2ab548:
    // 0x2ab548: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab54c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab54cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab550: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x2ab550u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2ab554: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB554u;
    SET_GPR_U32(ctx, 31, 0x2AB55Cu);
    ctx->pc = 0x2AB558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB554u;
    // 0x2ab558: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB554u, 0x2AB55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB55Cu;
label_2ab55c:
    // 0x2ab55c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab55cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab560: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab564: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2ab564u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2ab568: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB568u;
    SET_GPR_U32(ctx, 31, 0x2AB570u);
    ctx->pc = 0x2AB56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB568u;
    // 0x2ab56c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB568u, 0x2AB570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB570u;
label_2ab570:
    // 0x2ab570: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ab570u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ab574: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2AB574u;
    SET_GPR_U32(ctx, 31, 0x2AB57Cu);
    ctx->pc = 0x2AB578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB574u;
    // 0x2ab578: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2AB574u, 0x2AB57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB57Cu;
label_2ab57c:
    // 0x2ab57c: 0xae220098  sw          $v0, 0x98($s1)
    ctx->pc = 0x2ab57cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 152), GPR_U32(ctx, 2));
    // 0x2ab580: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab580u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab584: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ab584u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ab588: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab58c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ab58cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ab590: 0x2404000d  addiu       $a0, $zero, 0xD
    ctx->pc = 0x2ab590u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x2ab594: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB594u;
    SET_GPR_U32(ctx, 31, 0x2AB59Cu);
    ctx->pc = 0x2AB598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB594u;
    // 0x2ab598: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB594u, 0x2AB59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB59Cu;
label_2ab59c:
    // 0x2ab59c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab59cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab5a0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab5a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab5a4: 0x2404000f  addiu       $a0, $zero, 0xF
    ctx->pc = 0x2ab5a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x2ab5a8: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB5A8u;
    SET_GPR_U32(ctx, 31, 0x2AB5B0u);
    ctx->pc = 0x2AB5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB5A8u;
    // 0x2ab5ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB5A8u, 0x2AB5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB5B0u;
label_2ab5b0:
    // 0x2ab5b0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab5b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab5b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab5b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab5b8: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x2ab5b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2ab5bc: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB5BCu;
    SET_GPR_U32(ctx, 31, 0x2AB5C4u);
    ctx->pc = 0x2AB5C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB5BCu;
    // 0x2ab5c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB5BCu, 0x2AB5C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB5C4u;
label_2ab5c4:
    // 0x2ab5c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab5c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab5c8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab5c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab5cc: 0x2404000e  addiu       $a0, $zero, 0xE
    ctx->pc = 0x2ab5ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x2ab5d0: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB5D0u;
    SET_GPR_U32(ctx, 31, 0x2AB5D8u);
    ctx->pc = 0x2AB5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB5D0u;
    // 0x2ab5d4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB5D0u, 0x2AB5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB5D8u;
label_2ab5d8:
    // 0x2ab5d8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ab5d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ab5dc: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2AB5DCu;
    SET_GPR_U32(ctx, 31, 0x2AB5E4u);
    ctx->pc = 0x2AB5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB5DCu;
    // 0x2ab5e0: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2AB5DCu, 0x2AB5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB5E4u;
label_2ab5e4:
    // 0x2ab5e4: 0xae22009c  sw          $v0, 0x9C($s1)
    ctx->pc = 0x2ab5e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 156), GPR_U32(ctx, 2));
    // 0x2ab5e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab5ec: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ab5ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ab5f0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab5f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab5f4: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ab5f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ab5f8: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2ab5f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ab5fc: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB5FCu;
    SET_GPR_U32(ctx, 31, 0x2AB604u);
    ctx->pc = 0x2AB600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB5FCu;
    // 0x2ab600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB5FCu, 0x2AB604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB604u;
label_2ab604:
    // 0x2ab604: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab608: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab608u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab60c: 0x24040010  addiu       $a0, $zero, 0x10
    ctx->pc = 0x2ab60cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2ab610: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB610u;
    SET_GPR_U32(ctx, 31, 0x2AB618u);
    ctx->pc = 0x2AB614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB610u;
    // 0x2ab614: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB610u, 0x2AB618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB618u;
label_2ab618:
    // 0x2ab618: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab61c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab61cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab620: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x2ab620u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2ab624: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB624u;
    SET_GPR_U32(ctx, 31, 0x2AB62Cu);
    ctx->pc = 0x2AB628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB624u;
    // 0x2ab628: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB624u, 0x2AB62Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB62Cu;
label_2ab62c:
    // 0x2ab62c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab62cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab630: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab630u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab634: 0x24040012  addiu       $a0, $zero, 0x12
    ctx->pc = 0x2ab634u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x2ab638: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB638u;
    SET_GPR_U32(ctx, 31, 0x2AB640u);
    ctx->pc = 0x2AB63Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB638u;
    // 0x2ab63c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB638u, 0x2AB640u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB640u;
label_2ab640:
    // 0x2ab640: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ab640u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ab644: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2AB644u;
    SET_GPR_U32(ctx, 31, 0x2AB64Cu);
    ctx->pc = 0x2AB648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB644u;
    // 0x2ab648: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2AB644u, 0x2AB64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB64Cu;
label_2ab64c:
    // 0x2ab64c: 0xae2200a0  sw          $v0, 0xA0($s1)
    ctx->pc = 0x2ab64cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 160), GPR_U32(ctx, 2));
    // 0x2ab650: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab650u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab654: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ab654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ab658: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab658u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab65c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ab65cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ab660: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2ab660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ab664: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB664u;
    SET_GPR_U32(ctx, 31, 0x2AB66Cu);
    ctx->pc = 0x2AB668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB664u;
    // 0x2ab668: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB664u, 0x2AB66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB66Cu;
label_2ab66c:
    // 0x2ab66c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab66cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab670: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab670u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab674: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2ab674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2ab678: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB678u;
    SET_GPR_U32(ctx, 31, 0x2AB680u);
    ctx->pc = 0x2AB67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB678u;
    // 0x2ab67c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB678u, 0x2AB680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB680u;
label_2ab680:
    // 0x2ab680: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ab680u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ab684: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2AB684u;
    SET_GPR_U32(ctx, 31, 0x2AB68Cu);
    ctx->pc = 0x2AB688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB684u;
    // 0x2ab688: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2AB684u, 0x2AB68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB68Cu;
label_2ab68c:
    // 0x2ab68c: 0xae2200a4  sw          $v0, 0xA4($s1)
    ctx->pc = 0x2ab68cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 164), GPR_U32(ctx, 2));
    // 0x2ab690: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab694: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ab694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ab698: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab698u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab69c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ab69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ab6a0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x2ab6a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x2ab6a4: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB6A4u;
    SET_GPR_U32(ctx, 31, 0x2AB6ACu);
    ctx->pc = 0x2AB6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB6A4u;
    // 0x2ab6a8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB6A4u, 0x2AB6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB6ACu;
label_2ab6ac:
    // 0x2ab6ac: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab6acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab6b0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab6b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab6b4: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x2ab6b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2ab6b8: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB6B8u;
    SET_GPR_U32(ctx, 31, 0x2AB6C0u);
    ctx->pc = 0x2AB6BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB6B8u;
    // 0x2ab6bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB6B8u, 0x2AB6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB6C0u;
label_2ab6c0:
    // 0x2ab6c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab6c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab6c4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab6c4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab6c8: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x2ab6c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2ab6cc: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB6CCu;
    SET_GPR_U32(ctx, 31, 0x2AB6D4u);
    ctx->pc = 0x2AB6D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB6CCu;
    // 0x2ab6d0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB6CCu, 0x2AB6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB6D4u;
label_2ab6d4:
    // 0x2ab6d4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab6d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab6d8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab6d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab6dc: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x2ab6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2ab6e0: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB6E0u;
    SET_GPR_U32(ctx, 31, 0x2AB6E8u);
    ctx->pc = 0x2AB6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB6E0u;
    // 0x2ab6e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB6E0u, 0x2AB6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB6E8u;
label_2ab6e8:
    // 0x2ab6e8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab6e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab6ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab6ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab6f0: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x2ab6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2ab6f4: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB6F4u;
    SET_GPR_U32(ctx, 31, 0x2AB6FCu);
    ctx->pc = 0x2AB6F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB6F4u;
    // 0x2ab6f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB6F4u, 0x2AB6FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB6FCu;
label_2ab6fc:
    // 0x2ab6fc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ab6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ab700: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2AB700u;
    SET_GPR_U32(ctx, 31, 0x2AB708u);
    ctx->pc = 0x2AB704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB700u;
    // 0x2ab704: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2AB700u, 0x2AB708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB708u;
label_2ab708:
    // 0x2ab708: 0xae2200a8  sw          $v0, 0xA8($s1)
    ctx->pc = 0x2ab708u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 168), GPR_U32(ctx, 2));
    // 0x2ab70c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab70cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab710: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ab710u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ab714: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab714u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab718: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ab718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ab71c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x2ab71cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2ab720: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB720u;
    SET_GPR_U32(ctx, 31, 0x2AB728u);
    ctx->pc = 0x2AB724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB720u;
    // 0x2ab724: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB720u, 0x2AB728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB728u;
label_2ab728:
    // 0x2ab728: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab728u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab72c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab72cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab730: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x2ab730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2ab734: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB734u;
    SET_GPR_U32(ctx, 31, 0x2AB73Cu);
    ctx->pc = 0x2AB738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB734u;
    // 0x2ab738: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB734u, 0x2AB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB73Cu;
label_2ab73c:
    // 0x2ab73c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab73cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab740: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab740u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab744: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2ab744u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ab748: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB748u;
    SET_GPR_U32(ctx, 31, 0x2AB750u);
    ctx->pc = 0x2AB74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB748u;
    // 0x2ab74c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB748u, 0x2AB750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB750u;
label_2ab750:
    // 0x2ab750: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab754: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab758: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x2ab758u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2ab75c: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB75Cu;
    SET_GPR_U32(ctx, 31, 0x2AB764u);
    ctx->pc = 0x2AB760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB75Cu;
    // 0x2ab760: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB75Cu, 0x2AB764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB764u;
label_2ab764:
    // 0x2ab764: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ab764u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ab768: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2AB768u;
    SET_GPR_U32(ctx, 31, 0x2AB770u);
    ctx->pc = 0x2AB76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB768u;
    // 0x2ab76c: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2AB768u, 0x2AB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB770u;
label_2ab770:
    // 0x2ab770: 0xae2200ac  sw          $v0, 0xAC($s1)
    ctx->pc = 0x2ab770u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 172), GPR_U32(ctx, 2));
    // 0x2ab774: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab778: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2ab778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2ab77c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab77cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab780: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2ab780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2ab784: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x2ab784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x2ab788: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB788u;
    SET_GPR_U32(ctx, 31, 0x2AB790u);
    ctx->pc = 0x2AB78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB788u;
    // 0x2ab78c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB788u, 0x2AB790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB790u;
label_2ab790:
    // 0x2ab790: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2ab790u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab794: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2ab794u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ab798: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x2ab798u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x2ab79c: 0xc0ab368  jal         func_2ACDA0
    ctx->pc = 0x2AB79Cu;
    SET_GPR_U32(ctx, 31, 0x2AB7A4u);
    ctx->pc = 0x2AB7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB79Cu;
    // 0x2ab7a0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2ACDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ACDA0u, 0x2AB79Cu, 0x2AB7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB7A4u;
label_2ab7a4:
    // 0x2ab7a4: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x2ab7a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2ab7a8: 0xc0aae24  jal         func_2AB890
    ctx->pc = 0x2AB7A8u;
    SET_GPR_U32(ctx, 31, 0x2AB7B0u);
    ctx->pc = 0x2AB7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB7A8u;
    // 0x2ab7ac: 0x8fa50000  lw          $a1, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB890u, 0x2AB7A8u, 0x2AB7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB7B0u;
label_2ab7b0:
    // 0x2ab7b0: 0x96240010  lhu         $a0, 0x10($s1)
    ctx->pc = 0x2ab7b0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x2ab7b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ab7b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2ab7b8: 0xae2200b0  sw          $v0, 0xB0($s1)
    ctx->pc = 0x2ab7b8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 176), GPR_U32(ctx, 2));
    // 0x2ab7bc: 0xc0aae2c  jal         func_2AB8B0
    ctx->pc = 0x2AB7BCu;
    SET_GPR_U32(ctx, 31, 0x2AB7C4u);
    ctx->pc = 0x2AB7C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AB7BCu;
    // 0x2ab7c0: 0xae3200c4  sw          $s2, 0xC4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 196), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB8B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB8B0u, 0x2AB7BCu, 0x2AB7C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AB7C4u;
label_2ab7c4:
    // 0x2ab7c4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ab7c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ab7c8: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ab7c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ab7cc: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ab7ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ab7d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ab7d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ab7d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2AB7D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AB7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AB7D4u;
        // 0x2ab7d8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AB7D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AB7DCu;
    // 0x2ab7dc: 0x0  nop
    ctx->pc = 0x2ab7dcu;
    // NOP
}
