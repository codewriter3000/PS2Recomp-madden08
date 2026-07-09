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

// Function: FUN_004e1030
// Address: 0x4e1030 - 0x4e12d4
void FUN_004e1030_0x4e1030(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e1030_0x4e1030");
#endif

    switch (ctx->pc) {
        case 0x4e1078u: goto label_4e1078;
        case 0x4e1084u: goto label_4e1084;
        case 0x4e1090u: goto label_4e1090;
        case 0x4e10a4u: goto label_4e10a4;
        case 0x4e10bcu: goto label_4e10bc;
        case 0x4e10d0u: goto label_4e10d0;
        case 0x4e10f4u: goto label_4e10f4;
        case 0x4e1108u: goto label_4e1108;
        case 0x4e1128u: goto label_4e1128;
        case 0x4e112cu: goto label_4e112c;
        case 0x4e1164u: goto label_4e1164;
        case 0x4e1178u: goto label_4e1178;
        case 0x4e119cu: goto label_4e119c;
        case 0x4e11d0u: goto label_4e11d0;
        case 0x4e1200u: goto label_4e1200;
        case 0x4e1210u: goto label_4e1210;
        case 0x4e1238u: goto label_4e1238;
        default: break;
    }

    ctx->pc = 0x4e1030u;

    // 0x4e1030: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4e1030u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4e1034: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4e1034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4e1038: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4e1038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4e103c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4e103cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1040: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4e1040u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4e1044: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4e1044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4e1048: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4e1048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4e104c: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4e104cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4e1050: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x4e1050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x4e1054: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x4e1054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x4e1058: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x4e1058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x4e105c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4e105cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4e1060: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x4e1060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4e1064: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e1064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e1068: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x4E1068u;
    {
        const bool branch_taken_0x4e1068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E106Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1068u;
        // 0x4e106c: 0x26740150  addiu       $s4, $s3, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1068) {
            ctx->pc = 0x4E11E4u;
            goto label_4e11e4;
        }
    }
    ctx->pc = 0x4E1070u;
    // 0x4e1070: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x4E1070u;
    SET_GPR_U32(ctx, 31, 0x4E1078u);
    ctx->pc = 0x4E1074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1070u;
    // 0x4e1074: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x4E1070u, 0x4E1078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1078u;
label_4e1078:
    // 0x4e1078: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x4e1078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x4e107c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E107Cu;
    SET_GPR_U32(ctx, 31, 0x4E1084u);
    ctx->pc = 0x4E1080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E107Cu;
    // 0x4e1080: 0x40b02d  daddu       $s6, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E107Cu, 0x4E1084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1084u;
label_4e1084:
    // 0x4e1084: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x4e1084u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1088: 0xc183808  jal         func_60E020
    ctx->pc = 0x4E1088u;
    SET_GPR_U32(ctx, 31, 0x4E1090u);
    ctx->pc = 0x4E108Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1088u;
    // 0x4e108c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4E1088u, 0x4E1090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1090u;
label_4e1090:
    // 0x4e1090: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e1090u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e1094: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x4E1094u;
    {
        const bool branch_taken_0x4e1094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E1098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1094u;
        // 0x4e1098: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1094) {
            ctx->pc = 0x4E10C8u;
            goto label_4e10c8;
        }
    }
    ctx->pc = 0x4E109Cu;
    // 0x4e109c: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x4E109Cu;
    SET_GPR_U32(ctx, 31, 0x4E10A4u);
    ctx->pc = 0x4E10A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E109Cu;
    // 0x4e10a0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x4E109Cu, 0x4E10A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E10A4u;
label_4e10a4:
    // 0x4e10a4: 0x8e65031c  lw          $a1, 0x31C($s3)
    ctx->pc = 0x4e10a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4e10a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e10a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e10ac: 0x90a30002  lbu         $v1, 0x2($a1)
    ctx->pc = 0x4e10acu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x4e10b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e10b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e10b4: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E10B4u;
    SET_GPR_U32(ctx, 31, 0x4E10BCu);
    ctx->pc = 0x4E10B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E10B4u;
    // 0x4e10b8: 0x90650137  lbu         $a1, 0x137($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 311)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E10B4u, 0x4E10BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E10BCu;
label_4e10bc:
    // 0x4e10bc: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x4e10bcu;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e10c0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4e10c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e10c4: 0x0  nop
    ctx->pc = 0x4e10c4u;
    // NOP
label_4e10c8:
    // 0x4e10c8: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4E10C8u;
    {
        const bool branch_taken_0x4e10c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E10CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E10C8u;
        // 0x4e10cc: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e10c8) {
            ctx->pc = 0x4E1130u;
            goto label_4e1130;
        }
    }
    ctx->pc = 0x4E10D0u;
label_4e10d0:
    // 0x4e10d0: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E10D0u;
    {
        const bool branch_taken_0x4e10d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E10D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E10D0u;
        // 0x4e10d4: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e10d0) {
            ctx->pc = 0x4E1114u;
            goto label_4e1114;
        }
    }
    ctx->pc = 0x4E10D8u;
    // 0x4e10d8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4e10d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4e10dc: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x4e10dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x4e10e0: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x4e10e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x4e10e4: 0x5040000c  beql        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4E10E4u;
    {
        const bool branch_taken_0x4e10e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e10e4) {
            ctx->pc = 0x4E10E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E10E4u;
            // 0x4e10e8: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1118u;
            goto label_4e1118;
        }
    }
    ctx->pc = 0x4E10ECu;
    // 0x4e10ec: 0xc18cd60  jal         func_633580
    ctx->pc = 0x4E10ECu;
    SET_GPR_U32(ctx, 31, 0x4E10F4u);
    ctx->pc = 0x633580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633580u, 0x4E10ECu, 0x4E10F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E10F4u;
label_4e10f4:
    // 0x4e10f4: 0x16620007  bne         $s3, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E10F4u;
    {
        const bool branch_taken_0x4e10f4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E10F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E10F4u;
        // 0x4e10f8: 0x2d01821  addu        $v1, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e10f4) {
            ctx->pc = 0x4E1114u;
            goto label_4e1114;
        }
    }
    ctx->pc = 0x4E10FCu;
    // 0x4e10fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e10fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1100: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E1100u;
    SET_GPR_U32(ctx, 31, 0x4E1108u);
    ctx->pc = 0x4E1104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1100u;
    // 0x4e1104: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E1100u, 0x4E1108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1108u;
label_4e1108:
    // 0x4e1108: 0x5e1026  xor         $v0, $v0, $fp
    ctx->pc = 0x4e1108u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 30));
    // 0x4e110c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E110Cu;
    {
        const bool branch_taken_0x4e110c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E110Cu;
        // 0x4e1110: 0x2e2a80a  movz        $s5, $s7, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e110c) {
            ctx->pc = 0x4E1128u;
            goto label_4e1128;
        }
    }
    ctx->pc = 0x4E1114u;
label_4e1114:
    // 0x4e1114: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4e1114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_4e1118:
    // 0x4e1118: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x4e1118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4e111c: 0x38420002  xori        $v0, $v0, 0x2
    ctx->pc = 0x4e111cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)2);
    // 0x4e1120: 0x2e2180a  movz        $v1, $s7, $v0
    ctx->pc = 0x4e1120u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 23));
    // 0x4e1124: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x4e1124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
label_4e1128:
    // 0x4e1128: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4e1128u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4e112c:
    // 0x4e112c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4e112cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4e1130:
    // 0x4e1130: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x4e1130u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x4e1134: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E1134u;
    {
        const bool branch_taken_0x4e1134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1134u;
        // 0x4e1138: 0x111080  sll         $v0, $s1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1134) {
            ctx->pc = 0x4E1184u;
            goto label_4e1184;
        }
    }
    ctx->pc = 0x4E113Cu;
    // 0x4e113c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e113cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1140: 0x2c21021  addu        $v0, $s6, $v0
    ctx->pc = 0x4e1140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 2)));
    // 0x4e1144: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x4e1144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4e1148: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4E1148u;
    {
        const bool branch_taken_0x4e1148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E114Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1148u;
        // 0x4e114c: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1148) {
            ctx->pc = 0x4E10D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e10d0;
        }
    }
    ctx->pc = 0x4E1150u;
    // 0x4e1150: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e1150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1154: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4e1154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1158: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e1158u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e115c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x4E115Cu;
    SET_GPR_U32(ctx, 31, 0x4E1164u);
    ctx->pc = 0x4E1160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E115Cu;
    // 0x4e1160: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x4E115Cu, 0x4E1164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1164u;
label_4e1164:
    // 0x4e1164: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4e1164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e1168: 0x1043ffef  beq         $v0, $v1, . + 4 + (-0x11 << 2)
    ctx->pc = 0x4E1168u;
    {
        const bool branch_taken_0x4e1168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4E116Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1168u;
        // 0x4e116c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1168) {
            ctx->pc = 0x4E1128u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e1128;
        }
    }
    ctx->pc = 0x4E1170u;
    // 0x4e1170: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4E1170u;
    SET_GPR_U32(ctx, 31, 0x4E1178u);
    ctx->pc = 0x4E1174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1170u;
    // 0x4e1174: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4E1170u, 0x4E1178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1178u;
label_4e1178:
    // 0x4e1178: 0x17c2ffec  bne         $fp, $v0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x4E1178u;
    {
        const bool branch_taken_0x4e1178 = (GPR_U64(ctx, 30) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E117Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1178u;
        // 0x4e117c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1178) {
            ctx->pc = 0x4E112Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4e112c;
        }
    }
    ctx->pc = 0x4E1180u;
    // 0x4e1180: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x4e1180u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e1184:
    // 0x4e1184: 0x12a00017  beqz        $s5, . + 4 + (0x17 << 2)
    ctx->pc = 0x4E1184u;
    {
        const bool branch_taken_0x4e1184 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1184u;
        // 0x4e1188: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1184) {
            ctx->pc = 0x4E11E4u;
            goto label_4e11e4;
        }
    }
    ctx->pc = 0x4E118Cu;
    // 0x4e118c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E118Cu;
    {
        const bool branch_taken_0x4e118c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e118c) {
            ctx->pc = 0x4E1190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E118Cu;
            // 0x4e1190: 0xa680000c  sh          $zero, 0xC($s4) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 20), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E11E8u;
            goto label_4e11e8;
        }
    }
    ctx->pc = 0x4E1194u;
    // 0x4e1194: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x4E1194u;
    SET_GPR_U32(ctx, 31, 0x4E119Cu);
    ctx->pc = 0x4E1198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1194u;
    // 0x4e1198: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x4E1194u, 0x4E119Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E119Cu;
label_4e119c:
    // 0x4e119c: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e119cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e11a0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e11a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e11a4: 0x0  nop
    ctx->pc = 0x4e11a4u;
    // NOP
    // 0x4e11a8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e11a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e11ac: 0x0  nop
    ctx->pc = 0x4e11acu;
    // NOP
    // 0x4e11b0: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4E11B0u;
    {
        const bool branch_taken_0x4e11b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E11B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E11B0u;
        // 0x4e11b4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e11b0) {
            ctx->pc = 0x4E11BCu;
            goto label_4e11bc;
        }
    }
    ctx->pc = 0x4E11B8u;
    // 0x4e11b8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e11b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e11bc:
    // 0x4e11bc: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4e11bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4e11c0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e11c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e11c4: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x4e11c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e11c8: 0xc131fdc  jal         func_4C7F70
    ctx->pc = 0x4E11C8u;
    SET_GPR_U32(ctx, 31, 0x4E11D0u);
    ctx->pc = 0x4E11CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E11C8u;
    // 0x4e11cc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C7F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C7F70u, 0x4E11C8u, 0x4E11D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E11D0u;
label_4e11d0:
    // 0x4e11d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e11d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e11d4: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E11D4u;
    {
        const bool branch_taken_0x4e11d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e11d4) {
            ctx->pc = 0x4E11D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E11D4u;
            // 0x4e11d8: 0xa680000c  sh          $zero, 0xC($s4) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 20), 12), (uint16_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E11E8u;
            goto label_4e11e8;
        }
    }
    ctx->pc = 0x4E11DCu;
    // 0x4e11dc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x4E11DCu;
    {
        const bool branch_taken_0x4e11dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E11E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E11DCu;
        // 0x4e11e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e11dc) {
            ctx->pc = 0x4E12A4u;
            goto label_4e12a4;
        }
    }
    ctx->pc = 0x4E11E4u;
label_4e11e4:
    // 0x4e11e4: 0xa680000c  sh          $zero, 0xC($s4)
    ctx->pc = 0x4e11e4u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 12), (uint16_t)GPR_U32(ctx, 0));
label_4e11e8:
    // 0x4e11e8: 0xa680000e  sh          $zero, 0xE($s4)
    ctx->pc = 0x4e11e8u;
    WRITE16(ADD32(GPR_U32(ctx, 20), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x4e11ec: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x4e11ecu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x4e11f0: 0xae800004  sw          $zero, 0x4($s4)
    ctx->pc = 0x4e11f0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 4), GPR_U32(ctx, 0));
    // 0x4e11f4: 0xae800008  sw          $zero, 0x8($s4)
    ctx->pc = 0x4e11f4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 8), GPR_U32(ctx, 0));
    // 0x4e11f8: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4E11F8u;
    SET_GPR_U32(ctx, 31, 0x4E1200u);
    ctx->pc = 0x4E11FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E11F8u;
    // 0x4e11fc: 0xa2800010  sb          $zero, 0x10($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 16), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4E11F8u, 0x4E1200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1200u;
label_4e1200:
    // 0x4e1200: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4E1200u;
    {
        const bool branch_taken_0x4e1200 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1204u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1200u;
        // 0x4e1204: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1200) {
            ctx->pc = 0x4E1260u;
            goto label_4e1260;
        }
    }
    ctx->pc = 0x4E1208u;
    // 0x4e1208: 0xc16d9b0  jal         func_5B66C0
    ctx->pc = 0x4E1208u;
    SET_GPR_U32(ctx, 31, 0x4E1210u);
    ctx->pc = 0x4E120Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1208u;
    // 0x4e120c: 0xa2900011  sb          $s0, 0x11($s4) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 20), 17), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B66C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B66C0u, 0x4E1208u, 0x4E1210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1210u;
label_4e1210:
    // 0x4e1210: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E1210u;
    {
        const bool branch_taken_0x4e1210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1210u;
        // 0x4e1214: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1210) {
            ctx->pc = 0x4E1230u;
            goto label_4e1230;
        }
    }
    ctx->pc = 0x4E1218u;
    // 0x4e1218: 0x86630ba0  lh          $v1, 0xBA0($s3)
    ctx->pc = 0x4e1218u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4e121c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4e121cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e1220: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x4e1220u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x4e1224: 0x2442003c  addiu       $v0, $v0, 0x3C
    ctx->pc = 0x4e1224u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 60));
    // 0x4e1228: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4E1228u;
    {
        const bool branch_taken_0x4e1228 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E122Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1228u;
        // 0x4e122c: 0xa2820012  sb          $v0, 0x12($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1228) {
            ctx->pc = 0x4E1268u;
            goto label_4e1268;
        }
    }
    ctx->pc = 0x4E1230u;
label_4e1230:
    // 0x4e1230: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x4E1230u;
    SET_GPR_U32(ctx, 31, 0x4E1238u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x4E1230u, 0x4E1238u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1238u;
label_4e1238:
    // 0x4e1238: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E1238u;
    {
        const bool branch_taken_0x4e1238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E123Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1238u;
        // 0x4e123c: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1238) {
            ctx->pc = 0x4E1258u;
            goto label_4e1258;
        }
    }
    ctx->pc = 0x4E1240u;
    // 0x4e1240: 0x86630ba0  lh          $v1, 0xBA0($s3)
    ctx->pc = 0x4e1240u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 19), 2976)));
    // 0x4e1244: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4e1244u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e1248: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x4e1248u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x4e124c: 0x2442000f  addiu       $v0, $v0, 0xF
    ctx->pc = 0x4e124cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15));
    // 0x4e1250: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E1250u;
    {
        const bool branch_taken_0x4e1250 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1250u;
        // 0x4e1254: 0xa2820012  sb          $v0, 0x12($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1250) {
            ctx->pc = 0x4E1268u;
            goto label_4e1268;
        }
    }
    ctx->pc = 0x4E1258u;
label_4e1258:
    // 0x4e1258: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E1258u;
    {
        const bool branch_taken_0x4e1258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E125Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1258u;
        // 0x4e125c: 0xa2900012  sb          $s0, 0x12($s4) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1258) {
            ctx->pc = 0x4E1268u;
            goto label_4e1268;
        }
    }
    ctx->pc = 0x4E1260u;
label_4e1260:
    // 0x4e1260: 0xa2800012  sb          $zero, 0x12($s4)
    ctx->pc = 0x4e1260u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x4e1264: 0xa2800011  sb          $zero, 0x11($s4)
    ctx->pc = 0x4e1264u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 17), (uint8_t)GPR_U32(ctx, 0));
label_4e1268:
    // 0x4e1268: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e1268u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e126c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4e126cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4e1270: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4e1270u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4e1274: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e1274u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e1278: 0xa2620214  sb          $v0, 0x214($s3)
    ctx->pc = 0x4e1278u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e127c: 0xc66101cc  lwc1        $f1, 0x1CC($s3)
    ctx->pc = 0x4e127cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e1280: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e1280u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1284: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e1284u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e1288: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e1288u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e128c: 0x8e6301d0  lw          $v1, 0x1D0($s3)
    ctx->pc = 0x4e128cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4e1290: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e1290u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e1294: 0xae63020c  sw          $v1, 0x20C($s3)
    ctx->pc = 0x4e1294u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 524), GPR_U32(ctx, 3));
    // 0x4e1298: 0xae630210  sw          $v1, 0x210($s3)
    ctx->pc = 0x4e1298u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 528), GPR_U32(ctx, 3));
    // 0x4e129c: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4e129cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4e12a0: 0xe6610208  swc1        $f1, 0x208($s3)
    ctx->pc = 0x4e12a0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 520), bits); }
label_4e12a4:
    // 0x4e12a4: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4e12a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e12a8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4e12a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e12ac: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4e12acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e12b0: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4e12b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e12b4: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4e12b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e12b8: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4e12b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e12bc: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x4e12bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e12c0: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x4e12c0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4e12c4: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x4e12c4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e12c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4e12c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e12cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4E12CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E12D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E12CCu;
        // 0x4e12d0: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E12CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E12D4u;
}
