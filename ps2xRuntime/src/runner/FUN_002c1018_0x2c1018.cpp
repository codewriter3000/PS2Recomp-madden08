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

// Function: FUN_002c1018
// Address: 0x2c1018 - 0x2c11a8
void FUN_002c1018_0x2c1018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c1018_0x2c1018");
#endif

    switch (ctx->pc) {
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
        default: break;
    }

    ctx->pc = 0x2c1018u;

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
}
