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

// Function: sub_001A1380
// Address: 0x1a1380 - 0x1a1f30
void sub_001A1380_0x1a1380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001A1380_0x1a1380");
#endif

    ctx->pc = 0x1a1380u;

    // 0x1a1380: 0x14800027  bnez        $a0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1A1380u;
    {
        const bool branch_taken_0x1a1380 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1380u;
        // 0x1a1384: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1380) {
            ctx->pc = 0x1A1420u;
            goto label_1a1420;
        }
    }
    ctx->pc = 0x1A1388u;
    // 0x1a1388: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1388u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a138c: 0x14a2000f  bne         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A138Cu;
    {
        const bool branch_taken_0x1a138c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A138Cu;
        // 0x1a1390: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a138c) {
            ctx->pc = 0x1A13CCu;
            goto label_1a13cc;
        }
    }
    ctx->pc = 0x1A1394u;
    // 0x1a1394: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1398: 0x28420042  slti        $v0, $v0, 0x42
    ctx->pc = 0x1a1398u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1a139c: 0x104002dd  beqz        $v0, . + 4 + (0x2DD << 2)
    ctx->pc = 0x1A139Cu;
    {
        const bool branch_taken_0x1a139c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A13A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A139Cu;
        // 0x1a13a0: 0x28830046  slti        $v1, $a0, 0x46 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)70) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a139c) {
            ctx->pc = 0x1A1F14u;
            goto label_1a1f14;
        }
    }
    ctx->pc = 0x1A13A4u;
    // 0x1a13a4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a13a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a13a8: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x1a13a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1a13ac: 0x104002da  beqz        $v0, . + 4 + (0x2DA << 2)
    ctx->pc = 0x1A13ACu;
    {
        const bool branch_taken_0x1a13ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A13B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13ACu;
        // 0x1a13b0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13ac) {
            ctx->pc = 0x1A1F18u;
            goto label_1a1f18;
        }
    }
    ctx->pc = 0x1A13B4u;
    // 0x1a13b4: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a13b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a13b8: 0x28420042  slti        $v0, $v0, 0x42
    ctx->pc = 0x1a13b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1a13bc: 0x144002d8  bnez        $v0, . + 4 + (0x2D8 << 2)
    ctx->pc = 0x1A13BCu;
    {
        const bool branch_taken_0x1a13bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A13C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13BCu;
        // 0x1a13c0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13bc) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A13C4u;
    // 0x1a13c4: 0x100002d4  b           . + 4 + (0x2D4 << 2)
    ctx->pc = 0x1A13C4u;
    {
        const bool branch_taken_0x1a13c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13C4u;
        // 0x1a13c8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13c4) {
            ctx->pc = 0x1A1F18u;
            goto label_1a1f18;
        }
    }
    ctx->pc = 0x1A13CCu;
label_1a13cc:
    // 0x1a13cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a13ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a13d0: 0x28420042  slti        $v0, $v0, 0x42
    ctx->pc = 0x1a13d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1a13d4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A13D4u;
    {
        const bool branch_taken_0x1a13d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A13D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13D4u;
        // 0x1a13d8: 0x28820043  slti        $v0, $a0, 0x43 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)67) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13d4) {
            ctx->pc = 0x1A1400u;
            goto label_1a1400;
        }
    }
    ctx->pc = 0x1A13DCu;
    // 0x1a13dc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a13dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a13e0: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x1a13e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1a13e4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A13E4u;
    {
        const bool branch_taken_0x1a13e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A13E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13E4u;
        // 0x1a13e8: 0x28820043  slti        $v0, $a0, 0x43 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)67) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13e4) {
            ctx->pc = 0x1A1400u;
            goto label_1a1400;
        }
    }
    ctx->pc = 0x1A13ECu;
    // 0x1a13ec: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a13ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a13f0: 0x28420042  slti        $v0, $v0, 0x42
    ctx->pc = 0x1a13f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1a13f4: 0x144002ca  bnez        $v0, . + 4 + (0x2CA << 2)
    ctx->pc = 0x1A13F4u;
    {
        const bool branch_taken_0x1a13f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A13F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A13F4u;
        // 0x1a13f8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a13f4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A13FCu;
    // 0x1a13fc: 0x28820043  slti        $v0, $a0, 0x43
    ctx->pc = 0x1a13fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)67) ? 1 : 0);
label_1a1400:
    // 0x1a1400: 0x144002c7  bnez        $v0, . + 4 + (0x2C7 << 2)
    ctx->pc = 0x1A1400u;
    {
        const bool branch_taken_0x1a1400 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1400u;
        // 0x1a1404: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1400) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1408u;
    // 0x1a1408: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a140c: 0x28420040  slti        $v0, $v0, 0x40
    ctx->pc = 0x1a140cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)64) ? 1 : 0);
    // 0x1a1410: 0x144002c3  bnez        $v0, . + 4 + (0x2C3 << 2)
    ctx->pc = 0x1A1410u;
    {
        const bool branch_taken_0x1a1410 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1410) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1418u;
    // 0x1a1418: 0x100000b4  b           . + 4 + (0xB4 << 2)
    ctx->pc = 0x1A1418u;
    {
        const bool branch_taken_0x1a1418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1418u;
        // 0x1a141c: 0x8cc2000c  lw          $v0, 0xC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1418) {
            ctx->pc = 0x1A16ECu;
            goto label_1a16ec;
        }
    }
    ctx->pc = 0x1A1420u;
label_1a1420:
    // 0x1a1420: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1420u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1424: 0x14830031  bne         $a0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x1A1424u;
    {
        const bool branch_taken_0x1a1424 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A1428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1424u;
        // 0x1a1428: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1424) {
            ctx->pc = 0x1A14ECu;
            goto label_1a14ec;
        }
    }
    ctx->pc = 0x1A142Cu;
    // 0x1a142c: 0x14a40016  bne         $a1, $a0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1A142Cu;
    {
        const bool branch_taken_0x1a142c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x1A1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A142Cu;
        // 0x1a1430: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a142c) {
            ctx->pc = 0x1A1488u;
            goto label_1a1488;
        }
    }
    ctx->pc = 0x1A1434u;
    // 0x1a1434: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1438: 0x28420059  slti        $v0, $v0, 0x59
    ctx->pc = 0x1a1438u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)89) ? 1 : 0);
    // 0x1a143c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A143Cu;
    {
        const bool branch_taken_0x1a143c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A143Cu;
        // 0x1a1440: 0x8cc3002c  lw          $v1, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a143c) {
            ctx->pc = 0x1A1460u;
            goto label_1a1460;
        }
    }
    ctx->pc = 0x1A1444u;
    // 0x1a1444: 0x28620058  slti        $v0, $v1, 0x58
    ctx->pc = 0x1a1444u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a1448: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1448u;
    {
        const bool branch_taken_0x1a1448 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1448u;
        // 0x1a144c: 0x28620047  slti        $v0, $v1, 0x47 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1448) {
            ctx->pc = 0x1A1464u;
            goto label_1a1464;
        }
    }
    ctx->pc = 0x1A1450u;
    // 0x1a1450: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a1450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1454: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a1454u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a1458: 0x104002b1  beqz        $v0, . + 4 + (0x2B1 << 2)
    ctx->pc = 0x1A1458u;
    {
        const bool branch_taken_0x1a1458 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A145Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1458u;
        // 0x1a145c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1458) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1460u;
label_1a1460:
    // 0x1a1460: 0x28620047  slti        $v0, $v1, 0x47
    ctx->pc = 0x1a1460u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)71) ? 1 : 0);
label_1a1464:
    // 0x1a1464: 0x104002ae  beqz        $v0, . + 4 + (0x2AE << 2)
    ctx->pc = 0x1A1464u;
    {
        const bool branch_taken_0x1a1464 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1464u;
        // 0x1a1468: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1464) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A146Cu;
    // 0x1a146c: 0x28820058  slti        $v0, $a0, 0x58
    ctx->pc = 0x1a146cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a1470: 0x144002ab  bnez        $v0, . + 4 + (0x2AB << 2)
    ctx->pc = 0x1A1470u;
    {
        const bool branch_taken_0x1a1470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1470u;
        // 0x1a1474: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1470) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1478u;
    // 0x1a1478: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a147c: 0x28420056  slti        $v0, $v0, 0x56
    ctx->pc = 0x1a147cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x1a1480: 0x100002a7  b           . + 4 + (0x2A7 << 2)
    ctx->pc = 0x1A1480u;
    {
        const bool branch_taken_0x1a1480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1480u;
        // 0x1a1484: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1480) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1488u;
label_1a1488:
    // 0x1a1488: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a148c: 0x28420059  slti        $v0, $v0, 0x59
    ctx->pc = 0x1a148cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)89) ? 1 : 0);
    // 0x1a1490: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A1490u;
    {
        const bool branch_taken_0x1a1490 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1490u;
        // 0x1a1494: 0x8cc3002c  lw          $v1, 0x2C($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1490) {
            ctx->pc = 0x1A14B4u;
            goto label_1a14b4;
        }
    }
    ctx->pc = 0x1A1498u;
    // 0x1a1498: 0x28620058  slti        $v0, $v1, 0x58
    ctx->pc = 0x1a1498u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a149c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A149Cu;
    {
        const bool branch_taken_0x1a149c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A14A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A149Cu;
        // 0x1a14a0: 0x28620053  slti        $v0, $v1, 0x53 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)83) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a149c) {
            ctx->pc = 0x1A14B8u;
            goto label_1a14b8;
        }
    }
    ctx->pc = 0x1A14A4u;
    // 0x1a14a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a14a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a14a8: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a14a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a14ac: 0x1040029c  beqz        $v0, . + 4 + (0x29C << 2)
    ctx->pc = 0x1A14ACu;
    {
        const bool branch_taken_0x1a14ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A14B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14ACu;
        // 0x1a14b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14ac) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A14B4u;
label_1a14b4:
    // 0x1a14b4: 0x28620053  slti        $v0, $v1, 0x53
    ctx->pc = 0x1a14b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)83) ? 1 : 0);
label_1a14b8:
    // 0x1a14b8: 0x10400299  beqz        $v0, . + 4 + (0x299 << 2)
    ctx->pc = 0x1A14B8u;
    {
        const bool branch_taken_0x1a14b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A14BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14B8u;
        // 0x1a14bc: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14b8) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A14C0u;
    // 0x1a14c0: 0x2882005a  slti        $v0, $a0, 0x5A
    ctx->pc = 0x1a14c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x1a14c4: 0x14400296  bnez        $v0, . + 4 + (0x296 << 2)
    ctx->pc = 0x1A14C4u;
    {
        const bool branch_taken_0x1a14c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a14c4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A14CCu;
    // 0x1a14cc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a14ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a14d0: 0x28420058  slti        $v0, $v0, 0x58
    ctx->pc = 0x1a14d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a14d4: 0x14400292  bnez        $v0, . + 4 + (0x292 << 2)
    ctx->pc = 0x1A14D4u;
    {
        const bool branch_taken_0x1a14d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A14D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14D4u;
        // 0x1a14d8: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14d4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A14DCu;
    // 0x1a14dc: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a14dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a14e0: 0x28420058  slti        $v0, $v0, 0x58
    ctx->pc = 0x1a14e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a14e4: 0x1000028e  b           . + 4 + (0x28E << 2)
    ctx->pc = 0x1A14E4u;
    {
        const bool branch_taken_0x1a14e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A14E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14E4u;
        // 0x1a14e8: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14e4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A14ECu;
label_1a14ec:
    // 0x1a14ec: 0x1482002c  bne         $a0, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A14ECu;
    {
        const bool branch_taken_0x1a14ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1a14ec) {
            ctx->pc = 0x1A15A0u;
            goto label_1a15a0;
        }
    }
    ctx->pc = 0x1A14F4u;
    // 0x1a14f4: 0x14a30014  bne         $a1, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A14F4u;
    {
        const bool branch_taken_0x1a14f4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A14F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A14F4u;
        // 0x1a14f8: 0x8cc20034  lw          $v0, 0x34($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a14f4) {
            ctx->pc = 0x1A1548u;
            goto label_1a1548;
        }
    }
    ctx->pc = 0x1A14FCu;
    // 0x1a14fc: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a14fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1500: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1a1500u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1a1504: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A1504u;
    {
        const bool branch_taken_0x1a1504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1504u;
        // 0x1a1508: 0x8cc30014  lw          $v1, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1504) {
            ctx->pc = 0x1A1528u;
            goto label_1a1528;
        }
    }
    ctx->pc = 0x1A150Cu;
    // 0x1a150c: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x1a150cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x1a1510: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1a1510u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1a1514: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1514u;
    {
        const bool branch_taken_0x1a1514 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1514u;
        // 0x1a1518: 0x28620041  slti        $v0, $v1, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1514) {
            ctx->pc = 0x1A152Cu;
            goto label_1a152c;
        }
    }
    ctx->pc = 0x1A151Cu;
    // 0x1a151c: 0x2862003d  slti        $v0, $v1, 0x3D
    ctx->pc = 0x1a151cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1a1520: 0x1440027f  bnez        $v0, . + 4 + (0x27F << 2)
    ctx->pc = 0x1A1520u;
    {
        const bool branch_taken_0x1a1520 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1520u;
        // 0x1a1524: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1520) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1528u;
label_1a1528:
    // 0x1a1528: 0x28620041  slti        $v0, $v1, 0x41
    ctx->pc = 0x1a1528u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
label_1a152c:
    // 0x1a152c: 0x1440027c  bnez        $v0, . + 4 + (0x27C << 2)
    ctx->pc = 0x1A152Cu;
    {
        const bool branch_taken_0x1a152c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A152Cu;
        // 0x1a1530: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a152c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1534u;
    // 0x1a1534: 0x28a20038  slti        $v0, $a1, 0x38
    ctx->pc = 0x1a1534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x1a1538: 0x10400279  beqz        $v0, . + 4 + (0x279 << 2)
    ctx->pc = 0x1A1538u;
    {
        const bool branch_taken_0x1a1538 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A153Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1538u;
        // 0x1a153c: 0x24030037  addiu       $v1, $zero, 0x37 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1538) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1540u;
    // 0x1a1540: 0x1000024e  b           . + 4 + (0x24E << 2)
    ctx->pc = 0x1A1540u;
    {
        const bool branch_taken_0x1a1540 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1540u;
        // 0x1a1544: 0x8cc20038  lw          $v0, 0x38($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1540) {
            ctx->pc = 0x1A1E7Cu;
            goto label_1a1e7c;
        }
    }
    ctx->pc = 0x1A1548u;
label_1a1548:
    // 0x1a1548: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a1548u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a154c: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1a154cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1a1550: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A1550u;
    {
        const bool branch_taken_0x1a1550 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1550u;
        // 0x1a1554: 0x8cc30014  lw          $v1, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1550) {
            ctx->pc = 0x1A1574u;
            goto label_1a1574;
        }
    }
    ctx->pc = 0x1A1558u;
    // 0x1a1558: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x1a1558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x1a155c: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1a155cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1a1560: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1560u;
    {
        const bool branch_taken_0x1a1560 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1560u;
        // 0x1a1564: 0x28620041  slti        $v0, $v1, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1560) {
            ctx->pc = 0x1A1578u;
            goto label_1a1578;
        }
    }
    ctx->pc = 0x1A1568u;
    // 0x1a1568: 0x2862003d  slti        $v0, $v1, 0x3D
    ctx->pc = 0x1a1568u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1a156c: 0x1440026c  bnez        $v0, . + 4 + (0x26C << 2)
    ctx->pc = 0x1A156Cu;
    {
        const bool branch_taken_0x1a156c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A156Cu;
        // 0x1a1570: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a156c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1574u;
label_1a1574:
    // 0x1a1574: 0x28620041  slti        $v0, $v1, 0x41
    ctx->pc = 0x1a1574u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)65) ? 1 : 0);
label_1a1578:
    // 0x1a1578: 0x14400269  bnez        $v0, . + 4 + (0x269 << 2)
    ctx->pc = 0x1A1578u;
    {
        const bool branch_taken_0x1a1578 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1578u;
        // 0x1a157c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1578) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1580u;
    // 0x1a1580: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1580u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1584: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a1584u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a1588: 0x14400265  bnez        $v0, . + 4 + (0x265 << 2)
    ctx->pc = 0x1A1588u;
    {
        const bool branch_taken_0x1a1588 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A158Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1588u;
        // 0x1a158c: 0x28a2003d  slti        $v0, $a1, 0x3D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)61) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1588) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1590u;
    // 0x1a1590: 0x10400263  beqz        $v0, . + 4 + (0x263 << 2)
    ctx->pc = 0x1A1590u;
    {
        const bool branch_taken_0x1a1590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1590u;
        // 0x1a1594: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1590) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1598u;
    // 0x1a1598: 0x10000238  b           . + 4 + (0x238 << 2)
    ctx->pc = 0x1A1598u;
    {
        const bool branch_taken_0x1a1598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1598u;
        // 0x1a159c: 0x8cc20038  lw          $v0, 0x38($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1598) {
            ctx->pc = 0x1A1E7Cu;
            goto label_1a1e7c;
        }
    }
    ctx->pc = 0x1A15A0u;
label_1a15a0:
    // 0x1a15a0: 0x1487003b  bne         $a0, $a3, . + 4 + (0x3B << 2)
    ctx->pc = 0x1A15A0u;
    {
        const bool branch_taken_0x1a15a0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 7));
        ctx->pc = 0x1A15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15A0u;
        // 0x1a15a4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15a0) {
            ctx->pc = 0x1A1690u;
            goto label_1a1690;
        }
    }
    ctx->pc = 0x1A15A8u;
    // 0x1a15a8: 0x14a3001d  bne         $a1, $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x1A15A8u;
    {
        const bool branch_taken_0x1a15a8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A15ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15A8u;
        // 0x1a15ac: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15a8) {
            ctx->pc = 0x1A1620u;
            goto label_1a1620;
        }
    }
    ctx->pc = 0x1A15B0u;
    // 0x1a15b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a15b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a15b4: 0x28420059  slti        $v0, $v0, 0x59
    ctx->pc = 0x1a15b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)89) ? 1 : 0);
    // 0x1a15b8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A15B8u;
    {
        const bool branch_taken_0x1a15b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A15BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15B8u;
        // 0x1a15bc: 0x28820058  slti        $v0, $a0, 0x58 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15b8) {
            ctx->pc = 0x1A15F0u;
            goto label_1a15f0;
        }
    }
    ctx->pc = 0x1A15C0u;
    // 0x1a15c0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a15c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a15c4: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x1a15c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x1a15c8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A15C8u;
    {
        const bool branch_taken_0x1a15c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A15CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15C8u;
        // 0x1a15cc: 0x28820058  slti        $v0, $a0, 0x58 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15c8) {
            ctx->pc = 0x1A15F0u;
            goto label_1a15f0;
        }
    }
    ctx->pc = 0x1A15D0u;
    // 0x1a15d0: 0x8cc2002c  lw          $v0, 0x2C($a2)
    ctx->pc = 0x1a15d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x1a15d4: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x1a15d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1a15d8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A15D8u;
    {
        const bool branch_taken_0x1a15d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A15DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15D8u;
        // 0x1a15dc: 0x28820058  slti        $v0, $a0, 0x58 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15d8) {
            ctx->pc = 0x1A15F0u;
            goto label_1a15f0;
        }
    }
    ctx->pc = 0x1A15E0u;
    // 0x1a15e0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a15e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a15e4: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x1a15e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1a15e8: 0x10400248  beqz        $v0, . + 4 + (0x248 << 2)
    ctx->pc = 0x1A15E8u;
    {
        const bool branch_taken_0x1a15e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A15ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15E8u;
        // 0x1a15ec: 0x28820058  slti        $v0, $a0, 0x58 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)88) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15e8) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A15F0u;
label_1a15f0:
    // 0x1a15f0: 0x1440024b  bnez        $v0, . + 4 + (0x24B << 2)
    ctx->pc = 0x1A15F0u;
    {
        const bool branch_taken_0x1a15f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A15F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A15F0u;
        // 0x1a15f4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a15f0) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A15F8u;
    // 0x1a15f8: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a15f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a15fc: 0x28420058  slti        $v0, $v0, 0x58
    ctx->pc = 0x1a15fcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a1600: 0x14400247  bnez        $v0, . + 4 + (0x247 << 2)
    ctx->pc = 0x1A1600u;
    {
        const bool branch_taken_0x1a1600 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1600) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1608u;
    // 0x1a1608: 0x8cc2002c  lw          $v0, 0x2C($a2)
    ctx->pc = 0x1a1608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x1a160c: 0x28420033  slti        $v0, $v0, 0x33
    ctx->pc = 0x1a160cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1a1610: 0x10400243  beqz        $v0, . + 4 + (0x243 << 2)
    ctx->pc = 0x1A1610u;
    {
        const bool branch_taken_0x1a1610 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1610u;
        // 0x1a1614: 0x24030032  addiu       $v1, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1610) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1618u;
    // 0x1a1618: 0x10000218  b           . + 4 + (0x218 << 2)
    ctx->pc = 0x1A1618u;
    {
        const bool branch_taken_0x1a1618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A161Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1618u;
        // 0x1a161c: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1618) {
            ctx->pc = 0x1A1E7Cu;
            goto label_1a1e7c;
        }
    }
    ctx->pc = 0x1A1620u;
label_1a1620:
    // 0x1a1620: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1624: 0x28420057  slti        $v0, $v0, 0x57
    ctx->pc = 0x1a1624u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)87) ? 1 : 0);
    // 0x1a1628: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1628u;
    {
        const bool branch_taken_0x1a1628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A162Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1628u;
        // 0x1a162c: 0x2882005a  slti        $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1628) {
            ctx->pc = 0x1A1650u;
            goto label_1a1650;
        }
    }
    ctx->pc = 0x1A1630u;
    // 0x1a1630: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1630u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1634: 0x2842005b  slti        $v0, $v0, 0x5B
    ctx->pc = 0x1a1634u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)91) ? 1 : 0);
    // 0x1a1638: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1638u;
    {
        const bool branch_taken_0x1a1638 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1638u;
        // 0x1a163c: 0x2882005a  slti        $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1638) {
            ctx->pc = 0x1A1650u;
            goto label_1a1650;
        }
    }
    ctx->pc = 0x1A1640u;
    // 0x1a1640: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x1a1640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1a1644: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a1644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1648: 0x10400230  beqz        $v0, . + 4 + (0x230 << 2)
    ctx->pc = 0x1A1648u;
    {
        const bool branch_taken_0x1a1648 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A164Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1648u;
        // 0x1a164c: 0x2882005a  slti        $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1648) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1650u;
label_1a1650:
    // 0x1a1650: 0x14400233  bnez        $v0, . + 4 + (0x233 << 2)
    ctx->pc = 0x1A1650u;
    {
        const bool branch_taken_0x1a1650 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1650u;
        // 0x1a1654: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1650) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1658u;
    // 0x1a1658: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1658u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a165c: 0x28420058  slti        $v0, $v0, 0x58
    ctx->pc = 0x1a165cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a1660: 0x1440022f  bnez        $v0, . + 4 + (0x22F << 2)
    ctx->pc = 0x1A1660u;
    {
        const bool branch_taken_0x1a1660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1660) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1668u;
    // 0x1a1668: 0x8cc2002c  lw          $v0, 0x2C($a2)
    ctx->pc = 0x1a1668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 44)));
    // 0x1a166c: 0x28420033  slti        $v0, $v0, 0x33
    ctx->pc = 0x1a166cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1a1670: 0x1040022b  beqz        $v0, . + 4 + (0x22B << 2)
    ctx->pc = 0x1A1670u;
    {
        const bool branch_taken_0x1a1670 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1670) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1678u;
    // 0x1a1678: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a1678u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a167c: 0x28420033  slti        $v0, $v0, 0x33
    ctx->pc = 0x1a167cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)51) ? 1 : 0);
    // 0x1a1680: 0x10400227  beqz        $v0, . + 4 + (0x227 << 2)
    ctx->pc = 0x1A1680u;
    {
        const bool branch_taken_0x1a1680 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1680u;
        // 0x1a1684: 0x2403004b  addiu       $v1, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1680) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1688u;
    // 0x1a1688: 0x100001fc  b           . + 4 + (0x1FC << 2)
    ctx->pc = 0x1A1688u;
    {
        const bool branch_taken_0x1a1688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A168Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1688u;
        // 0x1a168c: 0x8cc20014  lw          $v0, 0x14($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1688) {
            ctx->pc = 0x1A1E7Cu;
            goto label_1a1e7c;
        }
    }
    ctx->pc = 0x1A1690u;
label_1a1690:
    // 0x1a1690: 0x14820036  bne         $a0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1A1690u;
    {
        const bool branch_taken_0x1a1690 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1690u;
        // 0x1a1694: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1690) {
            ctx->pc = 0x1A176Cu;
            goto label_1a176c;
        }
    }
    ctx->pc = 0x1A1698u;
    // 0x1a1698: 0x14a30018  bne         $a1, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x1A1698u;
    {
        const bool branch_taken_0x1a1698 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A169Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1698u;
        // 0x1a169c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1698) {
            ctx->pc = 0x1A16FCu;
            goto label_1a16fc;
        }
    }
    ctx->pc = 0x1A16A0u;
    // 0x1a16a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a16a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a16a4: 0x28420042  slti        $v0, $v0, 0x42
    ctx->pc = 0x1a16a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1a16a8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A16A8u;
    {
        const bool branch_taken_0x1a16a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A16ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16A8u;
        // 0x1a16ac: 0x2882003e  slti        $v0, $a0, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16a8) {
            ctx->pc = 0x1A16E0u;
            goto label_1a16e0;
        }
    }
    ctx->pc = 0x1A16B0u;
    // 0x1a16b0: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x1a16b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1a16b4: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a16b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a16b8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A16B8u;
    {
        const bool branch_taken_0x1a16b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A16BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16B8u;
        // 0x1a16bc: 0x2882003e  slti        $v0, $a0, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16b8) {
            ctx->pc = 0x1A16E0u;
            goto label_1a16e0;
        }
    }
    ctx->pc = 0x1A16C0u;
    // 0x1a16c0: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x1a16c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x1a16c4: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1a16c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1a16c8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A16C8u;
    {
        const bool branch_taken_0x1a16c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A16CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16C8u;
        // 0x1a16cc: 0x2882003e  slti        $v0, $a0, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16c8) {
            ctx->pc = 0x1A16E0u;
            goto label_1a16e0;
        }
    }
    ctx->pc = 0x1A16D0u;
    // 0x1a16d0: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x1a16d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x1a16d4: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1a16d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1a16d8: 0x1040020c  beqz        $v0, . + 4 + (0x20C << 2)
    ctx->pc = 0x1A16D8u;
    {
        const bool branch_taken_0x1a16d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A16DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16D8u;
        // 0x1a16dc: 0x2882003e  slti        $v0, $a0, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16d8) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A16E0u;
label_1a16e0:
    // 0x1a16e0: 0x1440020f  bnez        $v0, . + 4 + (0x20F << 2)
    ctx->pc = 0x1A16E0u;
    {
        const bool branch_taken_0x1a16e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A16E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16E0u;
        // 0x1a16e4: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16e0) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A16E8u;
    // 0x1a16e8: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x1a16e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
label_1a16ec:
    // 0x1a16ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a16ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a16f0: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a16f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a16f4: 0x1000020a  b           . + 4 + (0x20A << 2)
    ctx->pc = 0x1A16F4u;
    {
        const bool branch_taken_0x1a16f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A16F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A16F4u;
        // 0x1a16f8: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a16f4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A16FCu;
label_1a16fc:
    // 0x1a16fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a16fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1700: 0x28420042  slti        $v0, $v0, 0x42
    ctx->pc = 0x1a1700u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)66) ? 1 : 0);
    // 0x1a1704: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1A1704u;
    {
        const bool branch_taken_0x1a1704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1704u;
        // 0x1a1708: 0x28820041  slti        $v0, $a0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1704) {
            ctx->pc = 0x1A173Cu;
            goto label_1a173c;
        }
    }
    ctx->pc = 0x1A170Cu;
    // 0x1a170c: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x1a170cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1a1710: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x1a1710u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1a1714: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1714u;
    {
        const bool branch_taken_0x1a1714 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1714u;
        // 0x1a1718: 0x28820041  slti        $v0, $a0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1714) {
            ctx->pc = 0x1A173Cu;
            goto label_1a173c;
        }
    }
    ctx->pc = 0x1A171Cu;
    // 0x1a171c: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x1a171cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x1a1720: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a1720u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a1724: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1724u;
    {
        const bool branch_taken_0x1a1724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1724u;
        // 0x1a1728: 0x28820041  slti        $v0, $a0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1724) {
            ctx->pc = 0x1A173Cu;
            goto label_1a173c;
        }
    }
    ctx->pc = 0x1A172Cu;
    // 0x1a172c: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x1a172cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x1a1730: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a1730u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a1734: 0x104001f5  beqz        $v0, . + 4 + (0x1F5 << 2)
    ctx->pc = 0x1A1734u;
    {
        const bool branch_taken_0x1a1734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1734u;
        // 0x1a1738: 0x28820041  slti        $v0, $a0, 0x41 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)65) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1734) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A173Cu;
label_1a173c:
    // 0x1a173c: 0x144001f8  bnez        $v0, . + 4 + (0x1F8 << 2)
    ctx->pc = 0x1A173Cu;
    {
        const bool branch_taken_0x1a173c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A173Cu;
        // 0x1a1740: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a173c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1744u;
    // 0x1a1744: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x1a1744u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1a1748: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a1748u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a174c: 0x144001f4  bnez        $v0, . + 4 + (0x1F4 << 2)
    ctx->pc = 0x1A174Cu;
    {
        const bool branch_taken_0x1a174c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a174c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1754u;
    // 0x1a1754: 0x8cc20038  lw          $v0, 0x38($a2)
    ctx->pc = 0x1a1754u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x1a1758: 0x2842003d  slti        $v0, $v0, 0x3D
    ctx->pc = 0x1a1758u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)61) ? 1 : 0);
    // 0x1a175c: 0x104001f0  beqz        $v0, . + 4 + (0x1F0 << 2)
    ctx->pc = 0x1A175Cu;
    {
        const bool branch_taken_0x1a175c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A175Cu;
        // 0x1a1760: 0x2403003c  addiu       $v1, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a175c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1764u;
    // 0x1a1764: 0x100001c5  b           . + 4 + (0x1C5 << 2)
    ctx->pc = 0x1A1764u;
    {
        const bool branch_taken_0x1a1764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1764u;
        // 0x1a1768: 0x8cc20034  lw          $v0, 0x34($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1764) {
            ctx->pc = 0x1A1E7Cu;
            goto label_1a1e7c;
        }
    }
    ctx->pc = 0x1A176Cu;
label_1a176c:
    // 0x1a176c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A176Cu;
    {
        const bool branch_taken_0x1a176c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A1770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A176Cu;
        // 0x1a1770: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a176c) {
            ctx->pc = 0x1A177Cu;
            goto label_1a177c;
        }
    }
    ctx->pc = 0x1A1774u;
    // 0x1a1774: 0x14820010  bne         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1A1774u;
    {
        const bool branch_taken_0x1a1774 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1774u;
        // 0x1a1778: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1774) {
            ctx->pc = 0x1A17B8u;
            goto label_1a17b8;
        }
    }
    ctx->pc = 0x1A177Cu;
label_1a177c:
    // 0x1a177c: 0x10a30015  beq         $a1, $v1, . + 4 + (0x15 << 2)
    ctx->pc = 0x1A177Cu;
    {
        const bool branch_taken_0x1a177c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x1A1780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A177Cu;
        // 0x1a1780: 0x8cc30038  lw          $v1, 0x38($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a177c) {
            ctx->pc = 0x1A17D4u;
            goto label_1a17d4;
        }
    }
    ctx->pc = 0x1A1784u;
    // 0x1a1784: 0x8cc20034  lw          $v0, 0x34($a2)
    ctx->pc = 0x1a1784u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x1a1788: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a1788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a178c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1a178cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a1790: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1790u;
    {
        const bool branch_taken_0x1a1790 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1790u;
        // 0x1a1794: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1790) {
            ctx->pc = 0x1A17A4u;
            goto label_1a17a4;
        }
    }
    ctx->pc = 0x1A1798u;
    // 0x1a1798: 0x28820055  slti        $v0, $a0, 0x55
    ctx->pc = 0x1a1798u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x1a179c: 0x104001e0  beqz        $v0, . + 4 + (0x1E0 << 2)
    ctx->pc = 0x1A179Cu;
    {
        const bool branch_taken_0x1a179c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A17A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A179Cu;
        // 0x1a17a0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a179c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A17A4u;
label_1a17a4:
    // 0x1a17a4: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x1a17a4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a17a8: 0x104001dd  beqz        $v0, . + 4 + (0x1DD << 2)
    ctx->pc = 0x1A17A8u;
    {
        const bool branch_taken_0x1a17a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A17ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17A8u;
        // 0x1a17ac: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a17a8) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A17B0u;
    // 0x1a17b0: 0x100001d9  b           . + 4 + (0x1D9 << 2)
    ctx->pc = 0x1A17B0u;
    {
        const bool branch_taken_0x1a17b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A17B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17B0u;
        // 0x1a17b4: 0x28a30052  slti        $v1, $a1, 0x52 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)82) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a17b0) {
            ctx->pc = 0x1A1F18u;
            goto label_1a1f18;
        }
    }
    ctx->pc = 0x1A17B8u;
label_1a17b8:
    // 0x1a17b8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A17B8u;
    {
        const bool branch_taken_0x1a17b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A17BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17B8u;
        // 0x1a17bc: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a17b8) {
            ctx->pc = 0x1A17C8u;
            goto label_1a17c8;
        }
    }
    ctx->pc = 0x1A17C0u;
    // 0x1a17c0: 0x1482001b  bne         $a0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1A17C0u;
    {
        const bool branch_taken_0x1a17c0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A17C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17C0u;
        // 0x1a17c4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a17c0) {
            ctx->pc = 0x1A1830u;
            goto label_1a1830;
        }
    }
    ctx->pc = 0x1A17C8u;
label_1a17c8:
    // 0x1a17c8: 0x54a3000c  bnel        $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x1A17C8u;
    {
        const bool branch_taken_0x1a17c8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a17c8) {
            ctx->pc = 0x1A17CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A17C8u;
            // 0x1a17cc: 0x8cc20034  lw          $v0, 0x34($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A17FCu;
            goto label_1a17fc;
        }
    }
    ctx->pc = 0x1A17D0u;
    // 0x1a17d0: 0x8cc30038  lw          $v1, 0x38($a2)
    ctx->pc = 0x1a17d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
label_1a17d4:
    // 0x1a17d4: 0x8cc60034  lw          $a2, 0x34($a2)
    ctx->pc = 0x1a17d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x1a17d8: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x1a17d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1a17dc: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1a17dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a17e0: 0x544001cf  bnel        $v0, $zero, . + 4 + (0x1CF << 2)
    ctx->pc = 0x1A17E0u;
    {
        const bool branch_taken_0x1a17e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a17e0) {
            ctx->pc = 0x1A17E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A17E0u;
            // 0x1a17e4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A17E8u;
    // 0x1a17e8: 0x24620005  addiu       $v0, $v1, 0x5
    ctx->pc = 0x1a17e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x1a17ec: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1a17ecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a17f0: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x1a17f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1a17f4: 0x100001ca  b           . + 4 + (0x1CA << 2)
    ctx->pc = 0x1A17F4u;
    {
        const bool branch_taken_0x1a17f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A17F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A17F4u;
        // 0x1a17f8: 0xa2380b  movn        $a3, $a1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a17f4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A17FCu;
label_1a17fc:
    // 0x1a17fc: 0x8cc30038  lw          $v1, 0x38($a2)
    ctx->pc = 0x1a17fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x1a1800: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a1800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1804: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1a1804u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a1808: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1808u;
    {
        const bool branch_taken_0x1a1808 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A180Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1808u;
        // 0x1a180c: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1808) {
            ctx->pc = 0x1A181Cu;
            goto label_1a181c;
        }
    }
    ctx->pc = 0x1A1810u;
    // 0x1a1810: 0x28820052  slti        $v0, $a0, 0x52
    ctx->pc = 0x1a1810u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)82) ? 1 : 0);
    // 0x1a1814: 0x104001c2  beqz        $v0, . + 4 + (0x1C2 << 2)
    ctx->pc = 0x1A1814u;
    {
        const bool branch_taken_0x1a1814 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1814u;
        // 0x1a1818: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1814) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A181Cu;
label_1a181c:
    // 0x1a181c: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x1a181cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a1820: 0x104001bf  beqz        $v0, . + 4 + (0x1BF << 2)
    ctx->pc = 0x1A1820u;
    {
        const bool branch_taken_0x1a1820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1820u;
        // 0x1a1824: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1820) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1828u;
    // 0x1a1828: 0x100001bb  b           . + 4 + (0x1BB << 2)
    ctx->pc = 0x1A1828u;
    {
        const bool branch_taken_0x1a1828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A182Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1828u;
        // 0x1a182c: 0x28a30055  slti        $v1, $a1, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1828) {
            ctx->pc = 0x1A1F18u;
            goto label_1a1f18;
        }
    }
    ctx->pc = 0x1A1830u;
label_1a1830:
    // 0x1a1830: 0x1482001c  bne         $a0, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x1A1830u;
    {
        const bool branch_taken_0x1a1830 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1830u;
        // 0x1a1834: 0x2482fff6  addiu       $v0, $a0, -0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967286));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1830) {
            ctx->pc = 0x1A18A4u;
            goto label_1a18a4;
        }
    }
    ctx->pc = 0x1A1838u;
    // 0x1a1838: 0x54a3000d  bnel        $a1, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x1A1838u;
    {
        const bool branch_taken_0x1a1838 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        if (branch_taken_0x1a1838) {
            ctx->pc = 0x1A183Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1838u;
            // 0x1a183c: 0x8cc20034  lw          $v0, 0x34($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1870u;
            goto label_1a1870;
        }
    }
    ctx->pc = 0x1A1840u;
    // 0x1a1840: 0x8cc30038  lw          $v1, 0x38($a2)
    ctx->pc = 0x1a1840u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x1a1844: 0x8cc60034  lw          $a2, 0x34($a2)
    ctx->pc = 0x1a1844u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 52)));
    // 0x1a1848: 0x2462fffb  addiu       $v0, $v1, -0x5
    ctx->pc = 0x1a1848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967291));
    // 0x1a184c: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1a184cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1850: 0x544001b3  bnel        $v0, $zero, . + 4 + (0x1B3 << 2)
    ctx->pc = 0x1A1850u;
    {
        const bool branch_taken_0x1a1850 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1850) {
            ctx->pc = 0x1A1854u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1850u;
            // 0x1a1854: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1858u;
    // 0x1a1858: 0x24620005  addiu       $v0, $v1, 0x5
    ctx->pc = 0x1a1858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 5));
    // 0x1a185c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1a185cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1a1860: 0x46102a  slt         $v0, $v0, $a2
    ctx->pc = 0x1a1860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x1a1864: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1864u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1868: 0x100001ad  b           . + 4 + (0x1AD << 2)
    ctx->pc = 0x1A1868u;
    {
        const bool branch_taken_0x1a1868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A186Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1868u;
        // 0x1a186c: 0x62380b  movn        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1868) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1870u;
label_1a1870:
    // 0x1a1870: 0x8cc30038  lw          $v1, 0x38($a2)
    ctx->pc = 0x1a1870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 56)));
    // 0x1a1874: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1a1874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1878: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1a1878u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1a187c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A187Cu;
    {
        const bool branch_taken_0x1a187c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A187Cu;
        // 0x1a1880: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a187c) {
            ctx->pc = 0x1A1890u;
            goto label_1a1890;
        }
    }
    ctx->pc = 0x1A1884u;
    // 0x1a1884: 0x28820052  slti        $v0, $a0, 0x52
    ctx->pc = 0x1a1884u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)82) ? 1 : 0);
    // 0x1a1888: 0x104001a5  beqz        $v0, . + 4 + (0x1A5 << 2)
    ctx->pc = 0x1A1888u;
    {
        const bool branch_taken_0x1a1888 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A188Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1888u;
        // 0x1a188c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1888) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1890u;
label_1a1890:
    // 0x1a1890: 0x85102a  slt         $v0, $a0, $a1
    ctx->pc = 0x1a1890u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x1a1894: 0x104001a2  beqz        $v0, . + 4 + (0x1A2 << 2)
    ctx->pc = 0x1A1894u;
    {
        const bool branch_taken_0x1a1894 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1894u;
        // 0x1a1898: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1894) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A189Cu;
    // 0x1a189c: 0x1000019e  b           . + 4 + (0x19E << 2)
    ctx->pc = 0x1A189Cu;
    {
        const bool branch_taken_0x1a189c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A18A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A189Cu;
        // 0x1a18a0: 0x28a30052  slti        $v1, $a1, 0x52 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)82) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a189c) {
            ctx->pc = 0x1A1F18u;
            goto label_1a1f18;
        }
    }
    ctx->pc = 0x1A18A4u;
label_1a18a4:
    // 0x1a18a4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x1a18a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x1a18a8: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x1A18A8u;
    {
        const bool branch_taken_0x1a18a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A18ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18A8u;
        // 0x1a18ac: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a18a8) {
            ctx->pc = 0x1A1978u;
            goto label_1a1978;
        }
    }
    ctx->pc = 0x1A18B0u;
    // 0x1a18b0: 0x14a30019  bne         $a1, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A18B0u;
    {
        const bool branch_taken_0x1a18b0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x1A18B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18B0u;
        // 0x1a18b4: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a18b0) {
            ctx->pc = 0x1A1918u;
            goto label_1a1918;
        }
    }
    ctx->pc = 0x1A18B8u;
    // 0x1a18b8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a18b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a18bc: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a18bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a18c0: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A18C0u;
    {
        const bool branch_taken_0x1a18c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A18C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18C0u;
        // 0x1a18c4: 0x28820044  slti        $v0, $a0, 0x44 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)68) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a18c0) {
            ctx->pc = 0x1A18E8u;
            goto label_1a18e8;
        }
    }
    ctx->pc = 0x1A18C8u;
    // 0x1a18c8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a18c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a18cc: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1a18ccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1a18d0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A18D0u;
    {
        const bool branch_taken_0x1a18d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A18D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18D0u;
        // 0x1a18d4: 0x28820044  slti        $v0, $a0, 0x44 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)68) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a18d0) {
            ctx->pc = 0x1A18E8u;
            goto label_1a18e8;
        }
    }
    ctx->pc = 0x1A18D8u;
    // 0x1a18d8: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a18d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a18dc: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a18dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a18e0: 0x1040018a  beqz        $v0, . + 4 + (0x18A << 2)
    ctx->pc = 0x1A18E0u;
    {
        const bool branch_taken_0x1a18e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A18E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18E0u;
        // 0x1a18e4: 0x28820044  slti        $v0, $a0, 0x44 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)68) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a18e0) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A18E8u;
label_1a18e8:
    // 0x1a18e8: 0x1040018d  beqz        $v0, . + 4 + (0x18D << 2)
    ctx->pc = 0x1A18E8u;
    {
        const bool branch_taken_0x1a18e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A18ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A18E8u;
        // 0x1a18ec: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a18e8) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A18F0u;
    // 0x1a18f0: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a18f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a18f4: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a18f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a18f8: 0x10400189  beqz        $v0, . + 4 + (0x189 << 2)
    ctx->pc = 0x1A18F8u;
    {
        const bool branch_taken_0x1a18f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a18f8) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1900u;
    // 0x1a1900: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x1a1900u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1a1904: 0x2842004b  slti        $v0, $v0, 0x4B
    ctx->pc = 0x1a1904u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x1a1908: 0x14400185  bnez        $v0, . + 4 + (0x185 << 2)
    ctx->pc = 0x1A1908u;
    {
        const bool branch_taken_0x1a1908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1908) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1910u;
    // 0x1a1910: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x1A1910u;
    {
        const bool branch_taken_0x1a1910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1910u;
        // 0x1a1914: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1910) {
            ctx->pc = 0x1A1B9Cu;
            goto label_1a1b9c;
        }
    }
    ctx->pc = 0x1A1918u;
label_1a1918:
    // 0x1a1918: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1918u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a191c: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a191cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1920: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1920u;
    {
        const bool branch_taken_0x1a1920 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1920u;
        // 0x1a1924: 0x28820044  slti        $v0, $a0, 0x44 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)68) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1920) {
            ctx->pc = 0x1A1948u;
            goto label_1a1948;
        }
    }
    ctx->pc = 0x1A1928u;
    // 0x1a1928: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a192c: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a192cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1930: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1930u;
    {
        const bool branch_taken_0x1a1930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1930u;
        // 0x1a1934: 0x28820044  slti        $v0, $a0, 0x44 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)68) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1930) {
            ctx->pc = 0x1A1948u;
            goto label_1a1948;
        }
    }
    ctx->pc = 0x1A1938u;
    // 0x1a1938: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a193c: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a193cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1940: 0x10400172  beqz        $v0, . + 4 + (0x172 << 2)
    ctx->pc = 0x1A1940u;
    {
        const bool branch_taken_0x1a1940 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1940u;
        // 0x1a1944: 0x28820044  slti        $v0, $a0, 0x44 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)68) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1940) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1948u;
label_1a1948:
    // 0x1a1948: 0x10400175  beqz        $v0, . + 4 + (0x175 << 2)
    ctx->pc = 0x1A1948u;
    {
        const bool branch_taken_0x1a1948 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A194Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1948u;
        // 0x1a194c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1948) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1950u;
    // 0x1a1950: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1950u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1954: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a1954u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1958: 0x10400171  beqz        $v0, . + 4 + (0x171 << 2)
    ctx->pc = 0x1A1958u;
    {
        const bool branch_taken_0x1a1958 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1958) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1960u;
    // 0x1a1960: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x1a1960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1a1964: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a1964u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1968: 0x1440016d  bnez        $v0, . + 4 + (0x16D << 2)
    ctx->pc = 0x1A1968u;
    {
        const bool branch_taken_0x1a1968 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1968) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1970u;
    // 0x1a1970: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x1A1970u;
    {
        const bool branch_taken_0x1a1970 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1970u;
        // 0x1a1974: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1970) {
            ctx->pc = 0x1A1B9Cu;
            goto label_1a1b9c;
        }
    }
    ctx->pc = 0x1A1978u;
label_1a1978:
    // 0x1a1978: 0x14820034  bne         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1A1978u;
    {
        const bool branch_taken_0x1a1978 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A197Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1978u;
        // 0x1a197c: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1978) {
            ctx->pc = 0x1A1A4Cu;
            goto label_1a1a4c;
        }
    }
    ctx->pc = 0x1A1980u;
    // 0x1a1980: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1980u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1984: 0x14a20019  bne         $a1, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A1984u;
    {
        const bool branch_taken_0x1a1984 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1984u;
        // 0x1a1988: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1984) {
            ctx->pc = 0x1A19ECu;
            goto label_1a19ec;
        }
    }
    ctx->pc = 0x1A198Cu;
    // 0x1a198c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a198cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1990: 0x28420037  slti        $v0, $v0, 0x37
    ctx->pc = 0x1a1990u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)55) ? 1 : 0);
    // 0x1a1994: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1994u;
    {
        const bool branch_taken_0x1a1994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1994u;
        // 0x1a1998: 0x28820038  slti        $v0, $a0, 0x38 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)56) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1994) {
            ctx->pc = 0x1A19BCu;
            goto label_1a19bc;
        }
    }
    ctx->pc = 0x1A199Cu;
    // 0x1a199c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a199cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a19a0: 0x28420032  slti        $v0, $v0, 0x32
    ctx->pc = 0x1a19a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)50) ? 1 : 0);
    // 0x1a19a4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A19A4u;
    {
        const bool branch_taken_0x1a19a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A19A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A19A4u;
        // 0x1a19a8: 0x28820038  slti        $v0, $a0, 0x38 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)56) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a19a4) {
            ctx->pc = 0x1A19BCu;
            goto label_1a19bc;
        }
    }
    ctx->pc = 0x1A19ACu;
    // 0x1a19ac: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a19acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a19b0: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a19b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a19b4: 0x10400155  beqz        $v0, . + 4 + (0x155 << 2)
    ctx->pc = 0x1A19B4u;
    {
        const bool branch_taken_0x1a19b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A19B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A19B4u;
        // 0x1a19b8: 0x28820038  slti        $v0, $a0, 0x38 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)56) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a19b4) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A19BCu;
label_1a19bc:
    // 0x1a19bc: 0x10400158  beqz        $v0, . + 4 + (0x158 << 2)
    ctx->pc = 0x1A19BCu;
    {
        const bool branch_taken_0x1a19bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A19C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A19BCu;
        // 0x1a19c0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a19bc) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A19C4u;
    // 0x1a19c4: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a19c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a19c8: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a19c8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a19cc: 0x10400154  beqz        $v0, . + 4 + (0x154 << 2)
    ctx->pc = 0x1A19CCu;
    {
        const bool branch_taken_0x1a19cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a19cc) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A19D4u;
    // 0x1a19d4: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x1a19d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1a19d8: 0x2842004d  slti        $v0, $v0, 0x4D
    ctx->pc = 0x1a19d8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)77) ? 1 : 0);
    // 0x1a19dc: 0x14400150  bnez        $v0, . + 4 + (0x150 << 2)
    ctx->pc = 0x1A19DCu;
    {
        const bool branch_taken_0x1a19dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a19dc) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A19E4u;
    // 0x1a19e4: 0x10000055  b           . + 4 + (0x55 << 2)
    ctx->pc = 0x1A19E4u;
    {
        const bool branch_taken_0x1a19e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A19E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A19E4u;
        // 0x1a19e8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a19e4) {
            ctx->pc = 0x1A1B3Cu;
            goto label_1a1b3c;
        }
    }
    ctx->pc = 0x1A19ECu;
label_1a19ec:
    // 0x1a19ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a19ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a19f0: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a19f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a19f4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A19F4u;
    {
        const bool branch_taken_0x1a19f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A19F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A19F4u;
        // 0x1a19f8: 0x28820038  slti        $v0, $a0, 0x38 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)56) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a19f4) {
            ctx->pc = 0x1A1A1Cu;
            goto label_1a1a1c;
        }
    }
    ctx->pc = 0x1A19FCu;
    // 0x1a19fc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a19fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1a00: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a1a00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a1a04: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1A04u;
    {
        const bool branch_taken_0x1a1a04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A04u;
        // 0x1a1a08: 0x28820038  slti        $v0, $a0, 0x38 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)56) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a04) {
            ctx->pc = 0x1A1A1Cu;
            goto label_1a1a1c;
        }
    }
    ctx->pc = 0x1A1A0Cu;
    // 0x1a1a0c: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1a0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1a10: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a1a10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1a14: 0x1040013d  beqz        $v0, . + 4 + (0x13D << 2)
    ctx->pc = 0x1A1A14u;
    {
        const bool branch_taken_0x1a1a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A14u;
        // 0x1a1a18: 0x28820038  slti        $v0, $a0, 0x38 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)56) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a14) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1A1Cu;
label_1a1a1c:
    // 0x1a1a1c: 0x10400140  beqz        $v0, . + 4 + (0x140 << 2)
    ctx->pc = 0x1A1A1Cu;
    {
        const bool branch_taken_0x1a1a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A1Cu;
        // 0x1a1a20: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a1c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1A24u;
    // 0x1a1a24: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1a24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1a28: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a1a28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1a2c: 0x1040013c  beqz        $v0, . + 4 + (0x13C << 2)
    ctx->pc = 0x1A1A2Cu;
    {
        const bool branch_taken_0x1a1a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1a2c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1A34u;
    // 0x1a1a34: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x1a1a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1a1a38: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a1a38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1a3c: 0x14400138  bnez        $v0, . + 4 + (0x138 << 2)
    ctx->pc = 0x1A1A3Cu;
    {
        const bool branch_taken_0x1a1a3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1a3c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1A44u;
    // 0x1a1a44: 0x1000006c  b           . + 4 + (0x6C << 2)
    ctx->pc = 0x1A1A44u;
    {
        const bool branch_taken_0x1a1a44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A44u;
        // 0x1a1a48: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a44) {
            ctx->pc = 0x1A1BF8u;
            goto label_1a1bf8;
        }
    }
    ctx->pc = 0x1A1A4Cu;
label_1a1a4c:
    // 0x1a1a4c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1A1A4Cu;
    {
        const bool branch_taken_0x1a1a4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1A1A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A4Cu;
        // 0x1a1a50: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a4c) {
            ctx->pc = 0x1A1A5Cu;
            goto label_1a1a5c;
        }
    }
    ctx->pc = 0x1A1A54u;
    // 0x1a1a54: 0x1482003d  bne         $a0, $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x1A1A54u;
    {
        const bool branch_taken_0x1a1a54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A54u;
        // 0x1a1a58: 0x2402000e  addiu       $v0, $zero, 0xE (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a54) {
            ctx->pc = 0x1A1B4Cu;
            goto label_1a1b4c;
        }
    }
    ctx->pc = 0x1A1A5Cu;
label_1a1a5c:
    // 0x1a1a5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1a5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1a60: 0x14a2001a  bne         $a1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A1A60u;
    {
        const bool branch_taken_0x1a1a60 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A60u;
        // 0x1a1a64: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a60) {
            ctx->pc = 0x1A1ACCu;
            goto label_1a1acc;
        }
    }
    ctx->pc = 0x1A1A68u;
    // 0x1a1a68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1a6c: 0x2842004e  slti        $v0, $v0, 0x4E
    ctx->pc = 0x1a1a6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)78) ? 1 : 0);
    // 0x1a1a70: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A1A70u;
    {
        const bool branch_taken_0x1a1a70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A70u;
        // 0x1a1a74: 0x28820050  slti        $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a70) {
            ctx->pc = 0x1A1AACu;
            goto label_1a1aac;
        }
    }
    ctx->pc = 0x1A1A78u;
    // 0x1a1a78: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1a78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1a7c: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a1a7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a1a80: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A1A80u;
    {
        const bool branch_taken_0x1a1a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A80u;
        // 0x1a1a84: 0x28820050  slti        $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a80) {
            ctx->pc = 0x1A1AACu;
            goto label_1a1aac;
        }
    }
    ctx->pc = 0x1A1A88u;
    // 0x1a1a88: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1a8c: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a1a8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a1a90: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1A90u;
    {
        const bool branch_taken_0x1a1a90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1A90u;
        // 0x1a1a94: 0x28820050  slti        $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1a90) {
            ctx->pc = 0x1A1AACu;
            goto label_1a1aac;
        }
    }
    ctx->pc = 0x1A1A98u;
    // 0x1a1a98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a1a98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1a9c: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a1a9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1aa0: 0x1440011f  bnez        $v0, . + 4 + (0x11F << 2)
    ctx->pc = 0x1A1AA0u;
    {
        const bool branch_taken_0x1a1aa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AA0u;
        // 0x1a1aa4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1aa0) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1AA8u;
    // 0x1a1aa8: 0x28820050  slti        $v0, $a0, 0x50
    ctx->pc = 0x1a1aa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
label_1a1aac:
    // 0x1a1aac: 0x1040011c  beqz        $v0, . + 4 + (0x11C << 2)
    ctx->pc = 0x1A1AACu;
    {
        const bool branch_taken_0x1a1aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AACu;
        // 0x1a1ab0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1aac) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1AB4u;
    // 0x1a1ab4: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1ab8: 0x28420053  slti        $v0, $v0, 0x53
    ctx->pc = 0x1a1ab8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)83) ? 1 : 0);
    // 0x1a1abc: 0x10400118  beqz        $v0, . + 4 + (0x118 << 2)
    ctx->pc = 0x1A1ABCu;
    {
        const bool branch_taken_0x1a1abc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1abc) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1AC4u;
    // 0x1a1ac4: 0x100000a3  b           . + 4 + (0xA3 << 2)
    ctx->pc = 0x1A1AC4u;
    {
        const bool branch_taken_0x1a1ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AC4u;
        // 0x1a1ac8: 0x8cc20000  lw          $v0, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ac4) {
            ctx->pc = 0x1A1D54u;
            goto label_1a1d54;
        }
    }
    ctx->pc = 0x1A1ACCu;
label_1a1acc:
    // 0x1a1acc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ad0: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a1ad0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1ad4: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1A1AD4u;
    {
        const bool branch_taken_0x1a1ad4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AD4u;
        // 0x1a1ad8: 0x28820050  slti        $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ad4) {
            ctx->pc = 0x1A1B10u;
            goto label_1a1b10;
        }
    }
    ctx->pc = 0x1A1ADCu;
    // 0x1a1adc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1adcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1ae0: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a1ae0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1ae4: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1A1AE4u;
    {
        const bool branch_taken_0x1a1ae4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AE4u;
        // 0x1a1ae8: 0x28820050  slti        $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ae4) {
            ctx->pc = 0x1A1B10u;
            goto label_1a1b10;
        }
    }
    ctx->pc = 0x1A1AECu;
    // 0x1a1aec: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1aecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1af0: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a1af0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1af4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1AF4u;
    {
        const bool branch_taken_0x1a1af4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1AF4u;
        // 0x1a1af8: 0x28820050  slti        $v0, $a0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1af4) {
            ctx->pc = 0x1A1B10u;
            goto label_1a1b10;
        }
    }
    ctx->pc = 0x1A1AFCu;
    // 0x1a1afc: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a1afcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1b00: 0x2842004a  slti        $v0, $v0, 0x4A
    ctx->pc = 0x1a1b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)74) ? 1 : 0);
    // 0x1a1b04: 0x14400106  bnez        $v0, . + 4 + (0x106 << 2)
    ctx->pc = 0x1A1B04u;
    {
        const bool branch_taken_0x1a1b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B04u;
        // 0x1a1b08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b04) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1B0Cu;
    // 0x1a1b0c: 0x28820050  slti        $v0, $a0, 0x50
    ctx->pc = 0x1a1b0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)80) ? 1 : 0);
label_1a1b10:
    // 0x1a1b10: 0x10400103  beqz        $v0, . + 4 + (0x103 << 2)
    ctx->pc = 0x1A1B10u;
    {
        const bool branch_taken_0x1a1b10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B10u;
        // 0x1a1b14: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b10) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1B18u;
    // 0x1a1b18: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1b18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1b1c: 0x28420053  slti        $v0, $v0, 0x53
    ctx->pc = 0x1a1b1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)83) ? 1 : 0);
    // 0x1a1b20: 0x104000ff  beqz        $v0, . + 4 + (0xFF << 2)
    ctx->pc = 0x1A1B20u;
    {
        const bool branch_taken_0x1a1b20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1b20) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1B28u;
    // 0x1a1b28: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a1b28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1b2c: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a1b2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1b30: 0x144000fb  bnez        $v0, . + 4 + (0xFB << 2)
    ctx->pc = 0x1A1B30u;
    {
        const bool branch_taken_0x1a1b30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1b30) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1B38u;
    // 0x1a1b38: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x1a1b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
label_1a1b3c:
    // 0x1a1b3c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1b40: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a1b40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1b44: 0x100000f6  b           . + 4 + (0xF6 << 2)
    ctx->pc = 0x1A1B44u;
    {
        const bool branch_taken_0x1a1b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B44u;
        // 0x1a1b48: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b44) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1B4Cu;
label_1a1b4c:
    // 0x1a1b4c: 0x1482002e  bne         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x1A1B4Cu;
    {
        const bool branch_taken_0x1a1b4c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B4Cu;
        // 0x1a1b50: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b4c) {
            ctx->pc = 0x1A1C08u;
            goto label_1a1c08;
        }
    }
    ctx->pc = 0x1A1B54u;
    // 0x1a1b54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1b54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1b58: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A1B58u;
    {
        const bool branch_taken_0x1a1b58 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B58u;
        // 0x1a1b5c: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b58) {
            ctx->pc = 0x1A1BACu;
            goto label_1a1bac;
        }
    }
    ctx->pc = 0x1A1B60u;
    // 0x1a1b60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1b60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1b64: 0x28420048  slti        $v0, $v0, 0x48
    ctx->pc = 0x1a1b64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)72) ? 1 : 0);
    // 0x1a1b68: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1B68u;
    {
        const bool branch_taken_0x1a1b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B68u;
        // 0x1a1b6c: 0x28820048  slti        $v0, $a0, 0x48 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)72) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b68) {
            ctx->pc = 0x1A1B90u;
            goto label_1a1b90;
        }
    }
    ctx->pc = 0x1A1B70u;
    // 0x1a1b70: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1b70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1b74: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a1b74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1b78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1B78u;
    {
        const bool branch_taken_0x1a1b78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B78u;
        // 0x1a1b7c: 0x28820048  slti        $v0, $a0, 0x48 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)72) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b78) {
            ctx->pc = 0x1A1B90u;
            goto label_1a1b90;
        }
    }
    ctx->pc = 0x1A1B80u;
    // 0x1a1b80: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1b84: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a1b84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a1b88: 0x104000e0  beqz        $v0, . + 4 + (0xE0 << 2)
    ctx->pc = 0x1A1B88u;
    {
        const bool branch_taken_0x1a1b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B88u;
        // 0x1a1b8c: 0x28820048  slti        $v0, $a0, 0x48 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)72) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b88) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1B90u;
label_1a1b90:
    // 0x1a1b90: 0x104000e3  beqz        $v0, . + 4 + (0xE3 << 2)
    ctx->pc = 0x1A1B90u;
    {
        const bool branch_taken_0x1a1b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1B90u;
        // 0x1a1b94: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1b90) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1B98u;
    // 0x1a1b98: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a1b98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_1a1b9c:
    // 0x1a1b9c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1b9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1ba0: 0x2842004d  slti        $v0, $v0, 0x4D
    ctx->pc = 0x1a1ba0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)77) ? 1 : 0);
    // 0x1a1ba4: 0x100000de  b           . + 4 + (0xDE << 2)
    ctx->pc = 0x1A1BA4u;
    {
        const bool branch_taken_0x1a1ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BA4u;
        // 0x1a1ba8: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ba4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1BACu;
label_1a1bac:
    // 0x1a1bac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1bacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1bb0: 0x2842004c  slti        $v0, $v0, 0x4C
    ctx->pc = 0x1a1bb0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)76) ? 1 : 0);
    // 0x1a1bb4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1BB4u;
    {
        const bool branch_taken_0x1a1bb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BB4u;
        // 0x1a1bb8: 0x2882004c  slti        $v0, $a0, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1bb4) {
            ctx->pc = 0x1A1BDCu;
            goto label_1a1bdc;
        }
    }
    ctx->pc = 0x1A1BBCu;
    // 0x1a1bbc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1bc0: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a1bc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1bc4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1BC4u;
    {
        const bool branch_taken_0x1a1bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BC4u;
        // 0x1a1bc8: 0x2882004c  slti        $v0, $a0, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1bc4) {
            ctx->pc = 0x1A1BDCu;
            goto label_1a1bdc;
        }
    }
    ctx->pc = 0x1A1BCCu;
    // 0x1a1bcc: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1bccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1bd0: 0x2842004b  slti        $v0, $v0, 0x4B
    ctx->pc = 0x1a1bd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x1a1bd4: 0x104000cd  beqz        $v0, . + 4 + (0xCD << 2)
    ctx->pc = 0x1A1BD4u;
    {
        const bool branch_taken_0x1a1bd4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BD4u;
        // 0x1a1bd8: 0x2882004c  slti        $v0, $a0, 0x4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)76) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1bd4) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1BDCu;
label_1a1bdc:
    // 0x1a1bdc: 0x104000d0  beqz        $v0, . + 4 + (0xD0 << 2)
    ctx->pc = 0x1A1BDCu;
    {
        const bool branch_taken_0x1a1bdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1BDCu;
        // 0x1a1be0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1bdc) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1BE4u;
    // 0x1a1be4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a1be4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1be8: 0x2842004b  slti        $v0, $v0, 0x4B
    ctx->pc = 0x1a1be8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x1a1bec: 0x144000cc  bnez        $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x1A1BECu;
    {
        const bool branch_taken_0x1a1bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1bec) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1BF4u;
    // 0x1a1bf4: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x1a1bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
label_1a1bf8:
    // 0x1a1bf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1bfc: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x1a1bfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x1a1c00: 0x100000c7  b           . + 4 + (0xC7 << 2)
    ctx->pc = 0x1A1C00u;
    {
        const bool branch_taken_0x1a1c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C00u;
        // 0x1a1c04: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c00) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1C08u;
label_1a1c08:
    // 0x1a1c08: 0x14820028  bne         $a0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1A1C08u;
    {
        const bool branch_taken_0x1a1c08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C08u;
        // 0x1a1c0c: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c08) {
            ctx->pc = 0x1A1CACu;
            goto label_1a1cac;
        }
    }
    ctx->pc = 0x1A1C10u;
    // 0x1a1c10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1c14: 0x14a20012  bne         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x1A1C14u;
    {
        const bool branch_taken_0x1a1c14 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C14u;
        // 0x1a1c18: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c14) {
            ctx->pc = 0x1A1C60u;
            goto label_1a1c60;
        }
    }
    ctx->pc = 0x1A1C1Cu;
    // 0x1a1c1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1c1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1c20: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x1a1c20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x1a1c24: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1C24u;
    {
        const bool branch_taken_0x1a1c24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C24u;
        // 0x1a1c28: 0x2882005a  slti        $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c24) {
            ctx->pc = 0x1A1C4Cu;
            goto label_1a1c4c;
        }
    }
    ctx->pc = 0x1A1C2Cu;
    // 0x1a1c2c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1c30: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a1c30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1c34: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1C34u;
    {
        const bool branch_taken_0x1a1c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C34u;
        // 0x1a1c38: 0x2882005a  slti        $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c34) {
            ctx->pc = 0x1A1C4Cu;
            goto label_1a1c4c;
        }
    }
    ctx->pc = 0x1A1C3Cu;
    // 0x1a1c3c: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1c3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1c40: 0x28420050  slti        $v0, $v0, 0x50
    ctx->pc = 0x1a1c40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
    // 0x1a1c44: 0x104000b1  beqz        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x1A1C44u;
    {
        const bool branch_taken_0x1a1c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C44u;
        // 0x1a1c48: 0x2882005a  slti        $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c44) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1C4Cu;
label_1a1c4c:
    // 0x1a1c4c: 0x104000b4  beqz        $v0, . + 4 + (0xB4 << 2)
    ctx->pc = 0x1A1C4Cu;
    {
        const bool branch_taken_0x1a1c4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C4Cu;
        // 0x1a1c50: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c4c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1C54u;
    // 0x1a1c54: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1c54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1c58: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x1A1C58u;
    {
        const bool branch_taken_0x1a1c58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C58u;
        // 0x1a1c5c: 0x28420050  slti        $v0, $v0, 0x50 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)80) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c58) {
            ctx->pc = 0x1A1C94u;
            goto label_1a1c94;
        }
    }
    ctx->pc = 0x1A1C60u;
label_1a1c60:
    // 0x1a1c60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1c60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1c64: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x1a1c64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x1a1c68: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1A1C68u;
    {
        const bool branch_taken_0x1a1c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C68u;
        // 0x1a1c6c: 0x2882005a  slti        $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c68) {
            ctx->pc = 0x1A1C90u;
            goto label_1a1c90;
        }
    }
    ctx->pc = 0x1A1C70u;
    // 0x1a1c70: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1c74: 0x28420058  slti        $v0, $v0, 0x58
    ctx->pc = 0x1a1c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a1c78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1C78u;
    {
        const bool branch_taken_0x1a1c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C78u;
        // 0x1a1c7c: 0x2882005a  slti        $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c78) {
            ctx->pc = 0x1A1C90u;
            goto label_1a1c90;
        }
    }
    ctx->pc = 0x1A1C80u;
    // 0x1a1c80: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1c84: 0x2842005a  slti        $v0, $v0, 0x5A
    ctx->pc = 0x1a1c84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)90) ? 1 : 0);
    // 0x1a1c88: 0x104000a0  beqz        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x1A1C88u;
    {
        const bool branch_taken_0x1a1c88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C88u;
        // 0x1a1c8c: 0x2882005a  slti        $v0, $a0, 0x5A (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)90) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c88) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1C90u;
label_1a1c90:
    // 0x1a1c90: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1a1c90u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a1c94:
    // 0x1a1c94: 0x104000a2  beqz        $v0, . + 4 + (0xA2 << 2)
    ctx->pc = 0x1A1C94u;
    {
        const bool branch_taken_0x1a1c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1C94u;
        // 0x1a1c98: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1c94) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1C9Cu;
    // 0x1a1c9c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x1a1c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x1a1ca0: 0x28420038  slti        $v0, $v0, 0x38
    ctx->pc = 0x1a1ca0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)56) ? 1 : 0);
    // 0x1a1ca4: 0x1000009e  b           . + 4 + (0x9E << 2)
    ctx->pc = 0x1A1CA4u;
    {
        const bool branch_taken_0x1a1ca4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CA4u;
        // 0x1a1ca8: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ca4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1CACu;
label_1a1cac:
    // 0x1a1cac: 0x1482002d  bne         $a0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x1A1CACu;
    {
        const bool branch_taken_0x1a1cac = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CACu;
        // 0x1a1cb0: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cac) {
            ctx->pc = 0x1A1D64u;
            goto label_1a1d64;
        }
    }
    ctx->pc = 0x1A1CB4u;
    // 0x1a1cb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1cb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1cb8: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A1CB8u;
    {
        const bool branch_taken_0x1a1cb8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CB8u;
        // 0x1a1cbc: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cb8) {
            ctx->pc = 0x1A1D00u;
            goto label_1a1d00;
        }
    }
    ctx->pc = 0x1A1CC0u;
    // 0x1a1cc0: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x1a1cc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x1a1cc4: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A1CC4u;
    {
        const bool branch_taken_0x1a1cc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CC4u;
        // 0x1a1cc8: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cc4) {
            ctx->pc = 0x1A1CF8u;
            goto label_1a1cf8;
        }
    }
    ctx->pc = 0x1A1CCCu;
    // 0x1a1ccc: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1cd0: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a1cd0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a1cd4: 0x5440008f  bnel        $v0, $zero, . + 4 + (0x8F << 2)
    ctx->pc = 0x1A1CD4u;
    {
        const bool branch_taken_0x1a1cd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1cd4) {
            ctx->pc = 0x1A1CD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1CD4u;
            // 0x1a1cd8: 0x2863003c  slti        $v1, $v1, 0x3C (Delay Slot)
            SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1F14u;
            goto label_1a1f14;
        }
    }
    ctx->pc = 0x1A1CDCu;
    // 0x1a1cdc: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1ce0: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a1ce0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a1ce4: 0x5440008b  bnel        $v0, $zero, . + 4 + (0x8B << 2)
    ctx->pc = 0x1A1CE4u;
    {
        const bool branch_taken_0x1a1ce4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1ce4) {
            ctx->pc = 0x1A1CE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1CE4u;
            // 0x1a1ce8: 0x2863003c  slti        $v1, $v1, 0x3C (Delay Slot)
            SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1F14u;
            goto label_1a1f14;
        }
    }
    ctx->pc = 0x1A1CECu;
    // 0x1a1cec: 0x2862003c  slti        $v0, $v1, 0x3C
    ctx->pc = 0x1a1cecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a1cf0: 0x1440008b  bnez        $v0, . + 4 + (0x8B << 2)
    ctx->pc = 0x1A1CF0u;
    {
        const bool branch_taken_0x1a1cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CF0u;
        // 0x1a1cf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cf0) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1CF8u;
label_1a1cf8:
    // 0x1a1cf8: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x1A1CF8u;
    {
        const bool branch_taken_0x1a1cf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1CF8u;
        // 0x1a1cfc: 0x2863003c  slti        $v1, $v1, 0x3C (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)60) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1cf8) {
            ctx->pc = 0x1A1F14u;
            goto label_1a1f14;
        }
    }
    ctx->pc = 0x1A1D00u;
label_1a1d00:
    // 0x1a1d00: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x1a1d00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x1a1d04: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A1D04u;
    {
        const bool branch_taken_0x1a1d04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D04u;
        // 0x1a1d08: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d04) {
            ctx->pc = 0x1A1D44u;
            goto label_1a1d44;
        }
    }
    ctx->pc = 0x1A1D0Cu;
    // 0x1a1d0c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1d10: 0x28420054  slti        $v0, $v0, 0x54
    ctx->pc = 0x1a1d10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)84) ? 1 : 0);
    // 0x1a1d14: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A1D14u;
    {
        const bool branch_taken_0x1a1d14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D14u;
        // 0x1a1d18: 0x2862003e  slti        $v0, $v1, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d14) {
            ctx->pc = 0x1A1D48u;
            goto label_1a1d48;
        }
    }
    ctx->pc = 0x1A1D1Cu;
    // 0x1a1d1c: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1d20: 0x28420054  slti        $v0, $v0, 0x54
    ctx->pc = 0x1a1d20u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)84) ? 1 : 0);
    // 0x1a1d24: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A1D24u;
    {
        const bool branch_taken_0x1a1d24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D24u;
        // 0x1a1d28: 0x2862003e  slti        $v0, $v1, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d24) {
            ctx->pc = 0x1A1D48u;
            goto label_1a1d48;
        }
    }
    ctx->pc = 0x1A1D2Cu;
    // 0x1a1d2c: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x1a1d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1a1d30: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a1d30u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a1d34: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1D34u;
    {
        const bool branch_taken_0x1a1d34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D34u;
        // 0x1a1d38: 0x2862003e  slti        $v0, $v1, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d34) {
            ctx->pc = 0x1A1D48u;
            goto label_1a1d48;
        }
    }
    ctx->pc = 0x1A1D3Cu;
    // 0x1a1d3c: 0x54400078  bnel        $v0, $zero, . + 4 + (0x78 << 2)
    ctx->pc = 0x1A1D3Cu;
    {
        const bool branch_taken_0x1a1d3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1d3c) {
            ctx->pc = 0x1A1D40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1D3Cu;
            // 0x1a1d40: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1D44u;
label_1a1d44:
    // 0x1a1d44: 0x2862003e  slti        $v0, $v1, 0x3E
    ctx->pc = 0x1a1d44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
label_1a1d48:
    // 0x1a1d48: 0x14400075  bnez        $v0, . + 4 + (0x75 << 2)
    ctx->pc = 0x1A1D48u;
    {
        const bool branch_taken_0x1a1d48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D48u;
        // 0x1a1d4c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d48) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1D50u;
    // 0x1a1d50: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x1a1d50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
label_1a1d54:
    // 0x1a1d54: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1d58: 0x28420046  slti        $v0, $v0, 0x46
    ctx->pc = 0x1a1d58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)70) ? 1 : 0);
    // 0x1a1d5c: 0x10000070  b           . + 4 + (0x70 << 2)
    ctx->pc = 0x1A1D5Cu;
    {
        const bool branch_taken_0x1a1d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D5Cu;
        // 0x1a1d60: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d5c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1D64u;
label_1a1d64:
    // 0x1a1d64: 0x14820034  bne         $a0, $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x1A1D64u;
    {
        const bool branch_taken_0x1a1d64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D64u;
        // 0x1a1d68: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d64) {
            ctx->pc = 0x1A1E38u;
            goto label_1a1e38;
        }
    }
    ctx->pc = 0x1A1D6Cu;
    // 0x1a1d6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1d70: 0x14a20014  bne         $a1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x1A1D70u;
    {
        const bool branch_taken_0x1a1d70 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D70u;
        // 0x1a1d74: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d70) {
            ctx->pc = 0x1A1DC4u;
            goto label_1a1dc4;
        }
    }
    ctx->pc = 0x1A1D78u;
    // 0x1a1d78: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1d78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1d7c: 0x28420056  slti        $v0, $v0, 0x56
    ctx->pc = 0x1a1d7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)86) ? 1 : 0);
    // 0x1a1d80: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A1D80u;
    {
        const bool branch_taken_0x1a1d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D80u;
        // 0x1a1d84: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d80) {
            ctx->pc = 0x1A1DB0u;
            goto label_1a1db0;
        }
    }
    ctx->pc = 0x1A1D88u;
    // 0x1a1d88: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1d8c: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a1d8cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a1d90: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A1D90u;
    {
        const bool branch_taken_0x1a1d90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1D90u;
        // 0x1a1d94: 0x2862003e  slti        $v0, $v1, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1d90) {
            ctx->pc = 0x1A1DB4u;
            goto label_1a1db4;
        }
    }
    ctx->pc = 0x1A1D98u;
    // 0x1a1d98: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1d98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1d9c: 0x28420041  slti        $v0, $v0, 0x41
    ctx->pc = 0x1a1d9cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)65) ? 1 : 0);
    // 0x1a1da0: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1DA0u;
    {
        const bool branch_taken_0x1a1da0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DA0u;
        // 0x1a1da4: 0x2862003e  slti        $v0, $v1, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1da0) {
            ctx->pc = 0x1A1DB4u;
            goto label_1a1db4;
        }
    }
    ctx->pc = 0x1A1DA8u;
    // 0x1a1da8: 0x5440005d  bnel        $v0, $zero, . + 4 + (0x5D << 2)
    ctx->pc = 0x1A1DA8u;
    {
        const bool branch_taken_0x1a1da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1a1da8) {
            ctx->pc = 0x1A1DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1A1DA8u;
            // 0x1a1dac: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1DB0u;
label_1a1db0:
    // 0x1a1db0: 0x2862003e  slti        $v0, $v1, 0x3E
    ctx->pc = 0x1a1db0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
label_1a1db4:
    // 0x1a1db4: 0x1440005a  bnez        $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x1A1DB4u;
    {
        const bool branch_taken_0x1a1db4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DB4u;
        // 0x1a1db8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1db4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1DBCu;
    // 0x1a1dbc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1A1DBCu;
    {
        const bool branch_taken_0x1a1dbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DBCu;
        // 0x1a1dc0: 0x24020055  addiu       $v0, $zero, 0x55 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1dbc) {
            ctx->pc = 0x1A1E28u;
            goto label_1a1e28;
        }
    }
    ctx->pc = 0x1A1DC4u;
label_1a1dc4:
    // 0x1a1dc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1a1dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1dc8: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x1a1dc8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x1a1dcc: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1A1DCCu;
    {
        const bool branch_taken_0x1a1dcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DCCu;
        // 0x1a1dd0: 0x8cc30000  lw          $v1, 0x0($a2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1dcc) {
            ctx->pc = 0x1A1E0Cu;
            goto label_1a1e0c;
        }
    }
    ctx->pc = 0x1A1DD4u;
    // 0x1a1dd4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x1a1dd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x1a1dd8: 0x28420054  slti        $v0, $v0, 0x54
    ctx->pc = 0x1a1dd8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)84) ? 1 : 0);
    // 0x1a1ddc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1A1DDCu;
    {
        const bool branch_taken_0x1a1ddc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DDCu;
        // 0x1a1de0: 0x2862003e  slti        $v0, $v1, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ddc) {
            ctx->pc = 0x1A1E10u;
            goto label_1a1e10;
        }
    }
    ctx->pc = 0x1A1DE4u;
    // 0x1a1de4: 0x8cc2000c  lw          $v0, 0xC($a2)
    ctx->pc = 0x1a1de4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    // 0x1a1de8: 0x28420054  slti        $v0, $v0, 0x54
    ctx->pc = 0x1a1de8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)84) ? 1 : 0);
    // 0x1a1dec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A1DECu;
    {
        const bool branch_taken_0x1a1dec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DECu;
        // 0x1a1df0: 0x2862003e  slti        $v0, $v1, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1dec) {
            ctx->pc = 0x1A1E10u;
            goto label_1a1e10;
        }
    }
    ctx->pc = 0x1A1DF4u;
    // 0x1a1df4: 0x8cc20014  lw          $v0, 0x14($a2)
    ctx->pc = 0x1a1df4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x1a1df8: 0x2842003c  slti        $v0, $v0, 0x3C
    ctx->pc = 0x1a1df8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)60) ? 1 : 0);
    // 0x1a1dfc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1DFCu;
    {
        const bool branch_taken_0x1a1dfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1DFCu;
        // 0x1a1e00: 0x2862003e  slti        $v0, $v1, 0x3E (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1dfc) {
            ctx->pc = 0x1A1E10u;
            goto label_1a1e10;
        }
    }
    ctx->pc = 0x1A1E04u;
    // 0x1a1e04: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x1A1E04u;
    {
        const bool branch_taken_0x1a1e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E04u;
        // 0x1a1e08: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e04) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1E0Cu;
label_1a1e0c:
    // 0x1a1e0c: 0x2862003e  slti        $v0, $v1, 0x3E
    ctx->pc = 0x1a1e0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)62) ? 1 : 0);
label_1a1e10:
    // 0x1a1e10: 0x14400043  bnez        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1A1E10u;
    {
        const bool branch_taken_0x1a1e10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E10u;
        // 0x1a1e14: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e10) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1E18u;
    // 0x1a1e18: 0x8cc20030  lw          $v0, 0x30($a2)
    ctx->pc = 0x1a1e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
    // 0x1a1e1c: 0x2842004b  slti        $v0, $v0, 0x4B
    ctx->pc = 0x1a1e1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)75) ? 1 : 0);
    // 0x1a1e20: 0x1440003f  bnez        $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x1A1E20u;
    {
        const bool branch_taken_0x1a1e20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E20u;
        // 0x1a1e24: 0x24020057  addiu       $v0, $zero, 0x57 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 87));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e20) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1E28u;
label_1a1e28:
    // 0x1a1e28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1a1e28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1e2c: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x1a1e2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x1a1e30: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x1A1E30u;
    {
        const bool branch_taken_0x1a1e30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E30u;
        // 0x1a1e34: 0x62380a  movz        $a3, $v1, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e30) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1E38u;
label_1a1e38:
    // 0x1a1e38: 0x1482001e  bne         $a0, $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A1E38u;
    {
        const bool branch_taken_0x1a1e38 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E38u;
        // 0x1a1e3c: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e38) {
            ctx->pc = 0x1A1EB4u;
            goto label_1a1eb4;
        }
    }
    ctx->pc = 0x1A1E40u;
    // 0x1a1e40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1e44: 0x14a20011  bne         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A1E44u;
    {
        const bool branch_taken_0x1a1e44 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E44u;
        // 0x1a1e48: 0x8cc20028  lw          $v0, 0x28($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e44) {
            ctx->pc = 0x1A1E8Cu;
            goto label_1a1e8c;
        }
    }
    ctx->pc = 0x1A1E4Cu;
    // 0x1a1e4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a1e4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e50: 0x28420055  slti        $v0, $v0, 0x55
    ctx->pc = 0x1a1e50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)85) ? 1 : 0);
    // 0x1a1e54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1A1E54u;
    {
        const bool branch_taken_0x1a1e54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E54u;
        // 0x1a1e58: 0x28620055  slti        $v0, $v1, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e54) {
            ctx->pc = 0x1A1E6Cu;
            goto label_1a1e6c;
        }
    }
    ctx->pc = 0x1A1E5Cu;
    // 0x1a1e5c: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x1a1e5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1a1e60: 0x28420058  slti        $v0, $v0, 0x58
    ctx->pc = 0x1a1e60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a1e64: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x1A1E64u;
    {
        const bool branch_taken_0x1a1e64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E64u;
        // 0x1a1e68: 0x28620055  slti        $v0, $v1, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e64) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1E6Cu;
label_1a1e6c:
    // 0x1a1e6c: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x1A1E6Cu;
    {
        const bool branch_taken_0x1a1e6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E6Cu;
        // 0x1a1e70: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e6c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1E74u;
    // 0x1a1e74: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x1a1e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1a1e78: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x1a1e78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
label_1a1e7c:
    // 0x1a1e7c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1a1e7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1e80: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x1a1e80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1e84: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x1A1E84u;
    {
        const bool branch_taken_0x1a1e84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E84u;
        // 0x1a1e88: 0x83380a  movz        $a3, $a0, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e84) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1E8Cu;
label_1a1e8c:
    // 0x1a1e8c: 0x8cc60024  lw          $a2, 0x24($a2)
    ctx->pc = 0x1a1e8cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1a1e90: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a1e90u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1e94: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1a1e94u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1e98: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x1A1E98u;
    {
        const bool branch_taken_0x1a1e98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1E9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1E98u;
        // 0x1a1e9c: 0x28630055  slti        $v1, $v1, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1e98) {
            ctx->pc = 0x1A1F14u;
            goto label_1a1f14;
        }
    }
    ctx->pc = 0x1A1EA0u;
    // 0x1a1ea0: 0x28c20059  slti        $v0, $a2, 0x59
    ctx->pc = 0x1a1ea0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)89) ? 1 : 0);
    // 0x1a1ea4: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1A1EA4u;
    {
        const bool branch_taken_0x1a1ea4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1EA4u;
        // 0x1a1ea8: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ea4) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1EACu;
    // 0x1a1eac: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x1A1EACu;
    {
        const bool branch_taken_0x1a1eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1eac) {
            ctx->pc = 0x1A1F18u;
            goto label_1a1f18;
        }
    }
    ctx->pc = 0x1A1EB4u;
label_1a1eb4:
    // 0x1a1eb4: 0x1482001a  bne         $a0, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1A1EB4u;
    {
        const bool branch_taken_0x1a1eb4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1EB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1EB4u;
        // 0x1a1eb8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1eb4) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1EBCu;
    // 0x1a1ebc: 0x14a2000b  bne         $a1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A1EBCu;
    {
        const bool branch_taken_0x1a1ebc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1A1EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1EBCu;
        // 0x1a1ec0: 0x8cc20028  lw          $v0, 0x28($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 40)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ebc) {
            ctx->pc = 0x1A1EECu;
            goto label_1a1eec;
        }
    }
    ctx->pc = 0x1A1EC4u;
    // 0x1a1ec4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a1ec4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ec8: 0x28420051  slti        $v0, $v0, 0x51
    ctx->pc = 0x1a1ec8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)81) ? 1 : 0);
    // 0x1a1ecc: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1A1ECCu;
    {
        const bool branch_taken_0x1a1ecc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1ECCu;
        // 0x1a1ed0: 0x28630051  slti        $v1, $v1, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ecc) {
            ctx->pc = 0x1A1F14u;
            goto label_1a1f14;
        }
    }
    ctx->pc = 0x1A1ED4u;
    // 0x1a1ed4: 0x8cc20024  lw          $v0, 0x24($a2)
    ctx->pc = 0x1a1ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1a1ed8: 0x28420058  slti        $v0, $v0, 0x58
    ctx->pc = 0x1a1ed8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)88) ? 1 : 0);
    // 0x1a1edc: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1A1EDCu;
    {
        const bool branch_taken_0x1a1edc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1EE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1EDCu;
        // 0x1a1ee0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1edc) {
            ctx->pc = 0x1A1F0Cu;
            goto label_1a1f0c;
        }
    }
    ctx->pc = 0x1A1EE4u;
    // 0x1a1ee4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x1A1EE4u;
    {
        const bool branch_taken_0x1a1ee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1a1ee4) {
            ctx->pc = 0x1A1F18u;
            goto label_1a1f18;
        }
    }
    ctx->pc = 0x1A1EECu;
label_1a1eec:
    // 0x1a1eec: 0x8cc60024  lw          $a2, 0x24($a2)
    ctx->pc = 0x1a1eecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 36)));
    // 0x1a1ef0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1a1ef0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a1ef4: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x1a1ef4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x1a1ef8: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1A1EF8u;
    {
        const bool branch_taken_0x1a1ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1EF8u;
        // 0x1a1efc: 0x28630055  slti        $v1, $v1, 0x55 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)85) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1ef8) {
            ctx->pc = 0x1A1F14u;
            goto label_1a1f14;
        }
    }
    ctx->pc = 0x1A1F00u;
    // 0x1a1f00: 0x28c20059  slti        $v0, $a2, 0x59
    ctx->pc = 0x1a1f00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)89) ? 1 : 0);
    // 0x1a1f04: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1F04u;
    {
        const bool branch_taken_0x1a1f04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1A1F08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F04u;
        // 0x1a1f08: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1f04) {
            ctx->pc = 0x1A1F18u;
            goto label_1a1f18;
        }
    }
    ctx->pc = 0x1A1F0Cu;
label_1a1f0c:
    // 0x1a1f0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1A1F0Cu;
    {
        const bool branch_taken_0x1a1f0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A1F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F0Cu;
        // 0x1a1f10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a1f0c) {
            ctx->pc = 0x1A1F20u;
            goto label_1a1f20;
        }
    }
    ctx->pc = 0x1A1F14u;
label_1a1f14:
    // 0x1a1f14: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1a1f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1a1f18:
    // 0x1a1f18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1a1f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1a1f1c: 0x43380a  movz        $a3, $v0, $v1
    ctx->pc = 0x1a1f1cu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 2));
label_1a1f20:
    // 0x1a1f20: 0x3e00008  jr          $ra
    ctx->pc = 0x1A1F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A1F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A1F20u;
        // 0x1a1f24: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A1F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A1F28u;
    // 0x1a1f28: 0x27bd00c0  addiu       $sp, $sp, 0xC0
    ctx->pc = 0x1a1f28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    // 0x1a1f2c: 0x0  nop
    ctx->pc = 0x1a1f2cu;
    // NOP
}
