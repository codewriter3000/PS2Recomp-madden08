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

// Function: FUN_003d99a8
// Address: 0x3d99a8 - 0x3d9bd0
void FUN_003d99a8_0x3d99a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d99a8_0x3d99a8");
#endif

    switch (ctx->pc) {
        case 0x3d99d0u: goto label_3d99d0;
        case 0x3d99e0u: goto label_3d99e0;
        case 0x3d99ecu: goto label_3d99ec;
        case 0x3d9a00u: goto label_3d9a00;
        case 0x3d9a1cu: goto label_3d9a1c;
        case 0x3d9a2cu: goto label_3d9a2c;
        case 0x3d9a40u: goto label_3d9a40;
        case 0x3d9a50u: goto label_3d9a50;
        case 0x3d9a64u: goto label_3d9a64;
        case 0x3d9a74u: goto label_3d9a74;
        case 0x3d9a88u: goto label_3d9a88;
        case 0x3d9a98u: goto label_3d9a98;
        case 0x3d9aa4u: goto label_3d9aa4;
        case 0x3d9ab8u: goto label_3d9ab8;
        case 0x3d9ac4u: goto label_3d9ac4;
        case 0x3d9ad8u: goto label_3d9ad8;
        case 0x3d9ae4u: goto label_3d9ae4;
        case 0x3d9af8u: goto label_3d9af8;
        case 0x3d9b04u: goto label_3d9b04;
        case 0x3d9b18u: goto label_3d9b18;
        case 0x3d9b24u: goto label_3d9b24;
        case 0x3d9b38u: goto label_3d9b38;
        case 0x3d9b44u: goto label_3d9b44;
        case 0x3d9b60u: goto label_3d9b60;
        case 0x3d9b90u: goto label_3d9b90;
        case 0x3d9ba0u: goto label_3d9ba0;
        case 0x3d9bb8u: goto label_3d9bb8;
        default: break;
    }

    ctx->pc = 0x3d99a8u;

    // 0x3d99a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d99a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d99ac: 0x24060130  addiu       $a2, $zero, 0x130
    ctx->pc = 0x3d99acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 304));
    // 0x3d99b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d99b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d99b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d99b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d99b8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d99b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d99bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3d99bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d99c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d99c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d99c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d99c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d99c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3D99C8u;
    SET_GPR_U32(ctx, 31, 0x3D99D0u);
    ctx->pc = 0x3D99CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D99C8u;
    // 0x3d99cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3D99C8u, 0x3D99D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D99D0u;
label_3d99d0:
    // 0x3d99d0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d99d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d99d4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d99d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d99d8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D99D8u;
    SET_GPR_U32(ctx, 31, 0x3D99E0u);
    ctx->pc = 0x3D99DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D99D8u;
    // 0x3d99dc: 0x24a50470  addiu       $a1, $a1, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D99D8u, 0x3D99E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D99E0u;
label_3d99e0:
    // 0x3d99e0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3d99e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d99e4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D99E4u;
    SET_GPR_U32(ctx, 31, 0x3D99ECu);
    ctx->pc = 0x3D99E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D99E4u;
    // 0x3d99e8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D99E4u, 0x3D99ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D99ECu;
label_3d99ec:
    // 0x3d99ec: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d99ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d99f0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d99f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d99f4: 0x24a50460  addiu       $a1, $a1, 0x460
    ctx->pc = 0x3d99f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1120));
    // 0x3d99f8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D99F8u;
    SET_GPR_U32(ctx, 31, 0x3D9A00u);
    ctx->pc = 0x3D99FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D99F8u;
    // 0x3d99fc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D99F8u, 0x3D9A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9A00u;
label_3d9a00:
    // 0x3d9a00: 0x3c100010  lui         $s0, 0x10
    ctx->pc = 0x3d9a00u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)16 << 16));
    // 0x3d9a04: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3d9a04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d9a08: 0x26100320  addiu       $s0, $s0, 0x320
    ctx->pc = 0x3d9a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 800));
    // 0x3d9a0c: 0x26250024  addiu       $a1, $s1, 0x24
    ctx->pc = 0x3d9a0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x3d9a10: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d9a10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9a14: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9A14u;
    SET_GPR_U32(ctx, 31, 0x3D9A1Cu);
    ctx->pc = 0x3D9A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9A14u;
    // 0x3d9a18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9A14u, 0x3D9A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9A1Cu;
label_3d9a1c:
    // 0x3d9a1c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9a20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9a24: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9A24u;
    SET_GPR_U32(ctx, 31, 0x3D9A2Cu);
    ctx->pc = 0x3D9A28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9A24u;
    // 0x3d9a28: 0x24a50478  addiu       $a1, $a1, 0x478 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9A24u, 0x3D9A2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9A2Cu;
label_3d9a2c:
    // 0x3d9a2c: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3d9a2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3d9a30: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d9a30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9a34: 0x26250048  addiu       $a1, $s1, 0x48
    ctx->pc = 0x3d9a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 72));
    // 0x3d9a38: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9A38u;
    SET_GPR_U32(ctx, 31, 0x3D9A40u);
    ctx->pc = 0x3D9A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9A38u;
    // 0x3d9a3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9A38u, 0x3D9A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9A40u;
label_3d9a40:
    // 0x3d9a40: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9a40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9a44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9a44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9a48: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9A48u;
    SET_GPR_U32(ctx, 31, 0x3D9A50u);
    ctx->pc = 0x3D9A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9A48u;
    // 0x3d9a4c: 0x24a50480  addiu       $a1, $a1, 0x480 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1152));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9A48u, 0x3D9A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9A50u;
label_3d9a50:
    // 0x3d9a50: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3d9a50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3d9a54: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d9a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9a58: 0x2625006c  addiu       $a1, $s1, 0x6C
    ctx->pc = 0x3d9a58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x3d9a5c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9A5Cu;
    SET_GPR_U32(ctx, 31, 0x3D9A64u);
    ctx->pc = 0x3D9A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9A5Cu;
    // 0x3d9a60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9A5Cu, 0x3D9A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9A64u;
label_3d9a64:
    // 0x3d9a64: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9a64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9a68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9a6c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9A6Cu;
    SET_GPR_U32(ctx, 31, 0x3D9A74u);
    ctx->pc = 0x3D9A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9A6Cu;
    // 0x3d9a70: 0x24a50488  addiu       $a1, $a1, 0x488 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9A6Cu, 0x3D9A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9A74u;
label_3d9a74:
    // 0x3d9a74: 0x24060084  addiu       $a2, $zero, 0x84
    ctx->pc = 0x3d9a74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x3d9a78: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x3d9a78u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9a7c: 0x2625007c  addiu       $a1, $s1, 0x7C
    ctx->pc = 0x3d9a7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 124));
    // 0x3d9a80: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9A80u;
    SET_GPR_U32(ctx, 31, 0x3D9A88u);
    ctx->pc = 0x3D9A84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9A80u;
    // 0x3d9a84: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9A80u, 0x3D9A88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9A88u;
label_3d9a88:
    // 0x3d9a88: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9a8c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9a90: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9A90u;
    SET_GPR_U32(ctx, 31, 0x3D9A98u);
    ctx->pc = 0x3D9A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9A90u;
    // 0x3d9a94: 0x24a50490  addiu       $a1, $a1, 0x490 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9A90u, 0x3D9A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9A98u;
label_3d9a98:
    // 0x3d9a98: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x3d9a98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d9a9c: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D9A9Cu;
    SET_GPR_U32(ctx, 31, 0x3D9AA4u);
    ctx->pc = 0x3D9AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9A9Cu;
    // 0x3d9aa0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D9A9Cu, 0x3D9AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9AA4u;
label_3d9aa4:
    // 0x3d9aa4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9aa8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9aac: 0x24a50498  addiu       $a1, $a1, 0x498
    ctx->pc = 0x3d9aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1176));
    // 0x3d9ab0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9AB0u;
    SET_GPR_U32(ctx, 31, 0x3D9AB8u);
    ctx->pc = 0x3D9AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9AB0u;
    // 0x3d9ab4: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9AB0u, 0x3D9AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9AB8u;
label_3d9ab8:
    // 0x3d9ab8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9abc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9ABCu;
    SET_GPR_U32(ctx, 31, 0x3D9AC4u);
    ctx->pc = 0x3D9AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9ABCu;
    // 0x3d9ac0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9ABCu, 0x3D9AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9AC4u;
label_3d9ac4:
    // 0x3d9ac4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9ac8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9acc: 0x24a504a0  addiu       $a1, $a1, 0x4A0
    ctx->pc = 0x3d9accu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1184));
    // 0x3d9ad0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9AD0u;
    SET_GPR_U32(ctx, 31, 0x3D9AD8u);
    ctx->pc = 0x3D9AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9AD0u;
    // 0x3d9ad4: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9AD0u, 0x3D9AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9AD8u;
label_3d9ad8:
    // 0x3d9ad8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9ad8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9adc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9ADCu;
    SET_GPR_U32(ctx, 31, 0x3D9AE4u);
    ctx->pc = 0x3D9AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9ADCu;
    // 0x3d9ae0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9ADCu, 0x3D9AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9AE4u;
label_3d9ae4:
    // 0x3d9ae4: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9ae8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9ae8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9aec: 0x24a504a8  addiu       $a1, $a1, 0x4A8
    ctx->pc = 0x3d9aecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1192));
    // 0x3d9af0: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9AF0u;
    SET_GPR_U32(ctx, 31, 0x3D9AF8u);
    ctx->pc = 0x3D9AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9AF0u;
    // 0x3d9af4: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9AF0u, 0x3D9AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9AF8u;
label_3d9af8:
    // 0x3d9af8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9afc: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9AFCu;
    SET_GPR_U32(ctx, 31, 0x3D9B04u);
    ctx->pc = 0x3D9B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9AFCu;
    // 0x3d9b00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9AFCu, 0x3D9B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9B04u;
label_3d9b04:
    // 0x3d9b04: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9b04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9b08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9b0c: 0x24a504b0  addiu       $a1, $a1, 0x4B0
    ctx->pc = 0x3d9b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1200));
    // 0x3d9b10: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9B10u;
    SET_GPR_U32(ctx, 31, 0x3D9B18u);
    ctx->pc = 0x3D9B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9B10u;
    // 0x3d9b14: 0xae220018  sw          $v0, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9B10u, 0x3D9B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9B18u;
label_3d9b18:
    // 0x3d9b18: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9b1c: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9B1Cu;
    SET_GPR_U32(ctx, 31, 0x3D9B24u);
    ctx->pc = 0x3D9B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9B1Cu;
    // 0x3d9b20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9B1Cu, 0x3D9B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9B24u;
label_3d9b24:
    // 0x3d9b24: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9b24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9b28: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9b2c: 0x24a504b8  addiu       $a1, $a1, 0x4B8
    ctx->pc = 0x3d9b2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1208));
    // 0x3d9b30: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9B30u;
    SET_GPR_U32(ctx, 31, 0x3D9B38u);
    ctx->pc = 0x3D9B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9B30u;
    // 0x3d9b34: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9B30u, 0x3D9B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9B38u;
label_3d9b38:
    // 0x3d9b38: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9b38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9b3c: 0xc0f755e  jal         func_3DD578
    ctx->pc = 0x3D9B3Cu;
    SET_GPR_U32(ctx, 31, 0x3D9B44u);
    ctx->pc = 0x3D9B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9B3Cu;
    // 0x3d9b40: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD578u, 0x3D9B3Cu, 0x3D9B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9B44u;
label_3d9b44:
    // 0x3d9b44: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3d9b44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3d9b48: 0x8e270010  lw          $a3, 0x10($s1)
    ctx->pc = 0x3d9b48u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3d9b4c: 0x2624001c  addiu       $a0, $s1, 0x1C
    ctx->pc = 0x3d9b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x3d9b50: 0xae220100  sw          $v0, 0x100($s1)
    ctx->pc = 0x3d9b50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 256), GPR_U32(ctx, 2));
    // 0x3d9b54: 0x24c604c0  addiu       $a2, $a2, 0x4C0
    ctx->pc = 0x3d9b54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1216));
    // 0x3d9b58: 0xc0f7ff6  jal         func_3DFFD8
    ctx->pc = 0x3D9B58u;
    SET_GPR_U32(ctx, 31, 0x3D9B60u);
    ctx->pc = 0x3D9B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9B58u;
    // 0x3d9b5c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFFD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFFD8u, 0x3D9B58u, 0x3D9B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9B60u;
label_3d9b60:
    // 0x3d9b60: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3d9b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3d9b64: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x3d9b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x3d9b68: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x3d9b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x3d9b6c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D9B6Cu;
    {
        const bool branch_taken_0x3d9b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9B6Cu;
        // 0x3d9b70: 0x26240020  addiu       $a0, $s1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9b6c) {
            ctx->pc = 0x3D9B80u;
            goto label_3d9b80;
        }
    }
    ctx->pc = 0x3D9B74u;
    // 0x3d9b74: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d9b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d9b78: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3D9B78u;
    {
        const bool branch_taken_0x3d9b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9B78u;
        // 0x3d9b7c: 0x244504c8  addiu       $a1, $v0, 0x4C8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9b78) {
            ctx->pc = 0x3D9B88u;
            goto label_3d9b88;
        }
    }
    ctx->pc = 0x3D9B80u;
label_3d9b80:
    // 0x3d9b80: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x3d9b80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x3d9b84: 0x244504d0  addiu       $a1, $v0, 0x4D0
    ctx->pc = 0x3d9b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 1232));
label_3d9b88:
    // 0x3d9b88: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x3D9B88u;
    SET_GPR_U32(ctx, 31, 0x3D9B90u);
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x3D9B88u, 0x3D9B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9B90u;
label_3d9b90:
    // 0x3d9b90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9b90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9b94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d9b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9b98: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9B98u;
    SET_GPR_U32(ctx, 31, 0x3D9BA0u);
    ctx->pc = 0x3D9B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9B98u;
    // 0x3d9b9c: 0x24a504d8  addiu       $a1, $a1, 0x4D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9B98u, 0x3D9BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9BA0u;
label_3d9ba0:
    // 0x3d9ba0: 0x3c070010  lui         $a3, 0x10
    ctx->pc = 0x3d9ba0u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)16 << 16));
    // 0x3d9ba4: 0x26250104  addiu       $a1, $s1, 0x104
    ctx->pc = 0x3d9ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 260));
    // 0x3d9ba8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3d9ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9bac: 0x24e704e0  addiu       $a3, $a3, 0x4E0
    ctx->pc = 0x3d9bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1248));
    // 0x3d9bb0: 0xc0f7850  jal         func_3DE140
    ctx->pc = 0x3D9BB0u;
    SET_GPR_U32(ctx, 31, 0x3D9BB8u);
    ctx->pc = 0x3D9BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9BB0u;
    // 0x3d9bb4: 0x2406002c  addiu       $a2, $zero, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE140u, 0x3D9BB0u, 0x3D9BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9BB8u;
label_3d9bb8:
    // 0x3d9bb8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d9bb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d9bbc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d9bbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d9bc0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d9bc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d9bc4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d9bc4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d9bc8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D9BC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D9BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9BC8u;
        // 0x3d9bcc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D9BC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D9BD0u;
}
