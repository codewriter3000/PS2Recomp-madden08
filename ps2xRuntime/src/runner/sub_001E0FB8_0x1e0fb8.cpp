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

// Function: sub_001E0FB8
// Address: 0x1e0fb8 - 0x1e1120
void sub_001E0FB8_0x1e0fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E0FB8_0x1e0fb8");
#endif

    switch (ctx->pc) {
        case 0x1e0fb8u: goto label_1e0fb8;
        case 0x1e0fbcu: goto label_1e0fbc;
        case 0x1e0fc0u: goto label_1e0fc0;
        case 0x1e0fc4u: goto label_1e0fc4;
        case 0x1e0fc8u: goto label_1e0fc8;
        case 0x1e0fccu: goto label_1e0fcc;
        case 0x1e0fd0u: goto label_1e0fd0;
        case 0x1e0fd4u: goto label_1e0fd4;
        case 0x1e0fd8u: goto label_1e0fd8;
        case 0x1e0fdcu: goto label_1e0fdc;
        case 0x1e0fe0u: goto label_1e0fe0;
        case 0x1e0fe4u: goto label_1e0fe4;
        case 0x1e0fe8u: goto label_1e0fe8;
        case 0x1e0fecu: goto label_1e0fec;
        case 0x1e0ff0u: goto label_1e0ff0;
        case 0x1e0ff4u: goto label_1e0ff4;
        case 0x1e0ff8u: goto label_1e0ff8;
        case 0x1e0ffcu: goto label_1e0ffc;
        case 0x1e1000u: goto label_1e1000;
        case 0x1e1004u: goto label_1e1004;
        case 0x1e1008u: goto label_1e1008;
        case 0x1e100cu: goto label_1e100c;
        case 0x1e1010u: goto label_1e1010;
        case 0x1e1014u: goto label_1e1014;
        case 0x1e1018u: goto label_1e1018;
        case 0x1e101cu: goto label_1e101c;
        case 0x1e1020u: goto label_1e1020;
        case 0x1e1024u: goto label_1e1024;
        case 0x1e1028u: goto label_1e1028;
        case 0x1e102cu: goto label_1e102c;
        case 0x1e1030u: goto label_1e1030;
        case 0x1e1034u: goto label_1e1034;
        case 0x1e1038u: goto label_1e1038;
        case 0x1e103cu: goto label_1e103c;
        case 0x1e1040u: goto label_1e1040;
        case 0x1e1044u: goto label_1e1044;
        case 0x1e1048u: goto label_1e1048;
        case 0x1e104cu: goto label_1e104c;
        case 0x1e1050u: goto label_1e1050;
        case 0x1e1054u: goto label_1e1054;
        case 0x1e1058u: goto label_1e1058;
        case 0x1e105cu: goto label_1e105c;
        case 0x1e1060u: goto label_1e1060;
        case 0x1e1064u: goto label_1e1064;
        case 0x1e1068u: goto label_1e1068;
        case 0x1e106cu: goto label_1e106c;
        case 0x1e1070u: goto label_1e1070;
        case 0x1e1074u: goto label_1e1074;
        case 0x1e1078u: goto label_1e1078;
        case 0x1e107cu: goto label_1e107c;
        case 0x1e1080u: goto label_1e1080;
        case 0x1e1084u: goto label_1e1084;
        case 0x1e1088u: goto label_1e1088;
        case 0x1e108cu: goto label_1e108c;
        case 0x1e1090u: goto label_1e1090;
        case 0x1e1094u: goto label_1e1094;
        case 0x1e1098u: goto label_1e1098;
        case 0x1e109cu: goto label_1e109c;
        case 0x1e10a0u: goto label_1e10a0;
        case 0x1e10a4u: goto label_1e10a4;
        case 0x1e10a8u: goto label_1e10a8;
        case 0x1e10acu: goto label_1e10ac;
        case 0x1e10b0u: goto label_1e10b0;
        case 0x1e10b4u: goto label_1e10b4;
        case 0x1e10b8u: goto label_1e10b8;
        case 0x1e10bcu: goto label_1e10bc;
        case 0x1e10c0u: goto label_1e10c0;
        case 0x1e10c4u: goto label_1e10c4;
        case 0x1e10c8u: goto label_1e10c8;
        case 0x1e10ccu: goto label_1e10cc;
        case 0x1e10d0u: goto label_1e10d0;
        case 0x1e10d4u: goto label_1e10d4;
        case 0x1e10d8u: goto label_1e10d8;
        case 0x1e10dcu: goto label_1e10dc;
        case 0x1e10e0u: goto label_1e10e0;
        case 0x1e10e4u: goto label_1e10e4;
        case 0x1e10e8u: goto label_1e10e8;
        case 0x1e10ecu: goto label_1e10ec;
        case 0x1e10f0u: goto label_1e10f0;
        case 0x1e10f4u: goto label_1e10f4;
        case 0x1e10f8u: goto label_1e10f8;
        case 0x1e10fcu: goto label_1e10fc;
        case 0x1e1100u: goto label_1e1100;
        case 0x1e1104u: goto label_1e1104;
        case 0x1e1108u: goto label_1e1108;
        case 0x1e110cu: goto label_1e110c;
        case 0x1e1110u: goto label_1e1110;
        case 0x1e1114u: goto label_1e1114;
        case 0x1e1118u: goto label_1e1118;
        case 0x1e111cu: goto label_1e111c;
        default: break;
    }

    ctx->pc = 0x1e0fb8u;

label_1e0fb8:
    // 0x1e0fb8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e0fb8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1e0fbc:
    // 0x1e0fbc: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x1e0fbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_1e0fc0:
    // 0x1e0fc0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e0fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1e0fc4:
    // 0x1e0fc4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e0fc4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1e0fc8:
    // 0x1e0fc8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x1e0fc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_1e0fcc:
    // 0x1e0fcc: 0x24a59d90  addiu       $a1, $a1, -0x6270
    ctx->pc = 0x1e0fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942096));
label_1e0fd0:
    // 0x1e0fd0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x1e0fd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_1e0fd4:
    // 0x1e0fd4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e0fd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e0fd8:
    // 0x1e0fd8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x1e0fd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_1e0fdc:
    // 0x1e0fdc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e0fdcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e0fe0:
    // 0x1e0fe0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x1e0fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_1e0fe4:
    // 0x1e0fe4: 0x240703f7  addiu       $a3, $zero, 0x3F7
    ctx->pc = 0x1e0fe4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
label_1e0fe8:
    // 0x1e0fe8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1e0fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_1e0fec:
    // 0x1e0fec: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e0fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1e0ff0:
    // 0x1e0ff0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1e0ff0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1e0ff4:
    // 0x1e0ff4: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1e0ff4u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1e0ff8:
    // 0x1e0ff8: 0xc1ff91c  jal         func_7FE470
label_1e0ffc:
    if (ctx->pc == 0x1E0FFCu) {
        ctx->pc = 0x1E0FFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E0FF8u;
        // 0x1e0ffc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1000u;
        goto label_1e1000;
    }
    ctx->pc = 0x1E0FF8u;
    SET_GPR_U32(ctx, 31, 0x1E1000u);
    ctx->pc = 0x1E0FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E0FF8u;
    // 0x1e0ffc: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E0FF8u, 0x1E1000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1000u;
label_1e1000:
    // 0x1e1000: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1004:
    // 0x1e1004: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
label_1e1008:
    if (ctx->pc == 0x1E1008u) {
        ctx->pc = 0x1E1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1004u;
        // 0x1e1008: 0x3c130013  lui         $s3, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E100Cu;
        goto label_1e100c;
    }
    ctx->pc = 0x1E1004u;
    {
        const bool branch_taken_0x1e1004 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1004u;
        // 0x1e1008: 0x3c130013  lui         $s3, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1004) {
            ctx->pc = 0x1E10A0u;
            goto label_1e10a0;
        }
    }
    ctx->pc = 0x1E100Cu;
label_1e100c:
    // 0x1e100c: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1e100cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
label_1e1010:
    // 0x1e1010: 0x241103ff  addiu       $s1, $zero, 0x3FF
    ctx->pc = 0x1e1010u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_1e1014:
    // 0x1e1014: 0x0  nop
    ctx->pc = 0x1e1014u;
    // NOP
label_1e1018:
    // 0x1e1018: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e1018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e101c:
    // 0x1e101c: 0x26659e28  addiu       $a1, $s3, -0x61D8
    ctx->pc = 0x1e101cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294942248));
label_1e1020:
    // 0x1e1020: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1e1020u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1e1024:
    // 0x1e1024: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1e1024u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1e1028:
    // 0x1e1028: 0xc1ff91c  jal         func_7FE470
label_1e102c:
    if (ctx->pc == 0x1E102Cu) {
        ctx->pc = 0x1E102Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1028u;
        // 0x1e102c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1030u;
        goto label_1e1030;
    }
    ctx->pc = 0x1E1028u;
    SET_GPR_U32(ctx, 31, 0x1E1030u);
    ctx->pc = 0x1E102Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1028u;
    // 0x1e102c: 0x27a80014  addiu       $t0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1028u, 0x1E1030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1030u;
label_1e1030:
    // 0x1e1030: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1030u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1034:
    // 0x1e1034: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
label_1e1038:
    if (ctx->pc == 0x1E1038u) {
        ctx->pc = 0x1E1038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1034u;
        // 0x1e1038: 0x8fa80010  lw          $t0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E103Cu;
        goto label_1e103c;
    }
    ctx->pc = 0x1E1034u;
    {
        const bool branch_taken_0x1e1034 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1034u;
        // 0x1e1038: 0x8fa80010  lw          $t0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1034) {
            ctx->pc = 0x1E10A0u;
            goto label_1e10a0;
        }
    }
    ctx->pc = 0x1E103Cu;
label_1e103c:
    // 0x1e103c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e103cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1e1040:
    // 0x1e1040: 0x26459e68  addiu       $a1, $s2, -0x6198
    ctx->pc = 0x1e1040u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294942312));
label_1e1044:
    // 0x1e1044: 0x240603f1  addiu       $a2, $zero, 0x3F1
    ctx->pc = 0x1e1044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
label_1e1048:
    // 0x1e1048: 0xc1ff91c  jal         func_7FE470
label_1e104c:
    if (ctx->pc == 0x1E104Cu) {
        ctx->pc = 0x1E104Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1048u;
        // 0x1e104c: 0x240703f7  addiu       $a3, $zero, 0x3F7 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1050u;
        goto label_1e1050;
    }
    ctx->pc = 0x1E1048u;
    SET_GPR_U32(ctx, 31, 0x1E1050u);
    ctx->pc = 0x1E104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E1048u;
    // 0x1e104c: 0x240703f7  addiu       $a3, $zero, 0x3F7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E1048u, 0x1E1050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1050u;
label_1e1050:
    // 0x1e1050: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1050u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1054:
    // 0x1e1054: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
label_1e1058:
    if (ctx->pc == 0x1E1058u) {
        ctx->pc = 0x1E1058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1054u;
        // 0x1e1058: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E105Cu;
        goto label_1e105c;
    }
    ctx->pc = 0x1E1054u;
    {
        const bool branch_taken_0x1e1054 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1054u;
        // 0x1e1058: 0x8fa20014  lw          $v0, 0x14($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1054) {
            ctx->pc = 0x1E10A0u;
            goto label_1e10a0;
        }
    }
    ctx->pc = 0x1E105Cu;
label_1e105c:
    // 0x1e105c: 0x10510006  beq         $v0, $s1, . + 4 + (0x6 << 2)
label_1e1060:
    if (ctx->pc == 0x1E1060u) {
        ctx->pc = 0x1E1060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E105Cu;
        // 0x1e1060: 0x8f82d828  lw          $v0, -0x27D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957096)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1064u;
        goto label_1e1064;
    }
    ctx->pc = 0x1E105Cu;
    {
        const bool branch_taken_0x1e105c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        ctx->pc = 0x1E1060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E105Cu;
        // 0x1e1060: 0x8f82d828  lw          $v0, -0x27D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e105c) {
            ctx->pc = 0x1E1078u;
            goto label_1e1078;
        }
    }
    ctx->pc = 0x1E1064u;
label_1e1064:
    // 0x1e1064: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e1068:
    if (ctx->pc == 0x1E1068u) {
        ctx->pc = 0x1E1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1064u;
        // 0x1e1068: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E106Cu;
        goto label_1e106c;
    }
    ctx->pc = 0x1E1064u;
    {
        const bool branch_taken_0x1e1064 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1064u;
        // 0x1e1068: 0x8fa50010  lw          $a1, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1064) {
            ctx->pc = 0x1E1078u;
            goto label_1e1078;
        }
    }
    ctx->pc = 0x1E106Cu;
label_1e106c:
    // 0x1e106c: 0x40f809  jalr        $v0
label_1e1070:
    if (ctx->pc == 0x1E1070u) {
        ctx->pc = 0x1E1070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E106Cu;
        // 0x1e1070: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1074u;
        goto label_1e1074;
    }
    ctx->pc = 0x1E106Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1E1074u);
        ctx->pc = 0x1E1070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E106Cu;
        // 0x1e1070: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E106Cu, 0x1E1074u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1E1074u;
label_1e1074:
    // 0x1e1074: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e1078:
    // 0x1e1078: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
label_1e107c:
    if (ctx->pc == 0x1E107Cu) {
        ctx->pc = 0x1E1080u;
        goto label_1e1080;
    }
    ctx->pc = 0x1E1078u;
    {
        const bool branch_taken_0x1e1078 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e1078) {
            ctx->pc = 0x1E10A0u;
            goto label_1e10a0;
        }
    }
    ctx->pc = 0x1E1080u;
label_1e1080:
    // 0x1e1080: 0xc19b5a0  jal         func_66D680
label_1e1084:
    if (ctx->pc == 0x1E1084u) {
        ctx->pc = 0x1E1088u;
        goto label_1e1088;
    }
    ctx->pc = 0x1E1080u;
    SET_GPR_U32(ctx, 31, 0x1E1088u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1E1080u, 0x1E1088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E1088u;
label_1e1088:
    // 0x1e1088: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e1088u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e108c:
    // 0x1e108c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
label_1e1090:
    if (ctx->pc == 0x1E1090u) {
        ctx->pc = 0x1E1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E108Cu;
        // 0x1e1090: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E1094u;
        goto label_1e1094;
    }
    ctx->pc = 0x1E108Cu;
    {
        const bool branch_taken_0x1e108c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E1090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E108Cu;
        // 0x1e1090: 0x97a20004  lhu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e108c) {
            ctx->pc = 0x1E10A0u;
            goto label_1e10a0;
        }
    }
    ctx->pc = 0x1E1094u;
label_1e1094:
    // 0x1e1094: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x1e1094u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_1e1098:
    // 0x1e1098: 0x1000ffdf  b           . + 4 + (-0x21 << 2)
label_1e109c:
    if (ctx->pc == 0x1E109Cu) {
        ctx->pc = 0x1E109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1098u;
        // 0x1e109c: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10A0u;
        goto label_1e10a0;
    }
    ctx->pc = 0x1E1098u;
    {
        const bool branch_taken_0x1e1098 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E109Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1098u;
        // 0x1e109c: 0xa7a20004  sh          $v0, 0x4($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e1098) {
            ctx->pc = 0x1E1018u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e1018;
        }
    }
    ctx->pc = 0x1E10A0u;
label_1e10a0:
    // 0x1e10a0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_1e10a4:
    if (ctx->pc == 0x1E10A4u) {
        ctx->pc = 0x1E10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10A0u;
        // 0x1e10a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10A8u;
        goto label_1e10a8;
    }
    ctx->pc = 0x1E10A0u;
    {
        const bool branch_taken_0x1e10a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E10A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10A0u;
        // 0x1e10a4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10a0) {
            ctx->pc = 0x1E10C4u;
            goto label_1e10c4;
        }
    }
    ctx->pc = 0x1E10A8u;
label_1e10a8:
    // 0x1e10a8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e10a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1e10ac:
    // 0x1e10ac: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
label_1e10b0:
    if (ctx->pc == 0x1E10B0u) {
        ctx->pc = 0x1E10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10ACu;
        // 0x1e10b0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10B4u;
        goto label_1e10b4;
    }
    ctx->pc = 0x1E10ACu;
    {
        const bool branch_taken_0x1e10ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E10B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10ACu;
        // 0x1e10b0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10ac) {
            ctx->pc = 0x1E10C4u;
            goto label_1e10c4;
        }
    }
    ctx->pc = 0x1E10B4u;
label_1e10b4:
    // 0x1e10b4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
label_1e10b8:
    if (ctx->pc == 0x1E10B8u) {
        ctx->pc = 0x1E10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10B4u;
        // 0x1e10b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10BCu;
        goto label_1e10bc;
    }
    ctx->pc = 0x1E10B4u;
    {
        const bool branch_taken_0x1e10b4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E10B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10B4u;
        // 0x1e10b8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10b4) {
            ctx->pc = 0x1E10C4u;
            goto label_1e10c4;
        }
    }
    ctx->pc = 0x1E10BCu;
label_1e10bc:
    // 0x1e10bc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
label_1e10c0:
    if (ctx->pc == 0x1E10C0u) {
        ctx->pc = 0x1E10C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10BCu;
        // 0x1e10c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10C4u;
        goto label_1e10c4;
    }
    ctx->pc = 0x1E10BCu;
    {
        const bool branch_taken_0x1e10bc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E10C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10BCu;
        // 0x1e10c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10bc) {
            ctx->pc = 0x1E10CCu;
            goto label_1e10cc;
        }
    }
    ctx->pc = 0x1E10C4u;
label_1e10c4:
    // 0x1e10c4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e10c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e10c8:
    // 0x1e10c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e10c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e10cc:
    // 0x1e10cc: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
label_1e10d0:
    if (ctx->pc == 0x1E10D0u) {
        ctx->pc = 0x1E10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10CCu;
        // 0x1e10d0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10D4u;
        goto label_1e10d4;
    }
    ctx->pc = 0x1E10CCu;
    {
        const bool branch_taken_0x1e10cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E10D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10CCu;
        // 0x1e10d0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10cc) {
            ctx->pc = 0x1E10ECu;
            goto label_1e10ec;
        }
    }
    ctx->pc = 0x1E10D4u;
label_1e10d4:
    // 0x1e10d4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_1e10d8:
    if (ctx->pc == 0x1E10D8u) {
        ctx->pc = 0x1E10D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10D4u;
        // 0x1e10d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10DCu;
        goto label_1e10dc;
    }
    ctx->pc = 0x1E10D4u;
    {
        const bool branch_taken_0x1e10d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E10D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10D4u;
        // 0x1e10d8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10d4) {
            ctx->pc = 0x1E10FCu;
            goto label_1e10fc;
        }
    }
    ctx->pc = 0x1E10DCu;
label_1e10dc:
    // 0x1e10dc: 0xc1ff972  jal         func_7FE5C8
label_1e10e0:
    if (ctx->pc == 0x1E10E0u) {
        ctx->pc = 0x1E10E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10DCu;
        // 0x1e10e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10E4u;
        goto label_1e10e4;
    }
    ctx->pc = 0x1E10DCu;
    SET_GPR_U32(ctx, 31, 0x1E10E4u);
    ctx->pc = 0x1E10E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E10DCu;
    // 0x1e10e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E10DCu, 0x1E10E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10E4u;
label_1e10e4:
    // 0x1e10e4: 0x10000005  b           . + 4 + (0x5 << 2)
label_1e10e8:
    if (ctx->pc == 0x1E10E8u) {
        ctx->pc = 0x1E10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10E4u;
        // 0x1e10e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10ECu;
        goto label_1e10ec;
    }
    ctx->pc = 0x1E10E4u;
    {
        const bool branch_taken_0x1e10e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10E4u;
        // 0x1e10e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10e4) {
            ctx->pc = 0x1E10FCu;
            goto label_1e10fc;
        }
    }
    ctx->pc = 0x1E10ECu;
label_1e10ec:
    // 0x1e10ec: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1e10f0:
    if (ctx->pc == 0x1E10F0u) {
        ctx->pc = 0x1E10F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10ECu;
        // 0x1e10f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10F4u;
        goto label_1e10f4;
    }
    ctx->pc = 0x1E10ECu;
    {
        const bool branch_taken_0x1e10ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E10F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10ECu;
        // 0x1e10f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e10ec) {
            ctx->pc = 0x1E1100u;
            goto label_1e1100;
        }
    }
    ctx->pc = 0x1E10F4u;
label_1e10f4:
    // 0x1e10f4: 0xc1ff972  jal         func_7FE5C8
label_1e10f8:
    if (ctx->pc == 0x1E10F8u) {
        ctx->pc = 0x1E10F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E10F4u;
        // 0x1e10f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E10FCu;
        goto label_1e10fc;
    }
    ctx->pc = 0x1E10F4u;
    SET_GPR_U32(ctx, 31, 0x1E10FCu);
    ctx->pc = 0x1E10F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E10F4u;
    // 0x1e10f8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E10F4u, 0x1E10FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E10FCu;
label_1e10fc:
    // 0x1e10fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e10fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1e1100:
    // 0x1e1100: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x1e1100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_1e1104:
    // 0x1e1104: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x1e1104u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_1e1108:
    // 0x1e1108: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x1e1108u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_1e110c:
    // 0x1e110c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x1e110cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1e1110:
    // 0x1e1110: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1e1110u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1e1114:
    // 0x1e1114: 0x3e00008  jr          $ra
label_1e1118:
    if (ctx->pc == 0x1E1118u) {
        ctx->pc = 0x1E1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1114u;
        // 0x1e1118: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1E111Cu;
        goto label_1e111c;
    }
    ctx->pc = 0x1E1114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E1118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E1114u;
        // 0x1e1118: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E1114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E111Cu;
label_1e111c:
    // 0x1e111c: 0x0  nop
    ctx->pc = 0x1e111cu;
    // NOP
}
