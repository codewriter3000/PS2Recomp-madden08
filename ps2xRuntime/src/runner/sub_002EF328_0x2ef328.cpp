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

// Function: sub_002EF328
// Address: 0x2ef328 - 0x2ef490
void sub_002EF328_0x2ef328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EF328_0x2ef328");
#endif

    switch (ctx->pc) {
        case 0x2ef328u: goto label_2ef328;
        case 0x2ef32cu: goto label_2ef32c;
        case 0x2ef330u: goto label_2ef330;
        case 0x2ef334u: goto label_2ef334;
        case 0x2ef338u: goto label_2ef338;
        case 0x2ef33cu: goto label_2ef33c;
        case 0x2ef340u: goto label_2ef340;
        case 0x2ef344u: goto label_2ef344;
        case 0x2ef348u: goto label_2ef348;
        case 0x2ef34cu: goto label_2ef34c;
        case 0x2ef350u: goto label_2ef350;
        case 0x2ef354u: goto label_2ef354;
        case 0x2ef358u: goto label_2ef358;
        case 0x2ef35cu: goto label_2ef35c;
        case 0x2ef360u: goto label_2ef360;
        case 0x2ef364u: goto label_2ef364;
        case 0x2ef368u: goto label_2ef368;
        case 0x2ef36cu: goto label_2ef36c;
        case 0x2ef370u: goto label_2ef370;
        case 0x2ef374u: goto label_2ef374;
        case 0x2ef378u: goto label_2ef378;
        case 0x2ef37cu: goto label_2ef37c;
        case 0x2ef380u: goto label_2ef380;
        case 0x2ef384u: goto label_2ef384;
        case 0x2ef388u: goto label_2ef388;
        case 0x2ef38cu: goto label_2ef38c;
        case 0x2ef390u: goto label_2ef390;
        case 0x2ef394u: goto label_2ef394;
        case 0x2ef398u: goto label_2ef398;
        case 0x2ef39cu: goto label_2ef39c;
        case 0x2ef3a0u: goto label_2ef3a0;
        case 0x2ef3a4u: goto label_2ef3a4;
        case 0x2ef3a8u: goto label_2ef3a8;
        case 0x2ef3acu: goto label_2ef3ac;
        case 0x2ef3b0u: goto label_2ef3b0;
        case 0x2ef3b4u: goto label_2ef3b4;
        case 0x2ef3b8u: goto label_2ef3b8;
        case 0x2ef3bcu: goto label_2ef3bc;
        case 0x2ef3c0u: goto label_2ef3c0;
        case 0x2ef3c4u: goto label_2ef3c4;
        case 0x2ef3c8u: goto label_2ef3c8;
        case 0x2ef3ccu: goto label_2ef3cc;
        case 0x2ef3d0u: goto label_2ef3d0;
        case 0x2ef3d4u: goto label_2ef3d4;
        case 0x2ef3d8u: goto label_2ef3d8;
        case 0x2ef3dcu: goto label_2ef3dc;
        case 0x2ef3e0u: goto label_2ef3e0;
        case 0x2ef3e4u: goto label_2ef3e4;
        case 0x2ef3e8u: goto label_2ef3e8;
        case 0x2ef3ecu: goto label_2ef3ec;
        case 0x2ef3f0u: goto label_2ef3f0;
        case 0x2ef3f4u: goto label_2ef3f4;
        case 0x2ef3f8u: goto label_2ef3f8;
        case 0x2ef3fcu: goto label_2ef3fc;
        case 0x2ef400u: goto label_2ef400;
        case 0x2ef404u: goto label_2ef404;
        case 0x2ef408u: goto label_2ef408;
        case 0x2ef40cu: goto label_2ef40c;
        case 0x2ef410u: goto label_2ef410;
        case 0x2ef414u: goto label_2ef414;
        case 0x2ef418u: goto label_2ef418;
        case 0x2ef41cu: goto label_2ef41c;
        case 0x2ef420u: goto label_2ef420;
        case 0x2ef424u: goto label_2ef424;
        case 0x2ef428u: goto label_2ef428;
        case 0x2ef42cu: goto label_2ef42c;
        case 0x2ef430u: goto label_2ef430;
        case 0x2ef434u: goto label_2ef434;
        case 0x2ef438u: goto label_2ef438;
        case 0x2ef43cu: goto label_2ef43c;
        case 0x2ef440u: goto label_2ef440;
        case 0x2ef444u: goto label_2ef444;
        case 0x2ef448u: goto label_2ef448;
        case 0x2ef44cu: goto label_2ef44c;
        case 0x2ef450u: goto label_2ef450;
        case 0x2ef454u: goto label_2ef454;
        case 0x2ef458u: goto label_2ef458;
        case 0x2ef45cu: goto label_2ef45c;
        case 0x2ef460u: goto label_2ef460;
        case 0x2ef464u: goto label_2ef464;
        case 0x2ef468u: goto label_2ef468;
        case 0x2ef46cu: goto label_2ef46c;
        case 0x2ef470u: goto label_2ef470;
        case 0x2ef474u: goto label_2ef474;
        case 0x2ef478u: goto label_2ef478;
        case 0x2ef47cu: goto label_2ef47c;
        case 0x2ef480u: goto label_2ef480;
        case 0x2ef484u: goto label_2ef484;
        case 0x2ef488u: goto label_2ef488;
        case 0x2ef48cu: goto label_2ef48c;
        default: break;
    }

    ctx->pc = 0x2ef328u;

label_2ef328:
    // 0x2ef328: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2ef328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2ef32c:
    // 0x2ef32c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2ef32cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2ef330:
    // 0x2ef330: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2ef330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2ef334:
    // 0x2ef334: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2ef334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ef338:
    // 0x2ef338: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2ef338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2ef33c:
    // 0x2ef33c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2ef33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2ef340:
    // 0x2ef340: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2ef340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2ef344:
    // 0x2ef344: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2ef344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2ef348:
    // 0x2ef348: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2ef348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2ef34c:
    // 0x2ef34c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2ef34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_2ef350:
    // 0x2ef350: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ef350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ef354:
    // 0x2ef354: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x2ef354u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2ef358:
    // 0x2ef358: 0x18400040  blez        $v0, . + 4 + (0x40 << 2)
label_2ef35c:
    if (ctx->pc == 0x2EF35Cu) {
        ctx->pc = 0x2EF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF358u;
        // 0x2ef35c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF360u;
        goto label_2ef360;
    }
    ctx->pc = 0x2EF358u;
    {
        const bool branch_taken_0x2ef358 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EF35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF358u;
        // 0x2ef35c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef358) {
            ctx->pc = 0x2EF45Cu;
            goto label_2ef45c;
        }
    }
    ctx->pc = 0x2EF360u;
label_2ef360:
    // 0x2ef360: 0x2417000e  addiu       $s7, $zero, 0xE
    ctx->pc = 0x2ef360u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
label_2ef364:
    // 0x2ef364: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2ef364u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ef368:
    // 0x2ef368: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x2ef368u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ef36c:
    // 0x2ef36c: 0x2416000d  addiu       $s6, $zero, 0xD
    ctx->pc = 0x2ef36cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_2ef370:
    // 0x2ef370: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x2ef370u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2ef374:
    // 0x2ef374: 0x0  nop
    ctx->pc = 0x2ef374u;
    // NOP
label_2ef378:
    // 0x2ef378: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ef378u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ef37c:
    // 0x2ef37c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ef37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ef380:
    // 0x2ef380: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2ef380u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ef384:
    // 0x2ef384: 0xc0ca38c  jal         func_328E30
label_2ef388:
    if (ctx->pc == 0x2EF388u) {
        ctx->pc = 0x2EF388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF384u;
        // 0x2ef388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF38Cu;
        goto label_2ef38c;
    }
    ctx->pc = 0x2EF384u;
    SET_GPR_U32(ctx, 31, 0x2EF38Cu);
    ctx->pc = 0x2EF388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF384u;
    // 0x2ef388: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2EF384u, 0x2EF38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF38Cu;
label_2ef38c:
    // 0x2ef38c: 0x14570004  bne         $v0, $s7, . + 4 + (0x4 << 2)
label_2ef390:
    if (ctx->pc == 0x2EF390u) {
        ctx->pc = 0x2EF394u;
        goto label_2ef394;
    }
    ctx->pc = 0x2EF38Cu;
    {
        const bool branch_taken_0x2ef38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 23));
        if (branch_taken_0x2ef38c) {
            ctx->pc = 0x2EF3A0u;
            goto label_2ef3a0;
        }
    }
    ctx->pc = 0x2EF394u;
label_2ef394:
    // 0x2ef394: 0xc0ca3f4  jal         func_328FD0
label_2ef398:
    if (ctx->pc == 0x2EF398u) {
        ctx->pc = 0x2EF398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF394u;
        // 0x2ef398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF39Cu;
        goto label_2ef39c;
    }
    ctx->pc = 0x2EF394u;
    SET_GPR_U32(ctx, 31, 0x2EF39Cu);
    ctx->pc = 0x2EF398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF394u;
    // 0x2ef398: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2EF394u, 0x2EF39Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF39Cu;
label_2ef39c:
    // 0x2ef39c: 0x2a2880a  movz        $s1, $s5, $v0
    ctx->pc = 0x2ef39cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 21));
label_2ef3a0:
    // 0x2ef3a0: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_2ef3a4:
    if (ctx->pc == 0x2EF3A4u) {
        ctx->pc = 0x2EF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3A0u;
        // 0x2ef3a4: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF3A8u;
        goto label_2ef3a8;
    }
    ctx->pc = 0x2EF3A0u;
    {
        const bool branch_taken_0x2ef3a0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3A0u;
        // 0x2ef3a4: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef3a0) {
            ctx->pc = 0x2EF3D0u;
            goto label_2ef3d0;
        }
    }
    ctx->pc = 0x2EF3A8u;
label_2ef3a8:
    // 0x2ef3a8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ef3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ef3ac:
    // 0x2ef3ac: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2ef3acu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ef3b0:
    // 0x2ef3b0: 0x8c830048  lw          $v1, 0x48($a0)
    ctx->pc = 0x2ef3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_2ef3b4:
    // 0x2ef3b4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x2ef3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_2ef3b8:
    // 0x2ef3b8: 0x5440001b  bnel        $v0, $zero, . + 4 + (0x1B << 2)
label_2ef3bc:
    if (ctx->pc == 0x2EF3BCu) {
        ctx->pc = 0x2EF3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3B8u;
        // 0x2ef3bc: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF3C0u;
        goto label_2ef3c0;
    }
    ctx->pc = 0x2EF3B8u;
    {
        const bool branch_taken_0x2ef3b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef3b8) {
            ctx->pc = 0x2EF3BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF3B8u;
            // 0x2ef3bc: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF428u;
            goto label_2ef428;
        }
    }
    ctx->pc = 0x2EF3C0u;
label_2ef3c0:
    // 0x2ef3c0: 0xc0bf47a  jal         func_2FD1E8
label_2ef3c4:
    if (ctx->pc == 0x2EF3C4u) {
        ctx->pc = 0x2EF3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3C0u;
        // 0x2ef3c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF3C8u;
        goto label_2ef3c8;
    }
    ctx->pc = 0x2EF3C0u;
    SET_GPR_U32(ctx, 31, 0x2EF3C8u);
    ctx->pc = 0x2EF3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF3C0u;
    // 0x2ef3c4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD1E8u, 0x2EF3C0u, 0x2EF3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF3C8u;
label_2ef3c8:
    // 0x2ef3c8: 0x10000017  b           . + 4 + (0x17 << 2)
label_2ef3cc:
    if (ctx->pc == 0x2EF3CCu) {
        ctx->pc = 0x2EF3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3C8u;
        // 0x2ef3cc: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF3D0u;
        goto label_2ef3d0;
    }
    ctx->pc = 0x2EF3C8u;
    {
        const bool branch_taken_0x2ef3c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3C8u;
        // 0x2ef3cc: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef3c8) {
            ctx->pc = 0x2EF428u;
            goto label_2ef428;
        }
    }
    ctx->pc = 0x2EF3D0u;
label_2ef3d0:
    // 0x2ef3d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x2ef3d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ef3d4:
    // 0x2ef3d4: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ef3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ef3d8:
    // 0x2ef3d8: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2ef3d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ef3dc:
    // 0x2ef3dc: 0xc0ca38c  jal         func_328E30
label_2ef3e0:
    if (ctx->pc == 0x2EF3E0u) {
        ctx->pc = 0x2EF3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3DCu;
        // 0x2ef3e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF3E4u;
        goto label_2ef3e4;
    }
    ctx->pc = 0x2EF3DCu;
    SET_GPR_U32(ctx, 31, 0x2EF3E4u);
    ctx->pc = 0x2EF3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF3DCu;
    // 0x2ef3e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328E30u, 0x2EF3DCu, 0x2EF3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF3E4u;
label_2ef3e4:
    // 0x2ef3e4: 0x14560004  bne         $v0, $s6, . + 4 + (0x4 << 2)
label_2ef3e8:
    if (ctx->pc == 0x2EF3E8u) {
        ctx->pc = 0x2EF3ECu;
        goto label_2ef3ec;
    }
    ctx->pc = 0x2EF3E4u;
    {
        const bool branch_taken_0x2ef3e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 22));
        if (branch_taken_0x2ef3e4) {
            ctx->pc = 0x2EF3F8u;
            goto label_2ef3f8;
        }
    }
    ctx->pc = 0x2EF3ECu;
label_2ef3ec:
    // 0x2ef3ec: 0xc0ca3f4  jal         func_328FD0
label_2ef3f0:
    if (ctx->pc == 0x2EF3F0u) {
        ctx->pc = 0x2EF3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3ECu;
        // 0x2ef3f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF3F4u;
        goto label_2ef3f4;
    }
    ctx->pc = 0x2EF3ECu;
    SET_GPR_U32(ctx, 31, 0x2EF3F4u);
    ctx->pc = 0x2EF3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF3ECu;
    // 0x2ef3f0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328FD0u, 0x2EF3ECu, 0x2EF3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF3F4u;
label_2ef3f4:
    // 0x2ef3f4: 0x2a2880a  movz        $s1, $s5, $v0
    ctx->pc = 0x2ef3f4u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 21));
label_2ef3f8:
    // 0x2ef3f8: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
label_2ef3fc:
    if (ctx->pc == 0x2EF3FCu) {
        ctx->pc = 0x2EF3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3F8u;
        // 0x2ef3fc: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF400u;
        goto label_2ef400;
    }
    ctx->pc = 0x2EF3F8u;
    {
        const bool branch_taken_0x2ef3f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF3F8u;
        // 0x2ef3fc: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef3f8) {
            ctx->pc = 0x2EF428u;
            goto label_2ef428;
        }
    }
    ctx->pc = 0x2EF400u;
label_2ef400:
    // 0x2ef400: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x2ef400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_2ef404:
    // 0x2ef404: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ef404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ef408:
    // 0x2ef408: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ef408u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ef40c:
    // 0x2ef40c: 0x8ca30048  lw          $v1, 0x48($a1)
    ctx->pc = 0x2ef40cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 72)));
label_2ef410:
    // 0x2ef410: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x2ef410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_2ef414:
    // 0x2ef414: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
label_2ef418:
    if (ctx->pc == 0x2EF418u) {
        ctx->pc = 0x2EF418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF414u;
        // 0x2ef418: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF41Cu;
        goto label_2ef41c;
    }
    ctx->pc = 0x2EF414u;
    {
        const bool branch_taken_0x2ef414 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2ef414) {
            ctx->pc = 0x2EF418u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF414u;
            // 0x2ef418: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF428u;
            goto label_2ef428;
        }
    }
    ctx->pc = 0x2EF41Cu;
label_2ef41c:
    // 0x2ef41c: 0xc0bf692  jal         func_2FDA48
label_2ef420:
    if (ctx->pc == 0x2EF420u) {
        ctx->pc = 0x2EF420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF41Cu;
        // 0x2ef420: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF424u;
        goto label_2ef424;
    }
    ctx->pc = 0x2EF41Cu;
    SET_GPR_U32(ctx, 31, 0x2EF424u);
    ctx->pc = 0x2EF420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EF41Cu;
    // 0x2ef420: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FDA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FDA48u, 0x2EF41Cu, 0x2EF424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EF424u;
label_2ef424:
    // 0x2ef424: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x2ef424u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_2ef428:
    // 0x2ef428: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x2ef428u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_2ef42c:
    // 0x2ef42c: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x2ef42cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
label_2ef430:
    // 0x2ef430: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x2ef430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ef434:
    // 0x2ef434: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x2ef434u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_2ef438:
    // 0x2ef438: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ef438u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ef43c:
    // 0x2ef43c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ef43cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ef440:
    // 0x2ef440: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ef440u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ef444:
    // 0x2ef444: 0x60f809  jalr        $v1
label_2ef448:
    if (ctx->pc == 0x2EF448u) {
        ctx->pc = 0x2EF448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF444u;
        // 0x2ef448: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF44Cu;
        goto label_2ef44c;
    }
    ctx->pc = 0x2EF444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EF44Cu);
        ctx->pc = 0x2EF448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF444u;
        // 0x2ef448: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF444u, 0x2EF44Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF44Cu;
label_2ef44c:
    // 0x2ef44c: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x2ef44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_2ef450:
    // 0x2ef450: 0x282102a  slt         $v0, $s4, $v0
    ctx->pc = 0x2ef450u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 20) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ef454:
    // 0x2ef454: 0x5440ffc8  bnel        $v0, $zero, . + 4 + (-0x38 << 2)
label_2ef458:
    if (ctx->pc == 0x2EF458u) {
        ctx->pc = 0x2EF458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF454u;
        // 0x2ef458: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF45Cu;
        goto label_2ef45c;
    }
    ctx->pc = 0x2EF454u;
    {
        const bool branch_taken_0x2ef454 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ef454) {
            ctx->pc = 0x2EF458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2EF454u;
            // 0x2ef458: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2EF378u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ef378;
        }
    }
    ctx->pc = 0x2EF45Cu;
label_2ef45c:
    // 0x2ef45c: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x2ef45cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_2ef460:
    // 0x2ef460: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2ef460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ef464:
    // 0x2ef464: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2ef464u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ef468:
    // 0x2ef468: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2ef468u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ef46c:
    // 0x2ef46c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2ef46cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ef470:
    // 0x2ef470: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ef470u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ef474:
    // 0x2ef474: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2ef474u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ef478:
    // 0x2ef478: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2ef478u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ef47c:
    // 0x2ef47c: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2ef47cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ef480:
    // 0x2ef480: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ef480u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ef484:
    // 0x2ef484: 0x3e00008  jr          $ra
label_2ef488:
    if (ctx->pc == 0x2EF488u) {
        ctx->pc = 0x2EF488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF484u;
        // 0x2ef488: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF48Cu;
        goto label_2ef48c;
    }
    ctx->pc = 0x2EF484u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF484u;
        // 0x2ef488: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF484u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF48Cu;
label_2ef48c:
    // 0x2ef48c: 0x0  nop
    ctx->pc = 0x2ef48cu;
    // NOP
}
