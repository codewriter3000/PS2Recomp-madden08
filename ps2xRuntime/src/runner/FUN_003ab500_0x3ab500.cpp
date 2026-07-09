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

// Function: FUN_003ab500
// Address: 0x3ab500 - 0x3ab650
void FUN_003ab500_0x3ab500(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ab500_0x3ab500");
#endif

    switch (ctx->pc) {
        case 0x3ab52cu: goto label_3ab52c;
        case 0x3ab544u: goto label_3ab544;
        case 0x3ab554u: goto label_3ab554;
        case 0x3ab564u: goto label_3ab564;
        case 0x3ab574u: goto label_3ab574;
        case 0x3ab5a0u: goto label_3ab5a0;
        case 0x3ab5b0u: goto label_3ab5b0;
        case 0x3ab5b8u: goto label_3ab5b8;
        case 0x3ab5c8u: goto label_3ab5c8;
        case 0x3ab5d0u: goto label_3ab5d0;
        case 0x3ab5e0u: goto label_3ab5e0;
        case 0x3ab5e8u: goto label_3ab5e8;
        case 0x3ab5f8u: goto label_3ab5f8;
        case 0x3ab604u: goto label_3ab604;
        case 0x3ab610u: goto label_3ab610;
        case 0x3ab61cu: goto label_3ab61c;
        case 0x3ab628u: goto label_3ab628;
        default: break;
    }

    ctx->pc = 0x3ab500u;

    // 0x3ab500: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x3ab500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x3ab504: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x3ab504u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x3ab508: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ab508u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab50c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x3ab50cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x3ab510: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x3ab510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x3ab514: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x3ab514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x3ab518: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x3ab518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x3ab51c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x3ab51cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x3ab520: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3ab520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3ab524: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x3AB524u;
    SET_GPR_U32(ctx, 31, 0x3AB52Cu);
    ctx->pc = 0x3AB528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB524u;
    // 0x3ab528: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3AB524u, 0x3AB52Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB52Cu;
label_3ab52c:
    // 0x3ab52c: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3ab52cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x3ab530: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ab530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab534: 0x8e053c58  lw          $a1, 0x3C58($s0)
    ctx->pc = 0x3ab534u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x893C58u));
    // 0x3ab538: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x3ab538u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab53c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB53Cu;
    SET_GPR_U32(ctx, 31, 0x3AB544u);
    ctx->pc = 0x3AB540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB53Cu;
    // 0x3ab540: 0x26103c58  addiu       $s0, $s0, 0x3C58 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB53Cu, 0x3AB544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB544u;
label_3ab544:
    // 0x3ab544: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x3ab544u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ab548: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3ab548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ab54c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB54Cu;
    SET_GPR_U32(ctx, 31, 0x3AB554u);
    ctx->pc = 0x3AB550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB54Cu;
    // 0x3ab550: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB54Cu, 0x3AB554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB554u;
label_3ab554:
    // 0x3ab554: 0x27b40020  addiu       $s4, $sp, 0x20
    ctx->pc = 0x3ab554u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3ab558: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3ab558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3ab55c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB55Cu;
    SET_GPR_U32(ctx, 31, 0x3AB564u);
    ctx->pc = 0x3AB560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB55Cu;
    // 0x3ab560: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB55Cu, 0x3AB564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB564u;
label_3ab564:
    // 0x3ab564: 0x27b20030  addiu       $s2, $sp, 0x30
    ctx->pc = 0x3ab564u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3ab568: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3ab568u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3ab56c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AB56Cu;
    SET_GPR_U32(ctx, 31, 0x3AB574u);
    ctx->pc = 0x3AB570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB56Cu;
    // 0x3ab570: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AB56Cu, 0x3AB574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB574u;
label_3ab574:
    // 0x3ab574: 0x92240000  lbu         $a0, 0x0($s1)
    ctx->pc = 0x3ab574u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3ab578: 0x92220001  lbu         $v0, 0x1($s1)
    ctx->pc = 0x3ab578u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x3ab57c: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x3ab57cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x3ab580: 0x92230002  lbu         $v1, 0x2($s1)
    ctx->pc = 0x3ab580u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x3ab584: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x3ab584u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x3ab588: 0x92250003  lbu         $a1, 0x3($s1)
    ctx->pc = 0x3ab588u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3)));
    // 0x3ab58c: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x3ab58cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x3ab590: 0x832025  or          $a0, $a0, $v1
    ctx->pc = 0x3ab590u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
    // 0x3ab594: 0x42200  sll         $a0, $a0, 8
    ctx->pc = 0x3ab594u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 8));
    // 0x3ab598: 0xc0e9506  jal         func_3A5418
    ctx->pc = 0x3AB598u;
    SET_GPR_U32(ctx, 31, 0x3AB5A0u);
    ctx->pc = 0x3AB59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB598u;
    // 0x3ab59c: 0x852025  or          $a0, $a0, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5418u, 0x3AB598u, 0x3AB5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB5A0u;
label_3ab5a0:
    // 0x3ab5a0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ab5a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab5a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab5a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab5a8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB5A8u;
    SET_GPR_U32(ctx, 31, 0x3AB5B0u);
    ctx->pc = 0x3AB5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB5A8u;
    // 0x3ab5ac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB5A8u, 0x3AB5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB5B0u;
label_3ab5b0:
    // 0x3ab5b0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB5B0u;
    SET_GPR_U32(ctx, 31, 0x3AB5B8u);
    ctx->pc = 0x3AB5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB5B0u;
    // 0x3ab5b4: 0x26240004  addiu       $a0, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB5B0u, 0x3AB5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB5B8u;
label_3ab5b8:
    // 0x3ab5b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3ab5b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab5bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab5bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab5c0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB5C0u;
    SET_GPR_U32(ctx, 31, 0x3AB5C8u);
    ctx->pc = 0x3AB5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB5C0u;
    // 0x3ab5c4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB5C0u, 0x3AB5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB5C8u;
label_3ab5c8:
    // 0x3ab5c8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB5C8u;
    SET_GPR_U32(ctx, 31, 0x3AB5D0u);
    ctx->pc = 0x3AB5CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB5C8u;
    // 0x3ab5cc: 0x26240044  addiu       $a0, $s1, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB5C8u, 0x3AB5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB5D0u;
label_3ab5d0:
    // 0x3ab5d0: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3ab5d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab5d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab5d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab5d8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB5D8u;
    SET_GPR_U32(ctx, 31, 0x3AB5E0u);
    ctx->pc = 0x3AB5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB5D8u;
    // 0x3ab5dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB5D8u, 0x3AB5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB5E0u;
label_3ab5e0:
    // 0x3ab5e0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AB5E0u;
    SET_GPR_U32(ctx, 31, 0x3AB5E8u);
    ctx->pc = 0x3AB5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB5E0u;
    // 0x3ab5e4: 0x26240144  addiu       $a0, $s1, 0x144 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 324));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AB5E0u, 0x3AB5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB5E8u;
label_3ab5e8:
    // 0x3ab5e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ab5e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab5ec: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3ab5ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab5f0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AB5F0u;
    SET_GPR_U32(ctx, 31, 0x3AB5F8u);
    ctx->pc = 0x3AB5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB5F0u;
    // 0x3ab5f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AB5F0u, 0x3AB5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB5F8u;
label_3ab5f8:
    // 0x3ab5f8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3ab5f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab5fc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB5FCu;
    SET_GPR_U32(ctx, 31, 0x3AB604u);
    ctx->pc = 0x3AB600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB5FCu;
    // 0x3ab600: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB5FCu, 0x3AB604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB604u;
label_3ab604:
    // 0x3ab604: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3ab604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab608: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB608u;
    SET_GPR_U32(ctx, 31, 0x3AB610u);
    ctx->pc = 0x3AB60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB608u;
    // 0x3ab60c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB608u, 0x3AB610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB610u;
label_3ab610:
    // 0x3ab610: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3ab610u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab614: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB614u;
    SET_GPR_U32(ctx, 31, 0x3AB61Cu);
    ctx->pc = 0x3AB618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB614u;
    // 0x3ab618: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB614u, 0x3AB61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB61Cu;
label_3ab61c:
    // 0x3ab61c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ab61cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab620: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AB620u;
    SET_GPR_U32(ctx, 31, 0x3AB628u);
    ctx->pc = 0x3AB624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB620u;
    // 0x3ab624: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AB620u, 0x3AB628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB628u;
label_3ab628:
    // 0x3ab628: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x3ab628u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ab62c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x3ab62cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3ab630: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x3ab630u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3ab634: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x3ab634u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3ab638: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x3ab638u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3ab63c: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x3ab63cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3ab640: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x3ab640u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3ab644: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3ab644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3ab648: 0x3e00008  jr          $ra
    ctx->pc = 0x3AB648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB64Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB648u;
        // 0x3ab64c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB650u;
}
