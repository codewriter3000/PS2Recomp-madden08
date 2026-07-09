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

// Function: FUN_00358348
// Address: 0x358348 - 0x35841c
void FUN_00358348_0x358348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00358348_0x358348");
#endif

    switch (ctx->pc) {
        case 0x358348u: goto label_358348;
        case 0x35834cu: goto label_35834c;
        case 0x358350u: goto label_358350;
        case 0x358354u: goto label_358354;
        case 0x358358u: goto label_358358;
        case 0x35835cu: goto label_35835c;
        case 0x358360u: goto label_358360;
        case 0x358364u: goto label_358364;
        case 0x358368u: goto label_358368;
        case 0x35836cu: goto label_35836c;
        case 0x358370u: goto label_358370;
        case 0x358374u: goto label_358374;
        case 0x358378u: goto label_358378;
        case 0x35837cu: goto label_35837c;
        case 0x358380u: goto label_358380;
        case 0x358384u: goto label_358384;
        case 0x358388u: goto label_358388;
        case 0x35838cu: goto label_35838c;
        case 0x358390u: goto label_358390;
        case 0x358394u: goto label_358394;
        case 0x358398u: goto label_358398;
        case 0x35839cu: goto label_35839c;
        case 0x3583a0u: goto label_3583a0;
        case 0x3583a4u: goto label_3583a4;
        case 0x3583a8u: goto label_3583a8;
        case 0x3583acu: goto label_3583ac;
        case 0x3583b0u: goto label_3583b0;
        case 0x3583b4u: goto label_3583b4;
        case 0x3583b8u: goto label_3583b8;
        case 0x3583bcu: goto label_3583bc;
        case 0x3583c0u: goto label_3583c0;
        case 0x3583c4u: goto label_3583c4;
        case 0x3583c8u: goto label_3583c8;
        case 0x3583ccu: goto label_3583cc;
        case 0x3583d0u: goto label_3583d0;
        case 0x3583d4u: goto label_3583d4;
        case 0x3583d8u: goto label_3583d8;
        case 0x3583dcu: goto label_3583dc;
        case 0x3583e0u: goto label_3583e0;
        case 0x3583e4u: goto label_3583e4;
        case 0x3583e8u: goto label_3583e8;
        case 0x3583ecu: goto label_3583ec;
        case 0x3583f0u: goto label_3583f0;
        case 0x3583f4u: goto label_3583f4;
        case 0x3583f8u: goto label_3583f8;
        case 0x3583fcu: goto label_3583fc;
        case 0x358400u: goto label_358400;
        case 0x358404u: goto label_358404;
        case 0x358408u: goto label_358408;
        case 0x35840cu: goto label_35840c;
        case 0x358410u: goto label_358410;
        case 0x358414u: goto label_358414;
        case 0x358418u: goto label_358418;
        default: break;
    }

    ctx->pc = 0x358348u;

label_358348:
    // 0x358348: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x358348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35834c:
    // 0x35834c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35834cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_358350:
    // 0x358350: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x358350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_358354:
    // 0x358354: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x358354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_358358:
    // 0x358358: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x358358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35835c:
    // 0x35835c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x35835cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_358360:
    // 0x358360: 0xc117170  jal         func_45C5C0
label_358364:
    if (ctx->pc == 0x358364u) {
        ctx->pc = 0x358364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358360u;
        // 0x358364: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358368u;
        goto label_358368;
    }
    ctx->pc = 0x358360u;
    SET_GPR_U32(ctx, 31, 0x358368u);
    ctx->pc = 0x358364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358360u;
    // 0x358364: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358360u, 0x358368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358368u;
label_358368:
    // 0x358368: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_35836c:
    // 0x35836c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x35836cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_358370:
    // 0x358370: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x358370u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
label_358374:
    // 0x358374: 0xc11600c  jal         func_458030
label_358378:
    if (ctx->pc == 0x358378u) {
        ctx->pc = 0x358378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358374u;
        // 0x358378: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35837Cu;
        goto label_35837c;
    }
    ctx->pc = 0x358374u;
    SET_GPR_U32(ctx, 31, 0x35837Cu);
    ctx->pc = 0x358378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358374u;
    // 0x358378: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x358374u, 0x35837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35837Cu;
label_35837c:
    // 0x35837c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35837cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_358380:
    // 0x358380: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x358380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_358384:
    // 0x358384: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x358384u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358388:
    // 0x358388: 0xc116110  jal         func_458440
label_35838c:
    if (ctx->pc == 0x35838Cu) {
        ctx->pc = 0x35838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358388u;
        // 0x35838c: 0x24a5fe00  addiu       $a1, $a1, -0x200 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358390u;
        goto label_358390;
    }
    ctx->pc = 0x358388u;
    SET_GPR_U32(ctx, 31, 0x358390u);
    ctx->pc = 0x35838Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358388u;
    // 0x35838c: 0x24a5fe00  addiu       $a1, $a1, -0x200 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x358388u, 0x358390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358390u;
label_358390:
    // 0x358390: 0xc117a02  jal         func_45E808
label_358394:
    if (ctx->pc == 0x358394u) {
        ctx->pc = 0x358398u;
        goto label_358398;
    }
    ctx->pc = 0x358390u;
    SET_GPR_U32(ctx, 31, 0x358398u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x358390u, 0x358398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358398u;
label_358398:
    // 0x358398: 0xc117170  jal         func_45C5C0
label_35839c:
    if (ctx->pc == 0x35839Cu) {
        ctx->pc = 0x35839Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358398u;
        // 0x35839c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583A0u;
        goto label_3583a0;
    }
    ctx->pc = 0x358398u;
    SET_GPR_U32(ctx, 31, 0x3583A0u);
    ctx->pc = 0x35839Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x358398u;
    // 0x35839c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x358398u, 0x3583A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583A0u;
label_3583a0:
    // 0x3583a0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3583a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3583a4:
    // 0x3583a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3583a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3583a8:
    // 0x3583a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3583a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3583ac:
    // 0x3583ac: 0xc115ce6  jal         func_457398
label_3583b0:
    if (ctx->pc == 0x3583B0u) {
        ctx->pc = 0x3583B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583ACu;
        // 0x3583b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583B4u;
        goto label_3583b4;
    }
    ctx->pc = 0x3583ACu;
    SET_GPR_U32(ctx, 31, 0x3583B4u);
    ctx->pc = 0x3583B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583ACu;
    // 0x3583b0: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3583ACu, 0x3583B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583B4u;
label_3583b4:
    // 0x3583b4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x3583b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_3583b8:
    // 0x3583b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3583b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3583bc:
    // 0x3583bc: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x3583bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_3583c0:
    // 0x3583c0: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x3583c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_3583c4:
    // 0x3583c4: 0x40f809  jalr        $v0
label_3583c8:
    if (ctx->pc == 0x3583C8u) {
        ctx->pc = 0x3583C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583C4u;
        // 0x3583c8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583CCu;
        goto label_3583cc;
    }
    ctx->pc = 0x3583C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3583CCu);
        ctx->pc = 0x3583C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583C4u;
        // 0x3583c8: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3583C4u, 0x3583CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3583CCu;
label_3583cc:
    // 0x3583cc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3583ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3583d0:
    // 0x3583d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3583d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3583d4:
    // 0x3583d4: 0xc0d5168  jal         func_3545A0
label_3583d8:
    if (ctx->pc == 0x3583D8u) {
        ctx->pc = 0x3583D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583D4u;
        // 0x3583d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583DCu;
        goto label_3583dc;
    }
    ctx->pc = 0x3583D4u;
    SET_GPR_U32(ctx, 31, 0x3583DCu);
    ctx->pc = 0x3583D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583D4u;
    // 0x3583d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3545A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3545A0u, 0x3583D4u, 0x3583DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583DCu;
label_3583dc:
    // 0x3583dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3583dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3583e0:
    // 0x3583e0: 0xc117a4c  jal         func_45E930
label_3583e4:
    if (ctx->pc == 0x3583E4u) {
        ctx->pc = 0x3583E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583E0u;
        // 0x3583e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583E8u;
        goto label_3583e8;
    }
    ctx->pc = 0x3583E0u;
    SET_GPR_U32(ctx, 31, 0x3583E8u);
    ctx->pc = 0x3583E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583E0u;
    // 0x3583e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3583E0u, 0x3583E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583E8u;
label_3583e8:
    // 0x3583e8: 0xc1197a2  jal         func_465E88
label_3583ec:
    if (ctx->pc == 0x3583ECu) {
        ctx->pc = 0x3583ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583E8u;
        // 0x3583ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3583F0u;
        goto label_3583f0;
    }
    ctx->pc = 0x3583E8u;
    SET_GPR_U32(ctx, 31, 0x3583F0u);
    ctx->pc = 0x3583ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583E8u;
    // 0x3583ec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x3583E8u, 0x3583F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3583F0u;
label_3583f0:
    // 0x3583f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3583f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3583f4:
    // 0x3583f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3583f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_3583f8:
    // 0x3583f8: 0xc11608c  jal         func_458230
label_3583fc:
    if (ctx->pc == 0x3583FCu) {
        ctx->pc = 0x3583FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3583F8u;
        // 0x3583fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x358400u;
        goto label_358400;
    }
    ctx->pc = 0x3583F8u;
    SET_GPR_U32(ctx, 31, 0x358400u);
    ctx->pc = 0x3583FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3583F8u;
    // 0x3583fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x3583F8u, 0x358400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x358400u;
label_358400:
    // 0x358400: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x358400u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_358404:
    // 0x358404: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x358404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_358408:
    // 0x358408: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x358408u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35840c:
    // 0x35840c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35840cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_358410:
    // 0x358410: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x358410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_358414:
    // 0x358414: 0x3e00008  jr          $ra
label_358418:
    if (ctx->pc == 0x358418u) {
        ctx->pc = 0x358418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358414u;
        // 0x358418: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35841Cu;
        goto label_fallthrough_0x358414;
    }
    ctx->pc = 0x358414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x358418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x358414u;
        // 0x358418: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x358414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x358414:
    ctx->pc = 0x35841Cu;
}
