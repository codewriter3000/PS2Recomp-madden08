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

// Function: sub_004E1010
// Address: 0x4e1010 - 0x4e1940
void sub_004E1010_0x4e1010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004E1010_0x4e1010");
#endif

    switch (ctx->pc) {
        case 0x4e1020u: goto label_4e1020;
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
        case 0x4e1308u: goto label_4e1308;
        case 0x4e1310u: goto label_4e1310;
        case 0x4e1320u: goto label_4e1320;
        case 0x4e132cu: goto label_4e132c;
        case 0x4e1344u: goto label_4e1344;
        case 0x4e1354u: goto label_4e1354;
        case 0x4e1364u: goto label_4e1364;
        case 0x4e1370u: goto label_4e1370;
        case 0x4e1378u: goto label_4e1378;
        case 0x4e1390u: goto label_4e1390;
        case 0x4e13c0u: goto label_4e13c0;
        case 0x4e13dcu: goto label_4e13dc;
        case 0x4e13f4u: goto label_4e13f4;
        case 0x4e140cu: goto label_4e140c;
        case 0x4e144cu: goto label_4e144c;
        case 0x4e145cu: goto label_4e145c;
        case 0x4e1488u: goto label_4e1488;
        case 0x4e14d4u: goto label_4e14d4;
        case 0x4e151cu: goto label_4e151c;
        case 0x4e152cu: goto label_4e152c;
        case 0x4e153cu: goto label_4e153c;
        case 0x4e1548u: goto label_4e1548;
        case 0x4e1558u: goto label_4e1558;
        case 0x4e159cu: goto label_4e159c;
        case 0x4e15b4u: goto label_4e15b4;
        case 0x4e15e0u: goto label_4e15e0;
        case 0x4e160cu: goto label_4e160c;
        case 0x4e1620u: goto label_4e1620;
        case 0x4e1648u: goto label_4e1648;
        case 0x4e1650u: goto label_4e1650;
        case 0x4e1658u: goto label_4e1658;
        case 0x4e1668u: goto label_4e1668;
        case 0x4e169cu: goto label_4e169c;
        case 0x4e16b4u: goto label_4e16b4;
        case 0x4e16d0u: goto label_4e16d0;
        case 0x4e16fcu: goto label_4e16fc;
        case 0x4e1718u: goto label_4e1718;
        case 0x4e1728u: goto label_4e1728;
        case 0x4e1738u: goto label_4e1738;
        case 0x4e1754u: goto label_4e1754;
        case 0x4e1778u: goto label_4e1778;
        case 0x4e17c8u: goto label_4e17c8;
        case 0x4e17e0u: goto label_4e17e0;
        case 0x4e182cu: goto label_4e182c;
        case 0x4e1854u: goto label_4e1854;
        case 0x4e186cu: goto label_4e186c;
        case 0x4e18b4u: goto label_4e18b4;
        case 0x4e1918u: goto label_4e1918;
        default: break;
    }

    ctx->pc = 0x4e1010u;

label_4e1010:
    // 0x4e1010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4e1010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4e1014: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e1014u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e1018: 0xc1841d6  jal         func_610758
    ctx->pc = 0x4E1018u;
    SET_GPR_U32(ctx, 31, 0x4E1020u);
    ctx->pc = 0x610758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610758u, 0x4E1018u, 0x4E1020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1020u;
label_4e1020:
    // 0x4e1020: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e1020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e1024: 0x3e00008  jr          $ra
    ctx->pc = 0x4E1024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E1028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1024u;
        // 0x4e1028: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E1024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E102Cu;
    // 0x4e102c: 0x0  nop
    ctx->pc = 0x4e102cu;
    // NOP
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
    // 0x4e12d4: 0x0  nop
    ctx->pc = 0x4e12d4u;
    // NOP
    // 0x4e12d8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4e12d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4e12dc: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4e12dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e12e0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4e12e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4e12e4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x4e12e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e12e8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4e12e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4e12ec: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4e12ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4e12f0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4e12f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4e12f4: 0x26530150  addiu       $s3, $s2, 0x150
    ctx->pc = 0x4e12f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 336));
    // 0x4e12f8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4e12f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4e12fc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4e12fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4e1300: 0xc12fe9a  jal         func_4BFA68
    ctx->pc = 0x4E1300u;
    SET_GPR_U32(ctx, 31, 0x4E1308u);
    ctx->pc = 0x4E1304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1300u;
    // 0x4e1304: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BFA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA68u, 0x4E1300u, 0x4E1308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1308u;
label_4e1308:
    // 0x4e1308: 0xc185eaa  jal         func_617AA8
    ctx->pc = 0x4E1308u;
    SET_GPR_U32(ctx, 31, 0x4E1310u);
    ctx->pc = 0x4E130Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1308u;
    // 0x4e130c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x617AA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617AA8u, 0x4E1308u, 0x4E1310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1310u;
label_4e1310:
    // 0x4e1310: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x4E1310u;
    {
        const bool branch_taken_0x4e1310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E1314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1310u;
        // 0x4e1314: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1310) {
            ctx->pc = 0x4E13ECu;
            goto label_4e13ec;
        }
    }
    ctx->pc = 0x4E1318u;
    // 0x4e1318: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E1318u;
    SET_GPR_U32(ctx, 31, 0x4E1320u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E1318u, 0x4E1320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1320u;
label_4e1320:
    // 0x4e1320: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e1320u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1324: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x4E1324u;
    SET_GPR_U32(ctx, 31, 0x4E132Cu);
    ctx->pc = 0x4E1328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1324u;
    // 0x4e1328: 0x27a50030  addiu       $a1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x4E1324u, 0x4E132Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E132Cu;
label_4e132c:
    // 0x4e132c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e132cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1330: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e1330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e1334: 0x1622002d  bne         $s1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4E1334u;
    {
        const bool branch_taken_0x4e1334 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1334u;
        // 0x4e1338: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1334) {
            ctx->pc = 0x4E13ECu;
            goto label_4e13ec;
        }
    }
    ctx->pc = 0x4E133Cu;
    // 0x4e133c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4E133Cu;
    SET_GPR_U32(ctx, 31, 0x4E1344u);
    ctx->pc = 0x4E1340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E133Cu;
    // 0x4e1340: 0x92500001  lbu         $s0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4E133Cu, 0x4E1344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1344u;
label_4e1344:
    // 0x4e1344: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E1344u;
    {
        const bool branch_taken_0x4e1344 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e1344) {
            ctx->pc = 0x4E135Cu;
            goto label_4e135c;
        }
    }
    ctx->pc = 0x4E134Cu;
    // 0x4e134c: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4E134Cu;
    SET_GPR_U32(ctx, 31, 0x4E1354u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4E134Cu, 0x4E1354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1354u;
label_4e1354:
    // 0x4e1354: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4E1354u;
    {
        const bool branch_taken_0x4e1354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1354u;
        // 0x4e1358: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1354) {
            ctx->pc = 0x4E13ECu;
            goto label_4e13ec;
        }
    }
    ctx->pc = 0x4E135Cu;
label_4e135c:
    // 0x4e135c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E135Cu;
    SET_GPR_U32(ctx, 31, 0x4E1364u);
    ctx->pc = 0x4E1360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E135Cu;
    // 0x4e1360: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E135Cu, 0x4E1364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1364u;
label_4e1364:
    // 0x4e1364: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e1364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1368: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4E1368u;
    SET_GPR_U32(ctx, 31, 0x4E1370u);
    ctx->pc = 0x4E136Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1368u;
    // 0x4e136c: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4E1368u, 0x4E1370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1370u;
label_4e1370:
    // 0x4e1370: 0xc16daf6  jal         func_5B6BD8
    ctx->pc = 0x4E1370u;
    SET_GPR_U32(ctx, 31, 0x4E1378u);
    ctx->pc = 0x5B6BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6BD8u, 0x4E1370u, 0x4E1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1378u;
label_4e1378:
    // 0x4e1378: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4E1378u;
    {
        const bool branch_taken_0x4e1378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E137Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1378u;
        // 0x4e137c: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1378) {
            ctx->pc = 0x4E13ACu;
            goto label_4e13ac;
        }
    }
    ctx->pc = 0x4E1380u;
    // 0x4e1380: 0x1051000a  beq         $v0, $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x4E1380u;
    {
        const bool branch_taken_0x4e1380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 17));
        if (branch_taken_0x4e1380) {
            ctx->pc = 0x4E13ACu;
            goto label_4e13ac;
        }
    }
    ctx->pc = 0x4E1388u;
    // 0x4e1388: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x4E1388u;
    SET_GPR_U32(ctx, 31, 0x4E1390u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x4E1388u, 0x4E1390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1390u;
label_4e1390:
    // 0x4e1390: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E1390u;
    {
        const bool branch_taken_0x4e1390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E1394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1390u;
        // 0x4e1394: 0xc7a10024  lwc1        $f1, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1390) {
            ctx->pc = 0x4E13ACu;
            goto label_4e13ac;
        }
    }
    ctx->pc = 0x4E1398u;
    // 0x4e1398: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x4e1398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e139c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e139cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e13a0: 0x0  nop
    ctx->pc = 0x4e13a0u;
    // NOP
    // 0x4e13a4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4E13A4u;
    {
        const bool branch_taken_0x4e13a4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e13a4) {
            ctx->pc = 0x4E13A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E13A4u;
            // 0x4e13a8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E13ACu;
            goto label_4e13ac;
        }
    }
    ctx->pc = 0x4E13ACu;
label_4e13ac:
    // 0x4e13ac: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x4E13ACu;
    {
        const bool branch_taken_0x4e13ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E13ACu;
        // 0x4e13b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e13ac) {
            ctx->pc = 0x4E13E4u;
            goto label_4e13e4;
        }
    }
    ctx->pc = 0x4E13B4u;
    // 0x4e13b4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e13b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e13b8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E13B8u;
    SET_GPR_U32(ctx, 31, 0x4E13C0u);
    ctx->pc = 0x4E13BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E13B8u;
    // 0x4e13bc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E13B8u, 0x4E13C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E13C0u;
label_4e13c0:
    // 0x4e13c0: 0x24030021  addiu       $v1, $zero, 0x21
    ctx->pc = 0x4e13c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 33));
    // 0x4e13c4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e13c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e13c8: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4e13c8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e13cc: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4e13ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e13d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e13d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e13d4: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4E13D4u;
    SET_GPR_U32(ctx, 31, 0x4E13DCu);
    ctx->pc = 0x4E13D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E13D4u;
    // 0x4e13d8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4E13D4u, 0x4E13DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E13DCu;
label_4e13dc:
    // 0x4e13dc: 0x10000150  b           . + 4 + (0x150 << 2)
    ctx->pc = 0x4E13DCu;
    {
        const bool branch_taken_0x4e13dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E13E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E13DCu;
        // 0x4e13e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e13dc) {
            ctx->pc = 0x4E1920u;
            goto label_4e1920;
        }
    }
    ctx->pc = 0x4E13E4u;
label_4e13e4:
    // 0x4e13e4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4e13e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4e13e8: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4e13e8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
label_4e13ec:
    // 0x4e13ec: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4E13ECu;
    SET_GPR_U32(ctx, 31, 0x4E13F4u);
    ctx->pc = 0x4E13F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E13ECu;
    // 0x4e13f0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4E13ECu, 0x4E13F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E13F4u;
label_4e13f4:
    // 0x4e13f4: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4e13f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e13f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4e13f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e13fc: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4e13fcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4e1400: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4e1400u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4e1404: 0xc16d37c  jal         func_5B4DF0
    ctx->pc = 0x4E1404u;
    SET_GPR_U32(ctx, 31, 0x4E140Cu);
    ctx->pc = 0x4E1408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1404u;
    // 0x4e1408: 0x90460001  lbu         $a2, 0x1($v0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B4DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B4DF0u, 0x4E1404u, 0x4E140Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E140Cu;
label_4e140c:
    // 0x4e140c: 0x9262000e  lbu         $v0, 0xE($s3)
    ctx->pc = 0x4e140cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x4e1410: 0x9663000c  lhu         $v1, 0xC($s3)
    ctx->pc = 0x4e1410u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4e1414: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x4e1414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x4e1418: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x4e1418u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x4e141c: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x4e141cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x4e1420: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x4e1420u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x4e1424: 0xa663000c  sh          $v1, 0xC($s3)
    ctx->pc = 0x4e1424u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 12), (uint16_t)GPR_U32(ctx, 3));
    // 0x4e1428: 0x22400  sll         $a0, $v0, 16
    ctx->pc = 0x4e1428u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4e142c: 0x4810011  bgez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E142Cu;
    {
        const bool branch_taken_0x4e142c = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x4E1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E142Cu;
        // 0x4e1430: 0xa662000e  sh          $v0, 0xE($s3) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e142c) {
            ctx->pc = 0x4E1474u;
            goto label_4e1474;
        }
    }
    ctx->pc = 0x4E1434u;
    // 0x4e1434: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x4e1434u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x4e1438: 0x241000ff  addiu       $s0, $zero, 0xFF
    ctx->pc = 0x4e1438u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e143c: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4e143cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4e1440: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4e1440u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e1444: 0xc1868ca  jal         func_61A328
    ctx->pc = 0x4E1444u;
    SET_GPR_U32(ctx, 31, 0x4E144Cu);
    ctx->pc = 0x4E1448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1444u;
    // 0x4e1448: 0x2028023  subu        $s0, $s0, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61A328u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61A328u, 0x4E1444u, 0x4E144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E144Cu;
label_4e144c:
    // 0x4e144c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e144cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1450: 0x102942  srl         $a1, $s0, 5
    ctx->pc = 0x4e1450u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 16), 5));
    // 0x4e1454: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4E1454u;
    SET_GPR_U32(ctx, 31, 0x4E145Cu);
    ctx->pc = 0x4E1458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1454u;
    // 0x4e1458: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4E1454u, 0x4E145Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E145Cu;
label_4e145c:
    // 0x4e145c: 0x9263000e  lbu         $v1, 0xE($s3)
    ctx->pc = 0x4e145cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 14)));
    // 0x4e1460: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x4e1460u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4e1464: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4e1464u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4e1468: 0x31e00  sll         $v1, $v1, 24
    ctx->pc = 0x4e1468u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 24));
    // 0x4e146c: 0x31e03  sra         $v1, $v1, 24
    ctx->pc = 0x4e146cu;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 24));
    // 0x4e1470: 0xa663000e  sh          $v1, 0xE($s3)
    ctx->pc = 0x4e1470u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 14), (uint16_t)GPR_U32(ctx, 3));
label_4e1474:
    // 0x4e1474: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x4e1474u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4e1478: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E1478u;
    {
        const bool branch_taken_0x4e1478 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e1478) {
            ctx->pc = 0x4E1498u;
            goto label_4e1498;
        }
    }
    ctx->pc = 0x4E1480u;
    // 0x4e1480: 0xc138404  jal         func_4E1010
    ctx->pc = 0x4E1480u;
    SET_GPR_U32(ctx, 31, 0x4E1488u);
    ctx->pc = 0x4E1484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1480u;
    // 0x4e1484: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E1010u;
    goto label_4e1010;
    ctx->pc = 0x4E1488u;
label_4e1488:
    // 0x4e1488: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E1488u;
    {
        const bool branch_taken_0x4e1488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e1488) {
            ctx->pc = 0x4E1498u;
            goto label_4e1498;
        }
    }
    ctx->pc = 0x4E1490u;
    // 0x4e1490: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4e1490u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e1494: 0xa2740010  sb          $s4, 0x10($s3)
    ctx->pc = 0x4e1494u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 16), (uint8_t)GPR_U32(ctx, 20));
label_4e1498:
    // 0x4e1498: 0x52800043  beql        $s4, $zero, . + 4 + (0x43 << 2)
    ctx->pc = 0x4E1498u;
    {
        const bool branch_taken_0x4e1498 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e1498) {
            ctx->pc = 0x4E149Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1498u;
            // 0x4e149c: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E15A8u;
            goto label_4e15a8;
        }
    }
    ctx->pc = 0x4E14A0u;
    // 0x4e14a0: 0x92620011  lbu         $v0, 0x11($s3)
    ctx->pc = 0x4e14a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 17)));
    // 0x4e14a4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4E14A4u;
    {
        const bool branch_taken_0x4e14a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e14a4) {
            ctx->pc = 0x4E14A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E14A4u;
            // 0x4e14a8: 0x92620010  lbu         $v0, 0x10($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E14C4u;
            goto label_4e14c4;
        }
    }
    ctx->pc = 0x4E14ACu;
    // 0x4e14ac: 0x9662000c  lhu         $v0, 0xC($s3)
    ctx->pc = 0x4e14acu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x4e14b0: 0x82630012  lb          $v1, 0x12($s3)
    ctx->pc = 0x4e14b0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 18)));
    // 0x4e14b4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4e14b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4e14b8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4E14B8u;
    {
        const bool branch_taken_0x4e14b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e14b8) {
            ctx->pc = 0x4E1508u;
            goto label_4e1508;
        }
    }
    ctx->pc = 0x4E14C0u;
    // 0x4e14c0: 0x92620010  lbu         $v0, 0x10($s3)
    ctx->pc = 0x4e14c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
label_4e14c4:
    // 0x4e14c4: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E14C4u;
    {
        const bool branch_taken_0x4e14c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e14c4) {
            ctx->pc = 0x4E14C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E14C4u;
            // 0x4e14c8: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E14D8u;
            goto label_4e14d8;
        }
    }
    ctx->pc = 0x4E14CCu;
    // 0x4e14cc: 0xc138366  jal         func_4E0D98
    ctx->pc = 0x4E14CCu;
    SET_GPR_U32(ctx, 31, 0x4E14D4u);
    ctx->pc = 0x4E14D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E14CCu;
    // 0x4e14d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E0D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E0D98u, 0x4E14CCu, 0x4E14D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E14D4u;
label_4e14d4:
    // 0x4e14d4: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x4e14d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4e14d8:
    // 0x4e14d8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e14d8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e14dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e14dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e14e0: 0x0  nop
    ctx->pc = 0x4e14e0u;
    // NOP
    // 0x4e14e4: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e14e4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e14e8: 0x0  nop
    ctx->pc = 0x4e14e8u;
    // NOP
    // 0x4e14ec: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x4E14ECu;
    {
        const bool branch_taken_0x4e14ec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E14F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E14ECu;
        // 0x4e14f0: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e14ec) {
            ctx->pc = 0x4E1500u;
            goto label_4e1500;
        }
    }
    ctx->pc = 0x4E14F4u;
    // 0x4e14f4: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4e14f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4e14f8: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x4E14F8u;
    {
        const bool branch_taken_0x4e14f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E14FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E14F8u;
        // 0x4e14fc: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e14f8) {
            ctx->pc = 0x4E1594u;
            goto label_4e1594;
        }
    }
    ctx->pc = 0x4E1500u;
label_4e1500:
    // 0x4e1500: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4E1500u;
    {
        const bool branch_taken_0x4e1500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1500u;
        // 0x4e1504: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1500) {
            ctx->pc = 0x4E1594u;
            goto label_4e1594;
        }
    }
    ctx->pc = 0x4E1508u;
label_4e1508:
    // 0x4e1508: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x4e1508u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x4e150c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e150cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e1510: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e1510u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1514: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4E1514u;
    SET_GPR_U32(ctx, 31, 0x4E151Cu);
    ctx->pc = 0x4E1518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1514u;
    // 0x4e1518: 0xe6600008  swc1        $f0, 0x8($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4E1514u, 0x4E151Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E151Cu;
label_4e151c:
    // 0x4e151c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4e151cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4e1520: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4e1520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1524: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4E1524u;
    SET_GPR_U32(ctx, 31, 0x4E152Cu);
    ctx->pc = 0x4E1528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1524u;
    // 0x4e1528: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4E1524u, 0x4E152Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E152Cu;
label_4e152c:
    // 0x4e152c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e152cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1530: 0x264601b0  addiu       $a2, $s2, 0x1B0
    ctx->pc = 0x4e1530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4e1534: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E1534u;
    SET_GPR_U32(ctx, 31, 0x4E153Cu);
    ctx->pc = 0x4E1538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1534u;
    // 0x4e1538: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E1534u, 0x4E153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E153Cu;
label_4e153c:
    // 0x4e153c: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e153cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e1540: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E1540u;
    SET_GPR_U32(ctx, 31, 0x4E1548u);
    ctx->pc = 0x4E1544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1540u;
    // 0x4e1544: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E1540u, 0x4E1548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1548u;
label_4e1548:
    // 0x4e1548: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4e1548u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e154c: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4e154cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4e1550: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E1550u;
    SET_GPR_U32(ctx, 31, 0x4E1558u);
    ctx->pc = 0x4E1554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1550u;
    // 0x4e1554: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E1550u, 0x4E1558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1558u;
label_4e1558:
    // 0x4e1558: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4e1558u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e155c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4e155cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4e1560: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4e1560u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4e1564: 0x3c040080  lui         $a0, 0x80
    ctx->pc = 0x4e1564u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)128 << 16));
    // 0x4e1568: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x4e1568u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4e156c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4e156cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4e1570: 0x82202a  slt         $a0, $a0, $v0
    ctx->pc = 0x4e1570u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e1574: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E1574u;
    {
        const bool branch_taken_0x4e1574 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1574u;
        // 0x4e1578: 0x3c03ffc0  lui         $v1, 0xFFC0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65472 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1574) {
            ctx->pc = 0x4E1584u;
            goto label_4e1584;
        }
    }
    ctx->pc = 0x4E157Cu;
    // 0x4e157c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E157Cu;
    {
        const bool branch_taken_0x4e157c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E157Cu;
        // 0x4e1580: 0x8e620000  lw          $v0, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e157c) {
            ctx->pc = 0x4E158Cu;
            goto label_4e158c;
        }
    }
    ctx->pc = 0x4E1584u;
label_4e1584:
    // 0x4e1584: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4e1584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e1588: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x4e1588u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
label_4e158c:
    // 0x4e158c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4e158cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4e1590: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x4e1590u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_4e1594:
    // 0x4e1594: 0xc138042  jal         func_4E0108
    ctx->pc = 0x4E1594u;
    SET_GPR_U32(ctx, 31, 0x4E159Cu);
    ctx->pc = 0x4E1598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1594u;
    // 0x4e1598: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E0108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E0108u, 0x4E1594u, 0x4E159Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E159Cu;
label_4e159c:
    // 0x4e159c: 0x144000e0  bnez        $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x4E159Cu;
    {
        const bool branch_taken_0x4e159c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E15A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E159Cu;
        // 0x4e15a0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e159c) {
            ctx->pc = 0x4E1920u;
            goto label_4e1920;
        }
    }
    ctx->pc = 0x4E15A4u;
    // 0x4e15a4: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x4e15a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4e15a8:
    // 0x4e15a8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e15a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e15ac: 0xc185dfc  jal         func_6177F0
    ctx->pc = 0x4E15ACu;
    SET_GPR_U32(ctx, 31, 0x4E15B4u);
    ctx->pc = 0x4E15B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E15ACu;
    // 0x4e15b0: 0x8e660000  lw          $a2, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6177F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6177F0u, 0x4E15ACu, 0x4E15B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E15B4u;
label_4e15b4:
    // 0x4e15b4: 0x144000da  bnez        $v0, . + 4 + (0xDA << 2)
    ctx->pc = 0x4E15B4u;
    {
        const bool branch_taken_0x4e15b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E15B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E15B4u;
        // 0x4e15b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e15b4) {
            ctx->pc = 0x4E1920u;
            goto label_4e1920;
        }
    }
    ctx->pc = 0x4E15BCu;
    // 0x4e15bc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x4e15bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4e15c0: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4e15c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4e15c4: 0x144000d6  bnez        $v0, . + 4 + (0xD6 << 2)
    ctx->pc = 0x4E15C4u;
    {
        const bool branch_taken_0x4e15c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E15C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E15C4u;
        // 0x4e15c8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e15c4) {
            ctx->pc = 0x4E1920u;
            goto label_4e1920;
        }
    }
    ctx->pc = 0x4E15CCu;
    // 0x4e15cc: 0x1280006c  beqz        $s4, . + 4 + (0x6C << 2)
    ctx->pc = 0x4E15CCu;
    {
        const bool branch_taken_0x4e15cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E15D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E15CCu;
        // 0x4e15d0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e15cc) {
            ctx->pc = 0x4E1780u;
            goto label_4e1780;
        }
    }
    ctx->pc = 0x4E15D4u;
    // 0x4e15d4: 0x92650013  lbu         $a1, 0x13($s3)
    ctx->pc = 0x4e15d4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 19)));
    // 0x4e15d8: 0xc18357a  jal         func_60D5E8
    ctx->pc = 0x4E15D8u;
    SET_GPR_U32(ctx, 31, 0x4E15E0u);
    ctx->pc = 0x4E15DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E15D8u;
    // 0x4e15dc: 0x24110005  addiu       $s1, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D5E8u, 0x4E15D8u, 0x4E15E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E15E0u;
label_4e15e0:
    // 0x4e15e0: 0x92630010  lbu         $v1, 0x10($s3)
    ctx->pc = 0x4e15e0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x4e15e4: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x4e15e4u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    // 0x4e15e8: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x4e15e8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x4e15ec: 0x54400065  bnel        $v0, $zero, . + 4 + (0x65 << 2)
    ctx->pc = 0x4E15ECu;
    {
        const bool branch_taken_0x4e15ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e15ec) {
            ctx->pc = 0x4E15F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E15ECu;
            // 0x4e15f0: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1784u;
            goto label_4e1784;
        }
    }
    ctx->pc = 0x4E15F4u;
    // 0x4e15f4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x4e15f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4e15f8: 0x1222004d  beq         $s1, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x4E15F8u;
    {
        const bool branch_taken_0x4e15f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x4e15f8) {
            ctx->pc = 0x4E1730u;
            goto label_4e1730;
        }
    }
    ctx->pc = 0x4E1600u;
    // 0x4e1600: 0x92440001  lbu         $a0, 0x1($s2)
    ctx->pc = 0x4e1600u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x4e1604: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x4E1604u;
    SET_GPR_U32(ctx, 31, 0x4E160Cu);
    ctx->pc = 0x4E1608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1604u;
    // 0x4e1608: 0x96500ba0  lhu         $s0, 0xBA0($s2) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x4E1604u, 0x4E160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E160Cu;
label_4e160c:
    // 0x4e160c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x4e160cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4e1610: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4E1610u;
    {
        const bool branch_taken_0x4e1610 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e1610) {
            ctx->pc = 0x4E1640u;
            goto label_4e1640;
        }
    }
    ctx->pc = 0x4E1618u;
    // 0x4e1618: 0xc16cdfe  jal         func_5B37F8
    ctx->pc = 0x4E1618u;
    SET_GPR_U32(ctx, 31, 0x4E1620u);
    ctx->pc = 0x4E161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1618u;
    // 0x4e161c: 0x8f849830  lw          $a0, -0x67D0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B37F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B37F8u, 0x4E1618u, 0x4E1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1620u;
label_4e1620:
    // 0x4e1620: 0x44900800  mtc1        $s0, $f1
    ctx->pc = 0x4e1620u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e1624: 0x0  nop
    ctx->pc = 0x4e1624u;
    // NOP
    // 0x4e1628: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4e1628u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4e162c: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4e162cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4e1630: 0x46000824  .word       0x46000824                   # cvt.w.s     $f0, $f1 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4e1630u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[1]); std::memcpy(&ctx->f[0], &tmp, sizeof(tmp)); }
    // 0x4e1634: 0x44020000  mfc1        $v0, $f0
    ctx->pc = 0x4e1634u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[0], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x4e1638: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x4e1638u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4e163c: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4e163cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4e1640:
    // 0x4e1640: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4E1640u;
    SET_GPR_U32(ctx, 31, 0x4E1648u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4E1640u, 0x4E1648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1648u;
label_4e1648:
    // 0x4e1648: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x4E1648u;
    SET_GPR_U32(ctx, 31, 0x4E1650u);
    ctx->pc = 0x4E164Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1648u;
    // 0x4e164c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x4E1648u, 0x4E1650u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1650u;
label_4e1650:
    // 0x4e1650: 0xc16db44  jal         func_5B6D10
    ctx->pc = 0x4E1650u;
    SET_GPR_U32(ctx, 31, 0x4E1658u);
    ctx->pc = 0x4E1654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1650u;
    // 0x4e1654: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B6D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6D10u, 0x4E1650u, 0x4E1658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1658u;
label_4e1658:
    // 0x4e1658: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4E1658u;
    {
        const bool branch_taken_0x4e1658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E165Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1658u;
        // 0x4e165c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1658) {
            ctx->pc = 0x4E168Cu;
            goto label_4e168c;
        }
    }
    ctx->pc = 0x4E1660u;
    // 0x4e1660: 0xc186736  jal         func_619CD8
    ctx->pc = 0x4E1660u;
    SET_GPR_U32(ctx, 31, 0x4E1668u);
    ctx->pc = 0x4E1664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1660u;
    // 0x4e1664: 0x92440001  lbu         $a0, 0x1($s2) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x4E1660u, 0x4E1668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1668u;
label_4e1668:
    // 0x4e1668: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4e1668u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e166c: 0x2c620004  sltiu       $v0, $v1, 0x4
    ctx->pc = 0x4e166cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4e1670: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E1670u;
    {
        const bool branch_taken_0x4e1670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1670u;
        // 0x4e1674: 0x2c620002  sltiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1670) {
            ctx->pc = 0x4E1688u;
            goto label_4e1688;
        }
    }
    ctx->pc = 0x4E1678u;
    // 0x4e1678: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4E1678u;
    {
        const bool branch_taken_0x4e1678 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E167Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1678u;
        // 0x4e167c: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1678) {
            ctx->pc = 0x4E168Cu;
            goto label_4e168c;
        }
    }
    ctx->pc = 0x4E1680u;
    // 0x4e1680: 0x101042  srl         $v0, $s0, 1
    ctx->pc = 0x4e1680u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 1));
    // 0x4e1684: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x4e1684u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_4e1688:
    // 0x4e1688: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x4e1688u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_4e168c:
    // 0x4e168c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e168cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1690: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4e1690u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1694: 0xc1672a0  jal         func_59CA80
    ctx->pc = 0x4E1694u;
    SET_GPR_U32(ctx, 31, 0x4E169Cu);
    ctx->pc = 0x4E1698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1694u;
    // 0x4e1698: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CA80u, 0x4E1694u, 0x4E169Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E169Cu;
label_4e169c:
    // 0x4e169c: 0x2800b  movn        $s0, $zero, $v0
    ctx->pc = 0x4e169cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x4e16a0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x4e16a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x4e16a4: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4E16A4u;
    {
        const bool branch_taken_0x4e16a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4E16A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E16A4u;
        // 0x4e16a8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e16a4) {
            ctx->pc = 0x4E16C0u;
            goto label_4e16c0;
        }
    }
    ctx->pc = 0x4E16ACu;
    // 0x4e16ac: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x4E16ACu;
    SET_GPR_U32(ctx, 31, 0x4E16B4u);
    ctx->pc = 0x4E16B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E16ACu;
    // 0x4e16b0: 0x240500ff  addiu       $a1, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x4E16ACu, 0x4E16B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E16B4u;
label_4e16b4:
    // 0x4e16b4: 0x50102b  sltu        $v0, $v0, $s0
    ctx->pc = 0x4e16b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x4e16b8: 0x50400032  beql        $v0, $zero, . + 4 + (0x32 << 2)
    ctx->pc = 0x4E16B8u;
    {
        const bool branch_taken_0x4e16b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e16b8) {
            ctx->pc = 0x4E16BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E16B8u;
            // 0x4e16bc: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1784u;
            goto label_4e1784;
        }
    }
    ctx->pc = 0x4E16C0u;
label_4e16c0:
    // 0x4e16c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e16c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e16c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e16c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e16c8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E16C8u;
    SET_GPR_U32(ctx, 31, 0x4E16D0u);
    ctx->pc = 0x4E16CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E16C8u;
    // 0x4e16cc: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E16C8u, 0x4E16D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E16D0u;
label_4e16d0:
    // 0x4e16d0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4e16d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e16d4: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4e16d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4e16d8: 0x1622000a  bne         $s1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4E16D8u;
    {
        const bool branch_taken_0x4e16d8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E16D8u;
        // 0x4e16dc: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e16d8) {
            ctx->pc = 0x4E1704u;
            goto label_4e1704;
        }
    }
    ctx->pc = 0x4E16E0u;
    // 0x4e16e0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x4e16e0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e16e4: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e16e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e16e8: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4e16e8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e16ec: 0xa3b00002  sb          $s0, 0x2($sp)
    ctx->pc = 0x4e16ecu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 16));
    // 0x4e16f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e16f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e16f4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x4E16F4u;
    SET_GPR_U32(ctx, 31, 0x4E16FCu);
    ctx->pc = 0x4E16F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E16F4u;
    // 0x4e16f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x4E16F4u, 0x4E16FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E16FCu;
label_4e16fc:
    // 0x4e16fc: 0x10000087  b           . + 4 + (0x87 << 2)
    ctx->pc = 0x4E16FCu;
    {
        const bool branch_taken_0x4e16fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E1700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E16FCu;
        // 0x4e1700: 0xa2700013  sb          $s0, 0x13($s3) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 19), 19), (uint8_t)GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e16fc) {
            ctx->pc = 0x4E191Cu;
            goto label_4e191c;
        }
    }
    ctx->pc = 0x4E1704u;
label_4e1704:
    // 0x4e1704: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e1704u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e1708: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e1708u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e170c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4e170cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1710: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4E1710u;
    SET_GPR_U32(ctx, 31, 0x4E1718u);
    ctx->pc = 0x4E1714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1710u;
    // 0x4e1714: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4E1710u, 0x4E1718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1718u;
label_4e1718:
    // 0x4e1718: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4e1718u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4e171c: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x4e171cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x4e1720: 0xc16d128  jal         func_5B44A0
    ctx->pc = 0x4E1720u;
    SET_GPR_U32(ctx, 31, 0x4E1728u);
    ctx->pc = 0x4E1724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1720u;
    // 0x4e1724: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B44A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B44A0u, 0x4E1720u, 0x4E1728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1728u;
label_4e1728:
    // 0x4e1728: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x4E1728u;
    {
        const bool branch_taken_0x4e1728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E172Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1728u;
        // 0x4e172c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1728) {
            ctx->pc = 0x4E1920u;
            goto label_4e1920;
        }
    }
    ctx->pc = 0x4E1730u;
label_4e1730:
    // 0x4e1730: 0xc183d98  jal         func_60F660
    ctx->pc = 0x4E1730u;
    SET_GPR_U32(ctx, 31, 0x4E1738u);
    ctx->pc = 0x4E1734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1730u;
    // 0x4e1734: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60F660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60F660u, 0x4E1730u, 0x4E1738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1738u;
label_4e1738:
    // 0x4e1738: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e1738u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e173c: 0x54430011  bnel        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x4E173Cu;
    {
        const bool branch_taken_0x4e173c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e173c) {
            ctx->pc = 0x4E1740u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E173Cu;
            // 0x4e1740: 0xc6610008  lwc1        $f1, 0x8($s3) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1784u;
            goto label_4e1784;
        }
    }
    ctx->pc = 0x4E1744u;
    // 0x4e1744: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e1744u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1748: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4e1748u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e174c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4E174Cu;
    SET_GPR_U32(ctx, 31, 0x4E1754u);
    ctx->pc = 0x4E1750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E174Cu;
    // 0x4e1750: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4E174Cu, 0x4E1754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1754u;
label_4e1754:
    // 0x4e1754: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4e1754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4e1758: 0x8e45031c  lw          $a1, 0x31C($s2)
    ctx->pc = 0x4e1758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4e175c: 0x24030018  addiu       $v1, $zero, 0x18
    ctx->pc = 0x4e175cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x4e1760: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x4e1760u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x4e1764: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x4e1764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1768: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x4e1768u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e176c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4e176cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1770: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x4E1770u;
    SET_GPR_U32(ctx, 31, 0x4E1778u);
    ctx->pc = 0x4E1774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1770u;
    // 0x4e1774: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x4E1770u, 0x4E1778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1778u;
label_4e1778:
    // 0x4e1778: 0x10000069  b           . + 4 + (0x69 << 2)
    ctx->pc = 0x4E1778u;
    {
        const bool branch_taken_0x4e1778 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E177Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1778u;
        // 0x4e177c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1778) {
            ctx->pc = 0x4E1920u;
            goto label_4e1920;
        }
    }
    ctx->pc = 0x4E1780u;
label_4e1780:
    // 0x4e1780: 0xc6610008  lwc1        $f1, 0x8($s3)
    ctx->pc = 0x4e1780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_4e1784:
    // 0x4e1784: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e1784u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e1788: 0x0  nop
    ctx->pc = 0x4e1788u;
    // NOP
    // 0x4e178c: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e178cu;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1790: 0x0  nop
    ctx->pc = 0x4e1790u;
    // NOP
    // 0x4e1794: 0x45030045  bc1tl       . + 4 + (0x45 << 2)
    ctx->pc = 0x4E1794u;
    {
        const bool branch_taken_0x4e1794 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e1794) {
            ctx->pc = 0x4E1798u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1794u;
            // 0x4e1798: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E18ACu;
            goto label_4e18ac;
        }
    }
    ctx->pc = 0x4E179Cu;
    // 0x4e179c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e179cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e17a0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e17a0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e17a4: 0x0  nop
    ctx->pc = 0x4e17a4u;
    // NOP
    // 0x4e17a8: 0x46000832  c.eq.s      $f1, $f0
    ctx->pc = 0x4e17a8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e17ac: 0x0  nop
    ctx->pc = 0x4e17acu;
    // NOP
    // 0x4e17b0: 0x45000010  bc1f        . + 4 + (0x10 << 2)
    ctx->pc = 0x4E17B0u;
    {
        const bool branch_taken_0x4e17b0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E17B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E17B0u;
        // 0x4e17b4: 0x3c10000e  lui         $s0, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)14 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e17b0) {
            ctx->pc = 0x4E17F4u;
            goto label_4e17f4;
        }
    }
    ctx->pc = 0x4E17B8u;
    // 0x4e17b8: 0x8e4401c8  lw          $a0, 0x1C8($s2)
    ctx->pc = 0x4e17b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e17bc: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x4e17bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4e17c0: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E17C0u;
    SET_GPR_U32(ctx, 31, 0x4E17C8u);
    ctx->pc = 0x4E17C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E17C0u;
    // 0x4e17c4: 0x361038e2  ori         $s0, $s0, 0x38E2 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)14562);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E17C0u, 0x4E17C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E17C8u;
label_4e17c8:
    // 0x4e17c8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e17c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e17cc: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4E17CCu;
    {
        const bool branch_taken_0x4e17cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E17D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E17CCu;
        // 0x4e17d0: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e17cc) {
            ctx->pc = 0x4E17FCu;
            goto label_4e17fc;
        }
    }
    ctx->pc = 0x4E17D4u;
    // 0x4e17d4: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4e17d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4e17d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E17D8u;
    SET_GPR_U32(ctx, 31, 0x4E17E0u);
    ctx->pc = 0x4E17DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E17D8u;
    // 0x4e17dc: 0x8e650004  lw          $a1, 0x4($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E17D8u, 0x4E17E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E17E0u;
label_4e17e0:
    // 0x4e17e0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e17e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e17e4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E17E4u;
    {
        const bool branch_taken_0x4e17e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E17E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E17E4u;
        // 0x4e17e8: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e17e4) {
            ctx->pc = 0x4E17FCu;
            goto label_4e17fc;
        }
    }
    ctx->pc = 0x4E17ECu;
    // 0x4e17ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4e17ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e17f0: 0xa2420215  sb          $v0, 0x215($s2)
    ctx->pc = 0x4e17f0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 533), (uint8_t)GPR_U32(ctx, 2));
label_4e17f4:
    // 0x4e17f4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e17f4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e17f8: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e17f8u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4e17fc:
    // 0x4e17fc: 0x3c013c11  lui         $at, 0x3C11
    ctx->pc = 0x4e17fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15377 << 16));
    // 0x4e1800: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4e1800u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4e1804: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4e1804u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e1808: 0xc64201cc  lwc1        $f2, 0x1CC($s2)
    ctx->pc = 0x4e1808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4e180c: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4e180cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4e1810: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4e1810u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e1814: 0x0  nop
    ctx->pc = 0x4e1814u;
    // NOP
    // 0x4e1818: 0x45020018  bc1fl       . + 4 + (0x18 << 2)
    ctx->pc = 0x4E1818u;
    {
        const bool branch_taken_0x4e1818 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e1818) {
            ctx->pc = 0x4E181Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1818u;
            // 0x4e181c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E187Cu;
            goto label_4e187c;
        }
    }
    ctx->pc = 0x4E1820u;
    // 0x4e1820: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x4e1820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4e1824: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E1824u;
    SET_GPR_U32(ctx, 31, 0x4E182Cu);
    ctx->pc = 0x4E1828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1824u;
    // 0x4e1828: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E1824u, 0x4E182Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E182Cu;
label_4e182c:
    // 0x4e182c: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4e182cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4e1830: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4e1830u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4e1834: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e1834u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e1838: 0x54600010  bnel        $v1, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E1838u;
    {
        const bool branch_taken_0x4e1838 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e1838) {
            ctx->pc = 0x4E183Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1838u;
            // 0x4e183c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E187Cu;
            goto label_4e187c;
        }
    }
    ctx->pc = 0x4E1840u;
    // 0x4e1840: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4e1840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4e1844: 0x3c100075  lui         $s0, 0x75
    ctx->pc = 0x4e1844u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)117 << 16));
    // 0x4e1848: 0x8e4501c8  lw          $a1, 0x1C8($s2)
    ctx->pc = 0x4e1848u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
    // 0x4e184c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E184Cu;
    SET_GPR_U32(ctx, 31, 0x4E1854u);
    ctx->pc = 0x4E1850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E184Cu;
    // 0x4e1850: 0x36105555  ori         $s0, $s0, 0x5555 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21845);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E184Cu, 0x4E1854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1854u;
label_4e1854:
    // 0x4e1854: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e1854u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e1858: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x4E1858u;
    {
        const bool branch_taken_0x4e1858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e1858) {
            ctx->pc = 0x4E185Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1858u;
            // 0x4e185c: 0x8e630004  lw          $v1, 0x4($s3) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E187Cu;
            goto label_4e187c;
        }
    }
    ctx->pc = 0x4E1860u;
    // 0x4e1860: 0x8e4401d0  lw          $a0, 0x1D0($s2)
    ctx->pc = 0x4e1860u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4e1864: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E1864u;
    SET_GPR_U32(ctx, 31, 0x4E186Cu);
    ctx->pc = 0x4E1868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E1864u;
    // 0x4e1868: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E1864u, 0x4E186Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E186Cu;
label_4e186c:
    // 0x4e186c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x4e186cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e1870: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4E1870u;
    {
        const bool branch_taken_0x4e1870 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4e1870) {
            ctx->pc = 0x4E1874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E1870u;
            // 0x4e1874: 0xae600008  sw          $zero, 0x8($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E1878u;
            goto label_4e1878;
        }
    }
    ctx->pc = 0x4E1878u;
label_4e1878:
    // 0x4e1878: 0x8e630004  lw          $v1, 0x4($s3)
    ctx->pc = 0x4e1878u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_4e187c:
    // 0x4e187c: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4e187cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e1880: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E1880u;
    {
        const bool branch_taken_0x4e1880 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4E1884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1880u;
        // 0x4e1884: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e1880) {
            ctx->pc = 0x4E188Cu;
            goto label_4e188c;
        }
    }
    ctx->pc = 0x4E1888u;
    // 0x4e1888: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e1888u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e188c:
    // 0x4e188c: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4e188cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e1890: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e1890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e1894: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x4e1894u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x4e1898: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4e1898u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4e189c: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4e189cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e18a0: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4e18a0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
    // 0x4e18a4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x4E18A4u;
    {
        const bool branch_taken_0x4e18a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E18A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E18A4u;
        // 0x4e18a8: 0xc66c0008  lwc1        $f12, 0x8($s3) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e18a4) {
            ctx->pc = 0x4E1910u;
            goto label_4e1910;
        }
    }
    ctx->pc = 0x4E18ACu;
label_4e18ac:
    // 0x4e18ac: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E18ACu;
    SET_GPR_U32(ctx, 31, 0x4E18B4u);
    ctx->pc = 0x4E18B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E18ACu;
    // 0x4e18b0: 0x8e650000  lw          $a1, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E18ACu, 0x4E18B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E18B4u;
label_4e18b4:
    // 0x4e18b4: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x4e18b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x4e18b8: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x4e18b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x4e18bc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4e18bcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4e18c0: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x4E18C0u;
    {
        const bool branch_taken_0x4e18c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E18C0u;
        // 0x4e18c4: 0x3c060080  lui         $a2, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e18c0) {
            ctx->pc = 0x4E191Cu;
            goto label_4e191c;
        }
    }
    ctx->pc = 0x4E18C8u;
    // 0x4e18c8: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4e18c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e18cc: 0x3c0500ff  lui         $a1, 0xFF
    ctx->pc = 0x4e18ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)255 << 16));
    // 0x4e18d0: 0x661021  addu        $v0, $v1, $a2
    ctx->pc = 0x4e18d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x4e18d4: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x4e18d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x4e18d8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e18d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e18dc: 0x14430002  bne         $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4E18DCu;
    {
        const bool branch_taken_0x4e18dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4E18E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E18DCu;
        // 0x4e18e0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e18dc) {
            ctx->pc = 0x4E18E8u;
            goto label_4e18e8;
        }
    }
    ctx->pc = 0x4E18E4u;
    // 0x4e18e4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4e18e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4e18e8:
    // 0x4e18e8: 0xa2440214  sb          $a0, 0x214($s2)
    ctx->pc = 0x4e18e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x4e18ec: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4e18ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4e18f0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4e18f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4e18f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e18f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e18f8: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x4e18f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e18fc: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x4e18fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x4e1900: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x4e1900u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x4e1904: 0xae42020c  sw          $v0, 0x20C($s2)
    ctx->pc = 0x4e1904u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 524), GPR_U32(ctx, 2));
    // 0x4e1908: 0x8e630000  lw          $v1, 0x0($s3)
    ctx->pc = 0x4e1908u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x4e190c: 0xae430210  sw          $v1, 0x210($s2)
    ctx->pc = 0x4e190cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 528), GPR_U32(ctx, 3));
label_4e1910:
    // 0x4e1910: 0xc185eee  jal         func_617BB8
    ctx->pc = 0x4E1910u;
    SET_GPR_U32(ctx, 31, 0x4E1918u);
    ctx->pc = 0x617BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x617BB8u, 0x4E1910u, 0x4E1918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E1918u;
label_4e1918:
    // 0x4e1918: 0xe6400208  swc1        $f0, 0x208($s2)
    ctx->pc = 0x4e1918u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 520), bits); }
label_4e191c:
    // 0x4e191c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4e191cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4e1920:
    // 0x4e1920: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4e1920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e1924: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4e1924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e1928: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4e1928u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e192c: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4e192cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e1930: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4e1930u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4e1934: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4e1934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4e1938: 0x3e00008  jr          $ra
    ctx->pc = 0x4E1938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E193Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E1938u;
        // 0x4e193c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E1938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E1940u;
}
