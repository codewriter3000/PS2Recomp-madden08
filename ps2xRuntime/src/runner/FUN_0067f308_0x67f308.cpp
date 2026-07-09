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

// Function: FUN_0067f308
// Address: 0x67f308 - 0x67f658
void FUN_0067f308_0x67f308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067f308_0x67f308");
#endif

    switch (ctx->pc) {
        case 0x67f378u: goto label_67f378;
        case 0x67f390u: goto label_67f390;
        case 0x67f3a8u: goto label_67f3a8;
        case 0x67f3c0u: goto label_67f3c0;
        case 0x67f3d8u: goto label_67f3d8;
        case 0x67f3f0u: goto label_67f3f0;
        case 0x67f408u: goto label_67f408;
        case 0x67f420u: goto label_67f420;
        case 0x67f438u: goto label_67f438;
        case 0x67f450u: goto label_67f450;
        case 0x67f468u: goto label_67f468;
        case 0x67f470u: goto label_67f470;
        case 0x67f478u: goto label_67f478;
        case 0x67f480u: goto label_67f480;
        case 0x67f488u: goto label_67f488;
        case 0x67f490u: goto label_67f490;
        case 0x67f49cu: goto label_67f49c;
        case 0x67f4a8u: goto label_67f4a8;
        case 0x67f4b0u: goto label_67f4b0;
        case 0x67f4bcu: goto label_67f4bc;
        case 0x67f4c8u: goto label_67f4c8;
        case 0x67f4d0u: goto label_67f4d0;
        case 0x67f4dcu: goto label_67f4dc;
        case 0x67f4e8u: goto label_67f4e8;
        case 0x67f4f0u: goto label_67f4f0;
        case 0x67f4fcu: goto label_67f4fc;
        case 0x67f508u: goto label_67f508;
        case 0x67f510u: goto label_67f510;
        case 0x67f51cu: goto label_67f51c;
        case 0x67f528u: goto label_67f528;
        case 0x67f534u: goto label_67f534;
        case 0x67f53cu: goto label_67f53c;
        case 0x67f548u: goto label_67f548;
        case 0x67f550u: goto label_67f550;
        case 0x67f55cu: goto label_67f55c;
        case 0x67f564u: goto label_67f564;
        case 0x67f570u: goto label_67f570;
        case 0x67f578u: goto label_67f578;
        case 0x67f584u: goto label_67f584;
        case 0x67f58cu: goto label_67f58c;
        case 0x67f598u: goto label_67f598;
        case 0x67f5a0u: goto label_67f5a0;
        case 0x67f5a8u: goto label_67f5a8;
        case 0x67f5b0u: goto label_67f5b0;
        case 0x67f5b8u: goto label_67f5b8;
        case 0x67f5d0u: goto label_67f5d0;
        case 0x67f5d8u: goto label_67f5d8;
        case 0x67f5e8u: goto label_67f5e8;
        case 0x67f5f4u: goto label_67f5f4;
        case 0x67f610u: goto label_67f610;
        case 0x67f624u: goto label_67f624;
        case 0x67f630u: goto label_67f630;
        default: break;
    }

    ctx->pc = 0x67f308u;

    // 0x67f308: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x67f308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x67f30c: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67f30cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f310: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x67f310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x67f314: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x67f314u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67f318: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x67f318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x67f31c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x67f31cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67f320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67f324: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x67f324u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67f328: 0xa0440030  sb          $a0, 0x30($v0)
    ctx->pc = 0x67f328u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 48), (uint8_t)GPR_U32(ctx, 4));
    // 0x67f32c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67f32cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f330: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x67f330u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x67f334: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67f334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f338: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67f338u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f33c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67f33cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f340: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x67f340u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f344: 0xa0640034  sb          $a0, 0x34($v1)
    ctx->pc = 0x67f344u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 52), (uint8_t)GPR_U32(ctx, 4));
    // 0x67f348: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67f348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f34c: 0xa0440031  sb          $a0, 0x31($v0)
    ctx->pc = 0x67f34cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 49), (uint8_t)GPR_U32(ctx, 4));
    // 0x67f350: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67f350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f354: 0xa0640032  sb          $a0, 0x32($v1)
    ctx->pc = 0x67f354u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 50), (uint8_t)GPR_U32(ctx, 4));
    // 0x67f358: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67f358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f35c: 0xa0440033  sb          $a0, 0x33($v0)
    ctx->pc = 0x67f35cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 51), (uint8_t)GPR_U32(ctx, 4));
    // 0x67f360: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67f360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f364: 0xa0600035  sb          $zero, 0x35($v1)
    ctx->pc = 0x67f364u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 53), (uint8_t)GPR_U32(ctx, 0));
    // 0x67f368: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67f368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f36c: 0xa4480036  sh          $t0, 0x36($v0)
    ctx->pc = 0x67f36cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 8));
    // 0x67f370: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F370u;
    SET_GPR_U32(ctx, 31, 0x67F378u);
    ctx->pc = 0x67F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F370u;
    // 0x67f374: 0x24440004  addiu       $a0, $v0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F370u, 0x67F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F378u;
label_67f378:
    // 0x67f378: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f378u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f37c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67f37cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f380: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67f380u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f384: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x67f384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f388: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F388u;
    SET_GPR_U32(ctx, 31, 0x67F390u);
    ctx->pc = 0x67F38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F388u;
    // 0x67f38c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F388u, 0x67F390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F390u;
label_67f390:
    // 0x67f390: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f394: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67f394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f398: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67f398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f39c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x67f39cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f3a0: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F3A0u;
    SET_GPR_U32(ctx, 31, 0x67F3A8u);
    ctx->pc = 0x67F3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F3A0u;
    // 0x67f3a4: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F3A0u, 0x67F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F3A8u;
label_67f3a8:
    // 0x67f3a8: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f3ac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67f3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f3b0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x67f3b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f3b4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67f3b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f3b8: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F3B8u;
    SET_GPR_U32(ctx, 31, 0x67F3C0u);
    ctx->pc = 0x67F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F3B8u;
    // 0x67f3bc: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F3B8u, 0x67F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F3C0u;
label_67f3c0:
    // 0x67f3c0: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f3c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f3c4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67f3c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f3c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x67f3c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f3cc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x67f3ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f3d0: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F3D0u;
    SET_GPR_U32(ctx, 31, 0x67F3D8u);
    ctx->pc = 0x67F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F3D0u;
    // 0x67f3d4: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F3D0u, 0x67F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F3D8u;
label_67f3d8:
    // 0x67f3d8: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f3dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x67f3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f3e0: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x67f3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f3e4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x67f3e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f3e8: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F3E8u;
    SET_GPR_U32(ctx, 31, 0x67F3F0u);
    ctx->pc = 0x67F3ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F3E8u;
    // 0x67f3ec: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F3E8u, 0x67F3F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F3F0u;
label_67f3f0:
    // 0x67f3f0: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f3f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f3f4: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x67f3f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67f3f8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x67f3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f3fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67f3fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f400: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F400u;
    SET_GPR_U32(ctx, 31, 0x67F408u);
    ctx->pc = 0x67F404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F400u;
    // 0x67f404: 0x2484001c  addiu       $a0, $a0, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F400u, 0x67F408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F408u;
label_67f408:
    // 0x67f408: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f40c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x67f40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67f410: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x67f410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f414: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x67f414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f418: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F418u;
    SET_GPR_U32(ctx, 31, 0x67F420u);
    ctx->pc = 0x67F41Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F418u;
    // 0x67f41c: 0x24840020  addiu       $a0, $a0, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F418u, 0x67F420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F420u;
label_67f420:
    // 0x67f420: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f424: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x67f424u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67f428: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x67f428u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f42c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x67f42cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x67f430: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F430u;
    SET_GPR_U32(ctx, 31, 0x67F438u);
    ctx->pc = 0x67F434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F430u;
    // 0x67f434: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F430u, 0x67F438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F438u;
label_67f438:
    // 0x67f438: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f43c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x67f43cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67f440: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x67f440u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f444: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x67f444u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f448: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F448u;
    SET_GPR_U32(ctx, 31, 0x67F450u);
    ctx->pc = 0x67F44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F448u;
    // 0x67f44c: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F448u, 0x67F450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F450u;
label_67f450:
    // 0x67f450: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f450u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f454: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x67f454u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f458: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x67f458u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67f45c: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x67f45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67f460: 0xc14df5c  jal         func_537D70
    ctx->pc = 0x67F460u;
    SET_GPR_U32(ctx, 31, 0x67F468u);
    ctx->pc = 0x67F464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F460u;
    // 0x67f464: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D70u, 0x67F460u, 0x67F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F468u;
label_67f468:
    // 0x67f468: 0xc153bda  jal         func_54EF68
    ctx->pc = 0x67F468u;
    SET_GPR_U32(ctx, 31, 0x67F470u);
    ctx->pc = 0x67F46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F468u;
    // 0x67f46c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF68u, 0x67F468u, 0x67F470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F470u;
label_67f470:
    // 0x67f470: 0xc15344e  jal         func_54D138
    ctx->pc = 0x67F470u;
    SET_GPR_U32(ctx, 31, 0x67F478u);
    ctx->pc = 0x54D138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D138u, 0x67F470u, 0x67F478u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F478u;
label_67f478:
    // 0x67f478: 0xc153bda  jal         func_54EF68
    ctx->pc = 0x67F478u;
    SET_GPR_U32(ctx, 31, 0x67F480u);
    ctx->pc = 0x67F47Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F478u;
    // 0x67f47c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF68u, 0x67F478u, 0x67F480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F480u;
label_67f480:
    // 0x67f480: 0xc153494  jal         func_54D250
    ctx->pc = 0x67F480u;
    SET_GPR_U32(ctx, 31, 0x67F488u);
    ctx->pc = 0x54D250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54D250u, 0x67F480u, 0x67F488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F488u;
label_67f488:
    // 0x67f488: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x67F488u;
    SET_GPR_U32(ctx, 31, 0x67F490u);
    ctx->pc = 0x67F48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F488u;
    // 0x67f48c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x67F488u, 0x67F490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F490u;
label_67f490:
    // 0x67f490: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67f490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f494: 0xc19fc0e  jal         func_67F038
    ctx->pc = 0x67F494u;
    SET_GPR_U32(ctx, 31, 0x67F49Cu);
    ctx->pc = 0x67F498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F494u;
    // 0x67f498: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F038u, 0x67F494u, 0x67F49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F49Cu;
label_67f49c:
    // 0x67f49c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67f49cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f4a0: 0xc19fc26  jal         func_67F098
    ctx->pc = 0x67F4A0u;
    SET_GPR_U32(ctx, 31, 0x67F4A8u);
    ctx->pc = 0x67F4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F4A0u;
    // 0x67f4a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F098u, 0x67F4A0u, 0x67F4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F4A8u;
label_67f4a8:
    // 0x67f4a8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x67F4A8u;
    SET_GPR_U32(ctx, 31, 0x67F4B0u);
    ctx->pc = 0x67F4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F4A8u;
    // 0x67f4ac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x67F4A8u, 0x67F4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F4B0u;
label_67f4b0:
    // 0x67f4b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67f4b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f4b4: 0xc19fc0e  jal         func_67F038
    ctx->pc = 0x67F4B4u;
    SET_GPR_U32(ctx, 31, 0x67F4BCu);
    ctx->pc = 0x67F4B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F4B4u;
    // 0x67f4b8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F038u, 0x67F4B4u, 0x67F4BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F4BCu;
label_67f4bc:
    // 0x67f4bc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67f4bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f4c0: 0xc19fc26  jal         func_67F098
    ctx->pc = 0x67F4C0u;
    SET_GPR_U32(ctx, 31, 0x67F4C8u);
    ctx->pc = 0x67F4C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F4C0u;
    // 0x67f4c4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F098u, 0x67F4C0u, 0x67F4C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F4C8u;
label_67f4c8:
    // 0x67f4c8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x67F4C8u;
    SET_GPR_U32(ctx, 31, 0x67F4D0u);
    ctx->pc = 0x67F4CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F4C8u;
    // 0x67f4cc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x67F4C8u, 0x67F4D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F4D0u;
label_67f4d0:
    // 0x67f4d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67f4d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f4d4: 0xc19fc0e  jal         func_67F038
    ctx->pc = 0x67F4D4u;
    SET_GPR_U32(ctx, 31, 0x67F4DCu);
    ctx->pc = 0x67F4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F4D4u;
    // 0x67f4d8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F038u, 0x67F4D4u, 0x67F4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F4DCu;
label_67f4dc:
    // 0x67f4dc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67f4dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f4e0: 0xc19fc26  jal         func_67F098
    ctx->pc = 0x67F4E0u;
    SET_GPR_U32(ctx, 31, 0x67F4E8u);
    ctx->pc = 0x67F4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F4E0u;
    // 0x67f4e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F098u, 0x67F4E0u, 0x67F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F4E8u;
label_67f4e8:
    // 0x67f4e8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x67F4E8u;
    SET_GPR_U32(ctx, 31, 0x67F4F0u);
    ctx->pc = 0x67F4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F4E8u;
    // 0x67f4ec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x67F4E8u, 0x67F4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F4F0u;
label_67f4f0:
    // 0x67f4f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67f4f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f4f4: 0xc19fc0e  jal         func_67F038
    ctx->pc = 0x67F4F4u;
    SET_GPR_U32(ctx, 31, 0x67F4FCu);
    ctx->pc = 0x67F4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F4F4u;
    // 0x67f4f8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F038u, 0x67F4F4u, 0x67F4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F4FCu;
label_67f4fc:
    // 0x67f4fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67f4fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f500: 0xc19fc26  jal         func_67F098
    ctx->pc = 0x67F500u;
    SET_GPR_U32(ctx, 31, 0x67F508u);
    ctx->pc = 0x67F504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F500u;
    // 0x67f504: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F098u, 0x67F500u, 0x67F508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F508u;
label_67f508:
    // 0x67f508: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x67F508u;
    SET_GPR_U32(ctx, 31, 0x67F510u);
    ctx->pc = 0x67F50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F508u;
    // 0x67f50c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x67F508u, 0x67F510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F510u;
label_67f510:
    // 0x67f510: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67f510u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f514: 0xc19fc0e  jal         func_67F038
    ctx->pc = 0x67F514u;
    SET_GPR_U32(ctx, 31, 0x67F51Cu);
    ctx->pc = 0x67F518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F514u;
    // 0x67f518: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F038u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F038u, 0x67F514u, 0x67F51Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F51Cu;
label_67f51c:
    // 0x67f51c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x67f51cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f520: 0xc19fc26  jal         func_67F098
    ctx->pc = 0x67F520u;
    SET_GPR_U32(ctx, 31, 0x67F528u);
    ctx->pc = 0x67F524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F520u;
    // 0x67f524: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67F098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67F098u, 0x67F520u, 0x67F528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F528u;
label_67f528:
    // 0x67f528: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f528u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f52c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F52Cu;
    SET_GPR_U32(ctx, 31, 0x67F534u);
    ctx->pc = 0x67F530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F52Cu;
    // 0x67f530: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F52Cu, 0x67F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F534u;
label_67f534:
    // 0x67f534: 0xc19fbe4  jal         func_67EF90
    ctx->pc = 0x67F534u;
    SET_GPR_U32(ctx, 31, 0x67F53Cu);
    ctx->pc = 0x67F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F534u;
    // 0x67f538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EF90u, 0x67F534u, 0x67F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F53Cu;
label_67f53c:
    // 0x67f53c: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f53cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f540: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F540u;
    SET_GPR_U32(ctx, 31, 0x67F548u);
    ctx->pc = 0x67F544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F540u;
    // 0x67f544: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F540u, 0x67F548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F548u;
label_67f548:
    // 0x67f548: 0xc19fbe4  jal         func_67EF90
    ctx->pc = 0x67F548u;
    SET_GPR_U32(ctx, 31, 0x67F550u);
    ctx->pc = 0x67F54Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F548u;
    // 0x67f54c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EF90u, 0x67F548u, 0x67F550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F550u;
label_67f550:
    // 0x67f550: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f550u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f554: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F554u;
    SET_GPR_U32(ctx, 31, 0x67F55Cu);
    ctx->pc = 0x67F558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F554u;
    // 0x67f558: 0x2484000c  addiu       $a0, $a0, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F554u, 0x67F55Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F55Cu;
label_67f55c:
    // 0x67f55c: 0xc19fbe4  jal         func_67EF90
    ctx->pc = 0x67F55Cu;
    SET_GPR_U32(ctx, 31, 0x67F564u);
    ctx->pc = 0x67F560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F55Cu;
    // 0x67f560: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EF90u, 0x67F55Cu, 0x67F564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F564u;
label_67f564:
    // 0x67f564: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f568: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F568u;
    SET_GPR_U32(ctx, 31, 0x67F570u);
    ctx->pc = 0x67F56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F568u;
    // 0x67f56c: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F568u, 0x67F570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F570u;
label_67f570:
    // 0x67f570: 0xc19fbe4  jal         func_67EF90
    ctx->pc = 0x67F570u;
    SET_GPR_U32(ctx, 31, 0x67F578u);
    ctx->pc = 0x67F574u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F570u;
    // 0x67f574: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EF90u, 0x67F570u, 0x67F578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F578u;
label_67f578:
    // 0x67f578: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f578u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f57c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F57Cu;
    SET_GPR_U32(ctx, 31, 0x67F584u);
    ctx->pc = 0x67F580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F57Cu;
    // 0x67f580: 0x24840014  addiu       $a0, $a0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F57Cu, 0x67F584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F584u;
label_67f584:
    // 0x67f584: 0xc19fbe4  jal         func_67EF90
    ctx->pc = 0x67F584u;
    SET_GPR_U32(ctx, 31, 0x67F58Cu);
    ctx->pc = 0x67F588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F584u;
    // 0x67f588: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EF90u, 0x67F584u, 0x67F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F58Cu;
label_67f58c:
    // 0x67f58c: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f58cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f590: 0xc14df20  jal         func_537C80
    ctx->pc = 0x67F590u;
    SET_GPR_U32(ctx, 31, 0x67F598u);
    ctx->pc = 0x67F594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F590u;
    // 0x67f594: 0x24840018  addiu       $a0, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x67F590u, 0x67F598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F598u;
label_67f598:
    // 0x67f598: 0xc19fbe4  jal         func_67EF90
    ctx->pc = 0x67F598u;
    SET_GPR_U32(ctx, 31, 0x67F5A0u);
    ctx->pc = 0x67F59Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F598u;
    // 0x67f59c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EF90u, 0x67F598u, 0x67F5A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F5A0u;
label_67f5a0:
    // 0x67f5a0: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x67F5A0u;
    SET_GPR_U32(ctx, 31, 0x67F5A8u);
    ctx->pc = 0x67F5A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F5A0u;
    // 0x67f5a4: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x67F5A0u, 0x67F5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F5A8u;
label_67f5a8:
    // 0x67f5a8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x67F5A8u;
    SET_GPR_U32(ctx, 31, 0x67F5B0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x67F5A8u, 0x67F5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F5B0u;
label_67f5b0:
    // 0x67f5b0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x67F5B0u;
    SET_GPR_U32(ctx, 31, 0x67F5B8u);
    ctx->pc = 0x67F5B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F5B0u;
    // 0x67f5b4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x67F5B0u, 0x67F5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F5B8u;
label_67f5b8:
    // 0x67f5b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67f5b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f5bc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x67f5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x67f5c0: 0x1602000a  bne         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x67F5C0u;
    {
        const bool branch_taken_0x67f5c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x67f5c0) {
            ctx->pc = 0x67F5ECu;
            goto label_67f5ec;
        }
    }
    ctx->pc = 0x67F5C8u;
    // 0x67f5c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x67F5C8u;
    SET_GPR_U32(ctx, 31, 0x67F5D0u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x67F5C8u, 0x67F5D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F5D0u;
label_67f5d0:
    // 0x67f5d0: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x67F5D0u;
    SET_GPR_U32(ctx, 31, 0x67F5D8u);
    ctx->pc = 0x67F5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F5D0u;
    // 0x67f5d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x67F5D0u, 0x67F5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F5D8u;
label_67f5d8:
    // 0x67f5d8: 0x14500004  bne         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67F5D8u;
    {
        const bool branch_taken_0x67f5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x67f5d8) {
            ctx->pc = 0x67F5ECu;
            goto label_67f5ec;
        }
    }
    ctx->pc = 0x67F5E0u;
    // 0x67f5e0: 0xc19fb72  jal         func_67EDC8
    ctx->pc = 0x67F5E0u;
    SET_GPR_U32(ctx, 31, 0x67F5E8u);
    ctx->pc = 0x67F5E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F5E0u;
    // 0x67f5e4: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EDC8u, 0x67F5E0u, 0x67F5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F5E8u;
label_67f5e8:
    // 0x67f5e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67f5e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67f5ec:
    // 0x67f5ec: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x67F5ECu;
    SET_GPR_U32(ctx, 31, 0x67F5F4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x67F5ECu, 0x67F5F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F5F4u;
label_67f5f4:
    // 0x67f5f4: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x67f5f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x67f5f8: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x67F5F8u;
    {
        const bool branch_taken_0x67f5f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67F5FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F5F8u;
        // 0x67f5fc: 0x9382a624  lbu         $v0, -0x59DC($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294944292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f5f8) {
            ctx->pc = 0x67F608u;
            goto label_67f608;
        }
    }
    ctx->pc = 0x67F600u;
    // 0x67f600: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x67F600u;
    {
        const bool branch_taken_0x67f600 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x67f600) {
            ctx->pc = 0x67F614u;
            goto label_67f614;
        }
    }
    ctx->pc = 0x67F608u;
label_67f608:
    // 0x67f608: 0xc19fb72  jal         func_67EDC8
    ctx->pc = 0x67F608u;
    SET_GPR_U32(ctx, 31, 0x67F610u);
    ctx->pc = 0x67F60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F608u;
    // 0x67f60c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EDC8u, 0x67F608u, 0x67F610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F610u;
label_67f610:
    // 0x67f610: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x67f610u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67f614:
    // 0x67f614: 0x16200009  bnez        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x67F614u;
    {
        const bool branch_taken_0x67f614 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x67F618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F614u;
        // 0x67f618: 0x8f82a61c  lw          $v0, -0x59E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f614) {
            ctx->pc = 0x67F63Cu;
            goto label_67f63c;
        }
    }
    ctx->pc = 0x67F61Cu;
    // 0x67f61c: 0xc1c0ede  jal         func_703B78
    ctx->pc = 0x67F61Cu;
    SET_GPR_U32(ctx, 31, 0x67F624u);
    ctx->pc = 0x67F620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F61Cu;
    // 0x67f620: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703B78u, 0x67F61Cu, 0x67F624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F624u;
label_67f624:
    // 0x67f624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67f624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f628: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x67F628u;
    SET_GPR_U32(ctx, 31, 0x67F630u);
    ctx->pc = 0x67F62Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F628u;
    // 0x67f62c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x67F628u, 0x67F630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F630u;
label_67f630:
    // 0x67f630: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67f630u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f634: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x67F634u;
    {
        const bool branch_taken_0x67f634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F634u;
        // 0x67f638: 0xa0620031  sb          $v0, 0x31($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 49), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f634) {
            ctx->pc = 0x67F640u;
            goto label_67f640;
        }
    }
    ctx->pc = 0x67F63Cu;
label_67f63c:
    // 0x67f63c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x67f63cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_67f640:
    // 0x67f640: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x67f640u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f644: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x67f644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67f648: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x67f648u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67f64c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67f64cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67f650: 0x3e00008  jr          $ra
    ctx->pc = 0x67F650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67F654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F650u;
        // 0x67f654: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67F650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67F658u;
}
