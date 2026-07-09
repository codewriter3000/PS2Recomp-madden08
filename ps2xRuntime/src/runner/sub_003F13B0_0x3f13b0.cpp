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

// Function: sub_003F13B0
// Address: 0x3f13b0 - 0x3f1500
void sub_003F13B0_0x3f13b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F13B0_0x3f13b0");
#endif

    switch (ctx->pc) {
        case 0x3f1424u: goto label_3f1424;
        case 0x3f143cu: goto label_3f143c;
        case 0x3f1454u: goto label_3f1454;
        case 0x3f146cu: goto label_3f146c;
        case 0x3f14a8u: goto label_3f14a8;
        case 0x3f14c0u: goto label_3f14c0;
        case 0x3f14e4u: goto label_3f14e4;
        default: break;
    }

    ctx->pc = 0x3f13b0u;

    // 0x3f13b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x3f13b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x3f13b4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x3f13b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f13b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x3f13b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x3f13bc: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x3f13bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x3f13c0: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x3f13c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x3f13c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3f13c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f13c8: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3f13c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3f13cc: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f13ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f13d0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F13D0u;
    {
        const bool branch_taken_0x3f13d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F13D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F13D0u;
        // 0x3f13d4: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f13d0) {
            ctx->pc = 0x3F13E0u;
            goto label_3f13e0;
        }
    }
    ctx->pc = 0x3F13D8u;
    // 0x3f13d8: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x3F13D8u;
    {
        const bool branch_taken_0x3f13d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F13D8u;
        // 0x3f13dc: 0x2402fffc  addiu       $v0, $zero, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f13d8) {
            ctx->pc = 0x3F14E8u;
            goto label_3f14e8;
        }
    }
    ctx->pc = 0x3F13E0u;
label_3f13e0:
    // 0x3f13e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3f13e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3f13e4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x3f13e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x3f13e8: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x3F13E8u;
    {
        const bool branch_taken_0x3f13e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F13ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F13E8u;
        // 0x3f13ec: 0x2402fffa  addiu       $v0, $zero, -0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967290));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f13e8) {
            ctx->pc = 0x3F14E8u;
            goto label_3f14e8;
        }
    }
    ctx->pc = 0x3F13F0u;
    // 0x3f13f0: 0x96220034  lhu         $v0, 0x34($s1)
    ctx->pc = 0x3f13f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 52)));
    // 0x3f13f4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x3f13f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x3f13f8: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3F13F8u;
    {
        const bool branch_taken_0x3f13f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3f13f8) {
            ctx->pc = 0x3F13FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3F13F8u;
            // 0x3f13fc: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3F1408u;
            goto label_3f1408;
        }
    }
    ctx->pc = 0x3F1400u;
    // 0x3f1400: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x3F1400u;
    {
        const bool branch_taken_0x3f1400 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F1404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1400u;
        // 0x3f1404: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1400) {
            ctx->pc = 0x3F14E8u;
            goto label_3f14e8;
        }
    }
    ctx->pc = 0x3F1408u;
label_3f1408:
    // 0x3f1408: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x3f1408u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3f140c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3F140Cu;
    {
        const bool branch_taken_0x3f140c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F140Cu;
        // 0x3f1410: 0x3c060010  lui         $a2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f140c) {
            ctx->pc = 0x3F142Cu;
            goto label_3f142c;
        }
    }
    ctx->pc = 0x3F1414u;
    // 0x3f1414: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f1414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f1418: 0x3c057065  lui         $a1, 0x7065
    ctx->pc = 0x3f1418u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28773 << 16));
    // 0x3f141c: 0xc0f5920  jal         func_3D6480
    ctx->pc = 0x3F141Cu;
    SET_GPR_U32(ctx, 31, 0x3F1424u);
    ctx->pc = 0x3F1420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F141Cu;
    // 0x3f1420: 0x34a57273  ori         $a1, $a1, 0x7273 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29299);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6480u, 0x3F141Cu, 0x3F1424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1424u;
label_3f1424:
    // 0x3f1424: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3f1424u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1428: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f1428u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
label_3f142c:
    // 0x3f142c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f142cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1430: 0x24c61988  addiu       $a2, $a2, 0x1988
    ctx->pc = 0x3f1430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6536));
    // 0x3f1434: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F1434u;
    SET_GPR_U32(ctx, 31, 0x3F143Cu);
    ctx->pc = 0x3F1438u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1434u;
    // 0x3f1438: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F1434u, 0x3F143Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F143Cu;
label_3f143c:
    // 0x3f143c: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f143cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f1440: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f1440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f1444: 0x24c61978  addiu       $a2, $a2, 0x1978
    ctx->pc = 0x3f1444u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6520));
    // 0x3f1448: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3f1448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3f144c: 0xc0f7350  jal         func_3DCD40
    ctx->pc = 0x3F144Cu;
    SET_GPR_U32(ctx, 31, 0x3F1454u);
    ctx->pc = 0x3F1450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F144Cu;
    // 0x3f1450: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCD40u, 0x3F144Cu, 0x3F1454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F1454u;
label_3f1454:
    // 0x3f1454: 0x3c060010  lui         $a2, 0x10
    ctx->pc = 0x3f1454u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)16 << 16));
    // 0x3f1458: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3f1458u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f145c: 0x24c61970  addiu       $a2, $a2, 0x1970
    ctx->pc = 0x3f145cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6512));
    // 0x3f1460: 0x24050040  addiu       $a1, $zero, 0x40
    ctx->pc = 0x3f1460u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x3f1464: 0xc0f7584  jal         func_3DD610
    ctx->pc = 0x3F1464u;
    SET_GPR_U32(ctx, 31, 0x3F146Cu);
    ctx->pc = 0x3F1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F1464u;
    // 0x3f1468: 0x26270024  addiu       $a3, $s1, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DD610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DD610u, 0x3F1464u, 0x3F146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F146Cu;
label_3f146c:
    // 0x3f146c: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x3f146cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x3f1470: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3f1470u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3f1474: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x3f1474u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x3f1478: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x3f1478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x3f147c: 0xae200010  sw          $zero, 0x10($s1)
    ctx->pc = 0x3f147cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
    // 0x3f1480: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x3f1480u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x3f1484: 0xa6300036  sh          $s0, 0x36($s1)
    ctx->pc = 0x3f1484u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 54), (uint16_t)GPR_U32(ctx, 16));
    // 0x3f1488: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x3f1488u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x3f148c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x3f148cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x3f1490: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x3F1490u;
    {
        const bool branch_taken_0x3f1490 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F1494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F1490u;
        // 0x3f1494: 0x3c07003f  lui         $a3, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f1490) {
            ctx->pc = 0x3F14C8u;
            goto label_3f14c8;
        }
    }
    ctx->pc = 0x3F1498u;
    // 0x3f1498: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f1498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f149c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3f149cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f14a0: 0xc0f598e  jal         func_3D6638
    ctx->pc = 0x3F14A0u;
    SET_GPR_U32(ctx, 31, 0x3F14A8u);
    ctx->pc = 0x3F14A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F14A0u;
    // 0x3f14a4: 0x3c10656e  lui         $s0, 0x656E (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)25966 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D6638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D6638u, 0x3F14A0u, 0x3F14A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F14A8u;
label_3f14a8:
    // 0x3f14a8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x3F14A8u;
    {
        const bool branch_taken_0x3f14a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F14ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F14A8u;
        // 0x3f14ac: 0x36105553  ori         $s0, $s0, 0x5553 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21843);
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f14a8) {
            ctx->pc = 0x3F14B4u;
            goto label_3f14b4;
        }
    }
    ctx->pc = 0x3F14B0u;
    // 0x3f14b0: 0x8c5001b4  lw          $s0, 0x1B4($v0)
    ctx->pc = 0x3f14b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 436)));
label_3f14b4:
    // 0x3f14b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3f14b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f14b8: 0xc0fb264  jal         func_3EC990
    ctx->pc = 0x3F14B8u;
    SET_GPR_U32(ctx, 31, 0x3F14C0u);
    ctx->pc = 0x3F14BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F14B8u;
    // 0x3f14bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC990u, 0x3F14B8u, 0x3F14C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F14C0u;
label_3f14c0:
    // 0x3f14c0: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x3f14c0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x3f14c4: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3f14c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
label_3f14c8:
    // 0x3f14c8: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3f14c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3f14cc: 0x3c057364  lui         $a1, 0x7364
    ctx->pc = 0x3f14ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29540 << 16));
    // 0x3f14d0: 0x24e70f90  addiu       $a3, $a3, 0xF90
    ctx->pc = 0x3f14d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 3984));
    // 0x3f14d4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x3f14d4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f14d8: 0x34a57461  ori         $a1, $a1, 0x7461
    ctx->pc = 0x3f14d8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29793);
    // 0x3f14dc: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3F14DCu;
    SET_GPR_U32(ctx, 31, 0x3F14E4u);
    ctx->pc = 0x3F14E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F14DCu;
    // 0x3f14e0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F14DCu, 0x3F14E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F14E4u;
label_3f14e4:
    // 0x3f14e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f14e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f14e8:
    // 0x3f14e8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3f14e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3f14ec: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3f14ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3f14f0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x3f14f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3f14f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3F14F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F14F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F14F4u;
        // 0x3f14f8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F14F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F14FCu;
    // 0x3f14fc: 0x0  nop
    ctx->pc = 0x3f14fcu;
    // NOP
}
