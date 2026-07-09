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

// Function: sub_003AB368
// Address: 0x3ab368 - 0x3ab458
void sub_003AB368_0x3ab368(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AB368_0x3ab368");
#endif

    switch (ctx->pc) {
        case 0x3ab368u: goto label_3ab368;
        case 0x3ab36cu: goto label_3ab36c;
        case 0x3ab370u: goto label_3ab370;
        case 0x3ab374u: goto label_3ab374;
        case 0x3ab378u: goto label_3ab378;
        case 0x3ab37cu: goto label_3ab37c;
        case 0x3ab380u: goto label_3ab380;
        case 0x3ab384u: goto label_3ab384;
        case 0x3ab388u: goto label_3ab388;
        case 0x3ab38cu: goto label_3ab38c;
        case 0x3ab390u: goto label_3ab390;
        case 0x3ab394u: goto label_3ab394;
        case 0x3ab398u: goto label_3ab398;
        case 0x3ab39cu: goto label_3ab39c;
        case 0x3ab3a0u: goto label_3ab3a0;
        case 0x3ab3a4u: goto label_3ab3a4;
        case 0x3ab3a8u: goto label_3ab3a8;
        case 0x3ab3acu: goto label_3ab3ac;
        case 0x3ab3b0u: goto label_3ab3b0;
        case 0x3ab3b4u: goto label_3ab3b4;
        case 0x3ab3b8u: goto label_3ab3b8;
        case 0x3ab3bcu: goto label_3ab3bc;
        case 0x3ab3c0u: goto label_3ab3c0;
        case 0x3ab3c4u: goto label_3ab3c4;
        case 0x3ab3c8u: goto label_3ab3c8;
        case 0x3ab3ccu: goto label_3ab3cc;
        case 0x3ab3d0u: goto label_3ab3d0;
        case 0x3ab3d4u: goto label_3ab3d4;
        case 0x3ab3d8u: goto label_3ab3d8;
        case 0x3ab3dcu: goto label_3ab3dc;
        case 0x3ab3e0u: goto label_3ab3e0;
        case 0x3ab3e4u: goto label_3ab3e4;
        case 0x3ab3e8u: goto label_3ab3e8;
        case 0x3ab3ecu: goto label_3ab3ec;
        case 0x3ab3f0u: goto label_3ab3f0;
        case 0x3ab3f4u: goto label_3ab3f4;
        case 0x3ab3f8u: goto label_3ab3f8;
        case 0x3ab3fcu: goto label_3ab3fc;
        case 0x3ab400u: goto label_3ab400;
        case 0x3ab404u: goto label_3ab404;
        case 0x3ab408u: goto label_3ab408;
        case 0x3ab40cu: goto label_3ab40c;
        case 0x3ab410u: goto label_3ab410;
        case 0x3ab414u: goto label_3ab414;
        case 0x3ab418u: goto label_3ab418;
        case 0x3ab41cu: goto label_3ab41c;
        case 0x3ab420u: goto label_3ab420;
        case 0x3ab424u: goto label_3ab424;
        case 0x3ab428u: goto label_3ab428;
        case 0x3ab42cu: goto label_3ab42c;
        case 0x3ab430u: goto label_3ab430;
        case 0x3ab434u: goto label_3ab434;
        case 0x3ab438u: goto label_3ab438;
        case 0x3ab43cu: goto label_3ab43c;
        case 0x3ab440u: goto label_3ab440;
        case 0x3ab444u: goto label_3ab444;
        case 0x3ab448u: goto label_3ab448;
        case 0x3ab44cu: goto label_3ab44c;
        case 0x3ab450u: goto label_3ab450;
        case 0x3ab454u: goto label_3ab454;
        default: break;
    }

    ctx->pc = 0x3ab368u;

label_3ab368:
    // 0x3ab368: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ab368u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ab36c:
    // 0x3ab36c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ab36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ab370:
    // 0x3ab370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ab374:
    // 0x3ab374: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ab374u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ab378:
    // 0x3ab378: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3ab378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ab37c:
    // 0x3ab37c: 0xc0e3d18  jal         func_38F460
label_3ab380:
    if (ctx->pc == 0x3AB380u) {
        ctx->pc = 0x3AB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB37Cu;
        // 0x3ab380: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB384u;
        goto label_3ab384;
    }
    ctx->pc = 0x3AB37Cu;
    SET_GPR_U32(ctx, 31, 0x3AB384u);
    ctx->pc = 0x3AB380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB37Cu;
    // 0x3ab380: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3AB37Cu, 0x3AB384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB384u;
label_3ab384:
    // 0x3ab384: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3ab384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3ab388:
    // 0x3ab388: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3ab38c:
    if (ctx->pc == 0x3AB38Cu) {
        ctx->pc = 0x3AB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB388u;
        // 0x3ab38c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB390u;
        goto label_3ab390;
    }
    ctx->pc = 0x3AB388u;
    {
        const bool branch_taken_0x3ab388 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB388u;
        // 0x3ab38c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab388) {
            ctx->pc = 0x3AB3A4u;
            goto label_3ab3a4;
        }
    }
    ctx->pc = 0x3AB390u;
label_3ab390:
    // 0x3ab390: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3ab390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3ab394:
    // 0x3ab394: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3ab394u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3ab398:
    // 0x3ab398: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3ab398u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3ab39c:
    // 0x3ab39c: 0x60f809  jalr        $v1
label_3ab3a0:
    if (ctx->pc == 0x3AB3A0u) {
        ctx->pc = 0x3AB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB39Cu;
        // 0x3ab3a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB3A4u;
        goto label_3ab3a4;
    }
    ctx->pc = 0x3AB39Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AB3A4u);
        ctx->pc = 0x3AB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB39Cu;
        // 0x3ab3a0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB39Cu, 0x3AB3A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AB3A4u;
label_3ab3a4:
    // 0x3ab3a4: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3ab3a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3ab3a8:
    // 0x3ab3a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ab3a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ab3ac:
    // 0x3ab3ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab3acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ab3b0:
    // 0x3ab3b0: 0x3e00008  jr          $ra
label_3ab3b4:
    if (ctx->pc == 0x3AB3B4u) {
        ctx->pc = 0x3AB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB3B0u;
        // 0x3ab3b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB3B8u;
        goto label_3ab3b8;
    }
    ctx->pc = 0x3AB3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB3B0u;
        // 0x3ab3b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB3B8u;
label_3ab3b8:
    // 0x3ab3b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3ab3b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3ab3bc:
    // 0x3ab3bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab3bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ab3c0:
    // 0x3ab3c0: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3ab3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_3ab3c4:
    // 0x3ab3c4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3ab3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3ab3c8:
    // 0x3ab3c8: 0xc0e60b8  jal         func_3982E0
label_3ab3cc:
    if (ctx->pc == 0x3AB3CCu) {
        ctx->pc = 0x3AB3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB3C8u;
        // 0x3ab3cc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB3D0u;
        goto label_3ab3d0;
    }
    ctx->pc = 0x3AB3C8u;
    SET_GPR_U32(ctx, 31, 0x3AB3D0u);
    ctx->pc = 0x3AB3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB3C8u;
    // 0x3ab3cc: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3AB3C8u, 0x3AB3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB3D0u;
label_3ab3d0:
    // 0x3ab3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ab3d4:
    // 0x3ab3d4: 0x3e00008  jr          $ra
label_3ab3d8:
    if (ctx->pc == 0x3AB3D8u) {
        ctx->pc = 0x3AB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB3D4u;
        // 0x3ab3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB3DCu;
        goto label_3ab3dc;
    }
    ctx->pc = 0x3AB3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB3D4u;
        // 0x3ab3d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB3DCu;
label_3ab3dc:
    // 0x3ab3dc: 0x0  nop
    ctx->pc = 0x3ab3dcu;
    // NOP
label_3ab3e0:
    // 0x3ab3e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ab3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3ab3e4:
    // 0x3ab3e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3ab3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3ab3e8:
    // 0x3ab3e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ab3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3ab3ec:
    // 0x3ab3ec: 0x24421108  addiu       $v0, $v0, 0x1108
    ctx->pc = 0x3ab3ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4360));
label_3ab3f0:
    // 0x3ab3f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ab3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3ab3f4:
    // 0x3ab3f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3ab3f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3ab3f8:
    // 0x3ab3f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ab3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ab3fc:
    // 0x3ab3fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3ab3fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ab400:
    // 0x3ab400: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3ab400u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_3ab404:
    // 0x3ab404: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3ab404u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
label_3ab408:
    // 0x3ab408: 0xc0ead1c  jal         func_3AB470
label_3ab40c:
    if (ctx->pc == 0x3AB40Cu) {
        ctx->pc = 0x3AB40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB408u;
        // 0x3ab40c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB410u;
        goto label_3ab410;
    }
    ctx->pc = 0x3AB408u;
    SET_GPR_U32(ctx, 31, 0x3AB410u);
    ctx->pc = 0x3AB40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB408u;
    // 0x3ab40c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AB470u, 0x3AB408u, 0x3AB410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB410u;
label_3ab410:
    // 0x3ab410: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3ab410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3ab414:
    // 0x3ab414: 0xc0e94a2  jal         func_3A5288
label_3ab418:
    if (ctx->pc == 0x3AB418u) {
        ctx->pc = 0x3AB418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB414u;
        // 0x3ab418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB41Cu;
        goto label_3ab41c;
    }
    ctx->pc = 0x3AB414u;
    SET_GPR_U32(ctx, 31, 0x3AB41Cu);
    ctx->pc = 0x3AB418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB414u;
    // 0x3ab418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AB414u, 0x3AB41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB41Cu;
label_3ab41c:
    // 0x3ab41c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3ab41cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_3ab420:
    // 0x3ab420: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
label_3ab424:
    if (ctx->pc == 0x3AB424u) {
        ctx->pc = 0x3AB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB420u;
        // 0x3ab424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB428u;
        goto label_3ab428;
    }
    ctx->pc = 0x3AB420u;
    {
        const bool branch_taken_0x3ab420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AB424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB420u;
        // 0x3ab424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ab420) {
            ctx->pc = 0x3AB430u;
            goto label_3ab430;
        }
    }
    ctx->pc = 0x3AB428u;
label_3ab428:
    // 0x3ab428: 0xc0b615a  jal         func_2D8568
label_3ab42c:
    if (ctx->pc == 0x3AB42Cu) {
        ctx->pc = 0x3AB42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB428u;
        // 0x3ab42c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB430u;
        goto label_3ab430;
    }
    ctx->pc = 0x3AB428u;
    SET_GPR_U32(ctx, 31, 0x3AB430u);
    ctx->pc = 0x3AB42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AB428u;
    // 0x3ab42c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AB428u, 0x3AB430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AB430u;
label_3ab430:
    // 0x3ab430: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ab430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ab434:
    // 0x3ab434: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ab434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ab438:
    // 0x3ab438: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ab438u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ab43c:
    // 0x3ab43c: 0x3e00008  jr          $ra
label_3ab440:
    if (ctx->pc == 0x3AB440u) {
        ctx->pc = 0x3AB440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB43Cu;
        // 0x3ab440: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB444u;
        goto label_3ab444;
    }
    ctx->pc = 0x3AB43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB43Cu;
        // 0x3ab440: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB444u;
label_3ab444:
    // 0x3ab444: 0x0  nop
    ctx->pc = 0x3ab444u;
    // NOP
label_3ab448:
    // 0x3ab448: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3ab448u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
label_3ab44c:
    // 0x3ab44c: 0x3e00008  jr          $ra
label_3ab450:
    if (ctx->pc == 0x3AB450u) {
        ctx->pc = 0x3AB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB44Cu;
        // 0x3ab450: 0x24426b00  addiu       $v0, $v0, 0x6B00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27392));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AB454u;
        goto label_3ab454;
    }
    ctx->pc = 0x3AB44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AB44Cu;
        // 0x3ab450: 0x24426b00  addiu       $v0, $v0, 0x6B00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27392));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AB44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AB454u;
label_3ab454:
    // 0x3ab454: 0x0  nop
    ctx->pc = 0x3ab454u;
    // NOP
}
