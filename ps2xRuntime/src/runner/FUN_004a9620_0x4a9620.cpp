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

// Function: FUN_004a9620
// Address: 0x4a9620 - 0x4a9820
void FUN_004a9620_0x4a9620(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a9620_0x4a9620");
#endif

    switch (ctx->pc) {
        case 0x4a97c4u: goto label_4a97c4;
        case 0x4a97f0u: goto label_4a97f0;
        default: break;
    }

    ctx->pc = 0x4a9620u;

    // 0x4a9620: 0x3c024c42  lui         $v0, 0x4C42
    ctx->pc = 0x4a9620u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19522 << 16));
    // 0x4a9624: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a9624u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a9628: 0x10a2005a  beq         $a1, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x4A9628u;
    {
        const bool branch_taken_0x4a9628 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A962Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9628u;
        // 0x4a962c: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9628) {
            ctx->pc = 0x4A9794u;
            goto label_4a9794;
        }
    }
    ctx->pc = 0x4A9630u;
    // 0x4a9630: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4A9630u;
    {
        const bool branch_taken_0x4a9630 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9630u;
        // 0x4a9634: 0x3c025142  lui         $v0, 0x5142 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20802 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9630) {
            ctx->pc = 0x4A96B0u;
            goto label_4a96b0;
        }
    }
    ctx->pc = 0x4A9638u;
    // 0x4a9638: 0x3c02444c  lui         $v0, 0x444C
    ctx->pc = 0x4a9638u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17484 << 16));
    // 0x4a963c: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a963cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a9640: 0x10a20051  beq         $a1, $v0, . + 4 + (0x51 << 2)
    ctx->pc = 0x4A9640u;
    {
        const bool branch_taken_0x4a9640 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A9644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9640u;
        // 0x4a9644: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9640) {
            ctx->pc = 0x4A9788u;
            goto label_4a9788;
        }
    }
    ctx->pc = 0x4A9648u;
    // 0x4a9648: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A9648u;
    {
        const bool branch_taken_0x4a9648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9648u;
        // 0x4a964c: 0x3c024842  lui         $v0, 0x4842 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18498 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9648) {
            ctx->pc = 0x4A9670u;
            goto label_4a9670;
        }
    }
    ctx->pc = 0x4A9650u;
    // 0x4a9650: 0x24020013  addiu       $v0, $zero, 0x13
    ctx->pc = 0x4a9650u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4a9654: 0x10a20058  beq         $a1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x4A9654u;
    {
        const bool branch_taken_0x4a9654 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A9658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9654u;
        // 0x4a9658: 0x3c024442  lui         $v0, 0x4442 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17474 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9654) {
            ctx->pc = 0x4A97B8u;
            goto label_4a97b8;
        }
    }
    ctx->pc = 0x4A965Cu;
    // 0x4a965c: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a965cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a9660: 0x10a2004f  beq         $a1, $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x4A9660u;
    {
        const bool branch_taken_0x4a9660 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A9664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9660u;
        // 0x4a9664: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9660) {
            ctx->pc = 0x4A97A0u;
            goto label_4a97a0;
        }
    }
    ctx->pc = 0x4A9668u;
    // 0x4a9668: 0x10000058  b           . + 4 + (0x58 << 2)
    ctx->pc = 0x4A9668u;
    {
        const bool branch_taken_0x4a9668 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9668) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9670u;
label_4a9670:
    // 0x4a9670: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a9670u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a9674: 0x10a2002f  beq         $a1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4A9674u;
    {
        const bool branch_taken_0x4a9674 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9674u;
        // 0x4a9678: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9674) {
            ctx->pc = 0x4A9734u;
            goto label_4a9734;
        }
    }
    ctx->pc = 0x4A967Cu;
    // 0x4a967c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A967Cu;
    {
        const bool branch_taken_0x4a967c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A9680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A967Cu;
        // 0x4a9680: 0x3c024b5f  lui         $v0, 0x4B5F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19295 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a967c) {
            ctx->pc = 0x4A969Cu;
            goto label_4a969c;
        }
    }
    ctx->pc = 0x4A9684u;
    // 0x4a9684: 0x3c024642  lui         $v0, 0x4642
    ctx->pc = 0x4a9684u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17986 << 16));
    // 0x4a9688: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a9688u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a968c: 0x10a2002c  beq         $a1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4A968Cu;
    {
        const bool branch_taken_0x4a968c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A9690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A968Cu;
        // 0x4a9690: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a968c) {
            ctx->pc = 0x4A9740u;
            goto label_4a9740;
        }
    }
    ctx->pc = 0x4A9694u;
    // 0x4a9694: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x4A9694u;
    {
        const bool branch_taken_0x4a9694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9694) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A969Cu;
label_4a969c:
    // 0x4a969c: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a969cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a96a0: 0x10a20030  beq         $a1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x4A96A0u;
    {
        const bool branch_taken_0x4a96a0 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A96A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A96A0u;
        // 0x4a96a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a96a0) {
            ctx->pc = 0x4A9764u;
            goto label_4a9764;
        }
    }
    ctx->pc = 0x4A96A8u;
    // 0x4a96a8: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x4A96A8u;
    {
        const bool branch_taken_0x4a96a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a96a8) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A96B0u;
label_4a96b0:
    // 0x4a96b0: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a96b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a96b4: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4A96B4u;
    {
        const bool branch_taken_0x4a96b4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A96B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A96B4u;
        // 0x4a96b8: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a96b4) {
            ctx->pc = 0x4A9728u;
            goto label_4a9728;
        }
    }
    ctx->pc = 0x4A96BCu;
    // 0x4a96bc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4A96BCu;
    {
        const bool branch_taken_0x4a96bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A96C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A96BCu;
        // 0x4a96c0: 0x3c025445  lui         $v0, 0x5445 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21573 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a96bc) {
            ctx->pc = 0x4A96E8u;
            goto label_4a96e8;
        }
    }
    ctx->pc = 0x4A96C4u;
    // 0x4a96c4: 0x3c024f4c  lui         $v0, 0x4F4C
    ctx->pc = 0x4a96c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20300 << 16));
    // 0x4a96c8: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a96c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a96cc: 0x10a2002b  beq         $a1, $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x4A96CCu;
    {
        const bool branch_taken_0x4a96cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A96D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A96CCu;
        // 0x4a96d0: 0x3c02505f  lui         $v0, 0x505F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20575 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a96cc) {
            ctx->pc = 0x4A977Cu;
            goto label_4a977c;
        }
    }
    ctx->pc = 0x4A96D4u;
    // 0x4a96d4: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a96d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a96d8: 0x10a20025  beq         $a1, $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x4A96D8u;
    {
        const bool branch_taken_0x4a96d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A96DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A96D8u;
        // 0x4a96dc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a96d8) {
            ctx->pc = 0x4A9770u;
            goto label_4a9770;
        }
    }
    ctx->pc = 0x4A96E0u;
    // 0x4a96e0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x4A96E0u;
    {
        const bool branch_taken_0x4a96e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a96e0) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A96E8u;
label_4a96e8:
    // 0x4a96e8: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a96e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a96ec: 0x10a20017  beq         $a1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x4A96ECu;
    {
        const bool branch_taken_0x4a96ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A96F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A96ECu;
        // 0x4a96f0: 0x45102b  sltu        $v0, $v0, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a96ec) {
            ctx->pc = 0x4A974Cu;
            goto label_4a974c;
        }
    }
    ctx->pc = 0x4A96F4u;
    // 0x4a96f4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A96F4u;
    {
        const bool branch_taken_0x4a96f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A96F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A96F4u;
        // 0x4a96f8: 0x3c025752  lui         $v0, 0x5752 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22354 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a96f4) {
            ctx->pc = 0x4A9714u;
            goto label_4a9714;
        }
    }
    ctx->pc = 0x4A96FCu;
    // 0x4a96fc: 0x3c025353  lui         $v0, 0x5353
    ctx->pc = 0x4a96fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21331 << 16));
    // 0x4a9700: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a9700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a9704: 0x10a20029  beq         $a1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4A9704u;
    {
        const bool branch_taken_0x4a9704 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A9708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9704u;
        // 0x4a9708: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9704) {
            ctx->pc = 0x4A97ACu;
            goto label_4a97ac;
        }
    }
    ctx->pc = 0x4A970Cu;
    // 0x4a970c: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x4A970Cu;
    {
        const bool branch_taken_0x4a970c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a970c) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9714u;
label_4a9714:
    // 0x4a9714: 0x34425f5f  ori         $v0, $v0, 0x5F5F
    ctx->pc = 0x4a9714u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24415);
    // 0x4a9718: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4A9718u;
    {
        const bool branch_taken_0x4a9718 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9718u;
        // 0x4a971c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9718) {
            ctx->pc = 0x4A9758u;
            goto label_4a9758;
        }
    }
    ctx->pc = 0x4A9720u;
    // 0x4a9720: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x4A9720u;
    {
        const bool branch_taken_0x4a9720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9720) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9728u;
label_4a9728:
    // 0x4a9728: 0x27858b28  addiu       $a1, $gp, -0x74D8
    ctx->pc = 0x4a9728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937384));
    // 0x4a972c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x4A972Cu;
    {
        const bool branch_taken_0x4a972c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a972c) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9734u;
label_4a9734:
    // 0x4a9734: 0x27858b30  addiu       $a1, $gp, -0x74D0
    ctx->pc = 0x4a9734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937392));
    // 0x4a9738: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x4A9738u;
    {
        const bool branch_taken_0x4a9738 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9738) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9740u;
label_4a9740:
    // 0x4a9740: 0x27858b38  addiu       $a1, $gp, -0x74C8
    ctx->pc = 0x4a9740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937400));
    // 0x4a9744: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x4A9744u;
    {
        const bool branch_taken_0x4a9744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9744) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A974Cu;
label_4a974c:
    // 0x4a974c: 0x27858b40  addiu       $a1, $gp, -0x74C0
    ctx->pc = 0x4a974cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937408));
    // 0x4a9750: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4A9750u;
    {
        const bool branch_taken_0x4a9750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9750) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9758u;
label_4a9758:
    // 0x4a9758: 0x27858b48  addiu       $a1, $gp, -0x74B8
    ctx->pc = 0x4a9758u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937416));
    // 0x4a975c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x4A975Cu;
    {
        const bool branch_taken_0x4a975c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a975c) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9764u;
label_4a9764:
    // 0x4a9764: 0x27858b50  addiu       $a1, $gp, -0x74B0
    ctx->pc = 0x4a9764u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937424));
    // 0x4a9768: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4A9768u;
    {
        const bool branch_taken_0x4a9768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9768) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9770u;
label_4a9770:
    // 0x4a9770: 0x27858b58  addiu       $a1, $gp, -0x74A8
    ctx->pc = 0x4a9770u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937432));
    // 0x4a9774: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4A9774u;
    {
        const bool branch_taken_0x4a9774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a9774) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A977Cu;
label_4a977c:
    // 0x4a977c: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a977cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a9780: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x4A9780u;
    {
        const bool branch_taken_0x4a9780 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9780u;
        // 0x4a9784: 0x2445a020  addiu       $a1, $v0, -0x5FE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9780) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9788u;
label_4a9788:
    // 0x4a9788: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a9788u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a978c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4A978Cu;
    {
        const bool branch_taken_0x4a978c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A9790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A978Cu;
        // 0x4a9790: 0x2445a038  addiu       $a1, $v0, -0x5FC8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942776));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a978c) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A9794u;
label_4a9794:
    // 0x4a9794: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a9794u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a9798: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4A9798u;
    {
        const bool branch_taken_0x4a9798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9798u;
        // 0x4a979c: 0x2445a048  addiu       $a1, $v0, -0x5FB8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942792));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9798) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A97A0u;
label_4a97a0:
    // 0x4a97a0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a97a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a97a4: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4A97A4u;
    {
        const bool branch_taken_0x4a97a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A97A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A97A4u;
        // 0x4a97a8: 0x2445a058  addiu       $a1, $v0, -0x5FA8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942808));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a97a4) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A97ACu;
label_4a97ac:
    // 0x4a97ac: 0x27858b60  addiu       $a1, $gp, -0x74A0
    ctx->pc = 0x4a97acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294937440));
    // 0x4a97b0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A97B0u;
    {
        const bool branch_taken_0x4a97b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a97b0) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A97B8u;
label_4a97b8:
    // 0x4a97b8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4a97b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4a97bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A97BCu;
    {
        const bool branch_taken_0x4a97bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A97C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A97BCu;
        // 0x4a97c0: 0x2445a068  addiu       $a1, $v0, -0x5F98 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942824));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a97bc) {
            ctx->pc = 0x4A97CCu;
            goto label_4a97cc;
        }
    }
    ctx->pc = 0x4A97C4u;
label_4a97c4:
    // 0x4a97c4: 0x3e00008  jr          $ra
    ctx->pc = 0x4A97C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A97C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A97C4u;
        // 0x4a97c8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A97C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A97CCu;
label_4a97cc:
    // 0x4a97cc: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x4A97CCu;
    {
        const bool branch_taken_0x4a97cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A97D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A97CCu;
        // 0x4a97d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a97cc) {
            ctx->pc = 0x4A9818u;
            goto label_4a9818;
        }
    }
    ctx->pc = 0x4A97D4u;
    // 0x4a97d4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x4a97d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x4a97d8: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4A97D8u;
    {
        const bool branch_taken_0x4a97d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4A97DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A97D8u;
        // 0x4a97dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a97d8) {
            ctx->pc = 0x4A9818u;
            goto label_4a9818;
        }
    }
    ctx->pc = 0x4A97E0u;
    // 0x4a97e0: 0x90840b30  lbu         $a0, 0xB30($a0)
    ctx->pc = 0x4a97e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2864)));
    // 0x4a97e4: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x4a97e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4a97e8: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x4a97e8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x4a97ec: 0x0  nop
    ctx->pc = 0x4a97ecu;
    // NOP
label_4a97f0:
    // 0x4a97f0: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x4a97f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4a97f4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4a97f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a97f8: 0x1064fff2  beq         $v1, $a0, . + 4 + (-0xE << 2)
    ctx->pc = 0x4A97F8u;
    {
        const bool branch_taken_0x4a97f8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x4A97FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A97F8u;
        // 0x4a97fc: 0x24c20001  addiu       $v0, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a97f8) {
            ctx->pc = 0x4A97C4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a97c4;
        }
    }
    ctx->pc = 0x4A9800u;
    // 0x4a9800: 0x3046ffff  andi        $a2, $v0, 0xFFFF
    ctx->pc = 0x4a9800u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4a9804: 0x61880  sll         $v1, $a2, 2
    ctx->pc = 0x4a9804u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x4a9808: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x4a9808u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x4a980c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a980cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a9810: 0x1447fff7  bne         $v0, $a3, . + 4 + (-0x9 << 2)
    ctx->pc = 0x4A9810u;
    {
        const bool branch_taken_0x4a9810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x4A9814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9810u;
        // 0x4a9814: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a9810) {
            ctx->pc = 0x4A97F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a97f0;
        }
    }
    ctx->pc = 0x4A9818u;
label_4a9818:
    // 0x4a9818: 0x3e00008  jr          $ra
    ctx->pc = 0x4A9818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A9818u;
        // 0x4a981c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A9818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A9820u;
}
