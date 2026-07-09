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

// Function: FUN_003d92a8
// Address: 0x3d92a8 - 0x3d9870
void FUN_003d92a8_0x3d92a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d92a8_0x3d92a8");
#endif

    switch (ctx->pc) {
        case 0x3d92f4u: goto label_3d92f4;
        case 0x3d9304u: goto label_3d9304;
        case 0x3d9310u: goto label_3d9310;
        case 0x3d9324u: goto label_3d9324;
        case 0x3d9338u: goto label_3d9338;
        case 0x3d9348u: goto label_3d9348;
        case 0x3d935cu: goto label_3d935c;
        case 0x3d936cu: goto label_3d936c;
        case 0x3d9380u: goto label_3d9380;
        case 0x3d9390u: goto label_3d9390;
        case 0x3d93a4u: goto label_3d93a4;
        case 0x3d93b4u: goto label_3d93b4;
        case 0x3d93c0u: goto label_3d93c0;
        case 0x3d93d4u: goto label_3d93d4;
        case 0x3d93e0u: goto label_3d93e0;
        case 0x3d93f4u: goto label_3d93f4;
        case 0x3d9400u: goto label_3d9400;
        case 0x3d9414u: goto label_3d9414;
        case 0x3d9420u: goto label_3d9420;
        case 0x3d9434u: goto label_3d9434;
        case 0x3d9440u: goto label_3d9440;
        case 0x3d9454u: goto label_3d9454;
        case 0x3d9460u: goto label_3d9460;
        case 0x3d9474u: goto label_3d9474;
        case 0x3d9480u: goto label_3d9480;
        case 0x3d9494u: goto label_3d9494;
        case 0x3d94a0u: goto label_3d94a0;
        case 0x3d94b4u: goto label_3d94b4;
        case 0x3d94c0u: goto label_3d94c0;
        case 0x3d94d4u: goto label_3d94d4;
        case 0x3d94e0u: goto label_3d94e0;
        case 0x3d94f4u: goto label_3d94f4;
        case 0x3d9508u: goto label_3d9508;
        case 0x3d9528u: goto label_3d9528;
        case 0x3d954cu: goto label_3d954c;
        case 0x3d955cu: goto label_3d955c;
        case 0x3d9568u: goto label_3d9568;
        case 0x3d9588u: goto label_3d9588;
        case 0x3d9594u: goto label_3d9594;
        case 0x3d95a8u: goto label_3d95a8;
        case 0x3d95c0u: goto label_3d95c0;
        case 0x3d95ccu: goto label_3d95cc;
        case 0x3d95d8u: goto label_3d95d8;
        case 0x3d95f8u: goto label_3d95f8;
        case 0x3d9604u: goto label_3d9604;
        case 0x3d9610u: goto label_3d9610;
        case 0x3d9630u: goto label_3d9630;
        case 0x3d963cu: goto label_3d963c;
        case 0x3d9650u: goto label_3d9650;
        case 0x3d9664u: goto label_3d9664;
        case 0x3d967cu: goto label_3d967c;
        case 0x3d9688u: goto label_3d9688;
        case 0x3d9694u: goto label_3d9694;
        case 0x3d96b4u: goto label_3d96b4;
        case 0x3d96c0u: goto label_3d96c0;
        case 0x3d96d4u: goto label_3d96d4;
        case 0x3d96e8u: goto label_3d96e8;
        case 0x3d96f4u: goto label_3d96f4;
        case 0x3d9700u: goto label_3d9700;
        case 0x3d971cu: goto label_3d971c;
        case 0x3d972cu: goto label_3d972c;
        case 0x3d9738u: goto label_3d9738;
        case 0x3d9770u: goto label_3d9770;
        case 0x3d9784u: goto label_3d9784;
        case 0x3d9790u: goto label_3d9790;
        case 0x3d979cu: goto label_3d979c;
        case 0x3d97b8u: goto label_3d97b8;
        case 0x3d97c8u: goto label_3d97c8;
        case 0x3d97dcu: goto label_3d97dc;
        case 0x3d97fcu: goto label_3d97fc;
        case 0x3d9818u: goto label_3d9818;
        case 0x3d9840u: goto label_3d9840;
        default: break;
    }

    ctx->pc = 0x3d92a8u;

    // 0x3d92a8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3d92a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3d92ac: 0x24060664  addiu       $a2, $zero, 0x664
    ctx->pc = 0x3d92acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1636));
    // 0x3d92b0: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x3d92b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x3d92b4: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x3d92b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x3d92b8: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x3d92b8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d92bc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x3d92bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d92c0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3d92c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3d92c4: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x3d92c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x3d92c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d92c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d92cc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3d92ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3d92d0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x3d92d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x3d92d4: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3d92d4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3d92d8: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x3d92d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x3d92dc: 0x26100320  addiu       $s0, $s0, 0x320
    ctx->pc = 0x3d92dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    // 0x3d92e0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x3d92e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x3d92e4: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x3d92e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x3d92e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3d92e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3d92ec: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D92ECu;
    SET_GPR_U32(ctx, 31, 0x3D92F4u);
    ctx->pc = 0x3D92F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D92ECu;
    // 0x3d92f0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D92ECu, 0x3D92F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D92F4u;
label_3d92f4:
    // 0x3d92f4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d92f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d92f8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d92f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d92fc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D92FCu;
    SET_GPR_U32(ctx, 31, 0x3D9304u);
    ctx->pc = 0x3D9300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D92FCu;
    // 0x3d9300: 0x24a50310  addiu       $a1, $a1, 0x310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D92FCu, 0x3D9304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9304u;
label_3d9304:
    // 0x3d9304: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3d9304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d9308: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9308u;
    SET_GPR_U32(ctx, 31, 0x3D9310u);
    ctx->pc = 0x3D930Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9308u;
    // 0x3d930c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9308u, 0x3D9310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9310u;
label_3d9310:
    // 0x3d9310: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9314: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d9314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9318: 0x24a50318  addiu       $a1, $a1, 0x318
    ctx->pc = 0x3d9318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 792));
    // 0x3d931c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D931Cu;
    SET_GPR_U32(ctx, 31, 0x3D9324u);
    ctx->pc = 0x3D9320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D931Cu;
    // 0x3d9320: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D931Cu, 0x3D9324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9324u;
label_3d9324:
    // 0x3d9324: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3d9324u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d9328: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d9328u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d932c: 0x26650004  addiu       $a1, $s3, 0x4
    ctx->pc = 0x3d932cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
    // 0x3d9330: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9330u;
    SET_GPR_U32(ctx, 31, 0x3D9338u);
    ctx->pc = 0x3D9334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9330u;
    // 0x3d9334: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9330u, 0x3D9338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9338u;
label_3d9338:
    // 0x3d9338: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9338u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d933c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d933cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9340: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9340u;
    SET_GPR_U32(ctx, 31, 0x3D9348u);
    ctx->pc = 0x3D9344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9340u;
    // 0x3d9344: 0x24a50328  addiu       $a1, $a1, 0x328 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 808));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9340u, 0x3D9348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9348u;
label_3d9348:
    // 0x3d9348: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3d9348u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3d934c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d934cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9350: 0x26650028  addiu       $a1, $s3, 0x28
    ctx->pc = 0x3d9350u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 40));
    // 0x3d9354: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9354u;
    SET_GPR_U32(ctx, 31, 0x3D935Cu);
    ctx->pc = 0x3D9358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9354u;
    // 0x3d9358: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9354u, 0x3D935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D935Cu;
label_3d935c:
    // 0x3d935c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d935cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9360: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d9360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9364: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9364u;
    SET_GPR_U32(ctx, 31, 0x3D936Cu);
    ctx->pc = 0x3D9368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9364u;
    // 0x3d9368: 0x24a50330  addiu       $a1, $a1, 0x330 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9364u, 0x3D936Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D936Cu;
label_3d936c:
    // 0x3d936c: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3d936cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x3d9370: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d9370u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9374: 0x266500bc  addiu       $a1, $s3, 0xBC
    ctx->pc = 0x3d9374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 188));
    // 0x3d9378: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9378u;
    SET_GPR_U32(ctx, 31, 0x3D9380u);
    ctx->pc = 0x3D937Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9378u;
    // 0x3d937c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9378u, 0x3D9380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9380u;
label_3d9380:
    // 0x3d9380: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9384: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d9384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9388: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9388u;
    SET_GPR_U32(ctx, 31, 0x3D9390u);
    ctx->pc = 0x3D938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9388u;
    // 0x3d938c: 0x24a50338  addiu       $a1, $a1, 0x338 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 824));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9388u, 0x3D9390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9390u;
label_3d9390:
    // 0x3d9390: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3d9390u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3d9394: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d9394u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9398: 0x26650140  addiu       $a1, $s3, 0x140
    ctx->pc = 0x3d9398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 320));
    // 0x3d939c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D939Cu;
    SET_GPR_U32(ctx, 31, 0x3D93A4u);
    ctx->pc = 0x3D93A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D939Cu;
    // 0x3d93a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D939Cu, 0x3D93A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D93A4u;
label_3d93a4:
    // 0x3d93a4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d93a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d93a8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d93a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d93ac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D93ACu;
    SET_GPR_U32(ctx, 31, 0x3D93B4u);
    ctx->pc = 0x3D93B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D93ACu;
    // 0x3d93b0: 0x24a50348  addiu       $a1, $a1, 0x348 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 840));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D93ACu, 0x3D93B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D93B4u;
label_3d93b4:
    // 0x3d93b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d93b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d93b8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D93B8u;
    SET_GPR_U32(ctx, 31, 0x3D93C0u);
    ctx->pc = 0x3D93BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D93B8u;
    // 0x3d93bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D93B8u, 0x3D93C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D93C0u;
label_3d93c0:
    // 0x3d93c0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d93c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d93c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d93c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d93c8: 0x24a50350  addiu       $a1, $a1, 0x350
    ctx->pc = 0x3d93c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 848));
    // 0x3d93cc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D93CCu;
    SET_GPR_U32(ctx, 31, 0x3D93D4u);
    ctx->pc = 0x3D93D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D93CCu;
    // 0x3d93d0: 0xae620038  sw          $v0, 0x38($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D93CCu, 0x3D93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D93D4u;
label_3d93d4:
    // 0x3d93d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d93d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d93d8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D93D8u;
    SET_GPR_U32(ctx, 31, 0x3D93E0u);
    ctx->pc = 0x3D93DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D93D8u;
    // 0x3d93dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D93D8u, 0x3D93E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D93E0u;
label_3d93e0:
    // 0x3d93e0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d93e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d93e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d93e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d93e8: 0x24a50360  addiu       $a1, $a1, 0x360
    ctx->pc = 0x3d93e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 864));
    // 0x3d93ec: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D93ECu;
    SET_GPR_U32(ctx, 31, 0x3D93F4u);
    ctx->pc = 0x3D93F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D93ECu;
    // 0x3d93f0: 0xae620150  sw          $v0, 0x150($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 336), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D93ECu, 0x3D93F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D93F4u;
label_3d93f4:
    // 0x3d93f4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d93f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d93f8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D93F8u;
    SET_GPR_U32(ctx, 31, 0x3D9400u);
    ctx->pc = 0x3D93FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D93F8u;
    // 0x3d93fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D93F8u, 0x3D9400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9400u;
label_3d9400:
    // 0x3d9400: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9400u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9404: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d9404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9408: 0x24a50370  addiu       $a1, $a1, 0x370
    ctx->pc = 0x3d9408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 880));
    // 0x3d940c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D940Cu;
    SET_GPR_U32(ctx, 31, 0x3D9414u);
    ctx->pc = 0x3D9410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D940Cu;
    // 0x3d9410: 0xae620154  sw          $v0, 0x154($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 340), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D940Cu, 0x3D9414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9414u;
label_3d9414:
    // 0x3d9414: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9418: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9418u;
    SET_GPR_U32(ctx, 31, 0x3D9420u);
    ctx->pc = 0x3D941Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9418u;
    // 0x3d941c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9418u, 0x3D9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9420u;
label_3d9420:
    // 0x3d9420: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9420u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9424: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d9424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9428: 0x24a50378  addiu       $a1, $a1, 0x378
    ctx->pc = 0x3d9428u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 888));
    // 0x3d942c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D942Cu;
    SET_GPR_U32(ctx, 31, 0x3D9434u);
    ctx->pc = 0x3D9430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D942Cu;
    // 0x3d9430: 0xae6201fc  sw          $v0, 0x1FC($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 508), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D942Cu, 0x3D9434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9434u;
label_3d9434:
    // 0x3d9434: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9438: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9438u;
    SET_GPR_U32(ctx, 31, 0x3D9440u);
    ctx->pc = 0x3D943Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9438u;
    // 0x3d943c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9438u, 0x3D9440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9440u;
label_3d9440:
    // 0x3d9440: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9444: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d9444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9448: 0x24a50380  addiu       $a1, $a1, 0x380
    ctx->pc = 0x3d9448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 896));
    // 0x3d944c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D944Cu;
    SET_GPR_U32(ctx, 31, 0x3D9454u);
    ctx->pc = 0x3D9450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D944Cu;
    // 0x3d9450: 0xae620200  sw          $v0, 0x200($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 512), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D944Cu, 0x3D9454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9454u;
label_3d9454:
    // 0x3d9454: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9454u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9458: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9458u;
    SET_GPR_U32(ctx, 31, 0x3D9460u);
    ctx->pc = 0x3D945Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9458u;
    // 0x3d945c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9458u, 0x3D9460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9460u;
label_3d9460:
    // 0x3d9460: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9464: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d9464u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9468: 0x24a50388  addiu       $a1, $a1, 0x388
    ctx->pc = 0x3d9468u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 904));
    // 0x3d946c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D946Cu;
    SET_GPR_U32(ctx, 31, 0x3D9474u);
    ctx->pc = 0x3D9470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D946Cu;
    // 0x3d9470: 0xae620158  sw          $v0, 0x158($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 344), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D946Cu, 0x3D9474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9474u;
label_3d9474:
    // 0x3d9474: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9474u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9478: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9478u;
    SET_GPR_U32(ctx, 31, 0x3D9480u);
    ctx->pc = 0x3D947Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9478u;
    // 0x3d947c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9478u, 0x3D9480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9480u;
label_3d9480:
    // 0x3d9480: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9480u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9484: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d9484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9488: 0x24a50390  addiu       $a1, $a1, 0x390
    ctx->pc = 0x3d9488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 912));
    // 0x3d948c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D948Cu;
    SET_GPR_U32(ctx, 31, 0x3D9494u);
    ctx->pc = 0x3D9490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D948Cu;
    // 0x3d9490: 0xae62015c  sw          $v0, 0x15C($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 348), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D948Cu, 0x3D9494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9494u;
label_3d9494:
    // 0x3d9494: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9494u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9498: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9498u;
    SET_GPR_U32(ctx, 31, 0x3D94A0u);
    ctx->pc = 0x3D949Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9498u;
    // 0x3d949c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9498u, 0x3D94A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D94A0u;
label_3d94a0:
    // 0x3d94a0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d94a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d94a4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d94a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d94a8: 0x24a50398  addiu       $a1, $a1, 0x398
    ctx->pc = 0x3d94a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 920));
    // 0x3d94ac: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D94ACu;
    SET_GPR_U32(ctx, 31, 0x3D94B4u);
    ctx->pc = 0x3D94B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D94ACu;
    // 0x3d94b0: 0xae6201a8  sw          $v0, 0x1A8($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 424), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D94ACu, 0x3D94B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D94B4u;
label_3d94b4:
    // 0x3d94b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d94b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d94b8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D94B8u;
    SET_GPR_U32(ctx, 31, 0x3D94C0u);
    ctx->pc = 0x3D94BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D94B8u;
    // 0x3d94bc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D94B8u, 0x3D94C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D94C0u;
label_3d94c0:
    // 0x3d94c0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d94c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d94c4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d94c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d94c8: 0x24a503a0  addiu       $a1, $a1, 0x3A0
    ctx->pc = 0x3d94c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 928));
    // 0x3d94cc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D94CCu;
    SET_GPR_U32(ctx, 31, 0x3D94D4u);
    ctx->pc = 0x3D94D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D94CCu;
    // 0x3d94d0: 0xae620160  sw          $v0, 0x160($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 352), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D94CCu, 0x3D94D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D94D4u;
label_3d94d4:
    // 0x3d94d4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d94d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d94d8: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x3D94D8u;
    SET_GPR_U32(ctx, 31, 0x3D94E0u);
    ctx->pc = 0x3D94DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D94D8u;
    // 0x3d94dc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x3D94D8u, 0x3D94E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D94E0u;
label_3d94e0:
    // 0x3d94e0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d94e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d94e4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d94e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d94e8: 0x24a503a8  addiu       $a1, $a1, 0x3A8
    ctx->pc = 0x3d94e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 936));
    // 0x3d94ec: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D94ECu;
    SET_GPR_U32(ctx, 31, 0x3D94F4u);
    ctx->pc = 0x3D94F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D94ECu;
    // 0x3d94f0: 0xae620164  sw          $v0, 0x164($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 356), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D94ECu, 0x3D94F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D94F4u;
label_3d94f4:
    // 0x3d94f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d94f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d94f8: 0x26650168  addiu       $a1, $s3, 0x168
    ctx->pc = 0x3d94f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 360));
    // 0x3d94fc: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3d94fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3d9500: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9500u;
    SET_GPR_U32(ctx, 31, 0x3D9508u);
    ctx->pc = 0x3D9504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9500u;
    // 0x3d9504: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9500u, 0x3D9508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9508u;
label_3d9508:
    // 0x3d9508: 0x8e6301fc  lw          $v1, 0x1FC($s3)
    ctx->pc = 0x3d9508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 508)));
    // 0x3d950c: 0x58600091  blezl       $v1, . + 4 + (0x91 << 2)
    ctx->pc = 0x3D950Cu;
    {
        const bool branch_taken_0x3d950c = (GPR_S32(ctx, 3) <= 0);
        if (branch_taken_0x3d950c) {
            ctx->pc = 0x3D9510u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3D950Cu;
            // 0x3d9510: 0x8e6201a8  lw          $v0, 0x1A8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 424)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3D9754u;
            goto label_3d9754;
        }
    }
    ctx->pc = 0x3D9514u;
    // 0x3d9514: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x3d9514u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9518: 0x3c1e0010  lui         $fp, 0x10
    ctx->pc = 0x3d9518u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)16 << 16));
    // 0x3d951c: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d951cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d9520: 0x2410008c  addiu       $s0, $zero, 0x8C
    ctx->pc = 0x3d9520u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x3d9524: 0x0  nop
    ctx->pc = 0x3d9524u;
    // NOP
label_3d9528:
    // 0x3d9528: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d9528u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d952c: 0x2b08018  mult        $s0, $s5, $s0
    ctx->pc = 0x3d952cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 21) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x3d9530: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d9530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9534: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d9534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9538: 0x244603b0  addiu       $a2, $v0, 0x3B0
    ctx->pc = 0x3d9538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 944));
    // 0x3d953c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3d953cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d9540: 0x26110204  addiu       $s1, $s0, 0x204
    ctx->pc = 0x3d9540u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 516));
    // 0x3d9544: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D9544u;
    SET_GPR_U32(ctx, 31, 0x3D954Cu);
    ctx->pc = 0x3D9548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9544u;
    // 0x3d9548: 0x2718821  addu        $s1, $s3, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D9544u, 0x3D954Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D954Cu;
label_3d954c:
    // 0x3d954c: 0x2632001c  addiu       $s2, $s1, 0x1C
    ctx->pc = 0x3d954cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x3d9550: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d9550u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9554: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9554u;
    SET_GPR_U32(ctx, 31, 0x3D955Cu);
    ctx->pc = 0x3D9558u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9554u;
    // 0x3d9558: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9554u, 0x3D955Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D955Cu;
label_3d955c:
    // 0x3d955c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d955cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9560: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9560u;
    SET_GPR_U32(ctx, 31, 0x3D9568u);
    ctx->pc = 0x3D9564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9560u;
    // 0x3d9564: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9560u, 0x3D9568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9568u;
label_3d9568:
    // 0x3d9568: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3d9568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3d956c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d956cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9570: 0xac620204  sw          $v0, 0x204($v1)
    ctx->pc = 0x3d9570u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 516), GPR_U32(ctx, 2));
    // 0x3d9574: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d9574u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9578: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d9578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d957c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3d957cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d9580: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D9580u;
    SET_GPR_U32(ctx, 31, 0x3D9588u);
    ctx->pc = 0x3D9584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9580u;
    // 0x3d9584: 0x244603b8  addiu       $a2, $v0, 0x3B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 952));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D9580u, 0x3D9588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9588u;
label_3d9588:
    // 0x3d9588: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d9588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d958c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D958Cu;
    SET_GPR_U32(ctx, 31, 0x3D9594u);
    ctx->pc = 0x3D9590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D958Cu;
    // 0x3d9590: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D958Cu, 0x3D9594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9594u;
label_3d9594:
    // 0x3d9594: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9598: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x3d9598u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x3d959c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3d959cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3d95a0: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D95A0u;
    SET_GPR_U32(ctx, 31, 0x3D95A8u);
    ctx->pc = 0x3D95A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D95A0u;
    // 0x3d95a4: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D95A0u, 0x3D95A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D95A8u;
label_3d95a8:
    // 0x3d95a8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d95a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d95ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d95acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d95b0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d95b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d95b4: 0x244603c0  addiu       $a2, $v0, 0x3C0
    ctx->pc = 0x3d95b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 960));
    // 0x3d95b8: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D95B8u;
    SET_GPR_U32(ctx, 31, 0x3D95C0u);
    ctx->pc = 0x3D95BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D95B8u;
    // 0x3d95bc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D95B8u, 0x3D95C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D95C0u;
label_3d95c0:
    // 0x3d95c0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d95c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d95c4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D95C4u;
    SET_GPR_U32(ctx, 31, 0x3D95CCu);
    ctx->pc = 0x3D95C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D95C4u;
    // 0x3d95c8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D95C4u, 0x3D95CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D95CCu;
label_3d95cc:
    // 0x3d95cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d95ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d95d0: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3D95D0u;
    SET_GPR_U32(ctx, 31, 0x3D95D8u);
    ctx->pc = 0x3D95D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D95D0u;
    // 0x3d95d4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3D95D0u, 0x3D95D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D95D8u;
label_3d95d8:
    // 0x3d95d8: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3d95d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3d95dc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d95dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d95e0: 0xac620218  sw          $v0, 0x218($v1)
    ctx->pc = 0x3d95e0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 536), GPR_U32(ctx, 2));
    // 0x3d95e4: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d95e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d95e8: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d95e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d95ec: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3d95ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d95f0: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D95F0u;
    SET_GPR_U32(ctx, 31, 0x3D95F8u);
    ctx->pc = 0x3D95F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D95F0u;
    // 0x3d95f4: 0x244603c8  addiu       $a2, $v0, 0x3C8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D95F0u, 0x3D95F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D95F8u;
label_3d95f8:
    // 0x3d95f8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d95f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d95fc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D95FCu;
    SET_GPR_U32(ctx, 31, 0x3D9604u);
    ctx->pc = 0x3D9600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D95FCu;
    // 0x3d9600: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D95FCu, 0x3D9604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9604u;
label_3d9604:
    // 0x3d9604: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9608: 0xc0f74fa  jal         func_3DD3E8
    ctx->pc = 0x3D9608u;
    SET_GPR_U32(ctx, 31, 0x3D9610u);
    ctx->pc = 0x3D960Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9608u;
    // 0x3d960c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD3E8u, 0x3D9608u, 0x3D9610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9610u;
label_3d9610:
    // 0x3d9610: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3d9610u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3d9614: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d9614u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9618: 0xac62021c  sw          $v0, 0x21C($v1)
    ctx->pc = 0x3d9618u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 540), GPR_U32(ctx, 2));
    // 0x3d961c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d961cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9620: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d9620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d9624: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3d9624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d9628: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D9628u;
    SET_GPR_U32(ctx, 31, 0x3D9630u);
    ctx->pc = 0x3D962Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9628u;
    // 0x3d962c: 0x244603d0  addiu       $a2, $v0, 0x3D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 976));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D9628u, 0x3D9630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9630u;
label_3d9630:
    // 0x3d9630: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d9630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9634: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9634u;
    SET_GPR_U32(ctx, 31, 0x3D963Cu);
    ctx->pc = 0x3D9638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9634u;
    // 0x3d9638: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9634u, 0x3D963Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D963Cu;
label_3d963c:
    // 0x3d963c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d963cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9640: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d9640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9644: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x3d9644u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3d9648: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9648u;
    SET_GPR_U32(ctx, 31, 0x3D9650u);
    ctx->pc = 0x3D964Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9648u;
    // 0x3d964c: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9648u, 0x3D9650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9650u;
label_3d9650:
    // 0x3d9650: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x3d9650u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x3d9654: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9658: 0x8e270018  lw          $a3, 0x18($s1)
    ctx->pc = 0x3d9658u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3d965c: 0xc0f649e  jal         func_3D9278
    ctx->pc = 0x3D965Cu;
    SET_GPR_U32(ctx, 31, 0x3D9664u);
    ctx->pc = 0x3D9660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D965Cu;
    // 0x3d9660: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D9278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D9278u, 0x3D965Cu, 0x3D9664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9664u;
label_3d9664:
    // 0x3d9664: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d9664u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d9668: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d9668u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d966c: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d966cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9670: 0x244603d8  addiu       $a2, $v0, 0x3D8
    ctx->pc = 0x3d9670u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 984));
    // 0x3d9674: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D9674u;
    SET_GPR_U32(ctx, 31, 0x3D967Cu);
    ctx->pc = 0x3D9678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9674u;
    // 0x3d9678: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D9674u, 0x3D967Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D967Cu;
label_3d967c:
    // 0x3d967c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d967cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9680: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9680u;
    SET_GPR_U32(ctx, 31, 0x3D9688u);
    ctx->pc = 0x3D9684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9680u;
    // 0x3d9684: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9680u, 0x3D9688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9688u;
label_3d9688:
    // 0x3d9688: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d968c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D968Cu;
    SET_GPR_U32(ctx, 31, 0x3D9694u);
    ctx->pc = 0x3D9690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D968Cu;
    // 0x3d9690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D968Cu, 0x3D9694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9694u;
label_3d9694:
    // 0x3d9694: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3d9694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3d9698: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d9698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d969c: 0xac620260  sw          $v0, 0x260($v1)
    ctx->pc = 0x3d969cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 608), GPR_U32(ctx, 2));
    // 0x3d96a0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d96a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d96a4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d96a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d96a8: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3d96a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d96ac: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D96ACu;
    SET_GPR_U32(ctx, 31, 0x3D96B4u);
    ctx->pc = 0x3D96B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D96ACu;
    // 0x3d96b0: 0x244603e8  addiu       $a2, $v0, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D96ACu, 0x3D96B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D96B4u;
label_3d96b4:
    // 0x3d96b4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d96b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d96b8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D96B8u;
    SET_GPR_U32(ctx, 31, 0x3D96C0u);
    ctx->pc = 0x3D96BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D96B8u;
    // 0x3d96bc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D96B8u, 0x3D96C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D96C0u;
label_3d96c0:
    // 0x3d96c0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d96c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d96c4: 0x26250068  addiu       $a1, $s1, 0x68
    ctx->pc = 0x3d96c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 104));
    // 0x3d96c8: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3d96c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d96cc: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D96CCu;
    SET_GPR_U32(ctx, 31, 0x3D96D4u);
    ctx->pc = 0x3D96D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D96CCu;
    // 0x3d96d0: 0x2c0382d  daddu       $a3, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D96CCu, 0x3D96D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D96D4u;
label_3d96d4:
    // 0x3d96d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d96d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d96d8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d96d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d96dc: 0x27c603f8  addiu       $a2, $fp, 0x3F8
    ctx->pc = 0x3d96dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 30), 1016));
    // 0x3d96e0: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D96E0u;
    SET_GPR_U32(ctx, 31, 0x3D96E8u);
    ctx->pc = 0x3D96E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D96E0u;
    // 0x3d96e4: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D96E0u, 0x3D96E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D96E8u;
label_3d96e8:
    // 0x3d96e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d96e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d96ec: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D96ECu;
    SET_GPR_U32(ctx, 31, 0x3D96F4u);
    ctx->pc = 0x3D96F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D96ECu;
    // 0x3d96f0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D96ECu, 0x3D96F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D96F4u;
label_3d96f4:
    // 0x3d96f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d96f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d96f8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D96F8u;
    SET_GPR_U32(ctx, 31, 0x3D9700u);
    ctx->pc = 0x3D96FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D96F8u;
    // 0x3d96fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D96F8u, 0x3D9700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9700u;
label_3d9700:
    // 0x3d9700: 0x2701821  addu        $v1, $s3, $s0
    ctx->pc = 0x3d9700u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3d9704: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d9704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9708: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d9708u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d970c: 0xac620264  sw          $v0, 0x264($v1)
    ctx->pc = 0x3d970cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 612), GPR_U32(ctx, 2));
    // 0x3d9710: 0x26e60408  addiu       $a2, $s7, 0x408
    ctx->pc = 0x3d9710u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1032));
    // 0x3d9714: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D9714u;
    SET_GPR_U32(ctx, 31, 0x3D971Cu);
    ctx->pc = 0x3D9718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9714u;
    // 0x3d9718: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D9714u, 0x3D971Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D971Cu;
label_3d971c:
    // 0x3d971c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x3d971cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x3d9720: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d9720u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9724: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9724u;
    SET_GPR_U32(ctx, 31, 0x3D972Cu);
    ctx->pc = 0x3D9728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9724u;
    // 0x3d9728: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9724u, 0x3D972Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D972Cu;
label_3d972c:
    // 0x3d972c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d972cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9730: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9730u;
    SET_GPR_U32(ctx, 31, 0x3D9738u);
    ctx->pc = 0x3D9734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9730u;
    // 0x3d9734: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9730u, 0x3D9738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9738u;
label_3d9738:
    // 0x3d9738: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x3d9738u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x3d973c: 0xae020268  sw          $v0, 0x268($s0)
    ctx->pc = 0x3d973cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 616), GPR_U32(ctx, 2));
    // 0x3d9740: 0x8e6201fc  lw          $v0, 0x1FC($s3)
    ctx->pc = 0x3d9740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 508)));
    // 0x3d9744: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x3d9744u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3d9748: 0x1440ff77  bnez        $v0, . + 4 + (-0x89 << 2)
    ctx->pc = 0x3D9748u;
    {
        const bool branch_taken_0x3d9748 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D974Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9748u;
        // 0x3d974c: 0x2410008c  addiu       $s0, $zero, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9748) {
            ctx->pc = 0x3D9528u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d9528;
        }
    }
    ctx->pc = 0x3D9750u;
    // 0x3d9750: 0x8e6201a8  lw          $v0, 0x1A8($s3)
    ctx->pc = 0x3d9750u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 424)));
label_3d9754:
    // 0x3d9754: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x3d9754u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9758: 0x18400024  blez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3D9758u;
    {
        const bool branch_taken_0x3d9758 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3D975Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9758u;
        // 0x3d975c: 0x2672003c  addiu       $s2, $s3, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9758) {
            ctx->pc = 0x3D97ECu;
            goto label_3d97ec;
        }
    }
    ctx->pc = 0x3D9760u;
    // 0x3d9760: 0x3c170010  lui         $s7, 0x10
    ctx->pc = 0x3d9760u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)16 << 16));
    // 0x3d9764: 0x3c160010  lui         $s6, 0x10
    ctx->pc = 0x3d9764u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16 << 16));
    // 0x3d9768: 0x267101b0  addiu       $s1, $s3, 0x1B0
    ctx->pc = 0x3d9768u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x3d976c: 0x267001ac  addiu       $s0, $s3, 0x1AC
    ctx->pc = 0x3d976cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 428));
label_3d9770:
    // 0x3d9770: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d9770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9774: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d9774u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9778: 0x26e60410  addiu       $a2, $s7, 0x410
    ctx->pc = 0x3d9778u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 23), 1040));
    // 0x3d977c: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D977Cu;
    SET_GPR_U32(ctx, 31, 0x3D9784u);
    ctx->pc = 0x3D9780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D977Cu;
    // 0x3d9780: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D977Cu, 0x3D9784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9784u;
label_3d9784:
    // 0x3d9784: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d9784u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9788: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9788u;
    SET_GPR_U32(ctx, 31, 0x3D9790u);
    ctx->pc = 0x3D978Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9788u;
    // 0x3d978c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9788u, 0x3D9790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9790u;
label_3d9790:
    // 0x3d9790: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9794: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9794u;
    SET_GPR_U32(ctx, 31, 0x3D979Cu);
    ctx->pc = 0x3D9798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9794u;
    // 0x3d9798: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9794u, 0x3D979Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D979Cu;
label_3d979c:
    // 0x3d979c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d979cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d97a0: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x3d97a0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d97a4: 0x26c60420  addiu       $a2, $s6, 0x420
    ctx->pc = 0x3d97a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 22), 1056));
    // 0x3d97a8: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3d97a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3d97ac: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x3d97acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x3d97b0: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D97B0u;
    SET_GPR_U32(ctx, 31, 0x3D97B8u);
    ctx->pc = 0x3D97B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D97B0u;
    // 0x3d97b4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D97B0u, 0x3D97B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D97B8u;
label_3d97b8:
    // 0x3d97b8: 0x26100028  addiu       $s0, $s0, 0x28
    ctx->pc = 0x3d97b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 40));
    // 0x3d97bc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d97bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d97c0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D97C0u;
    SET_GPR_U32(ctx, 31, 0x3D97C8u);
    ctx->pc = 0x3D97C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D97C0u;
    // 0x3d97c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D97C0u, 0x3D97C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D97C8u;
label_3d97c8:
    // 0x3d97c8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3d97c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d97cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d97ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d97d0: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3d97d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d97d4: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D97D4u;
    SET_GPR_U32(ctx, 31, 0x3D97DCu);
    ctx->pc = 0x3D97D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D97D4u;
    // 0x3d97d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D97D4u, 0x3D97DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D97DCu;
label_3d97dc:
    // 0x3d97dc: 0x8e6201a8  lw          $v0, 0x1A8($s3)
    ctx->pc = 0x3d97dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 424)));
    // 0x3d97e0: 0x2a2102a  slt         $v0, $s5, $v0
    ctx->pc = 0x3d97e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 21) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3d97e4: 0x1440ffe2  bnez        $v0, . + 4 + (-0x1E << 2)
    ctx->pc = 0x3D97E4u;
    {
        const bool branch_taken_0x3d97e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D97E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D97E4u;
        // 0x3d97e8: 0x26310028  addiu       $s1, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d97e4) {
            ctx->pc = 0x3D9770u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3d9770;
        }
    }
    ctx->pc = 0x3D97ECu;
label_3d97ec:
    // 0x3d97ec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d97ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d97f0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d97f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d97f4: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D97F4u;
    SET_GPR_U32(ctx, 31, 0x3D97FCu);
    ctx->pc = 0x3D97F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D97F4u;
    // 0x3d97f8: 0x24a50430  addiu       $a1, $a1, 0x430 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D97F4u, 0x3D97FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D97FCu;
label_3d97fc:
    // 0x3d97fc: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3D97FCu;
    {
        const bool branch_taken_0x3d97fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D97FCu;
        // 0x3d9800: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d97fc) {
            ctx->pc = 0x3D9820u;
            goto label_3d9820;
        }
    }
    ctx->pc = 0x3D9804u;
    // 0x3d9804: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3d9804u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9808: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d9808u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d980c: 0x24060080  addiu       $a2, $zero, 0x80
    ctx->pc = 0x3d980cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3d9810: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9810u;
    SET_GPR_U32(ctx, 31, 0x3D9818u);
    ctx->pc = 0x3D9814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9810u;
    // 0x3d9814: 0x24470320  addiu       $a3, $v0, 0x320 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9810u, 0x3D9818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9818u;
label_3d9818:
    // 0x3d9818: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3D9818u;
    {
        const bool branch_taken_0x3d9818 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9818u;
        // 0x3d981c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9818) {
            ctx->pc = 0x3D9844u;
            goto label_3d9844;
        }
    }
    ctx->pc = 0x3D9820u;
label_3d9820:
    // 0x3d9820: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d9820u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3d9824: 0x8e690164  lw          $t1, 0x164($s3)
    ctx->pc = 0x3d9824u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 356)));
    // 0x3d9828: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d982c: 0x24c60438  addiu       $a2, $a2, 0x438
    ctx->pc = 0x3d982cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1080));
    // 0x3d9830: 0x24050080  addiu       $a1, $zero, 0x80
    ctx->pc = 0x3d9830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    // 0x3d9834: 0x26670208  addiu       $a3, $s3, 0x208
    ctx->pc = 0x3d9834u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 19), 520));
    // 0x3d9838: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D9838u;
    SET_GPR_U32(ctx, 31, 0x3D9840u);
    ctx->pc = 0x3D983Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9838u;
    // 0x3d983c: 0x26680294  addiu       $t0, $s3, 0x294 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 19), 660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D9838u, 0x3D9840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9840u;
label_3d9840:
    // 0x3d9840: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3d9840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3d9844:
    // 0x3d9844: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3d9844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3d9848: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x3d9848u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d984c: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x3d984cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3d9850: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x3d9850u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3d9854: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x3d9854u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3d9858: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x3d9858u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3d985c: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x3d985cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3d9860: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x3d9860u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d9864: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3d9864u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d9868: 0x3e00008  jr          $ra
    ctx->pc = 0x3D9868u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D986Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9868u;
        // 0x3d986c: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D9868u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D9870u;
}
