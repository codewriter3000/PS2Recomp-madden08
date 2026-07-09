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

// Function: sub_003D9F18
// Address: 0x3d9f18 - 0x3da0a8
void sub_003D9F18_0x3d9f18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003D9F18_0x3d9f18");
#endif

    switch (ctx->pc) {
        case 0x3d9f44u: goto label_3d9f44;
        case 0x3d9f50u: goto label_3d9f50;
        case 0x3d9f64u: goto label_3d9f64;
        case 0x3d9f70u: goto label_3d9f70;
        case 0x3d9f84u: goto label_3d9f84;
        case 0x3d9f90u: goto label_3d9f90;
        case 0x3d9fa4u: goto label_3d9fa4;
        case 0x3d9fb0u: goto label_3d9fb0;
        case 0x3d9fc4u: goto label_3d9fc4;
        case 0x3d9fe0u: goto label_3d9fe0;
        case 0x3d9ff0u: goto label_3d9ff0;
        case 0x3d9ffcu: goto label_3d9ffc;
        case 0x3da010u: goto label_3da010;
        case 0x3da01cu: goto label_3da01c;
        case 0x3da030u: goto label_3da030;
        case 0x3da044u: goto label_3da044;
        case 0x3da054u: goto label_3da054;
        case 0x3da068u: goto label_3da068;
        case 0x3da078u: goto label_3da078;
        case 0x3da08cu: goto label_3da08c;
        default: break;
    }

    ctx->pc = 0x3d9f18u;

    // 0x3d9f18: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d9f18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d9f1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d9f1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d9f20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d9f20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d9f24: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3d9f24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9f28: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3d9f28u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9f2c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9f30: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d9f30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d9f34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d9f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9f38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d9f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d9f3c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9F3Cu;
    SET_GPR_U32(ctx, 31, 0x3D9F44u);
    ctx->pc = 0x3D9F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9F3Cu;
    // 0x3d9f40: 0x24a50470  addiu       $a1, $a1, 0x470 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9F3Cu, 0x3D9F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9F44u;
label_3d9f44:
    // 0x3d9f44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9f48: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9F48u;
    SET_GPR_U32(ctx, 31, 0x3D9F50u);
    ctx->pc = 0x3D9F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9F48u;
    // 0x3d9f4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9F48u, 0x3D9F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9F50u;
label_3d9f50:
    // 0x3d9f50: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9f54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d9f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9f58: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3d9f58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x3d9f5c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9F5Cu;
    SET_GPR_U32(ctx, 31, 0x3D9F64u);
    ctx->pc = 0x3D9F60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9F5Cu;
    // 0x3d9f60: 0x24a50498  addiu       $a1, $a1, 0x498 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9F5Cu, 0x3D9F64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9F64u;
label_3d9f64:
    // 0x3d9f64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9f64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9f68: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9F68u;
    SET_GPR_U32(ctx, 31, 0x3D9F70u);
    ctx->pc = 0x3D9F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9F68u;
    // 0x3d9f6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9F68u, 0x3D9F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9F70u;
label_3d9f70:
    // 0x3d9f70: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9f70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9f74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d9f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9f78: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3d9f78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3d9f7c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9F7Cu;
    SET_GPR_U32(ctx, 31, 0x3D9F84u);
    ctx->pc = 0x3D9F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9F7Cu;
    // 0x3d9f80: 0x24a50548  addiu       $a1, $a1, 0x548 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9F7Cu, 0x3D9F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9F84u;
label_3d9f84:
    // 0x3d9f84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9f88: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D9F88u;
    SET_GPR_U32(ctx, 31, 0x3D9F90u);
    ctx->pc = 0x3D9F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9F88u;
    // 0x3d9f8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D9F88u, 0x3D9F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9F90u;
label_3d9f90:
    // 0x3d9f90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9f90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9f94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d9f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9f98: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3d9f98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3d9f9c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9F9Cu;
    SET_GPR_U32(ctx, 31, 0x3D9FA4u);
    ctx->pc = 0x3D9FA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9F9Cu;
    // 0x3d9fa0: 0x24a50550  addiu       $a1, $a1, 0x550 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1360));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9F9Cu, 0x3D9FA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9FA4u;
label_3d9fa4:
    // 0x3d9fa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9fa8: 0xc0f748c  jal         func_3DD230
    ctx->pc = 0x3D9FA8u;
    SET_GPR_U32(ctx, 31, 0x3D9FB0u);
    ctx->pc = 0x3D9FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9FA8u;
    // 0x3d9fac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD230u, 0x3D9FA8u, 0x3D9FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9FB0u;
label_3d9fb0:
    // 0x3d9fb0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9fb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9fb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d9fb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9fb8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x3d9fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x3d9fbc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9FBCu;
    SET_GPR_U32(ctx, 31, 0x3D9FC4u);
    ctx->pc = 0x3D9FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9FBCu;
    // 0x3d9fc0: 0x24a50458  addiu       $a1, $a1, 0x458 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9FBCu, 0x3D9FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9FC4u;
label_3d9fc4:
    // 0x3d9fc4: 0x3c120010  lui         $s2, 0x10
    ctx->pc = 0x3d9fc4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)16 << 16));
    // 0x3d9fc8: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x3d9fc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x3d9fcc: 0x26520320  addiu       $s2, $s2, 0x320
    ctx->pc = 0x3d9fccu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 800));
    // 0x3d9fd0: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x3d9fd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x3d9fd4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3d9fd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9fd8: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3D9FD8u;
    SET_GPR_U32(ctx, 31, 0x3D9FE0u);
    ctx->pc = 0x3D9FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9FD8u;
    // 0x3d9fdc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3D9FD8u, 0x3D9FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9FE0u;
label_3d9fe0:
    // 0x3d9fe0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9fe0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3d9fe4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3d9fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9fe8: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3D9FE8u;
    SET_GPR_U32(ctx, 31, 0x3D9FF0u);
    ctx->pc = 0x3D9FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9FE8u;
    // 0x3d9fec: 0x24a50468  addiu       $a1, $a1, 0x468 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3D9FE8u, 0x3D9FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9FF0u;
label_3d9ff0:
    // 0x3d9ff0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d9ff0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d9ff4: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3D9FF4u;
    SET_GPR_U32(ctx, 31, 0x3D9FFCu);
    ctx->pc = 0x3D9FF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9FF4u;
    // 0x3d9ff8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3D9FF4u, 0x3D9FFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D9FFCu;
label_3d9ffc:
    // 0x3d9ffc: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3d9ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da000: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da000u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da004: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x3da004u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x3da008: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA008u;
    SET_GPR_U32(ctx, 31, 0x3DA010u);
    ctx->pc = 0x3DA00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA008u;
    // 0x3da00c: 0x24a504d8  addiu       $a1, $a1, 0x4D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA008u, 0x3DA010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA010u;
label_3da010:
    // 0x3da010: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da010u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da014: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x3DA014u;
    SET_GPR_U32(ctx, 31, 0x3DA01Cu);
    ctx->pc = 0x3DA018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA014u;
    // 0x3da018: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x3DA014u, 0x3DA01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA01Cu;
label_3da01c:
    // 0x3da01c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da01cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da020: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da020u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da024: 0xae220024  sw          $v0, 0x24($s1)
    ctx->pc = 0x3da024u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
    // 0x3da028: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA028u;
    SET_GPR_U32(ctx, 31, 0x3DA030u);
    ctx->pc = 0x3DA02Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA028u;
    // 0x3da02c: 0x24a50460  addiu       $a1, $a1, 0x460 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA028u, 0x3DA030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA030u;
label_3da030:
    // 0x3da030: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3da030u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da034: 0x26250028  addiu       $a1, $s1, 0x28
    ctx->pc = 0x3da034u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
    // 0x3da038: 0x24060024  addiu       $a2, $zero, 0x24
    ctx->pc = 0x3da038u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x3da03c: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3DA03Cu;
    SET_GPR_U32(ctx, 31, 0x3DA044u);
    ctx->pc = 0x3DA040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA03Cu;
    // 0x3da040: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3DA03Cu, 0x3DA044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA044u;
label_3da044:
    // 0x3da044: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da044u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da048: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da048u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da04c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA04Cu;
    SET_GPR_U32(ctx, 31, 0x3DA054u);
    ctx->pc = 0x3DA050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA04Cu;
    // 0x3da050: 0x24a50488  addiu       $a1, $a1, 0x488 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA04Cu, 0x3DA054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA054u;
label_3da054:
    // 0x3da054: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3da054u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da058: 0x2625004c  addiu       $a1, $s1, 0x4C
    ctx->pc = 0x3da058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 76));
    // 0x3da05c: 0x24060044  addiu       $a2, $zero, 0x44
    ctx->pc = 0x3da05cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x3da060: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3DA060u;
    SET_GPR_U32(ctx, 31, 0x3DA068u);
    ctx->pc = 0x3DA064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA060u;
    // 0x3da064: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3DA060u, 0x3DA068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA068u;
label_3da068:
    // 0x3da068: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3da068u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3da06c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da06cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da070: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x3DA070u;
    SET_GPR_U32(ctx, 31, 0x3DA078u);
    ctx->pc = 0x3DA074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA070u;
    // 0x3da074: 0x24a50450  addiu       $a1, $a1, 0x450 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x3DA070u, 0x3DA078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA078u;
label_3da078:
    // 0x3da078: 0x26250090  addiu       $a1, $s1, 0x90
    ctx->pc = 0x3da078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 144));
    // 0x3da07c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x3da07cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da080: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3da080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da084: 0xc0f75f4  jal         func_3DD7D0
    ctx->pc = 0x3DA084u;
    SET_GPR_U32(ctx, 31, 0x3DA08Cu);
    ctx->pc = 0x3DA088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA084u;
    // 0x3da088: 0x24060044  addiu       $a2, $zero, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD7D0u, 0x3DA084u, 0x3DA08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA08Cu;
label_3da08c:
    // 0x3da08c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3da08cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3da090: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3da090u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3da094: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3da094u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3da098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3da09c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA09Cu;
        // 0x3da0a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA0A4u;
    // 0x3da0a4: 0x0  nop
    ctx->pc = 0x3da0a4u;
    // NOP
}
