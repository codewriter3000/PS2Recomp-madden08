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

// Function: sub_0049E088
// Address: 0x49e088 - 0x49e318
void sub_0049E088_0x49e088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0049E088_0x49e088");
#endif

    switch (ctx->pc) {
        case 0x49e0d4u: goto label_49e0d4;
        case 0x49e110u: goto label_49e110;
        case 0x49e128u: goto label_49e128;
        case 0x49e14cu: goto label_49e14c;
        case 0x49e170u: goto label_49e170;
        case 0x49e18cu: goto label_49e18c;
        case 0x49e198u: goto label_49e198;
        case 0x49e1b4u: goto label_49e1b4;
        case 0x49e1c0u: goto label_49e1c0;
        case 0x49e1d4u: goto label_49e1d4;
        case 0x49e1e4u: goto label_49e1e4;
        case 0x49e21cu: goto label_49e21c;
        case 0x49e234u: goto label_49e234;
        case 0x49e254u: goto label_49e254;
        case 0x49e268u: goto label_49e268;
        case 0x49e2a0u: goto label_49e2a0;
        default: break;
    }

    ctx->pc = 0x49e088u;

    // 0x49e088: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x49e088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x49e08c: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x49e08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x49e090: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x49e090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x49e094: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x49e094u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e098: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x49e098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x49e09c: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x49e09cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e0a0: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x49e0a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x49e0a4: 0x30d6ffff  andi        $s6, $a2, 0xFFFF
    ctx->pc = 0x49e0a4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x49e0a8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x49e0a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x49e0ac: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49e0acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e0b0: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x49e0b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x49e0b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49e0b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e0b8: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x49e0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x49e0bc: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x49e0bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x49e0c0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x49e0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x49e0c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x49e0c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x49e0c8: 0x8e740000  lw          $s4, 0x0($s3)
    ctx->pc = 0x49e0c8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x49e0cc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49E0CCu;
    SET_GPR_U32(ctx, 31, 0x49E0D4u);
    ctx->pc = 0x49E0D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E0CCu;
    // 0x49e0d0: 0x8e720004  lw          $s2, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49E0CCu, 0x49E0D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E0D4u;
label_49e0d4:
    // 0x49e0d4: 0x96630140  lhu         $v1, 0x140($s3)
    ctx->pc = 0x49e0d4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 320)));
    // 0x49e0d8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x49e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x49e0dc: 0x92640140  lbu         $a0, 0x140($s3)
    ctx->pc = 0x49e0dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 320)));
    // 0x49e0e0: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x49e0e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x49e0e4: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x49e0e4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x49e0e8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x49e0e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x49e0ec: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x49e0ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x49e0f0: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x49e0f0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e0f4: 0xa3a40002  sb          $a0, 0x2($sp)
    ctx->pc = 0x49e0f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 4));
    // 0x49e0f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49e0f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49e0fc: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x49e0fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e100: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49e100u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e104: 0x92420002  lbu         $v0, 0x2($s2)
    ctx->pc = 0x49e104u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x49e108: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49E108u;
    SET_GPR_U32(ctx, 31, 0x49E110u);
    ctx->pc = 0x49E10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E108u;
    // 0x49e10c: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49E108u, 0x49E110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E110u;
label_49e110:
    // 0x49e110: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x49e110u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49e114: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x49e114u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e118: 0x92670146  lbu         $a3, 0x146($s3)
    ctx->pc = 0x49e118u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 326)));
    // 0x49e11c: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x49e11cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e120: 0xc127900  jal         func_49E400
    ctx->pc = 0x49E120u;
    SET_GPR_U32(ctx, 31, 0x49E128u);
    ctx->pc = 0x49E124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E120u;
    // 0x49e124: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E400u, 0x49E120u, 0x49E128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E128u;
label_49e128:
    // 0x49e128: 0x8e85031c  lw          $a1, 0x31C($s4)
    ctx->pc = 0x49e128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x49e12c: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x49e12cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x49e130: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x49e130u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x49e134: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x49E134u;
    {
        const bool branch_taken_0x49e134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x49e134) {
            ctx->pc = 0x49E138u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49E134u;
            // 0x49e138: 0x8e42031c  lw          $v0, 0x31C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49E154u;
            goto label_49e154;
        }
    }
    ctx->pc = 0x49E13Cu;
    // 0x49e13c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49e13cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e140: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49e140u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e144: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x49E144u;
    SET_GPR_U32(ctx, 31, 0x49E14Cu);
    ctx->pc = 0x49E148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E144u;
    // 0x49e148: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x49E144u, 0x49E14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E14Cu;
label_49e14c:
    // 0x49e14c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x49E14Cu;
    {
        const bool branch_taken_0x49e14c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E14Cu;
        // 0x49e150: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e14c) {
            ctx->pc = 0x49E1D8u;
            goto label_49e1d8;
        }
    }
    ctx->pc = 0x49E154u;
label_49e154:
    // 0x49e154: 0x24040011  addiu       $a0, $zero, 0x11
    ctx->pc = 0x49e154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x49e158: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x49e158u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49e15c: 0x5464001a  bnel        $v1, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x49E15Cu;
    {
        const bool branch_taken_0x49e15c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x49e15c) {
            ctx->pc = 0x49E160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49E15Cu;
            // 0x49e160: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x49E1C8u;
            goto label_49e1c8;
        }
    }
    ctx->pc = 0x49E164u;
    // 0x49e164: 0x26510150  addiu       $s1, $s2, 0x150
    ctx->pc = 0x49e164u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x49e168: 0xc14df20  jal         func_537C80
    ctx->pc = 0x49E168u;
    SET_GPR_U32(ctx, 31, 0x49E170u);
    ctx->pc = 0x49E16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E168u;
    // 0x49e16c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x49E168u, 0x49E170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E170u;
label_49e170:
    // 0x49e170: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x49e170u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e174: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x49e174u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x49e178: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x49e178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x49e17c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e17cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e180: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x49e180u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x49e184: 0xc1392c2  jal         func_4E4B08
    ctx->pc = 0x49E184u;
    SET_GPR_U32(ctx, 31, 0x49E18Cu);
    ctx->pc = 0x49E188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E184u;
    // 0x49e188: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E4B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E4B08u, 0x49E184u, 0x49E18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E18Cu;
label_49e18c:
    // 0x49e18c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49e18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e190: 0xc154520  jal         func_551480
    ctx->pc = 0x49E190u;
    SET_GPR_U32(ctx, 31, 0x49E198u);
    ctx->pc = 0x49E194u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E190u;
    // 0x49e194: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x49E190u, 0x49E198u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E198u;
label_49e198:
    // 0x49e198: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49e198u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49e19c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49e19cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e1a0: 0xa2220010  sb          $v0, 0x10($s1)
    ctx->pc = 0x49e1a0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 2));
    // 0x49e1a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49e1a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e1a8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x49e1a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e1ac: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x49E1ACu;
    SET_GPR_U32(ctx, 31, 0x49E1B4u);
    ctx->pc = 0x49E1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E1ACu;
    // 0x49e1b0: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x49E1ACu, 0x49E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E1B4u;
label_49e1b4:
    // 0x49e1b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49e1b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e1b8: 0xc154520  jal         func_551480
    ctx->pc = 0x49E1B8u;
    SET_GPR_U32(ctx, 31, 0x49E1C0u);
    ctx->pc = 0x49E1BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E1B8u;
    // 0x49e1bc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551480u, 0x49E1B8u, 0x49E1C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E1C0u;
label_49e1c0:
    // 0x49e1c0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x49E1C0u;
    {
        const bool branch_taken_0x49e1c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E1C0u;
        // 0x49e1c4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e1c0) {
            ctx->pc = 0x49E1D8u;
            goto label_49e1d8;
        }
    }
    ctx->pc = 0x49E1C8u;
label_49e1c8:
    // 0x49e1c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49e1c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e1cc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x49E1CCu;
    SET_GPR_U32(ctx, 31, 0x49E1D4u);
    ctx->pc = 0x49E1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E1CCu;
    // 0x49e1d0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x49E1CCu, 0x49E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E1D4u;
label_49e1d4:
    // 0x49e1d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x49e1d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_49e1d8:
    // 0x49e1d8: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x49e1d8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x49e1dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49E1DCu;
    SET_GPR_U32(ctx, 31, 0x49E1E4u);
    ctx->pc = 0x49E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E1DCu;
    // 0x49e1e0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49E1DCu, 0x49E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E1E4u;
label_49e1e4:
    // 0x49e1e4: 0x96630140  lhu         $v1, 0x140($s3)
    ctx->pc = 0x49e1e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 320)));
    // 0x49e1e8: 0x24020020  addiu       $v0, $zero, 0x20
    ctx->pc = 0x49e1e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x49e1ec: 0x92660140  lbu         $a2, 0x140($s3)
    ctx->pc = 0x49e1ecu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 320)));
    // 0x49e1f0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x49e1f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e1f4: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x49e1f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x49e1f8: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x49e1f8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x49e1fc: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x49e1fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x49e200: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x49e200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e204: 0xa3a60002  sb          $a2, 0x2($sp)
    ctx->pc = 0x49e204u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x49e208: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x49e208u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e20c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x49e20cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e210: 0x92820002  lbu         $v0, 0x2($s4)
    ctx->pc = 0x49e210u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2)));
    // 0x49e214: 0xc1271ea  jal         func_49C7A8
    ctx->pc = 0x49E214u;
    SET_GPR_U32(ctx, 31, 0x49E21Cu);
    ctx->pc = 0x49E218u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E214u;
    // 0x49e218: 0xa3a20003  sb          $v0, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49C7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49C7A8u, 0x49E214u, 0x49E21Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E21Cu;
label_49e21c:
    // 0x49e21c: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x49e21cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x49e220: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x49e220u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e224: 0x92670146  lbu         $a3, 0x146($s3)
    ctx->pc = 0x49e224u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 326)));
    // 0x49e228: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49e228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e22c: 0xc127900  jal         func_49E400
    ctx->pc = 0x49E22Cu;
    SET_GPR_U32(ctx, 31, 0x49E234u);
    ctx->pc = 0x49E230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E22Cu;
    // 0x49e230: 0x94450000  lhu         $a1, 0x0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49E400u, 0x49E22Cu, 0x49E234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E234u;
label_49e234:
    // 0x49e234: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x49e234u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x49e238: 0x24030020  addiu       $v1, $zero, 0x20
    ctx->pc = 0x49e238u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x49e23c: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x49e23cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x49e240: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x49E240u;
    {
        const bool branch_taken_0x49e240 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x49E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E240u;
        // 0x49e244: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e240) {
            ctx->pc = 0x49E25Cu;
            goto label_49e25c;
        }
    }
    ctx->pc = 0x49E248u;
    // 0x49e248: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49e248u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e24c: 0xc12e304  jal         func_4B8C10
    ctx->pc = 0x49E24Cu;
    SET_GPR_U32(ctx, 31, 0x49E254u);
    ctx->pc = 0x49E250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E24Cu;
    // 0x49e250: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8C10u, 0x49E24Cu, 0x49E254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E254u;
label_49e254:
    // 0x49e254: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x49E254u;
    {
        const bool branch_taken_0x49e254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E254u;
        // 0x49e258: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e254) {
            ctx->pc = 0x49E270u;
            goto label_49e270;
        }
    }
    ctx->pc = 0x49E25Cu;
label_49e25c:
    // 0x49e25c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x49e25cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49e260: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x49E260u;
    SET_GPR_U32(ctx, 31, 0x49E268u);
    ctx->pc = 0x49E264u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49E260u;
    // 0x49e264: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x49E260u, 0x49E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E268u;
label_49e268:
    // 0x49e268: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x49e268u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x49e26c: 0x8c426a44  lw          $v0, 0x6A44($v0)
    ctx->pc = 0x49e26cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x906A44u));
label_49e270:
    // 0x49e270: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x49e270u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49e274: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x49E274u;
    {
        const bool branch_taken_0x49e274 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E274u;
        // 0x49e278: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e274) {
            ctx->pc = 0x49E2ECu;
            goto label_49e2ec;
        }
    }
    ctx->pc = 0x49E27Cu;
    // 0x49e27c: 0x1454001c  bne         $v0, $s4, . + 4 + (0x1C << 2)
    ctx->pc = 0x49E27Cu;
    {
        const bool branch_taken_0x49e27c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x49E280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E27Cu;
        // 0x49e280: 0x7bb100a0  lq          $s1, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e27c) {
            ctx->pc = 0x49E2F0u;
            goto label_49e2f0;
        }
    }
    ctx->pc = 0x49E284u;
    // 0x49e284: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x49e284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x49e288: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x49e288u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x49e28c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x49e28cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x49e290: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x49E290u;
    {
        const bool branch_taken_0x49e290 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49E294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E290u;
        // 0x49e294: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e290) {
            ctx->pc = 0x49E2DCu;
            goto label_49e2dc;
        }
    }
    ctx->pc = 0x49E298u;
    // 0x49e298: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x49E298u;
    SET_GPR_U32(ctx, 31, 0x49E2A0u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x49E298u, 0x49E2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49E2A0u;
label_49e2a0:
    // 0x49e2a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x49e2a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x49e2a4: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x49e2a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x49e2a8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x49e2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x49e2ac: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x49e2acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x49e2b0: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x49e2b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x49e2b4: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x49e2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x49e2b8: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x49e2b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x49e2bc: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x49e2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49e2c0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x49e2c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49e2c4: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x49e2c4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x49e2c8: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x49e2c8u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x49e2cc: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x49e2ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49e2d0: 0x0  nop
    ctx->pc = 0x49e2d0u;
    // NOP
    // 0x49e2d4: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x49E2D4u;
    {
        const bool branch_taken_0x49e2d4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x49E2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E2D4u;
        // 0x49e2d8: 0x8f8292d4  lw          $v0, -0x6D2C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939348)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49e2d4) {
            ctx->pc = 0x49E2E8u;
            goto label_49e2e8;
        }
    }
    ctx->pc = 0x49E2DCu;
label_49e2dc:
    // 0x49e2dc: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49e2dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49e2e0: 0xc4206a28  lwc1        $f0, 0x6A28($at)
    ctx->pc = 0x49e2e0u;
    { uint32_t bits = FAST_READ32(0x906A28u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49e2e4: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x49e2e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
label_49e2e8:
    // 0x49e2e8: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x49e2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_49e2ec:
    // 0x49e2ec: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x49e2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_49e2f0:
    // 0x49e2f0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x49e2f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49e2f4: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x49e2f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49e2f8: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x49e2f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49e2fc: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x49e2fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x49e300: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x49e300u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x49e304: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x49e304u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x49e308: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x49e308u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x49e30c: 0x3e00008  jr          $ra
    ctx->pc = 0x49E30Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49E30Cu;
        // 0x49e310: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49E30Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49E314u;
    // 0x49e314: 0x0  nop
    ctx->pc = 0x49e314u;
    // NOP
}
