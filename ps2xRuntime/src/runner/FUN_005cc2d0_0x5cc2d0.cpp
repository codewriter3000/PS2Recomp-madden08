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

// Function: FUN_005cc2d0
// Address: 0x5cc2d0 - 0x5cc440
void FUN_005cc2d0_0x5cc2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005cc2d0_0x5cc2d0");
#endif

    switch (ctx->pc) {
        case 0x5cc2ecu: goto label_5cc2ec;
        case 0x5cc2f4u: goto label_5cc2f4;
        case 0x5cc30cu: goto label_5cc30c;
        case 0x5cc348u: goto label_5cc348;
        case 0x5cc358u: goto label_5cc358;
        case 0x5cc370u: goto label_5cc370;
        case 0x5cc3b0u: goto label_5cc3b0;
        case 0x5cc3ccu: goto label_5cc3cc;
        case 0x5cc3fcu: goto label_5cc3fc;
        case 0x5cc40cu: goto label_5cc40c;
        case 0x5cc428u: goto label_5cc428;
        default: break;
    }

    ctx->pc = 0x5cc2d0u;

    // 0x5cc2d0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5cc2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5cc2d4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5cc2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5cc2d8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5cc2d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5cc2dc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5cc2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5cc2e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5cc2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5cc2e4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5CC2E4u;
    SET_GPR_U32(ctx, 31, 0x5CC2ECu);
    ctx->pc = 0x5CC2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC2E4u;
    // 0x5cc2e8: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5CC2E4u, 0x5CC2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC2ECu;
label_5cc2ec:
    // 0x5cc2ec: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CC2ECu;
    SET_GPR_U32(ctx, 31, 0x5CC2F4u);
    ctx->pc = 0x5CC2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC2ECu;
    // 0x5cc2f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CC2ECu, 0x5CC2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC2F4u;
label_5cc2f4:
    // 0x5cc2f4: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x5cc2f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5cc2f8: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5CC2F8u;
    {
        const bool branch_taken_0x5cc2f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CC2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC2F8u;
        // 0x5cc2fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc2f8) {
            ctx->pc = 0x5CC3D4u;
            goto label_5cc3d4;
        }
    }
    ctx->pc = 0x5CC300u;
    // 0x5cc300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cc300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc304: 0xc187734  jal         func_61DCD0
    ctx->pc = 0x5CC304u;
    SET_GPR_U32(ctx, 31, 0x5CC30Cu);
    ctx->pc = 0x5CC308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC304u;
    // 0x5cc308: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DCD0u, 0x5CC304u, 0x5CC30Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC30Cu;
label_5cc30c:
    // 0x5cc30c: 0x12120024  beq         $s0, $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x5CC30Cu;
    {
        const bool branch_taken_0x5cc30c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x5CC310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC30Cu;
        // 0x5cc310: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc30c) {
            ctx->pc = 0x5CC3A0u;
            goto label_5cc3a0;
        }
    }
    ctx->pc = 0x5CC314u;
    // 0x5cc314: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5CC314u;
    {
        const bool branch_taken_0x5cc314 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CC318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC314u;
        // 0x5cc318: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc314) {
            ctx->pc = 0x5CC3A0u;
            goto label_5cc3a0;
        }
    }
    ctx->pc = 0x5CC31Cu;
    // 0x5cc31c: 0x12020020  beq         $s0, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5CC31Cu;
    {
        const bool branch_taken_0x5cc31c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CC320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC31Cu;
        // 0x5cc320: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc31c) {
            ctx->pc = 0x5CC3A0u;
            goto label_5cc3a0;
        }
    }
    ctx->pc = 0x5CC324u;
    // 0x5cc324: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5CC324u;
    {
        const bool branch_taken_0x5cc324 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC324u;
        // 0x5cc328: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc324) {
            ctx->pc = 0x5CC3A4u;
            goto label_5cc3a4;
        }
    }
    ctx->pc = 0x5CC32Cu;
    // 0x5cc32c: 0x1600001e  bnez        $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x5CC32Cu;
    {
        const bool branch_taken_0x5cc32c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CC330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC32Cu;
        // 0x5cc330: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc32c) {
            ctx->pc = 0x5CC3A8u;
            goto label_5cc3a8;
        }
    }
    ctx->pc = 0x5CC334u;
    // 0x5cc334: 0x92220002  lbu         $v0, 0x2($s1)
    ctx->pc = 0x5cc334u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x5cc338: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x5CC338u;
    {
        const bool branch_taken_0x5cc338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cc338) {
            ctx->pc = 0x5CC3A8u;
            goto label_5cc3a8;
        }
    }
    ctx->pc = 0x5CC340u;
    // 0x5cc340: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CC340u;
    SET_GPR_U32(ctx, 31, 0x5CC348u);
    ctx->pc = 0x5CC344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC340u;
    // 0x5cc344: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CC340u, 0x5CC348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC348u;
label_5cc348:
    // 0x5cc348: 0x24030045  addiu       $v1, $zero, 0x45
    ctx->pc = 0x5cc348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x5cc34c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cc34cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc350: 0xc1677ca  jal         func_59DF28
    ctx->pc = 0x5CC350u;
    SET_GPR_U32(ctx, 31, 0x5CC358u);
    ctx->pc = 0x5CC354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC350u;
    // 0x5cc354: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59DF28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59DF28u, 0x5CC350u, 0x5CC358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC358u;
label_5cc358:
    // 0x5cc358: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CC358u;
    {
        const bool branch_taken_0x5cc358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cc358) {
            ctx->pc = 0x5CC368u;
            goto label_5cc368;
        }
    }
    ctx->pc = 0x5CC360u;
    // 0x5cc360: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5CC360u;
    {
        const bool branch_taken_0x5cc360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC360u;
        // 0x5cc364: 0xa3b20001  sb          $s2, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc360) {
            ctx->pc = 0x5CC398u;
            goto label_5cc398;
        }
    }
    ctx->pc = 0x5CC368u;
label_5cc368:
    // 0x5cc368: 0xc15c636  jal         func_5718D8
    ctx->pc = 0x5CC368u;
    SET_GPR_U32(ctx, 31, 0x5CC370u);
    ctx->pc = 0x5718D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5718D8u, 0x5CC368u, 0x5CC370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC370u;
label_5cc370:
    // 0x5cc370: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CC370u;
    {
        const bool branch_taken_0x5cc370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC370u;
        // 0x5cc374: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc370) {
            ctx->pc = 0x5CC394u;
            goto label_5cc394;
        }
    }
    ctx->pc = 0x5CC378u;
    // 0x5cc378: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x5cc378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5cc37c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5cc37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5cc380: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CC380u;
    {
        const bool branch_taken_0x5cc380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cc380) {
            ctx->pc = 0x5CC384u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CC380u;
            // 0x5cc384: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CC398u;
            goto label_5cc398;
        }
    }
    ctx->pc = 0x5CC388u;
    // 0x5cc388: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5cc388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5cc38c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CC38Cu;
    {
        const bool branch_taken_0x5cc38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC38Cu;
        // 0x5cc390: 0xa3a20001  sb          $v0, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc38c) {
            ctx->pc = 0x5CC398u;
            goto label_5cc398;
        }
    }
    ctx->pc = 0x5CC394u;
label_5cc394:
    // 0x5cc394: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x5cc394u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
label_5cc398:
    // 0x5cc398: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5CC398u;
    {
        const bool branch_taken_0x5cc398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC398u;
        // 0x5cc39c: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc398) {
            ctx->pc = 0x5CC3BCu;
            goto label_5cc3bc;
        }
    }
    ctx->pc = 0x5CC3A0u;
label_5cc3a0:
    // 0x5cc3a0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5cc3a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5cc3a4:
    // 0x5cc3a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5cc3a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5cc3a8:
    // 0x5cc3a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CC3A8u;
    SET_GPR_U32(ctx, 31, 0x5CC3B0u);
    ctx->pc = 0x5CC3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC3A8u;
    // 0x5cc3ac: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CC3A8u, 0x5CC3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC3B0u;
label_5cc3b0:
    // 0x5cc3b0: 0x24030044  addiu       $v1, $zero, 0x44
    ctx->pc = 0x5cc3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x5cc3b4: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5cc3b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cc3b8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5cc3b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
label_5cc3bc:
    // 0x5cc3bc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5cc3bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc3c0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cc3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc3c4: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5CC3C4u;
    SET_GPR_U32(ctx, 31, 0x5CC3CCu);
    ctx->pc = 0x5CC3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC3C4u;
    // 0x5cc3c8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5CC3C4u, 0x5CC3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC3CCu;
label_5cc3cc:
    // 0x5cc3cc: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x5CC3CCu;
    {
        const bool branch_taken_0x5cc3cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CC3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC3CCu;
        // 0x5cc3d0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc3cc) {
            ctx->pc = 0x5CC42Cu;
            goto label_5cc42c;
        }
    }
    ctx->pc = 0x5CC3D4u;
label_5cc3d4:
    // 0x5cc3d4: 0x12020014  beq         $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5CC3D4u;
    {
        const bool branch_taken_0x5cc3d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CC3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC3D4u;
        // 0x5cc3d8: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc3d4) {
            ctx->pc = 0x5CC428u;
            goto label_5cc428;
        }
    }
    ctx->pc = 0x5CC3DCu;
    // 0x5cc3dc: 0x12020012  beq         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5CC3DCu;
    {
        const bool branch_taken_0x5cc3dc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CC3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC3DCu;
        // 0x5cc3e0: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc3dc) {
            ctx->pc = 0x5CC428u;
            goto label_5cc428;
        }
    }
    ctx->pc = 0x5CC3E4u;
    // 0x5cc3e4: 0x12020010  beq         $s0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5CC3E4u;
    {
        const bool branch_taken_0x5cc3e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC3E4u;
        // 0x5cc3e8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc3e4) {
            ctx->pc = 0x5CC428u;
            goto label_5cc428;
        }
    }
    ctx->pc = 0x5CC3ECu;
    // 0x5cc3ec: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5CC3ECu;
    {
        const bool branch_taken_0x5cc3ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CC3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC3ECu;
        // 0x5cc3f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cc3ec) {
            ctx->pc = 0x5CC428u;
            goto label_5cc428;
        }
    }
    ctx->pc = 0x5CC3F4u;
    // 0x5cc3f4: 0xc15003c  jal         func_5400F0
    ctx->pc = 0x5CC3F4u;
    SET_GPR_U32(ctx, 31, 0x5CC3FCu);
    ctx->pc = 0x5CC3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC3F4u;
    // 0x5cc3f8: 0x2405003e  addiu       $a1, $zero, 0x3E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5400F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5400F0u, 0x5CC3F4u, 0x5CC3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC3FCu;
label_5cc3fc:
    // 0x5cc3fc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5cc3fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc400: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5cc400u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc404: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CC404u;
    SET_GPR_U32(ctx, 31, 0x5CC40Cu);
    ctx->pc = 0x5CC408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC404u;
    // 0x5cc408: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CC404u, 0x5CC40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC40Cu;
label_5cc40c:
    // 0x5cc40c: 0x2403002a  addiu       $v1, $zero, 0x2A
    ctx->pc = 0x5cc40cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x5cc410: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x5cc410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x5cc414: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5cc414u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5cc418: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x5cc418u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc41c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cc41cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cc420: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x5CC420u;
    SET_GPR_U32(ctx, 31, 0x5CC428u);
    ctx->pc = 0x5CC424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CC420u;
    // 0x5cc424: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x5CC420u, 0x5CC428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CC428u;
label_5cc428:
    // 0x5cc428: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5cc428u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_5cc42c:
    // 0x5cc42c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5cc42cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cc430: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5cc430u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cc434: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5cc434u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cc438: 0x3e00008  jr          $ra
    ctx->pc = 0x5CC438u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CC43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CC438u;
        // 0x5cc43c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CC438u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CC440u;
}
