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

// Function: sub_00717E38
// Address: 0x717e38 - 0x7184f8
void sub_00717E38_0x717e38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00717E38_0x717e38");
#endif

    switch (ctx->pc) {
        case 0x717e78u: goto label_717e78;
        case 0x717e8cu: goto label_717e8c;
        case 0x717ea0u: goto label_717ea0;
        case 0x717eb4u: goto label_717eb4;
        case 0x717ee8u: goto label_717ee8;
        case 0x717efcu: goto label_717efc;
        case 0x717f10u: goto label_717f10;
        case 0x717f28u: goto label_717f28;
        case 0x717f6cu: goto label_717f6c;
        case 0x717f80u: goto label_717f80;
        case 0x717f98u: goto label_717f98;
        case 0x717fb0u: goto label_717fb0;
        case 0x717fc0u: goto label_717fc0;
        case 0x717fd8u: goto label_717fd8;
        case 0x717fecu: goto label_717fec;
        case 0x718000u: goto label_718000;
        case 0x718014u: goto label_718014;
        case 0x71801cu: goto label_71801c;
        case 0x71802cu: goto label_71802c;
        case 0x718034u: goto label_718034;
        case 0x71803cu: goto label_71803c;
        case 0x718080u: goto label_718080;
        case 0x718094u: goto label_718094;
        case 0x7180c4u: goto label_7180c4;
        case 0x7180d0u: goto label_7180d0;
        case 0x7180dcu: goto label_7180dc;
        case 0x7180f0u: goto label_7180f0;
        case 0x71810cu: goto label_71810c;
        case 0x718170u: goto label_718170;
        case 0x718194u: goto label_718194;
        case 0x71819cu: goto label_71819c;
        case 0x7181c8u: goto label_7181c8;
        case 0x7181e8u: goto label_7181e8;
        case 0x718214u: goto label_718214;
        case 0x718258u: goto label_718258;
        case 0x718290u: goto label_718290;
        case 0x718298u: goto label_718298;
        case 0x7182acu: goto label_7182ac;
        case 0x7182c0u: goto label_7182c0;
        case 0x7182d4u: goto label_7182d4;
        case 0x7182dcu: goto label_7182dc;
        case 0x7182ecu: goto label_7182ec;
        case 0x7182f4u: goto label_7182f4;
        case 0x7182fcu: goto label_7182fc;
        case 0x718320u: goto label_718320;
        case 0x71832cu: goto label_71832c;
        case 0x71833cu: goto label_71833c;
        case 0x71837cu: goto label_71837c;
        case 0x718388u: goto label_718388;
        case 0x7183d8u: goto label_7183d8;
        case 0x7183e8u: goto label_7183e8;
        case 0x7183f4u: goto label_7183f4;
        case 0x71844cu: goto label_71844c;
        case 0x71846cu: goto label_71846c;
        case 0x71848cu: goto label_71848c;
        case 0x71849cu: goto label_71849c;
        case 0x7184a8u: goto label_7184a8;
        case 0x7184c4u: goto label_7184c4;
        default: break;
    }

    ctx->pc = 0x717e38u;

    // 0x717e38: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x717e38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x717e3c: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x717e3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x717e40: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x717e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x717e44: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x717e44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717e48: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x717e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x717e4c: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x717e4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x717e50: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x717e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x717e54: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x717e54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x717e58: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x717e58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x717e5c: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x717e5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717e60: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x717e60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x717e64: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x717e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x717e68: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x717e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x717e6c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x717e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x717e70: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x717E70u;
    SET_GPR_U32(ctx, 31, 0x717E78u);
    ctx->pc = 0x717E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717E70u;
    // 0x717e74: 0xa3a00010  sb          $zero, 0x10($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x717E70u, 0x717E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717E78u;
label_717e78:
    // 0x717e78: 0x2e620050  sltiu       $v0, $s3, 0x50
    ctx->pc = 0x717e78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)80) ? 1 : 0);
    // 0x717e7c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x717E7Cu;
    {
        const bool branch_taken_0x717e7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x717E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717E7Cu;
        // 0x717e80: 0x938254a0  lbu         $v0, 0x54A0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717e7c) {
            ctx->pc = 0x717EC8u;
            goto label_717ec8;
        }
    }
    ctx->pc = 0x717E84u;
    // 0x717e84: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x717E84u;
    SET_GPR_U32(ctx, 31, 0x717E8Cu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x717E84u, 0x717E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717E8Cu;
label_717e8c:
    // 0x717e8c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x717e8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x717e90: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x717E90u;
    {
        const bool branch_taken_0x717e90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x717e90) {
            ctx->pc = 0x717EACu;
            goto label_717eac;
        }
    }
    ctx->pc = 0x717E98u;
    // 0x717e98: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x717E98u;
    SET_GPR_U32(ctx, 31, 0x717EA0u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x717E98u, 0x717EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717EA0u;
label_717ea0:
    // 0x717ea0: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x717ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x717ea4: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x717EA4u;
    {
        const bool branch_taken_0x717ea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x717EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717EA4u;
        // 0x717ea8: 0x938254a0  lbu         $v0, 0x54A0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21664)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717ea4) {
            ctx->pc = 0x717EC8u;
            goto label_717ec8;
        }
    }
    ctx->pc = 0x717EACu;
label_717eac:
    // 0x717eac: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x717EACu;
    SET_GPR_U32(ctx, 31, 0x717EB4u);
    ctx->pc = 0x717EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717EACu;
    // 0x717eb0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x717EACu, 0x717EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717EB4u;
label_717eb4:
    // 0x717eb4: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x717eb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x717eb8: 0x1440009b  bnez        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x717EB8u;
    {
        const bool branch_taken_0x717eb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717EB8u;
        // 0x717ebc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717eb8) {
            ctx->pc = 0x718128u;
            goto label_718128;
        }
    }
    ctx->pc = 0x717EC0u;
    // 0x717ec0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x717ec0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x717ec4: 0x90422c10  lbu         $v0, 0x2C10($v0)
    ctx->pc = 0x717ec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912C10u));
label_717ec8:
    // 0x717ec8: 0x14400097  bnez        $v0, . + 4 + (0x97 << 2)
    ctx->pc = 0x717EC8u;
    {
        const bool branch_taken_0x717ec8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717EC8u;
        // 0x717ecc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717ec8) {
            ctx->pc = 0x718128u;
            goto label_718128;
        }
    }
    ctx->pc = 0x717ED0u;
    // 0x717ed0: 0x2662ffb0  addiu       $v0, $s3, -0x50
    ctx->pc = 0x717ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 4294967216));
    // 0x717ed4: 0x2c42005a  sltiu       $v0, $v0, 0x5A
    ctx->pc = 0x717ed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x717ed8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x717ED8u;
    {
        const bool branch_taken_0x717ed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x717EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717ED8u;
        // 0x717edc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717ed8) {
            ctx->pc = 0x717F20u;
            goto label_717f20;
        }
    }
    ctx->pc = 0x717EE0u;
    // 0x717ee0: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x717EE0u;
    SET_GPR_U32(ctx, 31, 0x717EE8u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x717EE0u, 0x717EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717EE8u;
label_717ee8:
    // 0x717ee8: 0x28420004  slti        $v0, $v0, 0x4
    ctx->pc = 0x717ee8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x717eec: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x717EECu;
    {
        const bool branch_taken_0x717eec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717EECu;
        // 0x717ef0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717eec) {
            ctx->pc = 0x717F20u;
            goto label_717f20;
        }
    }
    ctx->pc = 0x717EF4u;
    // 0x717ef4: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x717EF4u;
    SET_GPR_U32(ctx, 31, 0x717EFCu);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x717EF4u, 0x717EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717EFCu;
label_717efc:
    // 0x717efc: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x717efcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
    // 0x717f00: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x717F00u;
    {
        const bool branch_taken_0x717f00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x717F04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717F00u;
        // 0x717f04: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717f00) {
            ctx->pc = 0x717F20u;
            goto label_717f20;
        }
    }
    ctx->pc = 0x717F08u;
    // 0x717f08: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x717F08u;
    SET_GPR_U32(ctx, 31, 0x717F10u);
    ctx->pc = 0x717F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717F08u;
    // 0x717f0c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x717F08u, 0x717F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717F10u;
label_717f10:
    // 0x717f10: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x717f10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x717f14: 0x14400084  bnez        $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x717F14u;
    {
        const bool branch_taken_0x717f14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717F14u;
        // 0x717f18: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717f14) {
            ctx->pc = 0x718128u;
            goto label_718128;
        }
    }
    ctx->pc = 0x717F1Cu;
    // 0x717f1c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x717f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_717f20:
    // 0x717f20: 0xc1c5ef4  jal         func_717BD0
    ctx->pc = 0x717F20u;
    SET_GPR_U32(ctx, 31, 0x717F28u);
    ctx->pc = 0x717F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717F20u;
    // 0x717f24: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BD0u, 0x717F20u, 0x717F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717F28u;
label_717f28:
    // 0x717f28: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x717f28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x717f2c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x717f2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717f30: 0x24728b30  addiu       $s2, $v1, -0x74D0
    ctx->pc = 0x717f30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937392));
    // 0x717f34: 0x9642001c  lhu         $v0, 0x1C($s2)
    ctx->pc = 0x717f34u;
    SET_GPR_U32(ctx, 2, (uint16_t)FAST_READ16(0x938B4Cu));
    // 0x717f38: 0x1440007a  bnez        $v0, . + 4 + (0x7A << 2)
    ctx->pc = 0x717F38u;
    {
        const bool branch_taken_0x717f38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717F38u;
        // 0x717f3c: 0x60b02d  daddu       $s6, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717f38) {
            ctx->pc = 0x718124u;
            goto label_718124;
        }
    }
    ctx->pc = 0x717F40u;
    // 0x717f40: 0xae530008  sw          $s3, 0x8($s2)
    ctx->pc = 0x717f40u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 19));
    // 0x717f44: 0xa2540020  sb          $s4, 0x20($s2)
    ctx->pc = 0x717f44u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 32), (uint8_t)GPR_U32(ctx, 20));
    // 0x717f48: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x717f48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
    // 0x717f4c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x717f4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x717f50: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x717f50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x717f54: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x717F54u;
    {
        const bool branch_taken_0x717f54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x717F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717F54u;
        // 0x717f58: 0x93a20010  lbu         $v0, 0x10($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717f54) {
            ctx->pc = 0x718064u;
            goto label_718064;
        }
    }
    ctx->pc = 0x717F5Cu;
    // 0x717f5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x717F5Cu;
    {
        const bool branch_taken_0x717f5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x717f5c) {
            ctx->pc = 0x717F78u;
            goto label_717f78;
        }
    }
    ctx->pc = 0x717F64u;
    // 0x717f64: 0xc1c8b06  jal         func_722C18
    ctx->pc = 0x717F64u;
    SET_GPR_U32(ctx, 31, 0x717F6Cu);
    ctx->pc = 0x717F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717F64u;
    // 0x717f68: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C18u, 0x717F64u, 0x717F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717F6Cu;
label_717f6c:
    // 0x717f6c: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x717f6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x717f70: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x717F70u;
    {
        const bool branch_taken_0x717f70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x717F74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717F70u;
        // 0x717f74: 0x2c550001  sltiu       $s5, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 21, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x717f70) {
            ctx->pc = 0x717FA0u;
            goto label_717fa0;
        }
    }
    ctx->pc = 0x717F78u;
label_717f78:
    // 0x717f78: 0xc1c8b06  jal         func_722C18
    ctx->pc = 0x717F78u;
    SET_GPR_U32(ctx, 31, 0x717F80u);
    ctx->pc = 0x717F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717F78u;
    // 0x717f7c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C18u, 0x717F78u, 0x717F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717F80u;
label_717f80:
    // 0x717f80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x717f80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717f84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x717f84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x717f88: 0x16020005  bne         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x717F88u;
    {
        const bool branch_taken_0x717f88 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x717F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717F88u;
        // 0x717f8c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717f88) {
            ctx->pc = 0x717FA0u;
            goto label_717fa0;
        }
    }
    ctx->pc = 0x717F90u;
    // 0x717f90: 0xc1c8b06  jal         func_722C18
    ctx->pc = 0x717F90u;
    SET_GPR_U32(ctx, 31, 0x717F98u);
    ctx->pc = 0x717F94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717F90u;
    // 0x717f94: 0x200a82d  daddu       $s5, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C18u, 0x717F90u, 0x717F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717F98u;
label_717f98:
    // 0x717f98: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x717f98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x717f9c: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x717f9cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
label_717fa0:
    // 0x717fa0: 0x12a00028  beqz        $s5, . + 4 + (0x28 << 2)
    ctx->pc = 0x717FA0u;
    {
        const bool branch_taken_0x717fa0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x717FA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717FA0u;
        // 0x717fa4: 0x26c38b30  addiu       $v1, $s6, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717fa0) {
            ctx->pc = 0x718044u;
            goto label_718044;
        }
    }
    ctx->pc = 0x717FA8u;
    // 0x717fa8: 0xc1c5800  jal         func_716000
    ctx->pc = 0x717FA8u;
    SET_GPR_U32(ctx, 31, 0x717FB0u);
    ctx->pc = 0x717FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717FA8u;
    // 0x717fac: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x717FA8u, 0x717FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717FB0u;
label_717fb0:
    // 0x717fb0: 0x1440005d  bnez        $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x717FB0u;
    {
        const bool branch_taken_0x717fb0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x717FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x717FB0u;
        // 0x717fb4: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x717fb0) {
            ctx->pc = 0x718128u;
            goto label_718128;
        }
    }
    ctx->pc = 0x717FB8u;
    // 0x717fb8: 0xc1c61bc  jal         func_7186F0
    ctx->pc = 0x717FB8u;
    SET_GPR_U32(ctx, 31, 0x717FC0u);
    ctx->pc = 0x717FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717FB8u;
    // 0x717fbc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7186F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7186F0u, 0x717FB8u, 0x717FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717FC0u;
label_717fc0:
    // 0x717fc0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x717fc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x717fc4: 0x26c48b30  addiu       $a0, $s6, -0x74D0
    ctx->pc = 0x717fc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937392));
    // 0x717fc8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x717fc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x717fcc: 0xa483001e  sh          $v1, 0x1E($a0)
    ctx->pc = 0x717fccu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 30), (uint16_t)GPR_U32(ctx, 3));
    // 0x717fd0: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x717FD0u;
    SET_GPR_U32(ctx, 31, 0x717FD8u);
    ctx->pc = 0x717FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717FD0u;
    // 0x717fd4: 0xa482001c  sh          $v0, 0x1C($a0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 4), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x717FD0u, 0x717FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717FD8u;
label_717fd8:
    // 0x717fd8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x717fd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x717fdc: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x717fdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x717fe0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x717fe0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x717fe4: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x717FE4u;
    SET_GPR_U32(ctx, 31, 0x717FECu);
    ctx->pc = 0x717FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717FE4u;
    // 0x717fe8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x717FE4u, 0x717FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x717FECu;
label_717fec:
    // 0x717fec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x717fecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717ff0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x717ff0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717ff4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x717ff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x717ff8: 0xc1f7236  jal         func_7DC8D8
    ctx->pc = 0x717FF8u;
    SET_GPR_U32(ctx, 31, 0x718000u);
    ctx->pc = 0x717FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x717FF8u;
    // 0x717ffc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC8D8u, 0x717FF8u, 0x718000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718000u;
label_718000:
    // 0x718000: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x718000u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718004: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x718004u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718008: 0xaec28b30  sw          $v0, -0x74D0($s6)
    ctx->pc = 0x718008u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 4294937392), GPR_U32(ctx, 2));
    // 0x71800c: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x71800Cu;
    SET_GPR_U32(ctx, 31, 0x718014u);
    ctx->pc = 0x718010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71800Cu;
    // 0x718010: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x71800Cu, 0x718014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718014u;
label_718014:
    // 0x718014: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x718014u;
    SET_GPR_U32(ctx, 31, 0x71801Cu);
    ctx->pc = 0x718018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718014u;
    // 0x718018: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x718014u, 0x71801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71801Cu;
label_71801c:
    // 0x71801c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71801cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718020: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x718020u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718024: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x718024u;
    SET_GPR_U32(ctx, 31, 0x71802Cu);
    ctx->pc = 0x718028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718024u;
    // 0x718028: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x718024u, 0x71802Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71802Cu;
label_71802c:
    // 0x71802c: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x71802Cu;
    SET_GPR_U32(ctx, 31, 0x718034u);
    ctx->pc = 0x718030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71802Cu;
    // 0x718030: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x71802Cu, 0x718034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718034u;
label_718034:
    // 0x718034: 0xc1f72f6  jal         func_7DCBD8
    ctx->pc = 0x718034u;
    SET_GPR_U32(ctx, 31, 0x71803Cu);
    ctx->pc = 0x718038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718034u;
    // 0x718038: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCBD8u, 0x718034u, 0x71803Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71803Cu;
label_71803c:
    // 0x71803c: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x71803Cu;
    {
        const bool branch_taken_0x71803c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71803Cu;
        // 0x718040: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71803c) {
            ctx->pc = 0x718128u;
            goto label_718128;
        }
    }
    ctx->pc = 0x718044u;
label_718044:
    // 0x718044: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x718044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x718048: 0x1c400037  bgtz        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x718048u;
    {
        const bool branch_taken_0x718048 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x71804Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718048u;
        // 0x71804c: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718048) {
            ctx->pc = 0x718128u;
            goto label_718128;
        }
    }
    ctx->pc = 0x718050u;
    // 0x718050: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x718050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x718054: 0xac730014  sw          $s3, 0x14($v1)
    ctx->pc = 0x718054u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 19));
    // 0x718058: 0xac620018  sw          $v0, 0x18($v1)
    ctx->pc = 0x718058u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 2));
    // 0x71805c: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x71805Cu;
    {
        const bool branch_taken_0x71805c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71805Cu;
        // 0x718060: 0xa0740021  sb          $s4, 0x21($v1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71805c) {
            ctx->pc = 0x718128u;
            goto label_718128;
        }
    }
    ctx->pc = 0x718064u;
label_718064:
    // 0x718064: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x718064u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x718068: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x718068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x71806c: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x71806cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x718070: 0x5050000b  beql        $v0, $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x718070u;
    {
        const bool branch_taken_0x718070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x718070) {
            ctx->pc = 0x718074u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x718070u;
            // 0x718074: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7180A0u;
            goto label_7180a0;
        }
    }
    ctx->pc = 0x718078u;
    // 0x718078: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x718078u;
    SET_GPR_U32(ctx, 31, 0x718080u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x718078u, 0x718080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718080u;
label_718080:
    // 0x718080: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x718080u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x718084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x718084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718088: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x718088u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x71808c: 0xc1c45cc  jal         func_711730
    ctx->pc = 0x71808Cu;
    SET_GPR_U32(ctx, 31, 0x718094u);
    ctx->pc = 0x718090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71808Cu;
    // 0x718090: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711730u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711730u, 0x71808Cu, 0x718094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718094u;
label_718094:
    // 0x718094: 0xa640001e  sh          $zero, 0x1E($s2)
    ctx->pc = 0x718094u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 30), (uint16_t)GPR_U32(ctx, 0));
    // 0x718098: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x718098u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71809c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x71809cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7180a0:
    // 0x7180a0: 0x1050001c  beq         $v0, $s0, . + 4 + (0x1C << 2)
    ctx->pc = 0x7180A0u;
    {
        const bool branch_taken_0x7180a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x7180a0) {
            ctx->pc = 0x718114u;
            goto label_718114;
        }
    }
    ctx->pc = 0x7180A8u;
    // 0x7180a8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x7180a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7180ac: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x7180acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x7180b0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7180b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7180b4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7180B4u;
    {
        const bool branch_taken_0x7180b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7180b4) {
            ctx->pc = 0x718114u;
            goto label_718114;
        }
    }
    ctx->pc = 0x7180BCu;
    // 0x7180bc: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x7180BCu;
    SET_GPR_U32(ctx, 31, 0x7180C4u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x7180BCu, 0x7180C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7180C4u;
label_7180c4:
    // 0x7180c4: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7180c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7180c8: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7180C8u;
    SET_GPR_U32(ctx, 31, 0x7180D0u);
    ctx->pc = 0x7180CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7180C8u;
    // 0x7180cc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7180C8u, 0x7180D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7180D0u;
label_7180d0:
    // 0x7180d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7180d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7180d4: 0xc1f1bde  jal         func_7C6F78
    ctx->pc = 0x7180D4u;
    SET_GPR_U32(ctx, 31, 0x7180DCu);
    ctx->pc = 0x7180D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7180D4u;
    // 0x7180d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6F78u, 0x7180D4u, 0x7180DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7180DCu;
label_7180dc:
    // 0x7180dc: 0x202802b  sltu        $s0, $s0, $v0
    ctx->pc = 0x7180dcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7180e0: 0x5200000c  beql        $s0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7180E0u;
    {
        const bool branch_taken_0x7180e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x7180e0) {
            ctx->pc = 0x7180E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7180E0u;
            // 0x7180e4: 0xa640001c  sh          $zero, 0x1C($s2) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 18), 28), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x718114u;
            goto label_718114;
        }
    }
    ctx->pc = 0x7180E8u;
    // 0x7180e8: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x7180E8u;
    SET_GPR_U32(ctx, 31, 0x7180F0u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x7180E8u, 0x7180F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7180F0u;
label_7180f0:
    // 0x7180f0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7180f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7180f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7180f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7180f8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7180f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7180fc: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x7180fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x718100: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x718100u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718104: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x718104u;
    SET_GPR_U32(ctx, 31, 0x71810Cu);
    ctx->pc = 0x718108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718104u;
    // 0x718108: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x718104u, 0x71810Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71810Cu;
label_71810c:
    // 0x71810c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x71810cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x718110: 0xa643001e  sh          $v1, 0x1E($s2)
    ctx->pc = 0x718110u;
    WRITE16(ADD32(GPR_U32(ctx, 18), 30), (uint16_t)GPR_U32(ctx, 3));
label_718114:
    // 0x718114: 0x12e00003  beqz        $s7, . + 4 + (0x3 << 2)
    ctx->pc = 0x718114u;
    {
        const bool branch_taken_0x718114 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x718118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718114u;
        // 0x718118: 0x26c38b30  addiu       $v1, $s6, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718114) {
            ctx->pc = 0x718124u;
            goto label_718124;
        }
    }
    ctx->pc = 0x71811Cu;
    // 0x71811c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71811cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x718120: 0xa462001c  sh          $v0, 0x1C($v1)
    ctx->pc = 0x718120u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
label_718124:
    // 0x718124: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x718124u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_718128:
    // 0x718128: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x718128u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x71812c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x71812cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x718130: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x718130u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x718134: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x718134u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x718138: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x718138u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x71813c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x71813cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x718140: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x718140u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x718144: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x718144u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x718148: 0x3e00008  jr          $ra
    ctx->pc = 0x718148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718148u;
        // 0x71814c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x718150u;
    // 0x718150: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x718150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x718154: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x718154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x718158: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x718158u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x71815c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x71815cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x718160: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x718160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x718164: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x718164u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x718168: 0xc1c53bc  jal         func_714EF0
    ctx->pc = 0x718168u;
    SET_GPR_U32(ctx, 31, 0x718170u);
    ctx->pc = 0x71816Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718168u;
    // 0x71816c: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x714EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x714EF0u, 0x718168u, 0x718170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718170u;
label_718170:
    // 0x718170: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x718170u;
    {
        const bool branch_taken_0x718170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718170u;
        // 0x718174: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718170) {
            ctx->pc = 0x7181F4u;
            goto label_7181f4;
        }
    }
    ctx->pc = 0x718178u;
    // 0x718178: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x718178u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x71817c: 0x24518b30  addiu       $s1, $v0, -0x74D0
    ctx->pc = 0x71817cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x718180: 0x9623001c  lhu         $v1, 0x1C($s1)
    ctx->pc = 0x718180u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x718184: 0x146400d4  bne         $v1, $a0, . + 4 + (0xD4 << 2)
    ctx->pc = 0x718184u;
    {
        const bool branch_taken_0x718184 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x718188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718184u;
        // 0x718188: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718184) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x71818Cu;
    // 0x71818c: 0xc1c6150  jal         func_718540
    ctx->pc = 0x71818Cu;
    SET_GPR_U32(ctx, 31, 0x718194u);
    ctx->pc = 0x718540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x718540u, 0x71818Cu, 0x718194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718194u;
label_718194:
    // 0x718194: 0xc1c5ef4  jal         func_717BD0
    ctx->pc = 0x718194u;
    SET_GPR_U32(ctx, 31, 0x71819Cu);
    ctx->pc = 0x718198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718194u;
    // 0x718198: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BD0u, 0x718194u, 0x71819Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71819Cu;
label_71819c:
    // 0x71819c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x71819cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7181a0: 0x9623001e  lhu         $v1, 0x1E($s1)
    ctx->pc = 0x7181a0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x7181a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7181a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7181a8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7181A8u;
    {
        const bool branch_taken_0x7181a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7181ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181A8u;
        // 0x7181ac: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181a8) {
            ctx->pc = 0x7181D0u;
            goto label_7181d0;
        }
    }
    ctx->pc = 0x7181B0u;
    // 0x7181b0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7181B0u;
    {
        const bool branch_taken_0x7181b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7181B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181B0u;
        // 0x7181b4: 0x26428b30  addiu       $v0, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181b0) {
            ctx->pc = 0x7181ECu;
            goto label_7181ec;
        }
    }
    ctx->pc = 0x7181B8u;
    // 0x7181b8: 0x546000c7  bnel        $v1, $zero, . + 4 + (0xC7 << 2)
    ctx->pc = 0x7181B8u;
    {
        const bool branch_taken_0x7181b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7181b8) {
            ctx->pc = 0x7181BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7181B8u;
            // 0x7181bc: 0xa440001c  sh          $zero, 0x1C($v0) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x7181C0u;
    // 0x7181c0: 0xc1f70ac  jal         func_7DC2B0
    ctx->pc = 0x7181C0u;
    SET_GPR_U32(ctx, 31, 0x7181C8u);
    ctx->pc = 0x7181C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7181C0u;
    // 0x7181c4: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC2B0u, 0x7181C0u, 0x7181C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7181C8u;
label_7181c8:
    // 0x7181c8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7181C8u;
    {
        const bool branch_taken_0x7181c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7181CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181C8u;
        // 0x7181cc: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181c8) {
            ctx->pc = 0x7181E8u;
            goto label_7181e8;
        }
    }
    ctx->pc = 0x7181D0u;
label_7181d0:
    // 0x7181d0: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x7181d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7181d4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7181d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x7181d8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7181D8u;
    {
        const bool branch_taken_0x7181d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7181DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181D8u;
        // 0x7181dc: 0x26428b30  addiu       $v0, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181d8) {
            ctx->pc = 0x7181ECu;
            goto label_7181ec;
        }
    }
    ctx->pc = 0x7181E0u;
    // 0x7181e0: 0xc1f7194  jal         func_7DC650
    ctx->pc = 0x7181E0u;
    SET_GPR_U32(ctx, 31, 0x7181E8u);
    ctx->pc = 0x7181E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7181E0u;
    // 0x7181e4: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC650u, 0x7181E0u, 0x7181E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7181E8u;
label_7181e8:
    // 0x7181e8: 0x26428b30  addiu       $v0, $s2, -0x74D0
    ctx->pc = 0x7181e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
label_7181ec:
    // 0x7181ec: 0x100000ba  b           . + 4 + (0xBA << 2)
    ctx->pc = 0x7181ECu;
    {
        const bool branch_taken_0x7181ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7181F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7181ECu;
        // 0x7181f0: 0xa440001c  sh          $zero, 0x1C($v0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 2), 28), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7181ec) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x7181F4u;
label_7181f4:
    // 0x7181f4: 0x24508b30  addiu       $s0, $v0, -0x74D0
    ctx->pc = 0x7181f4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937392));
    // 0x7181f8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7181f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7181fc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7181fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x718200: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x718200u;
    {
        const bool branch_taken_0x718200 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x718204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718200u;
        // 0x718204: 0x531023  subu        $v0, $v0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718200) {
            ctx->pc = 0x71820Cu;
            goto label_71820c;
        }
    }
    ctx->pc = 0x718208u;
    // 0x718208: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x718208u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
label_71820c:
    // 0x71820c: 0xc1c5ef4  jal         func_717BD0
    ctx->pc = 0x71820Cu;
    SET_GPR_U32(ctx, 31, 0x718214u);
    ctx->pc = 0x718210u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71820Cu;
    // 0x718210: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BD0u, 0x71820Cu, 0x718214u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718214u;
label_718214:
    // 0x718214: 0x9603001c  lhu         $v1, 0x1C($s0)
    ctx->pc = 0x718214u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x718218: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x718218u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71821c: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x71821cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x718220: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x718220u;
    {
        const bool branch_taken_0x718220 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718220u;
        // 0x718224: 0x3c02008f  lui         $v0, 0x8F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718220) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718228u;
    // 0x718228: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x718228u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x71822c: 0x244260e0  addiu       $v0, $v0, 0x60E0
    ctx->pc = 0x71822cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24800));
    // 0x718230: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x718230u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x718234: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x718234u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x718238: 0x800008  jr          $a0
    ctx->pc = 0x718238u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x718240u: goto label_718240;
            case 0x718304u: goto label_718304;
            case 0x718350u: goto label_718350;
            case 0x71839Cu: goto label_71839c;
            case 0x718408u: goto label_718408;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718238u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x718240u;
label_718240:
    // 0x718240: 0x26518b30  addiu       $s1, $s2, -0x74D0
    ctx->pc = 0x718240u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x718244: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x718244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x718248: 0x184000a4  blez        $v0, . + 4 + (0xA4 << 2)
    ctx->pc = 0x718248u;
    {
        const bool branch_taken_0x718248 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x71824Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718248u;
        // 0x71824c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718248) {
            ctx->pc = 0x7184DCu;
            goto label_7184dc;
        }
    }
    ctx->pc = 0x718250u;
    // 0x718250: 0xc1c5800  jal         func_716000
    ctx->pc = 0x718250u;
    SET_GPR_U32(ctx, 31, 0x718258u);
    ctx->pc = 0x718254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718250u;
    // 0x718254: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x718250u, 0x718258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718258u;
label_718258:
    // 0x718258: 0x144000a0  bnez        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x718258u;
    {
        const bool branch_taken_0x718258 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71825Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718258u;
        // 0x71825c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718258) {
            ctx->pc = 0x7184DCu;
            goto label_7184dc;
        }
    }
    ctx->pc = 0x718260u;
    // 0x718260: 0x92230021  lbu         $v1, 0x21($s1)
    ctx->pc = 0x718260u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 33)));
    // 0x718264: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x718264u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x718268: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x718268u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x71826c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x71826cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x718270: 0xa2230020  sb          $v1, 0x20($s1)
    ctx->pc = 0x718270u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 32), (uint8_t)GPR_U32(ctx, 3));
    // 0x718274: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x718274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718278: 0xa625001e  sh          $a1, 0x1E($s1)
    ctx->pc = 0x718278u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 30), (uint16_t)GPR_U32(ctx, 5));
    // 0x71827c: 0xae260008  sw          $a2, 0x8($s1)
    ctx->pc = 0x71827cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 6));
    // 0x718280: 0xa622001c  sh          $v0, 0x1C($s1)
    ctx->pc = 0x718280u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x718284: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x718284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x718288: 0xc1c5ef4  jal         func_717BD0
    ctx->pc = 0x718288u;
    SET_GPR_U32(ctx, 31, 0x718290u);
    ctx->pc = 0x71828Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718288u;
    // 0x71828c: 0xae200018  sw          $zero, 0x18($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x717BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x717BD0u, 0x718288u, 0x718290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718290u;
label_718290:
    // 0x718290: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x718290u;
    SET_GPR_U32(ctx, 31, 0x718298u);
    ctx->pc = 0x718294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718290u;
    // 0x718294: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x718290u, 0x718298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718298u;
label_718298:
    // 0x718298: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x718298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x71829c: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x71829cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7182a0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7182a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7182a4: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7182A4u;
    SET_GPR_U32(ctx, 31, 0x7182ACu);
    ctx->pc = 0x7182A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182A4u;
    // 0x7182a8: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7182A4u, 0x7182ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182ACu;
label_7182ac:
    // 0x7182ac: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7182acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182b0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7182b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7182b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182b8: 0xc1f7236  jal         func_7DC8D8
    ctx->pc = 0x7182B8u;
    SET_GPR_U32(ctx, 31, 0x7182C0u);
    ctx->pc = 0x7182BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182B8u;
    // 0x7182bc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC8D8u, 0x7182B8u, 0x7182C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182C0u;
label_7182c0:
    // 0x7182c0: 0x92260020  lbu         $a2, 0x20($s1)
    ctx->pc = 0x7182c0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7182c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7182c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182c8: 0xae428b30  sw          $v0, -0x74D0($s2)
    ctx->pc = 0x7182c8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294937392), GPR_U32(ctx, 2));
    // 0x7182cc: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7182CCu;
    SET_GPR_U32(ctx, 31, 0x7182D4u);
    ctx->pc = 0x7182D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182CCu;
    // 0x7182d0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7182CCu, 0x7182D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182D4u;
label_7182d4:
    // 0x7182d4: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7182D4u;
    SET_GPR_U32(ctx, 31, 0x7182DCu);
    ctx->pc = 0x7182D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182D4u;
    // 0x7182d8: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7182D4u, 0x7182DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182DCu;
label_7182dc:
    // 0x7182dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7182dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7182e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7182e4: 0xc1f7392  jal         func_7DCE48
    ctx->pc = 0x7182E4u;
    SET_GPR_U32(ctx, 31, 0x7182ECu);
    ctx->pc = 0x7182E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182E4u;
    // 0x7182e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCE48u, 0x7182E4u, 0x7182ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182ECu;
label_7182ec:
    // 0x7182ec: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x7182ECu;
    SET_GPR_U32(ctx, 31, 0x7182F4u);
    ctx->pc = 0x7182F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182ECu;
    // 0x7182f0: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x7182ECu, 0x7182F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182F4u;
label_7182f4:
    // 0x7182f4: 0xc1f72f6  jal         func_7DCBD8
    ctx->pc = 0x7182F4u;
    SET_GPR_U32(ctx, 31, 0x7182FCu);
    ctx->pc = 0x7182F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7182F4u;
    // 0x7182f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCBD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCBD8u, 0x7182F4u, 0x7182FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7182FCu;
label_7182fc:
    // 0x7182fc: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x7182FCu;
    {
        const bool branch_taken_0x7182fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7182FCu;
        // 0x718300: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7182fc) {
            ctx->pc = 0x7184DCu;
            goto label_7184dc;
        }
    }
    ctx->pc = 0x718304u;
label_718304:
    // 0x718304: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x718304u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x718308: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x718308u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x71830c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x71830cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x718310: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x718310u;
    {
        const bool branch_taken_0x718310 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x718314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718310u;
        // 0x718314: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718310) {
            ctx->pc = 0x718344u;
            goto label_718344;
        }
    }
    ctx->pc = 0x718318u;
    // 0x718318: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x718318u;
    SET_GPR_U32(ctx, 31, 0x718320u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x718318u, 0x718320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718320u;
label_718320:
    // 0x718320: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x718320u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x718324: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x718324u;
    SET_GPR_U32(ctx, 31, 0x71832Cu);
    ctx->pc = 0x718328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718324u;
    // 0x718328: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x718324u, 0x71832Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71832Cu;
label_71832c:
    // 0x71832c: 0x1040006b  beqz        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x71832Cu;
    {
        const bool branch_taken_0x71832c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71832Cu;
        // 0x718330: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71832c) {
            ctx->pc = 0x7184DCu;
            goto label_7184dc;
        }
    }
    ctx->pc = 0x718334u;
    // 0x718334: 0xc1c4670  jal         func_7119C0
    ctx->pc = 0x718334u;
    SET_GPR_U32(ctx, 31, 0x71833Cu);
    ctx->pc = 0x718338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718334u;
    // 0x718338: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7119C0u, 0x718334u, 0x71833Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71833Cu;
label_71833c:
    // 0x71833c: 0x10400066  beqz        $v0, . + 4 + (0x66 << 2)
    ctx->pc = 0x71833Cu;
    {
        const bool branch_taken_0x71833c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71833Cu;
        // 0x718340: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71833c) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718344u;
label_718344:
    // 0x718344: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x718344u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x718348: 0x10000063  b           . + 4 + (0x63 << 2)
    ctx->pc = 0x718348u;
    {
        const bool branch_taken_0x718348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71834Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718348u;
        // 0x71834c: 0xa462001c  sh          $v0, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718348) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718350u;
label_718350:
    // 0x718350: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x718350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x718354: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x718354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x718358: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x718358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x71835c: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x71835Cu;
    {
        const bool branch_taken_0x71835c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x718360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71835Cu;
        // 0x718360: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71835c) {
            ctx->pc = 0x718390u;
            goto label_718390;
        }
    }
    ctx->pc = 0x718364u;
    // 0x718364: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x718364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x718368: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x718368u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x71836c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x71836Cu;
    {
        const bool branch_taken_0x71836c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x718370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71836Cu;
        // 0x718370: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71836c) {
            ctx->pc = 0x718394u;
            goto label_718394;
        }
    }
    ctx->pc = 0x718374u;
    // 0x718374: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x718374u;
    SET_GPR_U32(ctx, 31, 0x71837Cu);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x718374u, 0x71837Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71837Cu;
label_71837c:
    // 0x71837c: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x71837cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x718380: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x718380u;
    SET_GPR_U32(ctx, 31, 0x718388u);
    ctx->pc = 0x718384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718380u;
    // 0x718384: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x718380u, 0x718388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x718388u;
label_718388:
    // 0x718388: 0x10400053  beqz        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x718388u;
    {
        const bool branch_taken_0x718388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71838Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718388u;
        // 0x71838c: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718388) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718390u;
label_718390:
    // 0x718390: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x718390u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_718394:
    // 0x718394: 0x10000050  b           . + 4 + (0x50 << 2)
    ctx->pc = 0x718394u;
    {
        const bool branch_taken_0x718394 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718394u;
        // 0x718398: 0xa462001c  sh          $v0, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718394) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x71839Cu;
label_71839c:
    // 0x71839c: 0x26448b30  addiu       $a0, $s2, -0x74D0
    ctx->pc = 0x71839cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x7183a0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7183a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7183a4: 0x9483001e  lhu         $v1, 0x1E($a0)
    ctx->pc = 0x7183a4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 30)));
    // 0x7183a8: 0x1062000d  beq         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7183A8u;
    {
        const bool branch_taken_0x7183a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7183ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7183A8u;
        // 0x7183ac: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7183a8) {
            ctx->pc = 0x7183E0u;
            goto label_7183e0;
        }
    }
    ctx->pc = 0x7183B0u;
    // 0x7183b0: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x7183B0u;
    {
        const bool branch_taken_0x7183b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7183b0) {
            ctx->pc = 0x7183B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7183B0u;
            // 0x7183b4: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7183FCu;
            goto label_7183fc;
        }
    }
    ctx->pc = 0x7183B8u;
    // 0x7183b8: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x7183B8u;
    {
        const bool branch_taken_0x7183b8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7183BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7183B8u;
        // 0x7183bc: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7183b8) {
            ctx->pc = 0x7183FCu;
            goto label_7183fc;
        }
    }
    ctx->pc = 0x7183C0u;
    // 0x7183c0: 0x90880020  lbu         $t0, 0x20($a0)
    ctx->pc = 0x7183c0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 32)));
    // 0x7183c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7183c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7183c8: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x7183c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x7183cc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x7183ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7183d0: 0xc1c47ca  jal         func_711F28
    ctx->pc = 0x7183D0u;
    SET_GPR_U32(ctx, 31, 0x7183D8u);
    ctx->pc = 0x7183D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7183D0u;
    // 0x7183d4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x711F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x711F28u, 0x7183D0u, 0x7183D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7183D8u;
label_7183d8:
    // 0x7183d8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x7183D8u;
    {
        const bool branch_taken_0x7183d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7183DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7183D8u;
        // 0x7183dc: 0xae428b30  sw          $v0, -0x74D0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 4294937392), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7183d8) {
            ctx->pc = 0x7183F8u;
            goto label_7183f8;
        }
    }
    ctx->pc = 0x7183E0u;
label_7183e0:
    // 0x7183e0: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x7183E0u;
    SET_GPR_U32(ctx, 31, 0x7183E8u);
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x7183E0u, 0x7183E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7183E8u;
label_7183e8:
    // 0x7183e8: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x7183e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7183ec: 0xc1f7160  jal         func_7DC580
    ctx->pc = 0x7183ECu;
    SET_GPR_U32(ctx, 31, 0x7183F4u);
    ctx->pc = 0x7183F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7183ECu;
    // 0x7183f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC580u, 0x7183ECu, 0x7183F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7183F4u;
label_7183f4:
    // 0x7183f4: 0xae428b30  sw          $v0, -0x74D0($s2)
    ctx->pc = 0x7183f4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294937392), GPR_U32(ctx, 2));
label_7183f8:
    // 0x7183f8: 0x26438b30  addiu       $v1, $s2, -0x74D0
    ctx->pc = 0x7183f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
label_7183fc:
    // 0x7183fc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7183fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x718400: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x718400u;
    {
        const bool branch_taken_0x718400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718400u;
        // 0x718404: 0xa462001c  sh          $v0, 0x1C($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 28), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718400) {
            ctx->pc = 0x7184D8u;
            goto label_7184d8;
        }
    }
    ctx->pc = 0x718408u;
label_718408:
    // 0x718408: 0x26518b30  addiu       $s1, $s2, -0x74D0
    ctx->pc = 0x718408u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
    // 0x71840c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x71840cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x718410: 0x9623001e  lhu         $v1, 0x1E($s1)
    ctx->pc = 0x718410u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 30)));
    // 0x718414: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x718414u;
    {
        const bool branch_taken_0x718414 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x718418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718414u;
        // 0x718418: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x718414) {
            ctx->pc = 0x718474u;
            goto label_718474;
        }
    }
    ctx->pc = 0x71841Cu;
    // 0x71841c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71841Cu;
    {
        const bool branch_taken_0x71841c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x718420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71841Cu;
        // 0x718420: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71841c) {
            ctx->pc = 0x718434u;
            goto label_718434;
        }
    }
    ctx->pc = 0x718424u;
    // 0x718424: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x718424u;
    {
        const bool branch_taken_0x718424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x718428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718424u;
        // 0x718428: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718424) {
            ctx->pc = 0x718444u;
            goto label_718444;
        }
    }
    ctx->pc = 0x71842Cu;
    // 0x71842c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x71842Cu;
    {
        const bool branch_taken_0x71842c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71842Cu;
        // 0x718430: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71842c) {
            ctx->pc = 0x7184D0u;
            goto label_7184d0;
        }
    }
    ctx->pc = 0x718434u;
label_718434:
    // 0x718434: 0x10620017  beq         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x718434u;
    {
        const bool branch_taken_0x718434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x718438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718434u;
        // 0x718438: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x718434) {
            ctx->pc = 0x718494u;
            goto label_718494;
        }
    }
    ctx->pc = 0x71843Cu;
    // 0x71843c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x71843Cu;
    {
        const bool branch_taken_0x71843c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71843Cu;
        // 0x718440: 0x8c620010  lw          $v0, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71843c) {
            ctx->pc = 0x7184D0u;
            goto label_7184d0;
        }
    }
    ctx->pc = 0x718444u;
label_718444:
    // 0x718444: 0xc1f70cc  jal         func_7DC330
    ctx->pc = 0x718444u;
    SET_GPR_U32(ctx, 31, 0x71844Cu);
    ctx->pc = 0x718448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718444u;
    // 0x718448: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC330u, 0x718444u, 0x71844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71844Cu;
label_71844c:
    // 0x71844c: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x71844Cu;
    {
        const bool branch_taken_0x71844c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71844c) {
            ctx->pc = 0x718450u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71844Cu;
            // 0x718450: 0xa620001c  sh          $zero, 0x1C($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7184C8u;
            goto label_7184c8;
        }
    }
    ctx->pc = 0x718454u;
    // 0x718454: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x718454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x718458: 0x2c4201a5  sltiu       $v0, $v0, 0x1A5
    ctx->pc = 0x718458u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)421) ? 1 : 0);
    // 0x71845c: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x71845Cu;
    {
        const bool branch_taken_0x71845c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x718460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71845Cu;
        // 0x718460: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71845c) {
            ctx->pc = 0x7184CCu;
            goto label_7184cc;
        }
    }
    ctx->pc = 0x718464u;
    // 0x718464: 0xc1f70ac  jal         func_7DC2B0
    ctx->pc = 0x718464u;
    SET_GPR_U32(ctx, 31, 0x71846Cu);
    ctx->pc = 0x718468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718464u;
    // 0x718468: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC2B0u, 0x718464u, 0x71846Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71846Cu;
label_71846c:
    // 0x71846c: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x71846Cu;
    {
        const bool branch_taken_0x71846c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71846Cu;
        // 0x718470: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71846c) {
            ctx->pc = 0x7184C8u;
            goto label_7184c8;
        }
    }
    ctx->pc = 0x718474u;
label_718474:
    // 0x718474: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x718474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x718478: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x718478u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x71847c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x71847Cu;
    {
        const bool branch_taken_0x71847c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71847c) {
            ctx->pc = 0x718480u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x71847Cu;
            // 0x718480: 0xa620001c  sh          $zero, 0x1C($s1) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7184C8u;
            goto label_7184c8;
        }
    }
    ctx->pc = 0x718484u;
    // 0x718484: 0xc1f7194  jal         func_7DC650
    ctx->pc = 0x718484u;
    SET_GPR_U32(ctx, 31, 0x71848Cu);
    ctx->pc = 0x718488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718484u;
    // 0x718488: 0x8e448b30  lw          $a0, -0x74D0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4294937392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DC650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DC650u, 0x718484u, 0x71848Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71848Cu;
label_71848c:
    // 0x71848c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x71848Cu;
    {
        const bool branch_taken_0x71848c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x718490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71848Cu;
        // 0x718490: 0xa620001c  sh          $zero, 0x1C($s1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71848c) {
            ctx->pc = 0x7184C8u;
            goto label_7184c8;
        }
    }
    ctx->pc = 0x718494u;
label_718494:
    // 0x718494: 0xc1c57b0  jal         func_715EC0
    ctx->pc = 0x718494u;
    SET_GPR_U32(ctx, 31, 0x71849Cu);
    ctx->pc = 0x718498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718494u;
    // 0x718498: 0x2404000b  addiu       $a0, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715EC0u, 0x718494u, 0x71849Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71849Cu;
label_71849c:
    // 0x71849c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x71849cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7184a0: 0xc1f7320  jal         func_7DCC80
    ctx->pc = 0x7184A0u;
    SET_GPR_U32(ctx, 31, 0x7184A8u);
    ctx->pc = 0x7184A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7184A0u;
    // 0x7184a4: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCC80u, 0x7184A0u, 0x7184A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7184A8u;
label_7184a8:
    // 0x7184a8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x7184a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7184ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7184ACu;
    {
        const bool branch_taken_0x7184ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7184B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7184ACu;
        // 0x7184b0: 0x26438b30  addiu       $v1, $s2, -0x74D0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7184ac) {
            ctx->pc = 0x7184CCu;
            goto label_7184cc;
        }
    }
    ctx->pc = 0x7184B4u;
    // 0x7184b4: 0x2404000b  addiu       $a0, $zero, 0xB
    ctx->pc = 0x7184b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7184b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7184b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7184bc: 0xc1c57de  jal         func_715F78
    ctx->pc = 0x7184BCu;
    SET_GPR_U32(ctx, 31, 0x7184C4u);
    ctx->pc = 0x7184C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7184BCu;
    // 0x7184c0: 0x2406007f  addiu       $a2, $zero, 0x7F (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    ctx->in_delay_slot = false;
    ctx->pc = 0x715F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x715F78u, 0x7184BCu, 0x7184C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7184C4u;
label_7184c4:
    // 0x7184c4: 0xa620001c  sh          $zero, 0x1C($s1)
    ctx->pc = 0x7184c4u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 28), (uint16_t)GPR_U32(ctx, 0));
label_7184c8:
    // 0x7184c8: 0x26438b30  addiu       $v1, $s2, -0x74D0
    ctx->pc = 0x7184c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 4294937392));
label_7184cc:
    // 0x7184cc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7184ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
label_7184d0:
    // 0x7184d0: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x7184d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x7184d4: 0xac620010  sw          $v0, 0x10($v1)
    ctx->pc = 0x7184d4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
label_7184d8:
    // 0x7184d8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7184d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7184dc:
    // 0x7184dc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7184dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7184e0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7184e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7184e4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7184e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7184e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7184e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7184ec: 0x3e00008  jr          $ra
    ctx->pc = 0x7184ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7184F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7184ECu;
        // 0x7184f0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7184ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7184F4u;
    // 0x7184f4: 0x0  nop
    ctx->pc = 0x7184f4u;
    // NOP
}
