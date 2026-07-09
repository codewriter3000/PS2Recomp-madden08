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

// Function: FUN_0042a380
// Address: 0x42a380 - 0x42a470
void FUN_0042a380_0x42a380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a380_0x42a380");
#endif

    switch (ctx->pc) {
        case 0x42a3bcu: goto label_42a3bc;
        case 0x42a3d8u: goto label_42a3d8;
        case 0x42a3f4u: goto label_42a3f4;
        case 0x42a410u: goto label_42a410;
        case 0x42a424u: goto label_42a424;
        case 0x42a42cu: goto label_42a42c;
        case 0x42a43cu: goto label_42a43c;
        case 0x42a444u: goto label_42a444;
        case 0x42a44cu: goto label_42a44c;
        case 0x42a454u: goto label_42a454;
        case 0x42a460u: goto label_42a460;
        default: break;
    }

    ctx->pc = 0x42a380u;

    // 0x42a380: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42a380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42a384: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x42a384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x42a388: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42a388u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42a38c: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42a38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42a390: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x42a390u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x42a394: 0x2463a0a0  addiu       $v1, $v1, -0x5F60
    ctx->pc = 0x42a394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942880));
    // 0x42a398: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a398u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a39c: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42a39cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42a3a0: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42a3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42a3a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42a3a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42a3a8: 0x24849d28  addiu       $a0, $a0, -0x62D8
    ctx->pc = 0x42a3a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941992));
    // 0x42a3ac: 0x24a59d90  addiu       $a1, $a1, -0x6270
    ctx->pc = 0x42a3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942096));
    // 0x42a3b0: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x42a3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x42a3b4: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42A3B4u;
    SET_GPR_U32(ctx, 31, 0x42A3BCu);
    ctx->pc = 0x42A3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A3B4u;
    // 0x42a3b8: 0x24c69dd8  addiu       $a2, $a2, -0x6228 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42A3B4u, 0x42A3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A3BCu;
label_42a3bc:
    // 0x42a3bc: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a3c0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42a3c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42a3c4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42a3c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42a3c8: 0x24849df8  addiu       $a0, $a0, -0x6208
    ctx->pc = 0x42a3c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942200));
    // 0x42a3cc: 0x24a59f00  addiu       $a1, $a1, -0x6100
    ctx->pc = 0x42a3ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942464));
    // 0x42a3d0: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42A3D0u;
    SET_GPR_U32(ctx, 31, 0x42A3D8u);
    ctx->pc = 0x42A3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A3D0u;
    // 0x42a3d4: 0x24c69f88  addiu       $a2, $a2, -0x6078 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42A3D0u, 0x42A3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A3D8u;
label_42a3d8:
    // 0x42a3d8: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a3dc: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42a3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42a3e0: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42a3e0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42a3e4: 0x2484a138  addiu       $a0, $a0, -0x5EC8
    ctx->pc = 0x42a3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943032));
    // 0x42a3e8: 0x24a5a1b8  addiu       $a1, $a1, -0x5E48
    ctx->pc = 0x42a3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943160));
    // 0x42a3ec: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42A3ECu;
    SET_GPR_U32(ctx, 31, 0x42A3F4u);
    ctx->pc = 0x42A3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A3ECu;
    // 0x42a3f0: 0x24c6a1d8  addiu       $a2, $a2, -0x5E28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42A3ECu, 0x42A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A3F4u;
label_42a3f4:
    // 0x42a3f4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42a3f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42a3f8: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42a3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42a3fc: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42a3fcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42a400: 0x2484a290  addiu       $a0, $a0, -0x5D70
    ctx->pc = 0x42a400u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943376));
    // 0x42a404: 0x24a5a330  addiu       $a1, $a1, -0x5CD0
    ctx->pc = 0x42a404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943536));
    // 0x42a408: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42A408u;
    SET_GPR_U32(ctx, 31, 0x42A410u);
    ctx->pc = 0x42A40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A408u;
    // 0x42a40c: 0x24c6a350  addiu       $a2, $a2, -0x5CB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42A408u, 0x42A410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A410u;
label_42a410:
    // 0x42a410: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42a410u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42a414: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42a414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42a418: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42a418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42a41c: 0xc105802  jal         func_416008
    ctx->pc = 0x42A41Cu;
    SET_GPR_U32(ctx, 31, 0x42A424u);
    ctx->pc = 0x42A420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A41Cu;
    // 0x42a420: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42A41Cu, 0x42A424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A424u;
label_42a424:
    // 0x42a424: 0xc105884  jal         func_416210
    ctx->pc = 0x42A424u;
    SET_GPR_U32(ctx, 31, 0x42A42Cu);
    ctx->pc = 0x42A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A424u;
    // 0x42a428: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42A424u, 0x42A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A42Cu;
label_42a42c:
    // 0x42a42c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x42a42cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x42a430: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42a430u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42a434: 0xc105898  jal         func_416260
    ctx->pc = 0x42A434u;
    SET_GPR_U32(ctx, 31, 0x42A43Cu);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42A434u, 0x42A43Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A43Cu;
label_42a43c:
    // 0x42a43c: 0xc105888  jal         func_416220
    ctx->pc = 0x42A43Cu;
    SET_GPR_U32(ctx, 31, 0x42A444u);
    ctx->pc = 0x42A440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A43Cu;
    // 0x42a440: 0x24040031  addiu       $a0, $zero, 0x31 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 49));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x42A43Cu, 0x42A444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A444u;
label_42a444:
    // 0x42a444: 0xc105890  jal         func_416240
    ctx->pc = 0x42A444u;
    SET_GPR_U32(ctx, 31, 0x42A44Cu);
    ctx->pc = 0x42A448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A444u;
    // 0x42a448: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x42A444u, 0x42A44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A44Cu;
label_42a44c:
    // 0x42a44c: 0xc105894  jal         func_416250
    ctx->pc = 0x42A44Cu;
    SET_GPR_U32(ctx, 31, 0x42A454u);
    ctx->pc = 0x42A450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A44Cu;
    // 0x42a450: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x42A44Cu, 0x42A454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A454u;
label_42a454:
    // 0x42a454: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x42a454u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42a458: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42A458u;
    SET_GPR_U32(ctx, 31, 0x42A460u);
    ctx->pc = 0x42A45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A458u;
    // 0x42a45c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42A458u, 0x42A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A460u;
label_42a460:
    // 0x42a460: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42a460u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42a464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42a464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42a468: 0x3e00008  jr          $ra
    ctx->pc = 0x42A468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A468u;
        // 0x42a46c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A470u;
}
