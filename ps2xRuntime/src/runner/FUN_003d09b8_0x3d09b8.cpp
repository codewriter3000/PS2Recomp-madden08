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

// Function: FUN_003d09b8
// Address: 0x3d09b8 - 0x3d0c68
void FUN_003d09b8_0x3d09b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d09b8_0x3d09b8");
#endif

    switch (ctx->pc) {
        case 0x3d09f0u: goto label_3d09f0;
        case 0x3d0a04u: goto label_3d0a04;
        case 0x3d0a1cu: goto label_3d0a1c;
        case 0x3d0a30u: goto label_3d0a30;
        case 0x3d0a44u: goto label_3d0a44;
        case 0x3d0a58u: goto label_3d0a58;
        case 0x3d0a6cu: goto label_3d0a6c;
        case 0x3d0a80u: goto label_3d0a80;
        case 0x3d0a94u: goto label_3d0a94;
        case 0x3d0aa8u: goto label_3d0aa8;
        case 0x3d0ab0u: goto label_3d0ab0;
        case 0x3d0ab8u: goto label_3d0ab8;
        case 0x3d0ac8u: goto label_3d0ac8;
        case 0x3d0ad0u: goto label_3d0ad0;
        case 0x3d0ad8u: goto label_3d0ad8;
        case 0x3d0ae8u: goto label_3d0ae8;
        case 0x3d0af0u: goto label_3d0af0;
        case 0x3d0af8u: goto label_3d0af8;
        case 0x3d0b08u: goto label_3d0b08;
        case 0x3d0b10u: goto label_3d0b10;
        case 0x3d0b18u: goto label_3d0b18;
        case 0x3d0b28u: goto label_3d0b28;
        case 0x3d0b30u: goto label_3d0b30;
        case 0x3d0b38u: goto label_3d0b38;
        case 0x3d0b48u: goto label_3d0b48;
        case 0x3d0b50u: goto label_3d0b50;
        case 0x3d0b58u: goto label_3d0b58;
        case 0x3d0b68u: goto label_3d0b68;
        case 0x3d0b70u: goto label_3d0b70;
        case 0x3d0b78u: goto label_3d0b78;
        case 0x3d0b88u: goto label_3d0b88;
        case 0x3d0b90u: goto label_3d0b90;
        case 0x3d0b98u: goto label_3d0b98;
        case 0x3d0ba8u: goto label_3d0ba8;
        case 0x3d0bb0u: goto label_3d0bb0;
        case 0x3d0bb8u: goto label_3d0bb8;
        case 0x3d0bc8u: goto label_3d0bc8;
        case 0x3d0bd4u: goto label_3d0bd4;
        case 0x3d0be0u: goto label_3d0be0;
        case 0x3d0becu: goto label_3d0bec;
        case 0x3d0bf8u: goto label_3d0bf8;
        case 0x3d0c04u: goto label_3d0c04;
        case 0x3d0c10u: goto label_3d0c10;
        case 0x3d0c1cu: goto label_3d0c1c;
        case 0x3d0c28u: goto label_3d0c28;
        case 0x3d0c34u: goto label_3d0c34;
        default: break;
    }

    ctx->pc = 0x3d09b8u;

    // 0x3d09b8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x3d09b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x3d09bc: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x3d09bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x3d09c0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3d09c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d09c4: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x3d09c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x3d09c8: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x3d09c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x3d09cc: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x3d09ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x3d09d0: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x3d09d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x3d09d4: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x3d09d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x3d09d8: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x3d09d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x3d09dc: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x3d09dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x3d09e0: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x3d09e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x3d09e4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x3d09e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x3d09e8: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x3D09E8u;
    SET_GPR_U32(ctx, 31, 0x3D09F0u);
    ctx->pc = 0x3D09ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D09E8u;
    // 0x3d09ec: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3D09E8u, 0x3D09F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D09F0u;
label_3d09f0:
    // 0x3d09f0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d09f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d09f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d09f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d09f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3d09f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d09fc: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D09FCu;
    SET_GPR_U32(ctx, 31, 0x3D0A04u);
    ctx->pc = 0x3D0A00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D09FCu;
    // 0x3d0a00: 0x24a5a588  addiu       $a1, $a1, -0x5A78 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D09FCu, 0x3D0A04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0A04u;
label_3d0a04:
    // 0x3d0a04: 0x27a20010  addiu       $v0, $sp, 0x10
    ctx->pc = 0x3d0a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3d0a08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3d0a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3d0a0c: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x3d0a0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x3d0a10: 0x24a52428  addiu       $a1, $a1, 0x2428
    ctx->pc = 0x3d0a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9256));
    // 0x3d0a14: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0A14u;
    SET_GPR_U32(ctx, 31, 0x3D0A1Cu);
    ctx->pc = 0x3D0A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0A14u;
    // 0x3d0a18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0A14u, 0x3D0A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0A1Cu;
label_3d0a1c:
    // 0x3d0a1c: 0x27be0020  addiu       $fp, $sp, 0x20
    ctx->pc = 0x3d0a1cu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3d0a20: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0a20u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0a24: 0x24a5a598  addiu       $a1, $a1, -0x5A68
    ctx->pc = 0x3d0a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944152));
    // 0x3d0a28: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0A28u;
    SET_GPR_U32(ctx, 31, 0x3D0A30u);
    ctx->pc = 0x3D0A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0A28u;
    // 0x3d0a2c: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0A28u, 0x3D0A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0A30u;
label_3d0a30:
    // 0x3d0a30: 0x27b70030  addiu       $s7, $sp, 0x30
    ctx->pc = 0x3d0a30u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x3d0a34: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3d0a34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3d0a38: 0x24a52430  addiu       $a1, $a1, 0x2430
    ctx->pc = 0x3d0a38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9264));
    // 0x3d0a3c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0A3Cu;
    SET_GPR_U32(ctx, 31, 0x3D0A44u);
    ctx->pc = 0x3D0A40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0A3Cu;
    // 0x3d0a40: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0A3Cu, 0x3D0A44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0A44u;
label_3d0a44:
    // 0x3d0a44: 0x27b60040  addiu       $s6, $sp, 0x40
    ctx->pc = 0x3d0a44u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x3d0a48: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0a48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0a4c: 0x24a5a5a8  addiu       $a1, $a1, -0x5A58
    ctx->pc = 0x3d0a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944168));
    // 0x3d0a50: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0A50u;
    SET_GPR_U32(ctx, 31, 0x3D0A58u);
    ctx->pc = 0x3D0A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0A50u;
    // 0x3d0a54: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0A50u, 0x3D0A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0A58u;
label_3d0a58:
    // 0x3d0a58: 0x27b50050  addiu       $s5, $sp, 0x50
    ctx->pc = 0x3d0a58u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x3d0a5c: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0a60: 0x24a5a5b8  addiu       $a1, $a1, -0x5A48
    ctx->pc = 0x3d0a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944184));
    // 0x3d0a64: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0A64u;
    SET_GPR_U32(ctx, 31, 0x3D0A6Cu);
    ctx->pc = 0x3D0A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0A64u;
    // 0x3d0a68: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0A64u, 0x3D0A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0A6Cu;
label_3d0a6c:
    // 0x3d0a6c: 0x27b40060  addiu       $s4, $sp, 0x60
    ctx->pc = 0x3d0a6cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3d0a70: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0a70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0a74: 0x24a5a5c8  addiu       $a1, $a1, -0x5A38
    ctx->pc = 0x3d0a74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944200));
    // 0x3d0a78: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0A78u;
    SET_GPR_U32(ctx, 31, 0x3D0A80u);
    ctx->pc = 0x3D0A7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0A78u;
    // 0x3d0a7c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0A78u, 0x3D0A80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0A80u;
label_3d0a80:
    // 0x3d0a80: 0x27b30070  addiu       $s3, $sp, 0x70
    ctx->pc = 0x3d0a80u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x3d0a84: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x3d0a84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x3d0a88: 0x24a52438  addiu       $a1, $a1, 0x2438
    ctx->pc = 0x3d0a88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9272));
    // 0x3d0a8c: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0A8Cu;
    SET_GPR_U32(ctx, 31, 0x3D0A94u);
    ctx->pc = 0x3D0A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0A8Cu;
    // 0x3d0a90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0A8Cu, 0x3D0A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0A94u;
label_3d0a94:
    // 0x3d0a94: 0x27b20080  addiu       $s2, $sp, 0x80
    ctx->pc = 0x3d0a94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x3d0a98: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3d0a98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3d0a9c: 0x24a5a5d8  addiu       $a1, $a1, -0x5A28
    ctx->pc = 0x3d0a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944216));
    // 0x3d0aa0: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3D0AA0u;
    SET_GPR_U32(ctx, 31, 0x3D0AA8u);
    ctx->pc = 0x3D0AA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0AA0u;
    // 0x3d0aa4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3D0AA0u, 0x3D0AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0AA8u;
label_3d0aa8:
    // 0x3d0aa8: 0xc0f371c  jal         func_3CDC70
    ctx->pc = 0x3D0AA8u;
    SET_GPR_U32(ctx, 31, 0x3D0AB0u);
    ctx->pc = 0x3D0AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0AA8u;
    // 0x3d0aac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC70u, 0x3D0AA8u, 0x3D0AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0AB0u;
label_3d0ab0:
    // 0x3d0ab0: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3D0AB0u;
    SET_GPR_U32(ctx, 31, 0x3D0AB8u);
    ctx->pc = 0x3D0AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0AB0u;
    // 0x3d0ab4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3D0AB0u, 0x3D0AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0AB8u;
label_3d0ab8:
    // 0x3d0ab8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3d0ab8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0abc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ac0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0AC0u;
    SET_GPR_U32(ctx, 31, 0x3D0AC8u);
    ctx->pc = 0x3D0AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0AC0u;
    // 0x3d0ac4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0AC0u, 0x3D0AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0AC8u;
label_3d0ac8:
    // 0x3d0ac8: 0xc0f372a  jal         func_3CDCA8
    ctx->pc = 0x3D0AC8u;
    SET_GPR_U32(ctx, 31, 0x3D0AD0u);
    ctx->pc = 0x3D0ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0AC8u;
    // 0x3d0acc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCA8u, 0x3D0AC8u, 0x3D0AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0AD0u;
label_3d0ad0:
    // 0x3d0ad0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0AD0u;
    SET_GPR_U32(ctx, 31, 0x3D0AD8u);
    ctx->pc = 0x3D0AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0AD0u;
    // 0x3d0ad4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0AD0u, 0x3D0AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0AD8u;
label_3d0ad8:
    // 0x3d0ad8: 0x8fa50090  lw          $a1, 0x90($sp)
    ctx->pc = 0x3d0ad8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d0adc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0adcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ae0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0AE0u;
    SET_GPR_U32(ctx, 31, 0x3D0AE8u);
    ctx->pc = 0x3D0AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0AE0u;
    // 0x3d0ae4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0AE0u, 0x3D0AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0AE8u;
label_3d0ae8:
    // 0x3d0ae8: 0xc0f3720  jal         func_3CDC80
    ctx->pc = 0x3D0AE8u;
    SET_GPR_U32(ctx, 31, 0x3D0AF0u);
    ctx->pc = 0x3D0AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0AE8u;
    // 0x3d0aec: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC80u, 0x3D0AE8u, 0x3D0AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0AF0u;
label_3d0af0:
    // 0x3d0af0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0AF0u;
    SET_GPR_U32(ctx, 31, 0x3D0AF8u);
    ctx->pc = 0x3D0AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0AF0u;
    // 0x3d0af4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0AF0u, 0x3D0AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0AF8u;
label_3d0af8:
    // 0x3d0af8: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x3d0af8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0afc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b00: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0B00u;
    SET_GPR_U32(ctx, 31, 0x3D0B08u);
    ctx->pc = 0x3D0B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B00u;
    // 0x3d0b04: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0B00u, 0x3D0B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B08u;
label_3d0b08:
    // 0x3d0b08: 0xc0f371e  jal         func_3CDC78
    ctx->pc = 0x3D0B08u;
    SET_GPR_U32(ctx, 31, 0x3D0B10u);
    ctx->pc = 0x3D0B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B08u;
    // 0x3d0b0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC78u, 0x3D0B08u, 0x3D0B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B10u;
label_3d0b10:
    // 0x3d0b10: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0B10u;
    SET_GPR_U32(ctx, 31, 0x3D0B18u);
    ctx->pc = 0x3D0B14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B10u;
    // 0x3d0b14: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0B10u, 0x3D0B18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B18u;
label_3d0b18:
    // 0x3d0b18: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x3d0b18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b1c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b20: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0B20u;
    SET_GPR_U32(ctx, 31, 0x3D0B28u);
    ctx->pc = 0x3D0B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B20u;
    // 0x3d0b24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0B20u, 0x3D0B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B28u;
label_3d0b28:
    // 0x3d0b28: 0xc0f3722  jal         func_3CDC88
    ctx->pc = 0x3D0B28u;
    SET_GPR_U32(ctx, 31, 0x3D0B30u);
    ctx->pc = 0x3D0B2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B28u;
    // 0x3d0b2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC88u, 0x3D0B28u, 0x3D0B30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B30u;
label_3d0b30:
    // 0x3d0b30: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0B30u;
    SET_GPR_U32(ctx, 31, 0x3D0B38u);
    ctx->pc = 0x3D0B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B30u;
    // 0x3d0b34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0B30u, 0x3D0B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B38u;
label_3d0b38:
    // 0x3d0b38: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x3d0b38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b3c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0b3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b40: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0B40u;
    SET_GPR_U32(ctx, 31, 0x3D0B48u);
    ctx->pc = 0x3D0B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B40u;
    // 0x3d0b44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0B40u, 0x3D0B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B48u;
label_3d0b48:
    // 0x3d0b48: 0xc0f3728  jal         func_3CDCA0
    ctx->pc = 0x3D0B48u;
    SET_GPR_U32(ctx, 31, 0x3D0B50u);
    ctx->pc = 0x3D0B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B48u;
    // 0x3d0b4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCA0u, 0x3D0B48u, 0x3D0B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B50u;
label_3d0b50:
    // 0x3d0b50: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0B50u;
    SET_GPR_U32(ctx, 31, 0x3D0B58u);
    ctx->pc = 0x3D0B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B50u;
    // 0x3d0b54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0B50u, 0x3D0B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B58u;
label_3d0b58:
    // 0x3d0b58: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3d0b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b5c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0b5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b60: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0B60u;
    SET_GPR_U32(ctx, 31, 0x3D0B68u);
    ctx->pc = 0x3D0B64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B60u;
    // 0x3d0b64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0B60u, 0x3D0B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B68u;
label_3d0b68:
    // 0x3d0b68: 0xc0f3726  jal         func_3CDC98
    ctx->pc = 0x3D0B68u;
    SET_GPR_U32(ctx, 31, 0x3D0B70u);
    ctx->pc = 0x3D0B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B68u;
    // 0x3d0b6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC98u, 0x3D0B68u, 0x3D0B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B70u;
label_3d0b70:
    // 0x3d0b70: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0B70u;
    SET_GPR_U32(ctx, 31, 0x3D0B78u);
    ctx->pc = 0x3D0B74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B70u;
    // 0x3d0b74: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0B70u, 0x3D0B78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B78u;
label_3d0b78:
    // 0x3d0b78: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x3d0b78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b7c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b80: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0B80u;
    SET_GPR_U32(ctx, 31, 0x3D0B88u);
    ctx->pc = 0x3D0B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B80u;
    // 0x3d0b84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0B80u, 0x3D0B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B88u;
label_3d0b88:
    // 0x3d0b88: 0xc0f3724  jal         func_3CDC90
    ctx->pc = 0x3D0B88u;
    SET_GPR_U32(ctx, 31, 0x3D0B90u);
    ctx->pc = 0x3D0B8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B88u;
    // 0x3d0b8c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDC90u, 0x3D0B88u, 0x3D0B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B90u;
label_3d0b90:
    // 0x3d0b90: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0B90u;
    SET_GPR_U32(ctx, 31, 0x3D0B98u);
    ctx->pc = 0x3D0B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0B90u;
    // 0x3d0b94: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0B90u, 0x3D0B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0B98u;
label_3d0b98:
    // 0x3d0b98: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x3d0b98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0b9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0b9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0ba0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0BA0u;
    SET_GPR_U32(ctx, 31, 0x3D0BA8u);
    ctx->pc = 0x3D0BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0BA0u;
    // 0x3d0ba4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0BA0u, 0x3D0BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0BA8u;
label_3d0ba8:
    // 0x3d0ba8: 0xc0f372c  jal         func_3CDCB0
    ctx->pc = 0x3D0BA8u;
    SET_GPR_U32(ctx, 31, 0x3D0BB0u);
    ctx->pc = 0x3D0BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0BA8u;
    // 0x3d0bac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CDCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CDCB0u, 0x3D0BA8u, 0x3D0BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0BB0u;
label_3d0bb0:
    // 0x3d0bb0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3D0BB0u;
    SET_GPR_U32(ctx, 31, 0x3D0BB8u);
    ctx->pc = 0x3D0BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0BB0u;
    // 0x3d0bb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3D0BB0u, 0x3D0BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0BB8u;
label_3d0bb8:
    // 0x3d0bb8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3d0bb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0bbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3d0bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0bc0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3D0BC0u;
    SET_GPR_U32(ctx, 31, 0x3D0BC8u);
    ctx->pc = 0x3D0BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0BC0u;
    // 0x3d0bc4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3D0BC0u, 0x3D0BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0BC8u;
label_3d0bc8:
    // 0x3d0bc8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3d0bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0bcc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0BCCu;
    SET_GPR_U32(ctx, 31, 0x3D0BD4u);
    ctx->pc = 0x3D0BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0BCCu;
    // 0x3d0bd0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0BCCu, 0x3D0BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0BD4u;
label_3d0bd4:
    // 0x3d0bd4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3d0bd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0bd8: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0BD8u;
    SET_GPR_U32(ctx, 31, 0x3D0BE0u);
    ctx->pc = 0x3D0BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0BD8u;
    // 0x3d0bdc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0BD8u, 0x3D0BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0BE0u;
label_3d0be0:
    // 0x3d0be0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3d0be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0be4: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0BE4u;
    SET_GPR_U32(ctx, 31, 0x3D0BECu);
    ctx->pc = 0x3D0BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0BE4u;
    // 0x3d0be8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0BE4u, 0x3D0BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0BECu;
label_3d0bec:
    // 0x3d0bec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x3d0becu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0bf0: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0BF0u;
    SET_GPR_U32(ctx, 31, 0x3D0BF8u);
    ctx->pc = 0x3D0BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0BF0u;
    // 0x3d0bf4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0BF0u, 0x3D0BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0BF8u;
label_3d0bf8:
    // 0x3d0bf8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x3d0bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0bfc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0BFCu;
    SET_GPR_U32(ctx, 31, 0x3D0C04u);
    ctx->pc = 0x3D0C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0BFCu;
    // 0x3d0c00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0BFCu, 0x3D0C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0C04u;
label_3d0c04:
    // 0x3d0c04: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x3d0c04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0c08: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0C08u;
    SET_GPR_U32(ctx, 31, 0x3D0C10u);
    ctx->pc = 0x3D0C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0C08u;
    // 0x3d0c0c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0C08u, 0x3D0C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0C10u;
label_3d0c10:
    // 0x3d0c10: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x3d0c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0c14: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0C14u;
    SET_GPR_U32(ctx, 31, 0x3D0C1Cu);
    ctx->pc = 0x3D0C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0C14u;
    // 0x3d0c18: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0C14u, 0x3D0C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0C1Cu;
label_3d0c1c:
    // 0x3d0c1c: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x3d0c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3d0c20: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0C20u;
    SET_GPR_U32(ctx, 31, 0x3D0C28u);
    ctx->pc = 0x3D0C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0C20u;
    // 0x3d0c24: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0C20u, 0x3D0C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0C28u;
label_3d0c28:
    // 0x3d0c28: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3d0c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0c2c: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3D0C2Cu;
    SET_GPR_U32(ctx, 31, 0x3D0C34u);
    ctx->pc = 0x3D0C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D0C2Cu;
    // 0x3d0c30: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3D0C2Cu, 0x3D0C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D0C34u;
label_3d0c34:
    // 0x3d0c34: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x3d0c34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d0c38: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x3d0c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x3d0c3c: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x3d0c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x3d0c40: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x3d0c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3d0c44: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x3d0c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3d0c48: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x3d0c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3d0c4c: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x3d0c4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3d0c50: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x3d0c50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3d0c54: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x3d0c54u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x3d0c58: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x3d0c58u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x3d0c5c: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x3d0c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3d0c60: 0x3e00008  jr          $ra
    ctx->pc = 0x3D0C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D0C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D0C60u;
        // 0x3d0c64: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D0C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D0C68u;
}
