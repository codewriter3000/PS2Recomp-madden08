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

// Function: sub_001A39C0
// Address: 0x1a39c0 - 0x1a4020
void sub_001A39C0_0x1a39c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A39C0_0x1a39c0");
#endif

    switch (ctx->pc) {
        case 0x1a3a08u: goto label_1a3a08;
        case 0x1a3a24u: goto label_1a3a24;
        case 0x1a3a3cu: goto label_1a3a3c;
        case 0x1a3a50u: goto label_1a3a50;
        case 0x1a3a64u: goto label_1a3a64;
        case 0x1a3a7cu: goto label_1a3a7c;
        case 0x1a3a90u: goto label_1a3a90;
        case 0x1a3aa4u: goto label_1a3aa4;
        case 0x1a3ab8u: goto label_1a3ab8;
        case 0x1a3af0u: goto label_1a3af0;
        case 0x1a3b08u: goto label_1a3b08;
        case 0x1a3b2cu: goto label_1a3b2c;
        case 0x1a3b40u: goto label_1a3b40;
        case 0x1a3b4cu: goto label_1a3b4c;
        case 0x1a3b70u: goto label_1a3b70;
        case 0x1a3d1cu: goto label_1a3d1c;
        case 0x1a3d34u: goto label_1a3d34;
        case 0x1a3d50u: goto label_1a3d50;
        case 0x1a3d68u: goto label_1a3d68;
        case 0x1a3dc8u: goto label_1a3dc8;
        case 0x1a3e00u: goto label_1a3e00;
        case 0x1a3ec8u: goto label_1a3ec8;
        case 0x1a3f10u: goto label_1a3f10;
        case 0x1a3f30u: goto label_1a3f30;
        case 0x1a3f40u: goto label_1a3f40;
        case 0x1a3f50u: goto label_1a3f50;
        case 0x1a3f90u: goto label_1a3f90;
        case 0x1a3fd0u: goto label_1a3fd0;
        case 0x1a3fd8u: goto label_1a3fd8;
        case 0x1a3fe0u: goto label_1a3fe0;
        case 0x1a3fe8u: goto label_1a3fe8;
        default: break;
    }

    ctx->pc = 0x1a39c0u;

    // 0x1a39c0: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x1a39c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x1a39c4: 0xafa70088  sw          $a3, 0x88($sp)
    ctx->pc = 0x1a39c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 7));
    // 0x1a39c8: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x1a39c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x1a39cc: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x1a39ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x1a39d0: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x1a39d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x1a39d4: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x1a39d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x1a39d8: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x1a39d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x1a39dc: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x1a39dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x1a39e0: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x1a39e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x1a39e4: 0x30d500ff  andi        $s5, $a2, 0xFF
    ctx->pc = 0x1a39e4u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x1a39e8: 0x7fb700c0  sq          $s7, 0xC0($sp)
    ctx->pc = 0x1a39e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 23));
    // 0x1a39ec: 0x7fbe00b0  sq          $fp, 0xB0($sp)
    ctx->pc = 0x1a39ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 30));
    // 0x1a39f0: 0x30b7ffff  andi        $s7, $a1, 0xFFFF
    ctx->pc = 0x1a39f0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x1a39f4: 0xffbf00a0  sd          $ra, 0xA0($sp)
    ctx->pc = 0x1a39f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 160), GPR_U64(ctx, 31));
    // 0x1a39f8: 0x179080  sll         $s2, $s7, 2
    ctx->pc = 0x1a39f8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 23), 2));
    // 0x1a39fc: 0xa4e00000  sh          $zero, 0x0($a3)
    ctx->pc = 0x1a39fcu;
    WRITE16(ADD32(GPR_U32(ctx, 7), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3a00: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A3A00u;
    SET_GPR_U32(ctx, 31, 0x1A3A08u);
    ctx->pc = 0x1A3A04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A00u;
    // 0x1a3a04: 0xafa40084  sw          $a0, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A3A00u, 0x1A3A08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A08u;
label_1a3a08:
    // 0x1a3a08: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1a3a08u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1a3a0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1a3a0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a10: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1a3a10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1a3a14: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x1a3a14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a1c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A3A1Cu;
    SET_GPR_U32(ctx, 31, 0x1A3A24u);
    ctx->pc = 0x1A3A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A1Cu;
    // 0x1a3a20: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A3A1Cu, 0x1A3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A24u;
label_1a3a24:
    // 0x1a3a24: 0x2728818  mult        $s1, $s3, $s2
    ctx->pc = 0x1a3a24u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 17, (int32_t)result); }
    // 0x1a3a28: 0xafa20094  sw          $v0, 0x94($sp)
    ctx->pc = 0x1a3a28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 2));
    // 0x1a3a2c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a30: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3a30u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a34: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A3A34u;
    SET_GPR_U32(ctx, 31, 0x1A3A3Cu);
    ctx->pc = 0x1A3A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A34u;
    // 0x1a3a38: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A3A34u, 0x1A3A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A3Cu;
label_1a3a3c:
    // 0x1a3a3c: 0xafa2008c  sw          $v0, 0x8C($sp)
    ctx->pc = 0x1a3a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 2));
    // 0x1a3a40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x1a3a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3a44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a48: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A3A48u;
    SET_GPR_U32(ctx, 31, 0x1A3A50u);
    ctx->pc = 0x1A3A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A48u;
    // 0x1a3a4c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A3A48u, 0x1A3A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A50u;
label_1a3a50:
    // 0x1a3a50: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1a3a50u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1a3a54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a58: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a3a58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a5c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1A3A5Cu;
    SET_GPR_U32(ctx, 31, 0x1A3A64u);
    ctx->pc = 0x1A3A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A5Cu;
    // 0x1a3a60: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1A3A5Cu, 0x1A3A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A64u;
label_1a3a64:
    // 0x1a3a64: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1a3a64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1a3a68: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x1a3a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a6c: 0xafa20090  sw          $v0, 0x90($sp)
    ctx->pc = 0x1a3a6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 2));
    // 0x1a3a70: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1a3a70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3a74: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A3A74u;
    SET_GPR_U32(ctx, 31, 0x1A3A7Cu);
    ctx->pc = 0x1A3A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A74u;
    // 0x1a3a78: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A3A74u, 0x1A3A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A7Cu;
label_1a3a7c:
    // 0x1a3a7c: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1a3a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a3a80: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a3a80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a84: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a88: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A3A88u;
    SET_GPR_U32(ctx, 31, 0x1A3A90u);
    ctx->pc = 0x1A3A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A88u;
    // 0x1a3a8c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A3A88u, 0x1A3A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3A90u;
label_1a3a90:
    // 0x1a3a90: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1a3a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a94: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1a3a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3a98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3a9c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A3A9Cu;
    SET_GPR_U32(ctx, 31, 0x1A3AA4u);
    ctx->pc = 0x1A3AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3A9Cu;
    // 0x1a3aa0: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A3A9Cu, 0x1A3AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3AA4u;
label_1a3aa4:
    // 0x1a3aa4: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1a3aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a3aa8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a3aa8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3aac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1a3aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ab0: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1A3AB0u;
    SET_GPR_U32(ctx, 31, 0x1A3AB8u);
    ctx->pc = 0x1A3AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3AB0u;
    // 0x1a3ab4: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1A3AB0u, 0x1A3AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3AB8u;
label_1a3ab8:
    // 0x1a3ab8: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1a3ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1a3abc: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1a3abcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1a3ac0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1a3ac0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1a3ac4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1a3ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1a3ac8: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x1a3ac8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3acc: 0xafa30068  sw          $v1, 0x68($sp)
    ctx->pc = 0x1a3accu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 3));
    // 0x1a3ad0: 0x24a5a090  addiu       $a1, $a1, -0x5F70
    ctx->pc = 0x1a3ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942864));
    // 0x1a3ad4: 0xafa00060  sw          $zero, 0x60($sp)
    ctx->pc = 0x1a3ad4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 0));
    // 0x1a3ad8: 0xa7a00064  sh          $zero, 0x64($sp)
    ctx->pc = 0x1a3ad8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 100), (uint16_t)GPR_U32(ctx, 0));
    // 0x1a3adc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a3adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3ae0: 0xafa0006c  sw          $zero, 0x6C($sp)
    ctx->pc = 0x1a3ae0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 0));
    // 0x1a3ae4: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1a3ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3ae8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A3AE8u;
    SET_GPR_U32(ctx, 31, 0x1A3AF0u);
    ctx->pc = 0x1A3AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3AE8u;
    // 0x1a3aec: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A3AE8u, 0x1A3AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3AF0u;
label_1a3af0:
    // 0x1a3af0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a3af0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3af4: 0x16c00078  bnez        $s6, . + 4 + (0x78 << 2)
    ctx->pc = 0x1A3AF4u;
    {
        const bool branch_taken_0x1a3af4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3AF4u;
        // 0x1a3af8: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3af4) {
            ctx->pc = 0x1A3CD8u;
            goto label_1a3cd8;
        }
    }
    ctx->pc = 0x1A3AFCu;
    // 0x1a3afc: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x1a3afcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3b00: 0x24110004  addiu       $s1, $zero, 0x4
    ctx->pc = 0x1a3b00u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1a3b04: 0x0  nop
    ctx->pc = 0x1a3b04u;
    // NOP
label_1a3b08:
    // 0x1a3b08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1a3b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b0c: 0x2445a128  addiu       $a1, $v0, -0x5ED8
    ctx->pc = 0x1a3b0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943016));
    // 0x1a3b10: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x1a3b10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b14: 0x27a70070  addiu       $a3, $sp, 0x70
    ctx->pc = 0x1a3b14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1a3b18: 0x27a80074  addiu       $t0, $sp, 0x74
    ctx->pc = 0x1a3b18u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1a3b1c: 0x27a90078  addiu       $t1, $sp, 0x78
    ctx->pc = 0x1a3b1cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1a3b20: 0x27aa007c  addiu       $t2, $sp, 0x7C
    ctx->pc = 0x1a3b20u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x1a3b24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1A3B24u;
    SET_GPR_U32(ctx, 31, 0x1A3B2Cu);
    ctx->pc = 0x1A3B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B24u;
    // 0x1a3b28: 0x27ab0080  addiu       $t3, $sp, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1A3B24u, 0x1A3B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B2Cu;
label_1a3b2c:
    // 0x1a3b2c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1a3b2cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b30: 0x16c00069  bnez        $s6, . + 4 + (0x69 << 2)
    ctx->pc = 0x1A3B30u;
    {
        const bool branch_taken_0x1a3b30 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3b30) {
            ctx->pc = 0x1A3CD8u;
            goto label_1a3cd8;
        }
    }
    ctx->pc = 0x1A3B38u;
    // 0x1a3b38: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1A3B38u;
    SET_GPR_U32(ctx, 31, 0x1A3B40u);
    ctx->pc = 0x1A3B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B38u;
    // 0x1a3b3c: 0x8fa40074  lw          $a0, 0x74($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1A3B38u, 0x1A3B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B40u;
label_1a3b40:
    // 0x1a3b40: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x1a3b40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1a3b44: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1A3B44u;
    SET_GPR_U32(ctx, 31, 0x1A3B4Cu);
    ctx->pc = 0x1A3B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3B44u;
    // 0x1a3b48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1A3B44u, 0x1A3B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3B4Cu;
label_1a3b4c:
    // 0x1a3b4c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x1a3b4cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3b50: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x1a3b50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3b54: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x1a3b54u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x1a3b58: 0x2d7102a  slt         $v0, $s6, $s7
    ctx->pc = 0x1a3b58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3b5c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A3B5Cu;
    {
        const bool branch_taken_0x1a3b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B5Cu;
        // 0x1a3b60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b5c) {
            ctx->pc = 0x1A3B98u;
            goto label_1a3b98;
        }
    }
    ctx->pc = 0x1A3B64u;
    // 0x1a3b64: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x1a3b64u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1a3b68: 0x8fa30084  lw          $v1, 0x84($sp)
    ctx->pc = 0x1a3b68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1a3b6c: 0x8fa40078  lw          $a0, 0x78($sp)
    ctx->pc = 0x1a3b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
label_1a3b70:
    // 0x1a3b70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3b74: 0x14c20003  bne         $a2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3B74u;
    {
        const bool branch_taken_0x1a3b74 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3B78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B74u;
        // 0x1a3b78: 0x821026  xor         $v0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b74) {
            ctx->pc = 0x1A3B84u;
            goto label_1a3b84;
        }
    }
    ctx->pc = 0x1A3B7Cu;
    // 0x1a3b7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1A3B7Cu;
    {
        const bool branch_taken_0x1a3b7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B7Cu;
        // 0x1a3b80: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b7c) {
            ctx->pc = 0x1A3B88u;
            goto label_1a3b88;
        }
    }
    ctx->pc = 0x1A3B84u;
label_1a3b84:
    // 0x1a3b84: 0xa2400a  movz        $t0, $a1, $v0
    ctx->pc = 0x1a3b84u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 5));
label_1a3b88:
    // 0x1a3b88: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x1a3b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a3b8c: 0xb7102a  slt         $v0, $a1, $s7
    ctx->pc = 0x1a3b8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3b90: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A3B90u;
    {
        const bool branch_taken_0x1a3b90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3B90u;
        // 0x1a3b94: 0x24630060  addiu       $v1, $v1, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3b90) {
            ctx->pc = 0x1A3B70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3b70;
        }
    }
    ctx->pc = 0x1A3B98u;
label_1a3b98:
    // 0x1a3b98: 0x4e00026  bltz        $a3, . + 4 + (0x26 << 2)
    ctx->pc = 0x1A3B98u;
    {
        const bool branch_taken_0x1a3b98 = (GPR_S32(ctx, 7) < 0);
        if (branch_taken_0x1a3b98) {
            ctx->pc = 0x1A3C34u;
            goto label_1a3c34;
        }
    }
    ctx->pc = 0x1A3BA0u;
    // 0x1a3ba0: 0x16b20013  bne         $s5, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A3BA0u;
    {
        const bool branch_taken_0x1a3ba0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 18));
        ctx->pc = 0x1A3BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BA0u;
        // 0x1a3ba4: 0xf31018  mult        $v0, $a3, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3ba0) {
            ctx->pc = 0x1A3BF0u;
            goto label_1a3bf0;
        }
    }
    ctx->pc = 0x1A3BA8u;
    // 0x1a3ba8: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1a3ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a3bac: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1a3bacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1a3bb0: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3BB0u;
    {
        const bool branch_taken_0x1a3bb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BB0u;
        // 0x1a3bb4: 0xf31018  mult        $v0, $a3, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3bb0) {
            ctx->pc = 0x1A3BD0u;
            goto label_1a3bd0;
        }
    }
    ctx->pc = 0x1A3BB8u;
    // 0x1a3bb8: 0x491821  addu        $v1, $v0, $t1
    ctx->pc = 0x1a3bb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1a3bbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a3bbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a3bc0: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x1a3bc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1a3bc4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3bc8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A3BC8u;
    {
        const bool branch_taken_0x1a3bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BC8u;
        // 0x1a3bcc: 0x24420002  addiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3bc8) {
            ctx->pc = 0x1A3C10u;
            goto label_1a3c10;
        }
    }
    ctx->pc = 0x1A3BD0u;
label_1a3bd0:
    // 0x1a3bd0: 0x14710011  bne         $v1, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A3BD0u;
    {
        const bool branch_taken_0x1a3bd0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x1a3bd0) {
            ctx->pc = 0x1A3C18u;
            goto label_1a3c18;
        }
    }
    ctx->pc = 0x1A3BD8u;
    // 0x1a3bd8: 0x491821  addu        $v1, $v0, $t1
    ctx->pc = 0x1a3bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1a3bdc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a3bdcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a3be0: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x1a3be0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1a3be4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3be8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A3BE8u;
    {
        const bool branch_taken_0x1a3be8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3BE8u;
        // 0x1a3bec: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3be8) {
            ctx->pc = 0x1A3C10u;
            goto label_1a3c10;
        }
    }
    ctx->pc = 0x1A3BF0u;
label_1a3bf0:
    // 0x1a3bf0: 0x8fa4007c  lw          $a0, 0x7C($sp)
    ctx->pc = 0x1a3bf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a3bf4: 0x491821  addu        $v1, $v0, $t1
    ctx->pc = 0x1a3bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1a3bf8: 0x8fa20080  lw          $v0, 0x80($sp)
    ctx->pc = 0x1a3bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a3bfc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a3bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a3c00: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x1a3c00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1a3c04: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1a3c04u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a3c08: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3c08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3c0c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a3c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1a3c10:
    // 0x1a3c10: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a3c10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1a3c14: 0xf31018  mult        $v0, $a3, $s3
    ctx->pc = 0x1a3c14u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1a3c18:
    // 0x1a3c18: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1a3c18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a3c1c: 0x491821  addu        $v1, $v0, $t1
    ctx->pc = 0x1a3c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x1a3c20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a3c20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a3c24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a3c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a3c28: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3c28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3c2c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a3c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a3c30: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a3c30u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a3c34:
    // 0x1a3c34: 0x5000026  bltz        $t0, . + 4 + (0x26 << 2)
    ctx->pc = 0x1A3C34u;
    {
        const bool branch_taken_0x1a3c34 = (GPR_S32(ctx, 8) < 0);
        if (branch_taken_0x1a3c34) {
            ctx->pc = 0x1A3CD0u;
            goto label_1a3cd0;
        }
    }
    ctx->pc = 0x1A3C3Cu;
    // 0x1a3c3c: 0x16b20013  bne         $s5, $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x1A3C3Cu;
    {
        const bool branch_taken_0x1a3c3c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 18));
        ctx->pc = 0x1A3C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C3Cu;
        // 0x1a3c40: 0x1131018  mult        $v0, $t0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c3c) {
            ctx->pc = 0x1A3C8Cu;
            goto label_1a3c8c;
        }
    }
    ctx->pc = 0x1A3C44u;
    // 0x1a3c44: 0x8fa30070  lw          $v1, 0x70($sp)
    ctx->pc = 0x1a3c44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1a3c48: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1a3c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a3c4c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3C4Cu;
    {
        const bool branch_taken_0x1a3c4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C4Cu;
        // 0x1a3c50: 0x1131018  mult        $v0, $t0, $s3 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c4c) {
            ctx->pc = 0x1A3C6Cu;
            goto label_1a3c6c;
        }
    }
    ctx->pc = 0x1A3C54u;
    // 0x1a3c54: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1a3c54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a3c58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a3c58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a3c5c: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x1a3c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1a3c60: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3c64: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x1A3C64u;
    {
        const bool branch_taken_0x1a3c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C64u;
        // 0x1a3c68: 0x24420002  addiu       $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c64) {
            ctx->pc = 0x1A3CACu;
            goto label_1a3cac;
        }
    }
    ctx->pc = 0x1A3C6Cu;
label_1a3c6c:
    // 0x1a3c6c: 0x14710011  bne         $v1, $s1, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A3C6Cu;
    {
        const bool branch_taken_0x1a3c6c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x1a3c6c) {
            ctx->pc = 0x1A3CB4u;
            goto label_1a3cb4;
        }
    }
    ctx->pc = 0x1A3C74u;
    // 0x1a3c74: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1a3c74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a3c78: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a3c78u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a3c7c: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x1a3c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1a3c80: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3c84: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A3C84u;
    {
        const bool branch_taken_0x1a3c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3C84u;
        // 0x1a3c88: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3c84) {
            ctx->pc = 0x1A3CACu;
            goto label_1a3cac;
        }
    }
    ctx->pc = 0x1A3C8Cu;
label_1a3c8c:
    // 0x1a3c8c: 0x8fa40080  lw          $a0, 0x80($sp)
    ctx->pc = 0x1a3c8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1a3c90: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1a3c90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a3c94: 0x8fa2007c  lw          $v0, 0x7C($sp)
    ctx->pc = 0x1a3c94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
    // 0x1a3c98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a3c98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a3c9c: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x1a3c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1a3ca0: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x1a3ca0u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x1a3ca4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3ca8: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x1a3ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_1a3cac:
    // 0x1a3cac: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a3cacu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x1a3cb0: 0x1131018  mult        $v0, $t0, $s3
    ctx->pc = 0x1a3cb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 8) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_1a3cb4:
    // 0x1a3cb4: 0x8fa4008c  lw          $a0, 0x8C($sp)
    ctx->pc = 0x1a3cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a3cb8: 0x501821  addu        $v1, $v0, $s0
    ctx->pc = 0x1a3cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x1a3cbc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1a3cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1a3cc0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a3cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a3cc4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3cc8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1a3cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1a3ccc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a3cccu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a3cd0:
    // 0x1a3cd0: 0x12c0ff8d  beqz        $s6, . + 4 + (-0x73 << 2)
    ctx->pc = 0x1A3CD0u;
    {
        const bool branch_taken_0x1a3cd0 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CD0u;
        // 0x1a3cd4: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3cd0) {
            ctx->pc = 0x1A3B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3b08;
        }
    }
    ctx->pc = 0x1A3CD8u;
label_1a3cd8:
    // 0x1a3cd8: 0x12c00008  beqz        $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A3CD8u;
    {
        const bool branch_taken_0x1a3cd8 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CD8u;
        // 0x1a3cdc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3cd8) {
            ctx->pc = 0x1A3CFCu;
            goto label_1a3cfc;
        }
    }
    ctx->pc = 0x1A3CE0u;
    // 0x1a3ce0: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1a3ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1a3ce4: 0x12c20005  beq         $s6, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3CE4u;
    {
        const bool branch_taken_0x1a3ce4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A3CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CE4u;
        // 0x1a3ce8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3ce4) {
            ctx->pc = 0x1A3CFCu;
            goto label_1a3cfc;
        }
    }
    ctx->pc = 0x1A3CECu;
    // 0x1a3cec: 0x12c20003  beq         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3CECu;
    {
        const bool branch_taken_0x1a3cec = (GPR_U64(ctx, 22) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A3CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CECu;
        // 0x1a3cf0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3cec) {
            ctx->pc = 0x1A3CFCu;
            goto label_1a3cfc;
        }
    }
    ctx->pc = 0x1A3CF4u;
    // 0x1a3cf4: 0x16c20003  bne         $s6, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3CF4u;
    {
        const bool branch_taken_0x1a3cf4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3CF4u;
        // 0x1a3cf8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3cf4) {
            ctx->pc = 0x1A3D04u;
            goto label_1a3d04;
        }
    }
    ctx->pc = 0x1A3CFCu;
label_1a3cfc:
    // 0x1a3cfc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a3cfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3d00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a3d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1a3d04:
    // 0x1a3d04: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1A3D04u;
    {
        const bool branch_taken_0x1a3d04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A3D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D04u;
        // 0x1a3d08: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d04) {
            ctx->pc = 0x1A3D24u;
            goto label_1a3d24;
        }
    }
    ctx->pc = 0x1A3D0Cu;
    // 0x1a3d0c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A3D0Cu;
    {
        const bool branch_taken_0x1a3d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D0Cu;
        // 0x1a3d10: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d0c) {
            ctx->pc = 0x1A3D34u;
            goto label_1a3d34;
        }
    }
    ctx->pc = 0x1A3D14u;
    // 0x1a3d14: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A3D14u;
    SET_GPR_U32(ctx, 31, 0x1A3D1Cu);
    ctx->pc = 0x1A3D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D14u;
    // 0x1a3d18: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A3D14u, 0x1A3D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D1Cu;
label_1a3d1c:
    // 0x1a3d1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3D1Cu;
    {
        const bool branch_taken_0x1a3d1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D1Cu;
        // 0x1a3d20: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d1c) {
            ctx->pc = 0x1A3D34u;
            goto label_1a3d34;
        }
    }
    ctx->pc = 0x1A3D24u;
label_1a3d24:
    // 0x1a3d24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3D24u;
    {
        const bool branch_taken_0x1a3d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a3d24) {
            ctx->pc = 0x1A3D34u;
            goto label_1a3d34;
        }
    }
    ctx->pc = 0x1A3D2Cu;
    // 0x1a3d2c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1A3D2Cu;
    SET_GPR_U32(ctx, 31, 0x1A3D34u);
    ctx->pc = 0x1A3D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3D2Cu;
    // 0x1a3d30: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1A3D2Cu, 0x1A3D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3D34u;
label_1a3d34:
    // 0x1a3d34: 0x56c0001b  bnel        $s6, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A3D34u;
    {
        const bool branch_taken_0x1a3d34 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3d34) {
            ctx->pc = 0x1A3D38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3D34u;
            // 0x1a3d38: 0x3c048000  lui         $a0, 0x8000 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3DA4u;
            goto label_1a3da4;
        }
    }
    ctx->pc = 0x1A3D3Cu;
    // 0x1a3d3c: 0x2d7102a  slt         $v0, $s6, $s7
    ctx->pc = 0x1a3d3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3d40: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1A3D40u;
    {
        const bool branch_taken_0x1a3d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D40u;
        // 0x1a3d44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d40) {
            ctx->pc = 0x1A3DA0u;
            goto label_1a3da0;
        }
    }
    ctx->pc = 0x1A3D48u;
    // 0x1a3d48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a3d48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d4c: 0x0  nop
    ctx->pc = 0x1a3d4cu;
    // NOP
label_1a3d50:
    // 0x1a3d50: 0x1a60000f  blez        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x1A3D50u;
    {
        const bool branch_taken_0x1a3d50 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x1A3D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D50u;
        // 0x1a3d54: 0x24b40001  addiu       $s4, $a1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d50) {
            ctx->pc = 0x1A3D90u;
            goto label_1a3d90;
        }
    }
    ctx->pc = 0x1A3D58u;
    // 0x1a3d58: 0xb31018  mult        $v0, $a1, $s3
    ctx->pc = 0x1a3d58u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a3d5c: 0x8fa6008c  lw          $a2, 0x8C($sp)
    ctx->pc = 0x1a3d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a3d60: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a3d60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a3d64: 0x462021  addu        $a0, $v0, $a2
    ctx->pc = 0x1a3d64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_1a3d68:
    // 0x1a3d68: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x1a3d68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1a3d6c: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3D6Cu;
    {
        const bool branch_taken_0x1a3d6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3d6c) {
            ctx->pc = 0x1A3D70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3D6Cu;
            // 0x1a3d70: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3D84u;
            goto label_1a3d84;
        }
    }
    ctx->pc = 0x1A3D74u;
    // 0x1a3d74: 0x8fa30094  lw          $v1, 0x94($sp)
    ctx->pc = 0x1a3d74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1a3d78: 0x701021  addu        $v0, $v1, $s0
    ctx->pc = 0x1a3d78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
    // 0x1a3d7c: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x1a3d7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1a3d80: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1a3d80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_1a3d84:
    // 0x1a3d84: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x1a3d84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1a3d88: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A3D88u;
    {
        const bool branch_taken_0x1a3d88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3D88u;
        // 0x1a3d8c: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3d88) {
            ctx->pc = 0x1A3D68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3d68;
        }
    }
    ctx->pc = 0x1A3D90u;
label_1a3d90:
    // 0x1a3d90: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1a3d90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3d94: 0xb7102a  slt         $v0, $a1, $s7
    ctx->pc = 0x1a3d94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3d98: 0x5440ffed  bnel        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x1A3D98u;
    {
        const bool branch_taken_0x1a3d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3d98) {
            ctx->pc = 0x1A3D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3D98u;
            // 0x1a3d9c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3D50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3d50;
        }
    }
    ctx->pc = 0x1A3DA0u;
label_1a3da0:
    // 0x1a3da0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x1a3da0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
label_1a3da4:
    // 0x1a3da4: 0x16c00041  bnez        $s6, . + 4 + (0x41 << 2)
    ctx->pc = 0x1A3DA4u;
    {
        const bool branch_taken_0x1a3da4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3DA4u;
        // 0x1a3da8: 0xafa40098  sw          $a0, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3da4) {
            ctx->pc = 0x1A3EACu;
            goto label_1a3eac;
        }
    }
    ctx->pc = 0x1A3DACu;
    // 0x1a3dac: 0x2d7102a  slt         $v0, $s6, $s7
    ctx->pc = 0x1a3dacu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3db0: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1A3DB0u;
    {
        const bool branch_taken_0x1a3db0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3DB0u;
        // 0x1a3db4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3db0) {
            ctx->pc = 0x1A3EACu;
            goto label_1a3eac;
        }
    }
    ctx->pc = 0x1A3DB8u;
    // 0x1a3db8: 0x240f0001  addiu       $t7, $zero, 0x1
    ctx->pc = 0x1a3db8u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3dbc: 0x240e03e8  addiu       $t6, $zero, 0x3E8
    ctx->pc = 0x1a3dbcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x1a3dc0: 0x240d01f4  addiu       $t5, $zero, 0x1F4
    ctx->pc = 0x1a3dc0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 0), 500));
    // 0x1a3dc4: 0x602d  daddu       $t4, $zero, $zero
    ctx->pc = 0x1a3dc4u;
    SET_GPR_U64(ctx, 12, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1a3dc8:
    // 0x1a3dc8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1a3dc8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3dcc: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x1a3dccu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3dd0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a3dd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3dd4: 0x24b40001  addiu       $s4, $a1, 0x1
    ctx->pc = 0x1a3dd4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a3dd8: 0x1a60001a  blez        $s3, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A3DD8u;
    {
        const bool branch_taken_0x1a3dd8 = (GPR_S32(ctx, 19) <= 0);
        ctx->pc = 0x1A3DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3DD8u;
        // 0x1a3ddc: 0x54080  sll         $t0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3dd8) {
            ctx->pc = 0x1A3E44u;
            goto label_1a3e44;
        }
    }
    ctx->pc = 0x1A3DE0u;
    // 0x1a3de0: 0xb31018  mult        $v0, $a1, $s3
    ctx->pc = 0x1a3de0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a3de4: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x1a3de4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a3de8: 0x8fa3008c  lw          $v1, 0x8C($sp)
    ctx->pc = 0x1a3de8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x1a3dec: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x1a3decu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a3df0: 0x1063821  addu        $a3, $t0, $a2
    ctx->pc = 0x1a3df0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1a3df4: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1a3df4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1a3df8: 0x5e3021  addu        $a2, $v0, $fp
    ctx->pc = 0x1a3df8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 30)));
    // 0x1a3dfc: 0x432821  addu        $a1, $v0, $v1
    ctx->pc = 0x1a3dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_1a3e00:
    // 0x1a3e00: 0x8fa40094  lw          $a0, 0x94($sp)
    ctx->pc = 0x1a3e00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x1a3e04: 0x901021  addu        $v0, $a0, $s0
    ctx->pc = 0x1a3e04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x1a3e08: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x1a3e08u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3e0c: 0x146b0009  bne         $v1, $t3, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A3E0Cu;
    {
        const bool branch_taken_0x1a3e0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 11));
        ctx->pc = 0x1A3E10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3E0Cu;
        // 0x1a3e10: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3e0c) {
            ctx->pc = 0x1A3E34u;
            goto label_1a3e34;
        }
    }
    ctx->pc = 0x1A3E14u;
    // 0x1a3e14: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x1a3e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x1a3e18: 0x25420001  addiu       $v0, $t2, 0x1
    ctx->pc = 0x1a3e18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x1a3e1c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x1a3e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a3e20: 0x304affff  andi        $t2, $v0, 0xFFFF
    ctx->pc = 0x1a3e20u;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a3e24: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x1a3e24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a3e28: 0xace30000  sw          $v1, 0x0($a3)
    ctx->pc = 0x1a3e28u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 3));
    // 0x1a3e2c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x1a3e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1a3e30: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x1a3e30u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
label_1a3e34:
    // 0x1a3e34: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x1a3e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x1a3e38: 0x213102a  slt         $v0, $s0, $s3
    ctx->pc = 0x1a3e38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
    // 0x1a3e3c: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x1A3E3Cu;
    {
        const bool branch_taken_0x1a3e3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3E3Cu;
        // 0x1a3e40: 0x24c60004  addiu       $a2, $a2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3e3c) {
            ctx->pc = 0x1A3E00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3e00;
        }
    }
    ctx->pc = 0x1A3E44u;
label_1a3e44:
    // 0x1a3e44: 0x16af0010  bne         $s5, $t7, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A3E44u;
    {
        const bool branch_taken_0x1a3e44 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 15));
        ctx->pc = 0x1A3E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3E44u;
        // 0x1a3e48: 0x8fa30090  lw          $v1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3e44) {
            ctx->pc = 0x1A3E88u;
            goto label_1a3e88;
        }
    }
    ctx->pc = 0x1A3E4Cu;
    // 0x1a3e4c: 0x15400005  bnez        $t2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3E4Cu;
    {
        const bool branch_taken_0x1a3e4c = (GPR_U64(ctx, 10) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3E4Cu;
        // 0x1a3e50: 0x8fa20090  lw          $v0, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3e4c) {
            ctx->pc = 0x1A3E64u;
            goto label_1a3e64;
        }
    }
    ctx->pc = 0x1A3E54u;
    // 0x1a3e54: 0x8fa60090  lw          $a2, 0x90($sp)
    ctx->pc = 0x1a3e54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a3e58: 0x1061021  addu        $v0, $t0, $a2
    ctx->pc = 0x1a3e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x1a3e5c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x1A3E5Cu;
    {
        const bool branch_taken_0x1a3e5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3E60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3E5Cu;
        // 0x1a3e60: 0xac4e0000  sw          $t6, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3e5c) {
            ctx->pc = 0x1A3E84u;
            goto label_1a3e84;
        }
    }
    ctx->pc = 0x1A3E64u;
label_1a3e64:
    // 0x1a3e64: 0x512c0001  beql        $t1, $t4, . + 4 + (0x1 << 2)
    ctx->pc = 0x1A3E64u;
    {
        const bool branch_taken_0x1a3e64 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 12));
        if (branch_taken_0x1a3e64) {
            ctx->pc = 0x1A3E68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3E64u;
            // 0x1a3e68: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3E6Cu;
            goto label_1a3e6c;
        }
    }
    ctx->pc = 0x1A3E6Cu;
label_1a3e6c:
    // 0x1a3e6c: 0x1021821  addu        $v1, $t0, $v0
    ctx->pc = 0x1a3e6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1a3e70: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3e70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3e74: 0x4d1018  mult        $v0, $v0, $t5
    ctx->pc = 0x1a3e74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 13); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1a3e78: 0x49001b  divu        $zero, $v0, $t1
    ctx->pc = 0x1a3e78u;
    { uint32_t divisor = GPR_U32(ctx, 9); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1a3e7c: 0x1012  mflo        $v0
    ctx->pc = 0x1a3e7cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1a3e80: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x1a3e80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_1a3e84:
    // 0x1a3e84: 0x8fa30090  lw          $v1, 0x90($sp)
    ctx->pc = 0x1a3e84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
label_1a3e88:
    // 0x1a3e88: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1a3e88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3e8c: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x1a3e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a3e90: 0xb7202a  slt         $a0, $a1, $s7
    ctx->pc = 0x1a3e90u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3e94: 0x1031021  addu        $v0, $t0, $v1
    ctx->pc = 0x1a3e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x1a3e98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1a3e98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1a3e9c: 0xc3102a  slt         $v0, $a2, $v1
    ctx->pc = 0x1a3e9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a3ea0: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x1a3ea0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
    // 0x1a3ea4: 0x1480ffc8  bnez        $a0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x1A3EA4u;
    {
        const bool branch_taken_0x1a3ea4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3EA4u;
        // 0x1a3ea8: 0xafa60098  sw          $a2, 0x98($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3ea4) {
            ctx->pc = 0x1A3DC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3dc8;
        }
    }
    ctx->pc = 0x1A3EACu;
label_1a3eac:
    // 0x1a3eac: 0x16c00046  bnez        $s6, . + 4 + (0x46 << 2)
    ctx->pc = 0x1A3EACu;
    {
        const bool branch_taken_0x1a3eac = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3EACu;
        // 0x1a3eb0: 0xafa0009c  sw          $zero, 0x9C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3eac) {
            ctx->pc = 0x1A3FC8u;
            goto label_1a3fc8;
        }
    }
    ctx->pc = 0x1A3EB4u;
    // 0x1a3eb4: 0x2d7102a  slt         $v0, $s6, $s7
    ctx->pc = 0x1a3eb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3eb8: 0x10400031  beqz        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x1A3EB8u;
    {
        const bool branch_taken_0x1a3eb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3EB8u;
        // 0x1a3ebc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3eb8) {
            ctx->pc = 0x1A3F80u;
            goto label_1a3f80;
        }
    }
    ctx->pc = 0x1A3EC0u;
    // 0x1a3ec0: 0x24b00001  addiu       $s0, $a1, 0x1
    ctx->pc = 0x1a3ec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x1a3ec4: 0x0  nop
    ctx->pc = 0x1a3ec4u;
    // NOP
label_1a3ec8:
    // 0x1a3ec8: 0x217102a  slt         $v0, $s0, $s7
    ctx->pc = 0x1a3ec8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3ecc: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A3ECCu;
    {
        const bool branch_taken_0x1a3ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3ECCu;
        // 0x1a3ed0: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3ecc) {
            ctx->pc = 0x1A3F70u;
            goto label_1a3f70;
        }
    }
    ctx->pc = 0x1A3ED4u;
    // 0x1a3ed4: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1a3ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1a3ed8: 0x141880  sll         $v1, $s4, 2
    ctx->pc = 0x1a3ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
    // 0x1a3edc: 0x8fa40090  lw          $a0, 0x90($sp)
    ctx->pc = 0x1a3edcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1a3ee0: 0x2f48023  subu        $s0, $s7, $s4
    ctx->pc = 0x1a3ee0u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 23), GPR_U32(ctx, 20)));
    // 0x1a3ee4: 0x400013  mtlo        $v0
    ctx->pc = 0x1a3ee4u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a3ee8: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a3ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a3eec: 0x648821  addu        $s1, $v1, $a0
    ctx->pc = 0x1a3eecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x1a3ef0: 0x70a2a800  madd        $s5, $a1, $v0
    ctx->pc = 0x1a3ef0u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x1a3ef4: 0x8fa20084  lw          $v0, 0x84($sp)
    ctx->pc = 0x1a3ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x1a3ef8: 0x400013  mtlo        $v0
    ctx->pc = 0x1a3ef8u;
    ctx->lo = GPR_U64(ctx, 2);
    // 0x1a3efc: 0x24020060  addiu       $v0, $zero, 0x60
    ctx->pc = 0x1a3efcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    // 0x1a3f00: 0x72829000  madd        $s2, $s4, $v0
    ctx->pc = 0x1a3f00u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 2); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 18, (int32_t)result); }
    // 0x1a3f04: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x1a3f04u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1a3f08: 0x449821  addu        $s3, $v0, $a0
    ctx->pc = 0x1a3f08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x1a3f0c: 0x0  nop
    ctx->pc = 0x1a3f0cu;
    // NOP
label_1a3f10:
    // 0x1a3f10: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1a3f10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a3f14: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1a3f14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a3f18: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1a3f18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a3f1c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A3F1Cu;
    {
        const bool branch_taken_0x1a3f1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3F20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F1Cu;
        // 0x1a3f20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f1c) {
            ctx->pc = 0x1A3F60u;
            goto label_1a3f60;
        }
    }
    ctx->pc = 0x1A3F24u;
    // 0x1a3f24: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x1a3f24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f28: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A3F28u;
    SET_GPR_U32(ctx, 31, 0x1A3F30u);
    ctx->pc = 0x1A3F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3F28u;
    // 0x1a3f2c: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A3F28u, 0x1A3F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F30u;
label_1a3f30:
    // 0x1a3f30: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1a3f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f34: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x1a3f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f38: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A3F38u;
    SET_GPR_U32(ctx, 31, 0x1A3F40u);
    ctx->pc = 0x1A3F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3F38u;
    // 0x1a3f3c: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A3F38u, 0x1A3F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F40u;
label_1a3f40:
    // 0x1a3f40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1a3f40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1a3f44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f48: 0xc1eb592  jal         func_7AD648
    ctx->pc = 0x1A3F48u;
    SET_GPR_U32(ctx, 31, 0x1A3F50u);
    ctx->pc = 0x1A3F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3F48u;
    // 0x1a3f4c: 0x24060060  addiu       $a2, $zero, 0x60 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD648u, 0x1A3F48u, 0x1A3F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3F50u;
label_1a3f50:
    // 0x1a3f50: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x1a3f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x1a3f54: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x1a3f54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x1a3f58: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x1a3f58u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x1a3f5c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1a3f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_1a3f60:
    // 0x1a3f60: 0x26520060  addiu       $s2, $s2, 0x60
    ctx->pc = 0x1a3f60u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 96));
    // 0x1a3f64: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x1a3f64u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x1a3f68: 0x1600ffe9  bnez        $s0, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1A3F68u;
    {
        const bool branch_taken_0x1a3f68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F68u;
        // 0x1a3f6c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f68) {
            ctx->pc = 0x1A3F10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3f10;
        }
    }
    ctx->pc = 0x1A3F70u;
label_1a3f70:
    // 0x1a3f70: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x1a3f70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f74: 0xb7102a  slt         $v0, $a1, $s7
    ctx->pc = 0x1a3f74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 23)) ? 1 : 0);
    // 0x1a3f78: 0x5440ffd3  bnel        $v0, $zero, . + 4 + (-0x2D << 2)
    ctx->pc = 0x1A3F78u;
    {
        const bool branch_taken_0x1a3f78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a3f78) {
            ctx->pc = 0x1A3F7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A3F78u;
            // 0x1a3f7c: 0x24b00001  addiu       $s0, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A3EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3ec8;
        }
    }
    ctx->pc = 0x1A3F80u;
label_1a3f80:
    // 0x1a3f80: 0x12e0000d  beqz        $s7, . + 4 + (0xD << 2)
    ctx->pc = 0x1A3F80u;
    {
        const bool branch_taken_0x1a3f80 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A3F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F80u;
        // 0x1a3f84: 0x8fa30090  lw          $v1, 0x90($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f80) {
            ctx->pc = 0x1A3FB8u;
            goto label_1a3fb8;
        }
    }
    ctx->pc = 0x1A3F88u;
    // 0x1a3f88: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x1a3f88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3f8c: 0x0  nop
    ctx->pc = 0x1a3f8cu;
    // NOP
label_1a3f90:
    // 0x1a3f90: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x1a3f90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1a3f94: 0x8fa60098  lw          $a2, 0x98($sp)
    ctx->pc = 0x1a3f94u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x1a3f98: 0x14460005  bne         $v0, $a2, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A3F98u;
    {
        const bool branch_taken_0x1a3f98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        ctx->pc = 0x1A3F9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3F98u;
        // 0x1a3f9c: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3f98) {
            ctx->pc = 0x1A3FB0u;
            goto label_1a3fb0;
        }
    }
    ctx->pc = 0x1A3FA0u;
    // 0x1a3fa0: 0x8fa4009c  lw          $a0, 0x9C($sp)
    ctx->pc = 0x1a3fa0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x1a3fa4: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x1a3fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1a3fa8: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x1a3fa8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1a3fac: 0xafa2009c  sw          $v0, 0x9C($sp)
    ctx->pc = 0x1a3facu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 2));
label_1a3fb0:
    // 0x1a3fb0: 0x14a0fff7  bnez        $a1, . + 4 + (-0x9 << 2)
    ctx->pc = 0x1A3FB0u;
    {
        const bool branch_taken_0x1a3fb0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3FB0u;
        // 0x1a3fb4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3fb0) {
            ctx->pc = 0x1A3F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a3f90;
        }
    }
    ctx->pc = 0x1A3FB8u;
label_1a3fb8:
    // 0x1a3fb8: 0x16c00003  bnez        $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A3FB8u;
    {
        const bool branch_taken_0x1a3fb8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A3FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A3FB8u;
        // 0x1a3fbc: 0x8fa2009c  lw          $v0, 0x9C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a3fb8) {
            ctx->pc = 0x1A3FC8u;
            goto label_1a3fc8;
        }
    }
    ctx->pc = 0x1A3FC0u;
    // 0x1a3fc0: 0x8fa60088  lw          $a2, 0x88($sp)
    ctx->pc = 0x1a3fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x1a3fc4: 0xa4c20000  sh          $v0, 0x0($a2)
    ctx->pc = 0x1a3fc4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 2));
label_1a3fc8:
    // 0x1a3fc8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A3FC8u;
    SET_GPR_U32(ctx, 31, 0x1A3FD0u);
    ctx->pc = 0x1A3FCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3FC8u;
    // 0x1a3fcc: 0x8fa40094  lw          $a0, 0x94($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A3FC8u, 0x1A3FD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3FD0u;
label_1a3fd0:
    // 0x1a3fd0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A3FD0u;
    SET_GPR_U32(ctx, 31, 0x1A3FD8u);
    ctx->pc = 0x1A3FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3FD0u;
    // 0x1a3fd4: 0x8fa4008c  lw          $a0, 0x8C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A3FD0u, 0x1A3FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3FD8u;
label_1a3fd8:
    // 0x1a3fd8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A3FD8u;
    SET_GPR_U32(ctx, 31, 0x1A3FE0u);
    ctx->pc = 0x1A3FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3FD8u;
    // 0x1a3fdc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A3FD8u, 0x1A3FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3FE0u;
label_1a3fe0:
    // 0x1a3fe0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1A3FE0u;
    SET_GPR_U32(ctx, 31, 0x1A3FE8u);
    ctx->pc = 0x1A3FE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A3FE0u;
    // 0x1a3fe4: 0x8fa40090  lw          $a0, 0x90($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1A3FE0u, 0x1A3FE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A3FE8u;
label_1a3fe8:
    // 0x1a3fe8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x1a3fe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a3fec: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x1a3fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x1a3ff0: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x1a3ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1a3ff4: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x1a3ff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1a3ff8: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x1a3ff8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1a3ffc: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x1a3ffcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1a4000: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x1a4000u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1a4004: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x1a4004u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1a4008: 0x7bb700c0  lq          $s7, 0xC0($sp)
    ctx->pc = 0x1a4008u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1a400c: 0x7bbe00b0  lq          $fp, 0xB0($sp)
    ctx->pc = 0x1a400cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1a4010: 0xdfbf00a0  ld          $ra, 0xA0($sp)
    ctx->pc = 0x1a4010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1a4014: 0x3e00008  jr          $ra
    ctx->pc = 0x1A4014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A4018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A4014u;
        // 0x1a4018: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A4014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A401Cu;
    // 0x1a401c: 0x0  nop
    ctx->pc = 0x1a401cu;
    // NOP
}
