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

// Function: FUN_0034b3b0
// Address: 0x34b3b0 - 0x34b4f0
void FUN_0034b3b0_0x34b3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034b3b0_0x34b3b0");
#endif

    switch (ctx->pc) {
        case 0x34b3b0u: goto label_34b3b0;
        case 0x34b3b4u: goto label_34b3b4;
        case 0x34b3b8u: goto label_34b3b8;
        case 0x34b3bcu: goto label_34b3bc;
        case 0x34b3c0u: goto label_34b3c0;
        case 0x34b3c4u: goto label_34b3c4;
        case 0x34b3c8u: goto label_34b3c8;
        case 0x34b3ccu: goto label_34b3cc;
        case 0x34b3d0u: goto label_34b3d0;
        case 0x34b3d4u: goto label_34b3d4;
        case 0x34b3d8u: goto label_34b3d8;
        case 0x34b3dcu: goto label_34b3dc;
        case 0x34b3e0u: goto label_34b3e0;
        case 0x34b3e4u: goto label_34b3e4;
        case 0x34b3e8u: goto label_34b3e8;
        case 0x34b3ecu: goto label_34b3ec;
        case 0x34b3f0u: goto label_34b3f0;
        case 0x34b3f4u: goto label_34b3f4;
        case 0x34b3f8u: goto label_34b3f8;
        case 0x34b3fcu: goto label_34b3fc;
        case 0x34b400u: goto label_34b400;
        case 0x34b404u: goto label_34b404;
        case 0x34b408u: goto label_34b408;
        case 0x34b40cu: goto label_34b40c;
        case 0x34b410u: goto label_34b410;
        case 0x34b414u: goto label_34b414;
        case 0x34b418u: goto label_34b418;
        case 0x34b41cu: goto label_34b41c;
        case 0x34b420u: goto label_34b420;
        case 0x34b424u: goto label_34b424;
        case 0x34b428u: goto label_34b428;
        case 0x34b42cu: goto label_34b42c;
        case 0x34b430u: goto label_34b430;
        case 0x34b434u: goto label_34b434;
        case 0x34b438u: goto label_34b438;
        case 0x34b43cu: goto label_34b43c;
        case 0x34b440u: goto label_34b440;
        case 0x34b444u: goto label_34b444;
        case 0x34b448u: goto label_34b448;
        case 0x34b44cu: goto label_34b44c;
        case 0x34b450u: goto label_34b450;
        case 0x34b454u: goto label_34b454;
        case 0x34b458u: goto label_34b458;
        case 0x34b45cu: goto label_34b45c;
        case 0x34b460u: goto label_34b460;
        case 0x34b464u: goto label_34b464;
        case 0x34b468u: goto label_34b468;
        case 0x34b46cu: goto label_34b46c;
        case 0x34b470u: goto label_34b470;
        case 0x34b474u: goto label_34b474;
        case 0x34b478u: goto label_34b478;
        case 0x34b47cu: goto label_34b47c;
        case 0x34b480u: goto label_34b480;
        case 0x34b484u: goto label_34b484;
        case 0x34b488u: goto label_34b488;
        case 0x34b48cu: goto label_34b48c;
        case 0x34b490u: goto label_34b490;
        case 0x34b494u: goto label_34b494;
        case 0x34b498u: goto label_34b498;
        case 0x34b49cu: goto label_34b49c;
        case 0x34b4a0u: goto label_34b4a0;
        case 0x34b4a4u: goto label_34b4a4;
        case 0x34b4a8u: goto label_34b4a8;
        case 0x34b4acu: goto label_34b4ac;
        case 0x34b4b0u: goto label_34b4b0;
        case 0x34b4b4u: goto label_34b4b4;
        case 0x34b4b8u: goto label_34b4b8;
        case 0x34b4bcu: goto label_34b4bc;
        case 0x34b4c0u: goto label_34b4c0;
        case 0x34b4c4u: goto label_34b4c4;
        case 0x34b4c8u: goto label_34b4c8;
        case 0x34b4ccu: goto label_34b4cc;
        case 0x34b4d0u: goto label_34b4d0;
        case 0x34b4d4u: goto label_34b4d4;
        case 0x34b4d8u: goto label_34b4d8;
        case 0x34b4dcu: goto label_34b4dc;
        case 0x34b4e0u: goto label_34b4e0;
        case 0x34b4e4u: goto label_34b4e4;
        case 0x34b4e8u: goto label_34b4e8;
        case 0x34b4ecu: goto label_34b4ec;
        default: break;
    }

    ctx->pc = 0x34b3b0u;

label_34b3b0:
    // 0x34b3b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34b3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34b3b4:
    // 0x34b3b4: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34b3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34b3b8:
    // 0x34b3b8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34b3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34b3bc:
    // 0x34b3bc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34b3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34b3c0:
    // 0x34b3c0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34b3c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34b3c4:
    // 0x34b3c4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34b3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34b3c8:
    // 0x34b3c8: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34b3c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34b3cc:
    // 0x34b3cc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34b3ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34b3d0:
    // 0x34b3d0: 0x8e32015c  lw          $s2, 0x15C($s1)
    ctx->pc = 0x34b3d0u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 348)));
label_34b3d4:
    // 0x34b3d4: 0xc117170  jal         func_45C5C0
label_34b3d8:
    if (ctx->pc == 0x34B3D8u) {
        ctx->pc = 0x34B3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B3D4u;
        // 0x34b3d8: 0x36521000  ori         $s2, $s2, 0x1000 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B3DCu;
        goto label_34b3dc;
    }
    ctx->pc = 0x34B3D4u;
    SET_GPR_U32(ctx, 31, 0x34B3DCu);
    ctx->pc = 0x34B3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B3D4u;
    // 0x34b3d8: 0x36521000  ori         $s2, $s2, 0x1000 (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)4096);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B3D4u, 0x34B3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B3DCu;
label_34b3dc:
    // 0x34b3dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b3e0:
    // 0x34b3e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x34b3e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b3e4:
    // 0x34b3e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b3e8:
    // 0x34b3e8: 0xc11600c  jal         func_458030
label_34b3ec:
    if (ctx->pc == 0x34B3ECu) {
        ctx->pc = 0x34B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B3E8u;
        // 0x34b3ec: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B3F0u;
        goto label_34b3f0;
    }
    ctx->pc = 0x34B3E8u;
    SET_GPR_U32(ctx, 31, 0x34B3F0u);
    ctx->pc = 0x34B3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B3E8u;
    // 0x34b3ec: 0x24050800  addiu       $a1, $zero, 0x800 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34B3E8u, 0x34B3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B3F0u;
label_34b3f0:
    // 0x34b3f0: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x34b3f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_34b3f4:
    // 0x34b3f4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34b3f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34b3f8:
    // 0x34b3f8: 0x2610fc08  addiu       $s0, $s0, -0x3F8
    ctx->pc = 0x34b3f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966280));
label_34b3fc:
    // 0x34b3fc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34b3fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34b400:
    // 0x34b400: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34b400u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34b404:
    // 0x34b404: 0x40f809  jalr        $v0
label_34b408:
    if (ctx->pc == 0x34B408u) {
        ctx->pc = 0x34B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B404u;
        // 0x34b408: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B40Cu;
        goto label_34b40c;
    }
    ctx->pc = 0x34B404u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B40Cu);
        ctx->pc = 0x34B408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B404u;
        // 0x34b408: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B404u, 0x34B40Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B40Cu;
label_34b40c:
    // 0x34b40c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b40cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b410:
    // 0x34b410: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34b410u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b414:
    // 0x34b414: 0xc116110  jal         func_458440
label_34b418:
    if (ctx->pc == 0x34B418u) {
        ctx->pc = 0x34B418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B414u;
        // 0x34b418: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B41Cu;
        goto label_34b41c;
    }
    ctx->pc = 0x34B414u;
    SET_GPR_U32(ctx, 31, 0x34B41Cu);
    ctx->pc = 0x34B418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B414u;
    // 0x34b418: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x34B414u, 0x34B41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B41Cu;
label_34b41c:
    // 0x34b41c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34b41cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34b420:
    // 0x34b420: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b424:
    // 0x34b424: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x34b424u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_34b428:
    // 0x34b428: 0x24a5e750  addiu       $a1, $a1, -0x18B0
    ctx->pc = 0x34b428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960976));
label_34b42c:
    // 0x34b42c: 0xc1161a0  jal         func_458680
label_34b430:
    if (ctx->pc == 0x34B430u) {
        ctx->pc = 0x34B430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B42Cu;
        // 0x34b430: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B434u;
        goto label_34b434;
    }
    ctx->pc = 0x34B42Cu;
    SET_GPR_U32(ctx, 31, 0x34B434u);
    ctx->pc = 0x34B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B42Cu;
    // 0x34b430: 0x24070020  addiu       $a3, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34B42Cu, 0x34B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B434u;
label_34b434:
    // 0x34b434: 0xc117a02  jal         func_45E808
label_34b438:
    if (ctx->pc == 0x34B438u) {
        ctx->pc = 0x34B43Cu;
        goto label_34b43c;
    }
    ctx->pc = 0x34B434u;
    SET_GPR_U32(ctx, 31, 0x34B43Cu);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x34B434u, 0x34B43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B43Cu;
label_34b43c:
    // 0x34b43c: 0xc117170  jal         func_45C5C0
label_34b440:
    if (ctx->pc == 0x34B440u) {
        ctx->pc = 0x34B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B43Cu;
        // 0x34b440: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B444u;
        goto label_34b444;
    }
    ctx->pc = 0x34B43Cu;
    SET_GPR_U32(ctx, 31, 0x34B444u);
    ctx->pc = 0x34B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B43Cu;
    // 0x34b440: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34B43Cu, 0x34B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B444u;
label_34b444:
    // 0x34b444: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x34b444u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b448:
    // 0x34b448: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x34b448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b44c:
    // 0x34b44c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34b44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34b450:
    // 0x34b450: 0xc115ce6  jal         func_457398
label_34b454:
    if (ctx->pc == 0x34B454u) {
        ctx->pc = 0x34B454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B450u;
        // 0x34b454: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B458u;
        goto label_34b458;
    }
    ctx->pc = 0x34B450u;
    SET_GPR_U32(ctx, 31, 0x34B458u);
    ctx->pc = 0x34B454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B450u;
    // 0x34b454: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x34B450u, 0x34B458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B458u;
label_34b458:
    // 0x34b458: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x34b458u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_34b45c:
    // 0x34b45c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b45cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b460:
    // 0x34b460: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x34b460u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_34b464:
    // 0x34b464: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x34b464u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_34b468:
    // 0x34b468: 0x40f809  jalr        $v0
label_34b46c:
    if (ctx->pc == 0x34B46Cu) {
        ctx->pc = 0x34B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B468u;
        // 0x34b46c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B470u;
        goto label_34b470;
    }
    ctx->pc = 0x34B468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34B470u);
        ctx->pc = 0x34B46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B468u;
        // 0x34b46c: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B468u, 0x34B470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34B470u;
label_34b470:
    // 0x34b470: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x34b470u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b474:
    // 0x34b474: 0xc1196ec  jal         func_465BB0
label_34b478:
    if (ctx->pc == 0x34B478u) {
        ctx->pc = 0x34B478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B474u;
        // 0x34b478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B47Cu;
        goto label_34b47c;
    }
    ctx->pc = 0x34B474u;
    SET_GPR_U32(ctx, 31, 0x34B47Cu);
    ctx->pc = 0x34B478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B474u;
    // 0x34b478: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465BB0u, 0x34B474u, 0x34B47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B47Cu;
label_34b47c:
    // 0x34b47c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x34b47cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_34b480:
    // 0x34b480: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x34b480u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_34b484:
    // 0x34b484: 0x24638740  addiu       $v1, $v1, -0x78C0
    ctx->pc = 0x34b484u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936384));
label_34b488:
    // 0x34b488: 0x24428770  addiu       $v0, $v0, -0x7890
    ctx->pc = 0x34b488u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936432));
label_34b48c:
    // 0x34b48c: 0xae130018  sw          $s3, 0x18($s0)
    ctx->pc = 0x34b48cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 19));
label_34b490:
    // 0x34b490: 0x3c056773  lui         $a1, 0x6773
    ctx->pc = 0x34b490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26483 << 16));
label_34b494:
    // 0x34b494: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x34b494u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34b498:
    // 0x34b498: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x34b498u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_34b49c:
    // 0x34b49c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x34b49cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_34b4a0:
    // 0x34b4a0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34b4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b4a4:
    // 0x34b4a4: 0xc119724  jal         func_465C90
label_34b4a8:
    if (ctx->pc == 0x34B4A8u) {
        ctx->pc = 0x34B4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4A4u;
        // 0x34b4a8: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4ACu;
        goto label_34b4ac;
    }
    ctx->pc = 0x34B4A4u;
    SET_GPR_U32(ctx, 31, 0x34B4ACu);
    ctx->pc = 0x34B4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B4A4u;
    // 0x34b4a8: 0x34a56574  ori         $a1, $a1, 0x6574 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25972);
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C90u, 0x34B4A4u, 0x34B4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B4ACu;
label_34b4ac:
    // 0x34b4ac: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34b4acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b4b0:
    // 0x34b4b0: 0xc117a4c  jal         func_45E930
label_34b4b4:
    if (ctx->pc == 0x34B4B4u) {
        ctx->pc = 0x34B4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4B0u;
        // 0x34b4b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4B8u;
        goto label_34b4b8;
    }
    ctx->pc = 0x34B4B0u;
    SET_GPR_U32(ctx, 31, 0x34B4B8u);
    ctx->pc = 0x34B4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B4B0u;
    // 0x34b4b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x34B4B0u, 0x34B4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B4B8u;
label_34b4b8:
    // 0x34b4b8: 0xc1197a2  jal         func_465E88
label_34b4bc:
    if (ctx->pc == 0x34B4BCu) {
        ctx->pc = 0x34B4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4B8u;
        // 0x34b4bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4C0u;
        goto label_34b4c0;
    }
    ctx->pc = 0x34B4B8u;
    SET_GPR_U32(ctx, 31, 0x34B4C0u);
    ctx->pc = 0x34B4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B4B8u;
    // 0x34b4bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x34B4B8u, 0x34B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B4C0u;
label_34b4c0:
    // 0x34b4c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34b4c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34b4c4:
    // 0x34b4c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34b4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34b4c8:
    // 0x34b4c8: 0xc11608c  jal         func_458230
label_34b4cc:
    if (ctx->pc == 0x34B4CCu) {
        ctx->pc = 0x34B4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4C8u;
        // 0x34b4cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4D0u;
        goto label_34b4d0;
    }
    ctx->pc = 0x34B4C8u;
    SET_GPR_U32(ctx, 31, 0x34B4D0u);
    ctx->pc = 0x34B4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34B4C8u;
    // 0x34b4cc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34B4C8u, 0x34B4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34B4D0u;
label_34b4d0:
    // 0x34b4d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34b4d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34b4d4:
    // 0x34b4d4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34b4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34b4d8:
    // 0x34b4d8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34b4d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34b4dc:
    // 0x34b4dc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34b4dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34b4e0:
    // 0x34b4e0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34b4e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34b4e4:
    // 0x34b4e4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34b4e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34b4e8:
    // 0x34b4e8: 0x3e00008  jr          $ra
label_34b4ec:
    if (ctx->pc == 0x34B4ECu) {
        ctx->pc = 0x34B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4E8u;
        // 0x34b4ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34B4F0u;
        goto label_fallthrough_0x34b4e8;
    }
    ctx->pc = 0x34B4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34B4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34B4E8u;
        // 0x34b4ec: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34B4E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34b4e8:
    ctx->pc = 0x34B4F0u;
}
