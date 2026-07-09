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

// Function: FUN_004aa2a8
// Address: 0x4aa2a8 - 0x4aa3c8
void FUN_004aa2a8_0x4aa2a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004aa2a8_0x4aa2a8");
#endif

    ctx->pc = 0x4aa2a8u;

    // 0x4aa2a8: 0x2483ffff  addiu       $v1, $a0, -0x1
    ctx->pc = 0x4aa2a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x4aa2ac: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x4aa2acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x4aa2b0: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4AA2B0u;
    {
        const bool branch_taken_0x4aa2b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA2B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA2B0u;
        // 0x4aa2b4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa2b0) {
            ctx->pc = 0x4AA3C0u;
            goto label_4aa3c0;
        }
    }
    ctx->pc = 0x4AA2B8u;
    // 0x4aa2b8: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x4aa2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x4aa2bc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4aa2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4aa2c0: 0x2442f8d0  addiu       $v0, $v0, -0x730
    ctx->pc = 0x4aa2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965456));
    // 0x4aa2c4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4aa2c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4aa2c8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4aa2c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4aa2cc: 0x800008  jr          $a0
    ctx->pc = 0x4AA2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4AA2D4u: goto label_4aa2d4;
            case 0x4AA2DCu: goto label_4aa2dc;
            case 0x4AA310u: goto label_4aa310;
            case 0x4AA338u: goto label_4aa338;
            case 0x4AA3A8u: goto label_4aa3a8;
            case 0x4AA3BCu: goto label_4aa3bc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AA2CCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4AA2D4u;
label_4aa2d4:
    // 0x4aa2d4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x4AA2D4u;
    {
        const bool branch_taken_0x4aa2d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA2D4u;
        // 0x4aa2d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa2d4) {
            ctx->pc = 0x4AA3C0u;
            goto label_4aa3c0;
        }
    }
    ctx->pc = 0x4AA2DCu;
label_4aa2dc:
    // 0x4aa2dc: 0x3c024746  lui         $v0, 0x4746
    ctx->pc = 0x4aa2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18246 << 16));
    // 0x4aa2e0: 0x3442414e  ori         $v0, $v0, 0x414E
    ctx->pc = 0x4aa2e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16718);
    // 0x4aa2e4: 0x10a2002d  beq         $a1, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4AA2E4u;
    {
        const bool branch_taken_0x4aa2e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA2E4u;
        // 0x4aa2e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa2e4) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA2ECu;
    // 0x4aa2ec: 0x3c024746  lui         $v0, 0x4746
    ctx->pc = 0x4aa2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18246 << 16));
    // 0x4aa2f0: 0x34424e50  ori         $v0, $v0, 0x4E50
    ctx->pc = 0x4aa2f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20048);
    // 0x4aa2f4: 0x10a20029  beq         $a1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x4AA2F4u;
    {
        const bool branch_taken_0x4aa2f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA2F4u;
        // 0x4aa2f8: 0x3c025346  lui         $v0, 0x5346 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21318 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa2f4) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA2FCu;
    // 0x4aa2fc: 0x3442414e  ori         $v0, $v0, 0x414E
    ctx->pc = 0x4aa2fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16718);
    // 0x4aa300: 0x10a20026  beq         $a1, $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4AA300u;
    {
        const bool branch_taken_0x4aa300 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA300u;
        // 0x4aa304: 0x3c024243  lui         $v0, 0x4243 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16963 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa300) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA308u;
    // 0x4aa308: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4AA308u;
    {
        const bool branch_taken_0x4aa308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA308u;
        // 0x4aa30c: 0x34424f41  ori         $v0, $v0, 0x4F41 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa308) {
            ctx->pc = 0x4AA394u;
            goto label_4aa394;
        }
    }
    ctx->pc = 0x4AA310u;
label_4aa310:
    // 0x4aa310: 0x3c025245  lui         $v0, 0x5245
    ctx->pc = 0x4aa310u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
    // 0x4aa314: 0x34424653  ori         $v0, $v0, 0x4653
    ctx->pc = 0x4aa314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18003);
    // 0x4aa318: 0x10a20020  beq         $a1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4AA318u;
    {
        const bool branch_taken_0x4aa318 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA318u;
        // 0x4aa31c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa318) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA320u;
    // 0x4aa320: 0x3c025245  lui         $v0, 0x5245
    ctx->pc = 0x4aa320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
    // 0x4aa324: 0x34424632  ori         $v0, $v0, 0x4632
    ctx->pc = 0x4aa324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17970);
    // 0x4aa328: 0x10a2001c  beq         $a1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x4AA328u;
    {
        const bool branch_taken_0x4aa328 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA328u;
        // 0x4aa32c: 0x3c025245  lui         $v0, 0x5245 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21061 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa328) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA330u;
    // 0x4aa330: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x4AA330u;
    {
        const bool branch_taken_0x4aa330 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA330u;
        // 0x4aa334: 0x34424633  ori         $v0, $v0, 0x4633 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17971);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa330) {
            ctx->pc = 0x4AA394u;
            goto label_4aa394;
        }
    }
    ctx->pc = 0x4AA338u;
label_4aa338:
    // 0x4aa338: 0x3c024f43  lui         $v0, 0x4F43
    ctx->pc = 0x4aa338u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20291 << 16));
    // 0x4aa33c: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aa33cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aa340: 0x10a20016  beq         $a1, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x4AA340u;
    {
        const bool branch_taken_0x4aa340 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA340u;
        // 0x4aa344: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa340) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA348u;
    // 0x4aa348: 0x3c024443  lui         $v0, 0x4443
    ctx->pc = 0x4aa348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17475 << 16));
    // 0x4aa34c: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aa34cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aa350: 0x10a20012  beq         $a1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4AA350u;
    {
        const bool branch_taken_0x4aa350 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA350u;
        // 0x4aa354: 0x3c024843  lui         $v0, 0x4843 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18499 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa350) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA358u;
    // 0x4aa358: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aa358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aa35c: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4AA35Cu;
    {
        const bool branch_taken_0x4aa35c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA35Cu;
        // 0x4aa360: 0x3c025643  lui         $v0, 0x5643 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22083 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa35c) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA364u;
    // 0x4aa364: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aa364u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aa368: 0x10a2000c  beq         $a1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4AA368u;
    {
        const bool branch_taken_0x4aa368 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA368u;
        // 0x4aa36c: 0x3c025743  lui         $v0, 0x5743 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22339 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa368) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA370u;
    // 0x4aa370: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aa370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aa374: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AA374u;
    {
        const bool branch_taken_0x4aa374 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA374u;
        // 0x4aa378: 0x3c024c43  lui         $v0, 0x4C43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19523 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa374) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA37Cu;
    // 0x4aa37c: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aa37cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aa380: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4AA380u;
    {
        const bool branch_taken_0x4aa380 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA380u;
        // 0x4aa384: 0x3c024b43  lui         $v0, 0x4B43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19267 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa380) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA388u;
    // 0x4aa388: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aa388u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aa38c: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AA38Cu;
    {
        const bool branch_taken_0x4aa38c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AA390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA38Cu;
        // 0x4aa390: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa38c) {
            ctx->pc = 0x4AA39Cu;
            goto label_4aa39c;
        }
    }
    ctx->pc = 0x4AA394u;
label_4aa394:
    // 0x4aa394: 0x14a2000a  bne         $a1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4AA394u;
    {
        const bool branch_taken_0x4aa394 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AA398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA394u;
        // 0x4aa398: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa394) {
            ctx->pc = 0x4AA3C0u;
            goto label_4aa3c0;
        }
    }
    ctx->pc = 0x4AA39Cu;
label_4aa39c:
    // 0x4aa39c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4aa39cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4aa3a0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4AA3A0u;
    {
        const bool branch_taken_0x4aa3a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA3A0u;
        // 0x4aa3a4: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa3a0) {
            ctx->pc = 0x4AA3C0u;
            goto label_4aa3c0;
        }
    }
    ctx->pc = 0x4AA3A8u;
label_4aa3a8:
    // 0x4aa3a8: 0x3c02acb3  lui         $v0, 0xACB3
    ctx->pc = 0x4aa3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)44211 << 16));
    // 0x4aa3ac: 0x3442afcf  ori         $v0, $v0, 0xAFCF
    ctx->pc = 0x4aa3acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)45007);
    // 0x4aa3b0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4aa3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4aa3b4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4AA3B4u;
    {
        const bool branch_taken_0x4aa3b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AA3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA3B4u;
        // 0x4aa3b8: 0x2c440003  sltiu       $a0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aa3b4) {
            ctx->pc = 0x4AA3C0u;
            goto label_4aa3c0;
        }
    }
    ctx->pc = 0x4AA3BCu;
label_4aa3bc:
    // 0x4aa3bc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x4aa3bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_4aa3c0:
    // 0x4aa3c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4AA3C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AA3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AA3C0u;
        // 0x4aa3c4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AA3C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AA3C8u;
}
