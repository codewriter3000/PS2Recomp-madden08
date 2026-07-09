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

// Function: sub_002C0FD0
// Address: 0x2c0fd0 - 0x2c13c0
void sub_002C0FD0_0x2c0fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C0FD0_0x2c0fd0");
#endif

    switch (ctx->pc) {
        case 0x2c1008u: goto label_2c1008;
        case 0x2c1048u: goto label_2c1048;
        case 0x2c1050u: goto label_2c1050;
        case 0x2c1058u: goto label_2c1058;
        case 0x2c1090u: goto label_2c1090;
        case 0x2c1114u: goto label_2c1114;
        case 0x2c111cu: goto label_2c111c;
        case 0x2c112cu: goto label_2c112c;
        case 0x2c1154u: goto label_2c1154;
        case 0x2c1168u: goto label_2c1168;
        case 0x2c1178u: goto label_2c1178;
        case 0x2c1180u: goto label_2c1180;
        case 0x2c11d4u: goto label_2c11d4;
        case 0x2c11dcu: goto label_2c11dc;
        case 0x2c11e4u: goto label_2c11e4;
        case 0x2c1228u: goto label_2c1228;
        case 0x2c1234u: goto label_2c1234;
        case 0x2c1244u: goto label_2c1244;
        case 0x2c1250u: goto label_2c1250;
        case 0x2c125cu: goto label_2c125c;
        case 0x2c126cu: goto label_2c126c;
        case 0x2c127cu: goto label_2c127c;
        case 0x2c1294u: goto label_2c1294;
        case 0x2c12d4u: goto label_2c12d4;
        case 0x2c12dcu: goto label_2c12dc;
        case 0x2c12e4u: goto label_2c12e4;
        case 0x2c1320u: goto label_2c1320;
        case 0x2c136cu: goto label_2c136c;
        case 0x2c1378u: goto label_2c1378;
        case 0x2c1384u: goto label_2c1384;
        case 0x2c13a0u: goto label_2c13a0;
        case 0x2c13a8u: goto label_2c13a8;
        default: break;
    }

    ctx->pc = 0x2c0fd0u;

    // 0x2c0fd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c0fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2c0fd4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c0fd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c0fd8: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C0FD8u;
    {
        const bool branch_taken_0x2c0fd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0FD8u;
        // 0x2c0fdc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0fd8) {
            ctx->pc = 0x2C0FF4u;
            goto label_2c0ff4;
        }
    }
    ctx->pc = 0x2C0FE0u;
    // 0x2c0fe0: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c0fe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c0fe4: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c0fe4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c0fe8: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c0fe8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c0fec: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c0fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c0ff0: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c0ff0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c0ff4:
    // 0x2c0ff4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C0FF4u;
    {
        const bool branch_taken_0x2c0ff4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C0FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C0FF4u;
        // 0x2c0ff8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c0ff4) {
            ctx->pc = 0x2C100Cu;
            goto label_2c100c;
        }
    }
    ctx->pc = 0x2C0FFCu;
    // 0x2c0ffc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2c0ffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2c1000: 0xc0b02f8  jal         func_2C0BE0
    ctx->pc = 0x2C1000u;
    SET_GPR_U32(ctx, 31, 0x2C1008u);
    ctx->pc = 0x2C1004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1000u;
    // 0x2c1004: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0BE0u, 0x2C1000u, 0x2C1008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1008u;
label_2c1008:
    // 0x2c1008: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1008u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c100c:
    // 0x2c100c: 0x3e00008  jr          $ra
    ctx->pc = 0x2C100Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C1010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C100Cu;
        // 0x2c1010: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C100Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C1014u;
    // 0x2c1014: 0x0  nop
    ctx->pc = 0x2c1014u;
    // NOP
    // 0x2c1018: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2c1018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2c101c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c101cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c1020: 0xe7b40070  swc1        $f20, 0x70($sp)
    ctx->pc = 0x2c1020u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 112), bits); }
    // 0x2c1024: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2c1024u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1028: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c1028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c102c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c102cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c1030: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c1030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c1034: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c1034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c1038: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c1038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c103c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c103cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c1040: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C1040u;
    SET_GPR_U32(ctx, 31, 0x2C1048u);
    ctx->pc = 0x2C1044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1040u;
    // 0x2c1044: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C1040u, 0x2C1048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1048u;
label_2c1048:
    // 0x2c1048: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C1048u;
    SET_GPR_U32(ctx, 31, 0x2C1050u);
    ctx->pc = 0x2C104Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1048u;
    // 0x2c104c: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C1048u, 0x2C1050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1050u;
label_2c1050:
    // 0x2c1050: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C1050u;
    SET_GPR_U32(ctx, 31, 0x2C1058u);
    ctx->pc = 0x2C1054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1050u;
    // 0x2c1054: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C1050u, 0x2C1058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1058u;
label_2c1058:
    // 0x2c1058: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1058u;
    {
        const bool branch_taken_0x2c1058 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C105Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1058u;
        // 0x2c105c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1058) {
            ctx->pc = 0x2C1074u;
            goto label_2c1074;
        }
    }
    ctx->pc = 0x2C1060u;
    // 0x2c1060: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2c1060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
    // 0x2c1064: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c1064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c1068: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c1068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c106c: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c106cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c1070: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c1070u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1074:
    // 0x2c1074: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x2C1074u;
    {
        const bool branch_taken_0x2c1074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1074u;
        // 0x2c1078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1074) {
            ctx->pc = 0x2C1178u;
            goto label_2c1178;
        }
    }
    ctx->pc = 0x2C107Cu;
    // 0x2c107c: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2c107cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2c1080: 0x8c480004  lw          $t0, 0x4($v0)
    ctx->pc = 0x2c1080u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c1084: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c1084u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1088: 0x24470008  addiu       $a3, $v0, 0x8
    ctx->pc = 0x2c1088u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2c108c: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x2c108cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
label_2c1090:
    // 0x2c1090: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2c1090u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c1094: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2c1094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2c1098: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c1098u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c109c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C109Cu;
    {
        const bool branch_taken_0x2c109c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C10A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C109Cu;
        // 0x2c10a0: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c109c) {
            ctx->pc = 0x2C10B0u;
            goto label_2c10b0;
        }
    }
    ctx->pc = 0x2C10A4u;
    // 0x2c10a4: 0x2c82001a  sltiu       $v0, $a0, 0x1A
    ctx->pc = 0x2c10a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c10a8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C10A8u;
    {
        const bool branch_taken_0x2c10a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C10ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C10A8u;
        // 0x2c10ac: 0xe41021  addu        $v0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c10a8) {
            ctx->pc = 0x2C1090u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1090;
        }
    }
    ctx->pc = 0x2C10B0u;
label_2c10b0:
    // 0x2c10b0: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C10B0u;
    {
        const bool branch_taken_0x2c10b0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C10B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C10B0u;
        // 0x2c10b4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c10b0) {
            ctx->pc = 0x2C10C4u;
            goto label_2c10c4;
        }
    }
    ctx->pc = 0x2C10B8u;
    // 0x2c10b8: 0x8d02020c  lw          $v0, 0x20C($t0)
    ctx->pc = 0x2c10b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 524)));
    // 0x2c10bc: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2c10bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2c10c0: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2c10c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c10c4:
    // 0x2c10c4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x2C10C4u;
    {
        const bool branch_taken_0x2c10c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C10C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C10C4u;
        // 0x2c10c8: 0x240301e8  addiu       $v1, $zero, 0x1E8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c10c4) {
            ctx->pc = 0x2C1178u;
            goto label_2c1178;
        }
    }
    ctx->pc = 0x2C10CCu;
    // 0x2c10cc: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x2c10ccu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2c10d0: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x2c10d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2c10d4: 0x8e0205f0  lw          $v0, 0x5F0($s0)
    ctx->pc = 0x2c10d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1520)));
    // 0x2c10d8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2c10d8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2c10dc: 0x24420220  addiu       $v0, $v0, 0x220
    ctx->pc = 0x2c10dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 544));
    // 0x2c10e0: 0x2028821  addu        $s1, $s0, $v0
    ctx->pc = 0x2c10e0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2c10e4: 0x922301e4  lbu         $v1, 0x1E4($s1)
    ctx->pc = 0x2c10e4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 484)));
    // 0x2c10e8: 0x10640018  beq         $v1, $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2C10E8u;
    {
        const bool branch_taken_0x2c10e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x2C10ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C10E8u;
        // 0x2c10ec: 0x8cb30000  lw          $s3, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c10e8) {
            ctx->pc = 0x2C114Cu;
            goto label_2c114c;
        }
    }
    ctx->pc = 0x2C10F0u;
    // 0x2c10f0: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x2c10f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c10f4: 0x267201b0  addiu       $s2, $s3, 0x1B0
    ctx->pc = 0x2c10f4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x2c10f8: 0xe6000214  swc1        $f0, 0x214($s0)
    ctx->pc = 0x2c10f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 532), bits); }
    // 0x2c10fc: 0xc6410004  lwc1        $f1, 0x4($s2)
    ctx->pc = 0x2c10fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c1100: 0xe6010218  swc1        $f1, 0x218($s0)
    ctx->pc = 0x2c1100u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 536), bits); }
    // 0x2c1104: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x2c1104u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c1108: 0xe600021c  swc1        $f0, 0x21C($s0)
    ctx->pc = 0x2c1108u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 540), bits); }
    // 0x2c110c: 0xc1294b0  jal         func_4A52C0
    ctx->pc = 0x2C110Cu;
    SET_GPR_U32(ctx, 31, 0x2C1114u);
    ctx->pc = 0x2C1110u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C110Cu;
    // 0x2c1110: 0x922401e4  lbu         $a0, 0x1E4($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A52C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A52C0u, 0x2C110Cu, 0x2C1114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1114u;
label_2c1114:
    // 0x2c1114: 0xc129392  jal         func_4A4E48
    ctx->pc = 0x2C1114u;
    SET_GPR_U32(ctx, 31, 0x2C111Cu);
    ctx->pc = 0x2C1118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1114u;
    // 0x2c1118: 0x922401e4  lbu         $a0, 0x1E4($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 484)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A4E48u, 0x2C1114u, 0x2C111Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C111Cu;
label_2c111c:
    // 0x2c111c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C111Cu;
    {
        const bool branch_taken_0x2c111c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2c111c) {
            ctx->pc = 0x2C1120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C111Cu;
            // 0x2c1120: 0x8e020210  lw          $v0, 0x210($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C1130u;
            goto label_2c1130;
        }
    }
    ctx->pc = 0x2C1124u;
    // 0x2c1124: 0xc0b03be  jal         func_2C0EF8
    ctx->pc = 0x2C1124u;
    SET_GPR_U32(ctx, 31, 0x2C112Cu);
    ctx->pc = 0x2C1128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1124u;
    // 0x2c1128: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C0EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C0EF8u, 0x2C1124u, 0x2C112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C112Cu;
label_2c112c:
    // 0x2c112c: 0x8e020210  lw          $v0, 0x210($s0)
    ctx->pc = 0x2c112cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 528)));
label_2c1130:
    // 0x2c1130: 0xae420018  sw          $v0, 0x18($s2)
    ctx->pc = 0x2c1130u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    // 0x2c1134: 0xc6000214  lwc1        $f0, 0x214($s0)
    ctx->pc = 0x2c1134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 532)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c1138: 0xe66001b0  swc1        $f0, 0x1B0($s3)
    ctx->pc = 0x2c1138u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 432), bits); }
    // 0x2c113c: 0xc6010218  lwc1        $f1, 0x218($s0)
    ctx->pc = 0x2c113cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 536)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x2c1140: 0xe6410004  swc1        $f1, 0x4($s2)
    ctx->pc = 0x2c1140u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x2c1144: 0xc600021c  lwc1        $f0, 0x21C($s0)
    ctx->pc = 0x2c1144u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 540)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x2c1148: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x2c1148u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
label_2c114c:
    // 0x2c114c: 0xc14edb6  jal         func_53B6D8
    ctx->pc = 0x2C114Cu;
    SET_GPR_U32(ctx, 31, 0x2C1154u);
    ctx->pc = 0x2C1150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C114Cu;
    // 0x2c1150: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B6D8u, 0x2C114Cu, 0x2C1154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1154u;
label_2c1154:
    // 0x2c1154: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x2c1154u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2c1158: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c1158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c115c: 0x26650b20  addiu       $a1, $s3, 0xB20
    ctx->pc = 0x2c115cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 2848));
    // 0x2c1160: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x2C1160u;
    SET_GPR_U32(ctx, 31, 0x2C1168u);
    ctx->pc = 0x2C1164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1160u;
    // 0x2c1164: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x2C1160u, 0x2C1168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1168u;
label_2c1168:
    // 0x2c1168: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2c1168u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x2c116c: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c116cu;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c1170: 0xc14ed0a  jal         func_53B428
    ctx->pc = 0x2C1170u;
    SET_GPR_U32(ctx, 31, 0x2C1178u);
    ctx->pc = 0x2C1174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1170u;
    // 0x2c1174: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53B428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53B428u, 0x2C1170u, 0x2C1178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1178u;
label_2c1178:
    // 0x2c1178: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C1178u;
    SET_GPR_U32(ctx, 31, 0x2C1180u);
    ctx->pc = 0x2C117Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1178u;
    // 0x2c117c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C1178u, 0x2C1180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1180u;
label_2c1180:
    // 0x2c1180: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c1180u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c1184: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c1184u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c1188: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c1188u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c118c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c118cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c1190: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c1190u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c1194: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c1194u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c1198: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c1198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c119c: 0xc7b40070  lwc1        $f20, 0x70($sp)
    ctx->pc = 0x2c119cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c11a0: 0x3e00008  jr          $ra
    ctx->pc = 0x2C11A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C11A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C11A0u;
        // 0x2c11a4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C11A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C11A8u;
    // 0x2c11a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2c11a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2c11ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2c11acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2c11b0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2c11b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2c11b4: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2c11b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c11b8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2c11b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2c11bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2c11bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c11c0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2c11c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2c11c4: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2c11c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2c11c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c11c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c11cc: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C11CCu;
    SET_GPR_U32(ctx, 31, 0x2C11D4u);
    ctx->pc = 0x2C11D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C11CCu;
    // 0x2c11d0: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C11CCu, 0x2C11D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C11D4u;
label_2c11d4:
    // 0x2c11d4: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C11D4u;
    SET_GPR_U32(ctx, 31, 0x2C11DCu);
    ctx->pc = 0x2C11D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C11D4u;
    // 0x2c11d8: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C11D4u, 0x2C11DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C11DCu;
label_2c11dc:
    // 0x2c11dc: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C11DCu;
    SET_GPR_U32(ctx, 31, 0x2C11E4u);
    ctx->pc = 0x2C11E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C11DCu;
    // 0x2c11e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C11DCu, 0x2C11E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C11E4u;
label_2c11e4:
    // 0x2c11e4: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C11E4u;
    {
        const bool branch_taken_0x2c11e4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C11E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C11E4u;
        // 0x2c11e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c11e4) {
            ctx->pc = 0x2C1200u;
            goto label_2c1200;
        }
    }
    ctx->pc = 0x2C11ECu;
    // 0x2c11ec: 0x8e630008  lw          $v1, 0x8($s3)
    ctx->pc = 0x2c11ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x2c11f0: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c11f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c11f4: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c11f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c11f8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c11f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c11fc: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c11fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1200:
    // 0x2c1200: 0x10400022  beqz        $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x2C1200u;
    {
        const bool branch_taken_0x2c1200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1200u;
        // 0x2c1204: 0x2e020002  sltiu       $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1200) {
            ctx->pc = 0x2C128Cu;
            goto label_2c128c;
        }
    }
    ctx->pc = 0x2C1208u;
    // 0x2c1208: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C1208u;
    {
        const bool branch_taken_0x2c1208 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C120Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1208u;
        // 0x2c120c: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1208) {
            ctx->pc = 0x2C1220u;
            goto label_2c1220;
        }
    }
    ctx->pc = 0x2C1210u;
    // 0x2c1210: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2C1210u;
    {
        const bool branch_taken_0x2c1210 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x2c1210) {
            ctx->pc = 0x2C123Cu;
            goto label_2c123c;
        }
    }
    ctx->pc = 0x2C1218u;
    // 0x2c1218: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x2C1218u;
    {
        const bool branch_taken_0x2c1218 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1218) {
            ctx->pc = 0x2C128Cu;
            goto label_2c128c;
        }
    }
    ctx->pc = 0x2C1220u;
label_2c1220:
    // 0x2c1220: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C1220u;
    SET_GPR_U32(ctx, 31, 0x2C1228u);
    ctx->pc = 0x2C1224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1220u;
    // 0x2c1224: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C1220u, 0x2C1228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1228u;
label_2c1228:
    // 0x2c1228: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c122c: 0xc1ddb6c  jal         func_776DB0
    ctx->pc = 0x2C122Cu;
    SET_GPR_U32(ctx, 31, 0x2C1234u);
    ctx->pc = 0x2C1230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C122Cu;
    // 0x2c1230: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776DB0u, 0x2C122Cu, 0x2C1234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1234u;
label_2c1234:
    // 0x2c1234: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2C1234u;
    {
        const bool branch_taken_0x2c1234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1234) {
            ctx->pc = 0x2C128Cu;
            goto label_2c128c;
        }
    }
    ctx->pc = 0x2C123Cu;
label_2c123c:
    // 0x2c123c: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x2C123Cu;
    SET_GPR_U32(ctx, 31, 0x2C1244u);
    ctx->pc = 0x2C1240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C123Cu;
    // 0x2c1240: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x2C123Cu, 0x2C1244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1244u;
label_2c1244:
    // 0x2c1244: 0x24500300  addiu       $s0, $v0, 0x300
    ctx->pc = 0x2c1244u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 768));
    // 0x2c1248: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x2C1248u;
    SET_GPR_U32(ctx, 31, 0x2C1250u);
    ctx->pc = 0x2C124Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1248u;
    // 0x2c124c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x2C1248u, 0x2C1250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1250u;
label_2c1250:
    // 0x2c1250: 0x24510380  addiu       $s1, $v0, 0x380
    ctx->pc = 0x2c1250u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 896));
    // 0x2c1254: 0xc1f878c  jal         func_7E1E30
    ctx->pc = 0x2C1254u;
    SET_GPR_U32(ctx, 31, 0x2C125Cu);
    ctx->pc = 0x2C1258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1254u;
    // 0x2c1258: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E1E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E1E30u, 0x2C1254u, 0x2C125Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C125Cu;
label_2c125c:
    // 0x2c125c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c125cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1260: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c1260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1264: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x2C1264u;
    SET_GPR_U32(ctx, 31, 0x2C126Cu);
    ctx->pc = 0x2C1268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1264u;
    // 0x2c1268: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x2C1264u, 0x2C126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C126Cu;
label_2c126c:
    // 0x2c126c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c126cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1270: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c1270u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1274: 0xc204fa8  jal         func_813EA0
    ctx->pc = 0x2C1274u;
    SET_GPR_U32(ctx, 31, 0x2C127Cu);
    ctx->pc = 0x2C1278u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1274u;
    // 0x2c1278: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x813EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x813EA0u, 0x2C1274u, 0x2C127Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C127Cu;
label_2c127c:
    // 0x2c127c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x2c127cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x2c1280: 0x90620021  lbu         $v0, 0x21($v1)
    ctx->pc = 0x2c1280u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 33)));
    // 0x2c1284: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x2c1284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x2c1288: 0xa0620021  sb          $v0, 0x21($v1)
    ctx->pc = 0x2c1288u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 33), (uint8_t)GPR_U32(ctx, 2));
label_2c128c:
    // 0x2c128c: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C128Cu;
    SET_GPR_U32(ctx, 31, 0x2C1294u);
    ctx->pc = 0x2C1290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C128Cu;
    // 0x2c1290: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C128Cu, 0x2C1294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1294u;
label_2c1294:
    // 0x2c1294: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2c1294u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c1298: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2c1298u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c129c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2c129cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c12a0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2c12a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c12a4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2c12a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c12a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c12a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c12ac: 0x3e00008  jr          $ra
    ctx->pc = 0x2C12ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C12B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C12ACu;
        // 0x2c12b0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C12ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C12B4u;
    // 0x2c12b4: 0x0  nop
    ctx->pc = 0x2c12b4u;
    // NOP
    // 0x2c12b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2c12b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2c12bc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2c12bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2c12c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x2c12c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x2c12c4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2c12c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2c12c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c12c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c12cc: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C12CCu;
    SET_GPR_U32(ctx, 31, 0x2C12D4u);
    ctx->pc = 0x2C12D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12CCu;
    // 0x2c12d0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C12CCu, 0x2C12D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12D4u;
label_2c12d4:
    // 0x2c12d4: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C12D4u;
    SET_GPR_U32(ctx, 31, 0x2C12DCu);
    ctx->pc = 0x2C12D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12D4u;
    // 0x2c12d8: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C12D4u, 0x2C12DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12DCu;
label_2c12dc:
    // 0x2c12dc: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C12DCu;
    SET_GPR_U32(ctx, 31, 0x2C12E4u);
    ctx->pc = 0x2C12E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C12DCu;
    // 0x2c12e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C12DCu, 0x2C12E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C12E4u;
label_2c12e4:
    // 0x2c12e4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C12E4u;
    {
        const bool branch_taken_0x2c12e4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C12E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C12E4u;
        // 0x2c12e8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c12e4) {
            ctx->pc = 0x2C1300u;
            goto label_2c1300;
        }
    }
    ctx->pc = 0x2C12ECu;
    // 0x2c12ec: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c12ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c12f0: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c12f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c12f4: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c12f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c12f8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c12f8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c12fc: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c12fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1300:
    // 0x2c1300: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x2C1300u;
    {
        const bool branch_taken_0x2c1300 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1300u;
        // 0x2c1304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1300) {
            ctx->pc = 0x2C13A0u;
            goto label_2c13a0;
        }
    }
    ctx->pc = 0x2C1308u;
    // 0x2c1308: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c1308u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c130c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2c130cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2c1310: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x2c1310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1314: 0x24450008  addiu       $a1, $v0, 0x8
    ctx->pc = 0x2c1314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x2c1318: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x2c1318u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x2c131c: 0x0  nop
    ctx->pc = 0x2c131cu;
    // NOP
label_2c1320:
    // 0x2c1320: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2c1320u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c1324: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x2c1324u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x2c1328: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x2c1328u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x2c132c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C132Cu;
    {
        const bool branch_taken_0x2c132c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C132Cu;
        // 0x2c1330: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c132c) {
            ctx->pc = 0x2C1340u;
            goto label_2c1340;
        }
    }
    ctx->pc = 0x2C1334u;
    // 0x2c1334: 0x2c82001a  sltiu       $v0, $a0, 0x1A
    ctx->pc = 0x2c1334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c1338: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x2C1338u;
    {
        const bool branch_taken_0x2c1338 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1338u;
        // 0x2c133c: 0xa41021  addu        $v0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1338) {
            ctx->pc = 0x2C1320u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1320;
        }
    }
    ctx->pc = 0x2C1340u;
label_2c1340:
    // 0x2c1340: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1340u;
    {
        const bool branch_taken_0x2c1340 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1340u;
        // 0x2c1344: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1340) {
            ctx->pc = 0x2C1354u;
            goto label_2c1354;
        }
    }
    ctx->pc = 0x2C1348u;
    // 0x2c1348: 0x8cc2020c  lw          $v0, 0x20C($a2)
    ctx->pc = 0x2c1348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 524)));
    // 0x2c134c: 0x38420004  xori        $v0, $v0, 0x4
    ctx->pc = 0x2c134cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)4);
    // 0x2c1350: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x2c1350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1354:
    // 0x2c1354: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2C1354u;
    {
        const bool branch_taken_0x2c1354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1354) {
            ctx->pc = 0x2C13A0u;
            goto label_2c13a0;
        }
    }
    ctx->pc = 0x2C135Cu;
    // 0x2c135c: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2c135cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x2c1360: 0x8e100004  lw          $s0, 0x4($s0)
    ctx->pc = 0x2c1360u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c1364: 0xc062f7c  jal         func_18BDF0
    ctx->pc = 0x2C1364u;
    SET_GPR_U32(ctx, 31, 0x2C136Cu);
    ctx->pc = 0x2C1368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1364u;
    // 0x2c1368: 0x24510b28  addiu       $s1, $v0, 0xB28 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 2856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDF0u, 0x2C1364u, 0x2C136Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C136Cu;
label_2c136c:
    // 0x2c136c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2c136cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1370: 0xc1614c2  jal         func_585308
    ctx->pc = 0x2C1370u;
    SET_GPR_U32(ctx, 31, 0x2C1378u);
    ctx->pc = 0x2C1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1370u;
    // 0x2c1374: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585308u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585308u, 0x2C1370u, 0x2C1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1378u;
label_2c1378:
    // 0x2c1378: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2c1378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c137c: 0xc1615a4  jal         func_585690
    ctx->pc = 0x2C137Cu;
    SET_GPR_U32(ctx, 31, 0x2C1384u);
    ctx->pc = 0x2C1380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C137Cu;
    // 0x2c1380: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x585690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x585690u, 0x2C137Cu, 0x2C1384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1384u;
label_2c1384:
    // 0x2c1384: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2C1384u;
    {
        const bool branch_taken_0x2c1384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C1388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1384u;
        // 0x2c1388: 0x2403fffd  addiu       $v1, $zero, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1384) {
            ctx->pc = 0x2C1398u;
            goto label_2c1398;
        }
    }
    ctx->pc = 0x2C138Cu;
    // 0x2c138c: 0x8e020754  lw          $v0, 0x754($s0)
    ctx->pc = 0x2c138cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1876)));
    // 0x2c1390: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2c1390u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2c1394: 0xae020754  sw          $v0, 0x754($s0)
    ctx->pc = 0x2c1394u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1876), GPR_U32(ctx, 2));
label_2c1398:
    // 0x2c1398: 0xc062f7e  jal         func_18BDF8
    ctx->pc = 0x2C1398u;
    SET_GPR_U32(ctx, 31, 0x2C13A0u);
    ctx->pc = 0x2C139Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1398u;
    // 0x2c139c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18BDF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18BDF8u, 0x2C1398u, 0x2C13A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C13A0u;
label_2c13a0:
    // 0x2c13a0: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C13A0u;
    SET_GPR_U32(ctx, 31, 0x2C13A8u);
    ctx->pc = 0x2C13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C13A0u;
    // 0x2c13a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C13A0u, 0x2C13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C13A8u;
label_2c13a8:
    // 0x2c13a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2c13a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c13ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2c13acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c13b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x2c13b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c13b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c13b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c13b8: 0x3e00008  jr          $ra
    ctx->pc = 0x2C13B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C13BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C13B8u;
        // 0x2c13bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C13B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C13C0u;
}
