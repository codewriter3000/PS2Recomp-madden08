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

// Function: sub_00400480
// Address: 0x400480 - 0x400608
void sub_00400480_0x400480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00400480_0x400480");
#endif

    switch (ctx->pc) {
        case 0x4004b8u: goto label_4004b8;
        case 0x4004d0u: goto label_4004d0;
        case 0x4004e8u: goto label_4004e8;
        case 0x400500u: goto label_400500;
        case 0x400518u: goto label_400518;
        case 0x400530u: goto label_400530;
        case 0x400548u: goto label_400548;
        case 0x400560u: goto label_400560;
        case 0x400578u: goto label_400578;
        case 0x400590u: goto label_400590;
        case 0x4005a8u: goto label_4005a8;
        case 0x4005c0u: goto label_4005c0;
        case 0x4005d8u: goto label_4005d8;
        case 0x4005f0u: goto label_4005f0;
        default: break;
    }

    ctx->pc = 0x400480u;

    // 0x400480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x400480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x400484: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x400484u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x400488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x40048c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x40048cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400490: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x400490u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x400494: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x400494u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400498: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x400498u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40049c: 0x24510110  addiu       $s1, $v0, 0x110
    ctx->pc = 0x40049cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 272));
    // 0x4004a0: 0x24c62b10  addiu       $a2, $a2, 0x2B10
    ctx->pc = 0x4004a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11024));
    // 0x4004a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4004a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4004a8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x4004a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4004ac: 0x24050200  addiu       $a1, $zero, 0x200
    ctx->pc = 0x4004acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x4004b0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4004B0u;
    SET_GPR_U32(ctx, 31, 0x4004B8u);
    ctx->pc = 0x4004B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4004B0u;
    // 0x4004b4: 0xa0400110  sb          $zero, 0x110($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 272), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4004B0u, 0x4004B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4004B8u;
label_4004b8:
    // 0x4004b8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4004b8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4004bc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4004bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4004c0: 0x24c62b18  addiu       $a2, $a2, 0x2B18
    ctx->pc = 0x4004c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11032));
    // 0x4004c4: 0x26070014  addiu       $a3, $s0, 0x14
    ctx->pc = 0x4004c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x4004c8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4004C8u;
    SET_GPR_U32(ctx, 31, 0x4004D0u);
    ctx->pc = 0x4004CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4004C8u;
    // 0x4004cc: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4004C8u, 0x4004D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4004D0u;
label_4004d0:
    // 0x4004d0: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4004d0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4004d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4004d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4004d8: 0x24c62b20  addiu       $a2, $a2, 0x2B20
    ctx->pc = 0x4004d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11040));
    // 0x4004dc: 0x26070034  addiu       $a3, $s0, 0x34
    ctx->pc = 0x4004dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x4004e0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4004E0u;
    SET_GPR_U32(ctx, 31, 0x4004E8u);
    ctx->pc = 0x4004E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4004E0u;
    // 0x4004e4: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4004E0u, 0x4004E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4004E8u;
label_4004e8:
    // 0x4004e8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4004e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4004ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4004ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4004f0: 0x24c62b28  addiu       $a2, $a2, 0x2B28
    ctx->pc = 0x4004f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11048));
    // 0x4004f4: 0x26070054  addiu       $a3, $s0, 0x54
    ctx->pc = 0x4004f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x4004f8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4004F8u;
    SET_GPR_U32(ctx, 31, 0x400500u);
    ctx->pc = 0x4004FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4004F8u;
    // 0x4004fc: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4004F8u, 0x400500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400500u;
label_400500:
    // 0x400500: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400500u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400504: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400508: 0x24c62b30  addiu       $a2, $a2, 0x2B30
    ctx->pc = 0x400508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11056));
    // 0x40050c: 0x26070074  addiu       $a3, $s0, 0x74
    ctx->pc = 0x40050cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 116));
    // 0x400510: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x400510u;
    SET_GPR_U32(ctx, 31, 0x400518u);
    ctx->pc = 0x400514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400510u;
    // 0x400514: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x400510u, 0x400518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400518u;
label_400518:
    // 0x400518: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400518u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40051c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40051cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400520: 0x24c62b38  addiu       $a2, $a2, 0x2B38
    ctx->pc = 0x400520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11064));
    // 0x400524: 0x26070094  addiu       $a3, $s0, 0x94
    ctx->pc = 0x400524u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 148));
    // 0x400528: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x400528u;
    SET_GPR_U32(ctx, 31, 0x400530u);
    ctx->pc = 0x40052Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400528u;
    // 0x40052c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x400528u, 0x400530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400530u;
label_400530:
    // 0x400530: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400530u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400534: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400538: 0x24c62b40  addiu       $a2, $a2, 0x2B40
    ctx->pc = 0x400538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11072));
    // 0x40053c: 0x260700a4  addiu       $a3, $s0, 0xA4
    ctx->pc = 0x40053cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 164));
    // 0x400540: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x400540u;
    SET_GPR_U32(ctx, 31, 0x400548u);
    ctx->pc = 0x400544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400540u;
    // 0x400544: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x400540u, 0x400548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400548u;
label_400548:
    // 0x400548: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400548u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40054c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40054cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400550: 0x24c62b48  addiu       $a2, $a2, 0x2B48
    ctx->pc = 0x400550u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11080));
    // 0x400554: 0x260700a8  addiu       $a3, $s0, 0xA8
    ctx->pc = 0x400554u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 168));
    // 0x400558: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x400558u;
    SET_GPR_U32(ctx, 31, 0x400560u);
    ctx->pc = 0x40055Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400558u;
    // 0x40055c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x400558u, 0x400560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400560u;
label_400560:
    // 0x400560: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400560u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400564: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400568: 0x24c62b50  addiu       $a2, $a2, 0x2B50
    ctx->pc = 0x400568u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11088));
    // 0x40056c: 0x260700ac  addiu       $a3, $s0, 0xAC
    ctx->pc = 0x40056cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 172));
    // 0x400570: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x400570u;
    SET_GPR_U32(ctx, 31, 0x400578u);
    ctx->pc = 0x400574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400570u;
    // 0x400574: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x400570u, 0x400578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400578u;
label_400578:
    // 0x400578: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400578u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x40057c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x40057cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400580: 0x24c62b58  addiu       $a2, $a2, 0x2B58
    ctx->pc = 0x400580u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11096));
    // 0x400584: 0x260700b4  addiu       $a3, $s0, 0xB4
    ctx->pc = 0x400584u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 180));
    // 0x400588: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x400588u;
    SET_GPR_U32(ctx, 31, 0x400590u);
    ctx->pc = 0x40058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x400588u;
    // 0x40058c: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x400588u, 0x400590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x400590u;
label_400590:
    // 0x400590: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x400590u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x400594: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x400594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x400598: 0x24c62b60  addiu       $a2, $a2, 0x2B60
    ctx->pc = 0x400598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11104));
    // 0x40059c: 0x260700d4  addiu       $a3, $s0, 0xD4
    ctx->pc = 0x40059cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
    // 0x4005a0: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4005A0u;
    SET_GPR_U32(ctx, 31, 0x4005A8u);
    ctx->pc = 0x4005A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4005A0u;
    // 0x4005a4: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4005A0u, 0x4005A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4005A8u;
label_4005a8:
    // 0x4005a8: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4005a8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4005ac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4005acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4005b0: 0x24c62b68  addiu       $a2, $a2, 0x2B68
    ctx->pc = 0x4005b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11112));
    // 0x4005b4: 0x260700fc  addiu       $a3, $s0, 0xFC
    ctx->pc = 0x4005b4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 16), 252));
    // 0x4005b8: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x4005B8u;
    SET_GPR_U32(ctx, 31, 0x4005C0u);
    ctx->pc = 0x4005BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4005B8u;
    // 0x4005bc: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x4005B8u, 0x4005C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4005C0u;
label_4005c0:
    // 0x4005c0: 0x9e07011c  lwu         $a3, 0x11C($s0)
    ctx->pc = 0x4005c0u;
    SET_GPR_U32(ctx, 7, READ32(ADD32(GPR_U32(ctx, 16), 284)));
    // 0x4005c4: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4005c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4005c8: 0x24c62a70  addiu       $a2, $a2, 0x2A70
    ctx->pc = 0x4005c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10864));
    // 0x4005cc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4005ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4005d0: 0xc0f73a2  jal         func_3DCE88
    ctx->pc = 0x4005D0u;
    SET_GPR_U32(ctx, 31, 0x4005D8u);
    ctx->pc = 0x4005D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4005D0u;
    // 0x4005d4: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCE88u, 0x4005D0u, 0x4005D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4005D8u;
label_4005d8:
    // 0x4005d8: 0x8e070120  lw          $a3, 0x120($s0)
    ctx->pc = 0x4005d8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
    // 0x4005dc: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x4005dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x4005e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4005e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4005e4: 0x24c62b70  addiu       $a2, $a2, 0x2B70
    ctx->pc = 0x4005e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11120));
    // 0x4005e8: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x4005E8u;
    SET_GPR_U32(ctx, 31, 0x4005F0u);
    ctx->pc = 0x4005ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4005E8u;
    // 0x4005ec: 0x24050200  addiu       $a1, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x4005E8u, 0x4005F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4005F0u;
label_4005f0:
    // 0x4005f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4005f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4005f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4005f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4005f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4005f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4005fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4005FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x400600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4005FCu;
        // 0x400600: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4005FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x400604u;
    // 0x400604: 0x0  nop
    ctx->pc = 0x400604u;
    // NOP
}
