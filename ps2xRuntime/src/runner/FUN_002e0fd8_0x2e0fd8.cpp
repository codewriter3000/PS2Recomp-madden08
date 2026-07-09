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

// Function: FUN_002e0fd8
// Address: 0x2e0fd8 - 0x2e10cc
void FUN_002e0fd8_0x2e0fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002e0fd8_0x2e0fd8");
#endif

    switch (ctx->pc) {
        case 0x2e0fd8u: goto label_2e0fd8;
        case 0x2e0fdcu: goto label_2e0fdc;
        case 0x2e0fe0u: goto label_2e0fe0;
        case 0x2e0fe4u: goto label_2e0fe4;
        case 0x2e0fe8u: goto label_2e0fe8;
        case 0x2e0fecu: goto label_2e0fec;
        case 0x2e0ff0u: goto label_2e0ff0;
        case 0x2e0ff4u: goto label_2e0ff4;
        case 0x2e0ff8u: goto label_2e0ff8;
        case 0x2e0ffcu: goto label_2e0ffc;
        case 0x2e1000u: goto label_2e1000;
        case 0x2e1004u: goto label_2e1004;
        case 0x2e1008u: goto label_2e1008;
        case 0x2e100cu: goto label_2e100c;
        case 0x2e1010u: goto label_2e1010;
        case 0x2e1014u: goto label_2e1014;
        case 0x2e1018u: goto label_2e1018;
        case 0x2e101cu: goto label_2e101c;
        case 0x2e1020u: goto label_2e1020;
        case 0x2e1024u: goto label_2e1024;
        case 0x2e1028u: goto label_2e1028;
        case 0x2e102cu: goto label_2e102c;
        case 0x2e1030u: goto label_2e1030;
        case 0x2e1034u: goto label_2e1034;
        case 0x2e1038u: goto label_2e1038;
        case 0x2e103cu: goto label_2e103c;
        case 0x2e1040u: goto label_2e1040;
        case 0x2e1044u: goto label_2e1044;
        case 0x2e1048u: goto label_2e1048;
        case 0x2e104cu: goto label_2e104c;
        case 0x2e1050u: goto label_2e1050;
        case 0x2e1054u: goto label_2e1054;
        case 0x2e1058u: goto label_2e1058;
        case 0x2e105cu: goto label_2e105c;
        case 0x2e1060u: goto label_2e1060;
        case 0x2e1064u: goto label_2e1064;
        case 0x2e1068u: goto label_2e1068;
        case 0x2e106cu: goto label_2e106c;
        case 0x2e1070u: goto label_2e1070;
        case 0x2e1074u: goto label_2e1074;
        case 0x2e1078u: goto label_2e1078;
        case 0x2e107cu: goto label_2e107c;
        case 0x2e1080u: goto label_2e1080;
        case 0x2e1084u: goto label_2e1084;
        case 0x2e1088u: goto label_2e1088;
        case 0x2e108cu: goto label_2e108c;
        case 0x2e1090u: goto label_2e1090;
        case 0x2e1094u: goto label_2e1094;
        case 0x2e1098u: goto label_2e1098;
        case 0x2e109cu: goto label_2e109c;
        case 0x2e10a0u: goto label_2e10a0;
        case 0x2e10a4u: goto label_2e10a4;
        case 0x2e10a8u: goto label_2e10a8;
        case 0x2e10acu: goto label_2e10ac;
        case 0x2e10b0u: goto label_2e10b0;
        case 0x2e10b4u: goto label_2e10b4;
        case 0x2e10b8u: goto label_2e10b8;
        case 0x2e10bcu: goto label_2e10bc;
        case 0x2e10c0u: goto label_2e10c0;
        case 0x2e10c4u: goto label_2e10c4;
        case 0x2e10c8u: goto label_2e10c8;
        default: break;
    }

    ctx->pc = 0x2e0fd8u;

label_2e0fd8:
    // 0x2e0fd8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2e0fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2e0fdc:
    // 0x2e0fdc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2e0fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2e0fe0:
    // 0x2e0fe0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2e0fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2e0fe4:
    // 0x2e0fe4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2e0fe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2e0fe8:
    // 0x2e0fe8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2e0fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2e0fec:
    // 0x2e0fec: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2e0fecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2e0ff0:
    // 0x2e0ff0: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x2e0ff0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_2e0ff4:
    // 0x2e0ff4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2e0ff4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2e0ff8:
    // 0x2e0ff8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e0ff8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e0ffc:
    // 0x2e0ffc: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e0ffcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1000:
    // 0x2e1000: 0x2443ffff  addiu       $v1, $v0, -0x1
    ctx->pc = 0x2e1000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2e1004:
    // 0x2e1004: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1004u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e1008:
    // 0x2e1008: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2e1008u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e100c:
    // 0x2e100c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2e100cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2e1010:
    // 0x2e1010: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e1010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1014:
    // 0x2e1014: 0x8c44fffc  lw          $a0, -0x4($v0)
    ctx->pc = 0x2e1014u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2e1018:
    // 0x2e1018: 0xc0b7732  jal         func_2DDCC8
label_2e101c:
    if (ctx->pc == 0x2E101Cu) {
        ctx->pc = 0x2E101Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1018u;
        // 0x2e101c: 0x8c65fffc  lw          $a1, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1020u;
        goto label_2e1020;
    }
    ctx->pc = 0x2E1018u;
    SET_GPR_U32(ctx, 31, 0x2E1020u);
    ctx->pc = 0x2E101Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2E1018u;
    // 0x2e101c: 0x8c65fffc  lw          $a1, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDCC8u, 0x2E1018u, 0x2E1020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2E1020u;
label_2e1020:
    // 0x2e1020: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2e1020u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2e1024:
    // 0x2e1024: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1028:
    // 0x2e1028: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2e1028u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2e102c:
    // 0x2e102c: 0x54400015  bnel        $v0, $zero, . + 4 + (0x15 << 2)
label_2e1030:
    if (ctx->pc == 0x2E1030u) {
        ctx->pc = 0x2E1030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E102Cu;
        // 0x2e1030: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1034u;
        goto label_2e1034;
    }
    ctx->pc = 0x2E102Cu;
    {
        const bool branch_taken_0x2e102c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2e102c) {
            ctx->pc = 0x2E1030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2E102Cu;
            // 0x2e1030: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2E1084u;
            goto label_2e1084;
        }
    }
    ctx->pc = 0x2E1034u;
label_2e1034:
    // 0x2e1034: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x2e1034u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2e1038:
    // 0x2e1038: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2e1038u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e103c:
    // 0x2e103c: 0x0  nop
    ctx->pc = 0x2e103cu;
    // NOP
label_2e1040:
    // 0x2e1040: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2e1040u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1044:
    // 0x2e1044: 0x511023  subu        $v0, $v0, $s1
    ctx->pc = 0x2e1044u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_2e1048:
    // 0x2e1048: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2e1048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2e104c:
    // 0x2e104c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x2e104cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_2e1050:
    // 0x2e1050: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2e1050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2e1054:
    // 0x2e1054: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2e1054u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2e1058:
    // 0x2e1058: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2e1058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2e105c:
    // 0x2e105c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2e105cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2e1060:
    // 0x2e1060: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2e1060u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2e1064:
    // 0x2e1064: 0xa0f809  jalr        $a1
label_2e1068:
    if (ctx->pc == 0x2E1068u) {
        ctx->pc = 0x2E1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1064u;
        // 0x2e1068: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E106Cu;
        goto label_2e106c;
    }
    ctx->pc = 0x2E1064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2E106Cu);
        ctx->pc = 0x2E1068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1064u;
        // 0x2e1068: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E1064u, 0x2E106Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E106Cu;
label_2e106c:
    // 0x2e106c: 0x271102a  slt         $v0, $s3, $s1
    ctx->pc = 0x2e106cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
label_2e1070:
    // 0x2e1070: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2e1074:
    if (ctx->pc == 0x2E1074u) {
        ctx->pc = 0x2E1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1070u;
        // 0x2e1074: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E1078u;
        goto label_2e1078;
    }
    ctx->pc = 0x2E1070u;
    {
        const bool branch_taken_0x2e1070 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2E1074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E1070u;
        // 0x2e1074: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2e1070) {
            ctx->pc = 0x2E1040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2e1040;
        }
    }
    ctx->pc = 0x2E1078u;
label_2e1078:
    // 0x2e1078: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2e1078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2e107c:
    // 0x2e107c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2e107cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2e1080:
    // 0x2e1080: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x2e1080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2e1084:
    // 0x2e1084: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x2e1084u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2e1088:
    // 0x2e1088: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2e1088u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2e108c:
    // 0x2e108c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2e108cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2e1090:
    // 0x2e1090: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2e1090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2e1094:
    // 0x2e1094: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2e1094u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2e1098:
    // 0x2e1098: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2e1098u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2e109c:
    // 0x2e109c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2e109cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2e10a0:
    // 0x2e10a0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2e10a0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2e10a4:
    // 0x2e10a4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2e10a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2e10a8:
    // 0x2e10a8: 0x60f809  jalr        $v1
label_2e10ac:
    if (ctx->pc == 0x2E10ACu) {
        ctx->pc = 0x2E10ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10A8u;
        // 0x2e10ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E10B0u;
        goto label_2e10b0;
    }
    ctx->pc = 0x2E10A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2E10B0u);
        ctx->pc = 0x2E10ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10A8u;
        // 0x2e10ac: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E10A8u, 0x2E10B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2E10B0u;
label_2e10b0:
    // 0x2e10b0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2e10b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2e10b4:
    // 0x2e10b4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2e10b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2e10b8:
    // 0x2e10b8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2e10b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2e10bc:
    // 0x2e10bc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2e10bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2e10c0:
    // 0x2e10c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2e10c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2e10c4:
    // 0x2e10c4: 0x3e00008  jr          $ra
label_2e10c8:
    if (ctx->pc == 0x2E10C8u) {
        ctx->pc = 0x2E10C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10C4u;
        // 0x2e10c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2E10CCu;
        goto label_fallthrough_0x2e10c4;
    }
    ctx->pc = 0x2E10C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2E10C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2E10C4u;
        // 0x2e10c8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2E10C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2e10c4:
    ctx->pc = 0x2E10CCu;
}
