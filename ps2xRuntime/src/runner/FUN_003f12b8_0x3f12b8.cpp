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

// Function: FUN_003f12b8
// Address: 0x3f12b8 - 0x3f13b0
void FUN_003f12b8_0x3f12b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f12b8_0x3f12b8");
#endif

    switch (ctx->pc) {
        case 0x3f12e8u: goto label_3f12e8;
        case 0x3f1344u: goto label_3f1344;
        case 0x3f1364u: goto label_3f1364;
        case 0x3f1378u: goto label_3f1378;
        case 0x3f1398u: goto label_3f1398;
        default: break;
    }

    ctx->pc = 0x3f12b8u;

    // 0x3f12b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3f12b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x3f12bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3f12bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x3f12c0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3f12c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x3f12c4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f12c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f12c8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3f12c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3f12cc: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x3f12ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f12d0: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f12d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f12d4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3F12D4u;
    {
        const bool branch_taken_0x3f12d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F12D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F12D4u;
        // 0x3f12d8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f12d4) {
            ctx->pc = 0x3F1304u;
            goto label_3f1304;
        }
    }
    ctx->pc = 0x3F12DCu;
    // 0x3f12dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3f12dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f12e0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x3F12E0u;
    SET_GPR_U32(ctx, 31, 0x3F12E8u);
    ctx->pc = 0x3F12E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F12E0u;
    // 0x3f12e4: 0x26050024  addiu       $a1, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x3F12E0u, 0x3F12E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F12E8u;
label_3f12e8:
    // 0x3f12e8: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x3F12E8u;
    {
        const bool branch_taken_0x3f12e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F12ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F12E8u;
        // 0x3f12ec: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f12e8) {
            ctx->pc = 0x3F139Cu;
            goto label_3f139c;
        }
    }
    ctx->pc = 0x3F12F0u;
    // 0x3f12f0: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x3f12f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3f12f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x3f12f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x3f12f8: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x3f12f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x3f12fc: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x3f12fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3f1300: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x3f1300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_3f1304:
    // 0x3f1304: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x3f1304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3f1308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f1308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f130c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3F130Cu;
    {
        const bool branch_taken_0x3f130c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x3f130c) {
            ctx->pc = 0x3F1320u;
            goto label_3f1320;
        }
    }
    ctx->pc = 0x3F1314u;
    // 0x3f1314: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x3f1314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x3f1318: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x3F1318u;
    {
        const bool branch_taken_0x3f1318 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1318u;
        // 0x3f131c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1318) {
            ctx->pc = 0x3F139Cu;
            goto label_3f139c;
        }
    }
    ctx->pc = 0x3F1320u;
label_3f1320:
    // 0x3f1320: 0x1460001e  bnez        $v1, . + 4 + (0x1E << 2)
    ctx->pc = 0x3F1320u;
    {
        const bool branch_taken_0x3f1320 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1320u;
        // 0x3f1324: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1320) {
            ctx->pc = 0x3F139Cu;
            goto label_3f139c;
        }
    }
    ctx->pc = 0x3F1328u;
    // 0x3f1328: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f1328u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f132c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f132cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1330: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x3f1330u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1334: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x3f1334u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x3f1338: 0x24c61970  addiu       $a2, $a2, 0x1970
    ctx->pc = 0x3f1338u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6512));
    // 0x3f133c: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F133Cu;
    SET_GPR_U32(ctx, 31, 0x3F1344u);
    ctx->pc = 0x3F1340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F133Cu;
    // 0x3f1340: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F133Cu, 0x3F1344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1344u;
label_3f1344:
    // 0x3f1344: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3f1344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f1348: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x3f1348u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x3f134c: 0xa6000030  sh          $zero, 0x30($s0)
    ctx->pc = 0x3f134cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 48), (uint16_t)GPR_U32(ctx, 0));
    // 0x3f1350: 0x2406000c  addiu       $a2, $zero, 0xC
    ctx->pc = 0x3f1350u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3f1354: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3f1354u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x3f1358: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3f1358u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f135c: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3F135Cu;
    SET_GPR_U32(ctx, 31, 0x3F1364u);
    ctx->pc = 0x3F1360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F135Cu;
    // 0x3f1360: 0x26040024  addiu       $a0, $s0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3F135Cu, 0x3F1364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1364u;
label_3f1364:
    // 0x3f1364: 0x96060034  lhu         $a2, 0x34($s0)
    ctx->pc = 0x3f1364u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x3f1368: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f1368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f136c: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x3f136cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x3f1370: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3F1370u;
    SET_GPR_U32(ctx, 31, 0x3F1378u);
    ctx->pc = 0x3F1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1370u;
    // 0x3f1374: 0x630c0  sll         $a2, $a2, 3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3F1370u, 0x3F1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1378u;
label_3f1378:
    // 0x3f1378: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3f1378u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
    // 0x3f137c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f137cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f1380: 0x3c057376  lui         $a1, 0x7376
    ctx->pc = 0x3f1380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29558 << 16));
    // 0x3f1384: 0x24e70ab8  addiu       $a3, $a3, 0xAB8
    ctx->pc = 0x3f1384u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2744));
    // 0x3f1388: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x3f1388u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f138c: 0x34a56977  ori         $a1, $a1, 0x6977
    ctx->pc = 0x3f138cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26999);
    // 0x3f1390: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3F1390u;
    SET_GPR_U32(ctx, 31, 0x3F1398u);
    ctx->pc = 0x3F1394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1390u;
    // 0x3f1394: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F1390u, 0x3F1398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1398u;
label_3f1398:
    // 0x3f1398: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f1398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f139c:
    // 0x3f139c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3f139cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f13a0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3f13a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3f13a4: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3f13a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3f13a8: 0x3e00008  jr          $ra
    ctx->pc = 0x3F13A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F13ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F13A8u;
        // 0x3f13ac: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F13A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F13B0u;
}
