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

// Function: sub_002BE318
// Address: 0x2be318 - 0x2be4c0
void sub_002BE318_0x2be318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002BE318_0x2be318");
#endif

    switch (ctx->pc) {
        case 0x2be378u: goto label_2be378;
        case 0x2be430u: goto label_2be430;
        case 0x2be45cu: goto label_2be45c;
        case 0x2be47cu: goto label_2be47c;
        case 0x2be498u: goto label_2be498;
        case 0x2be4b0u: goto label_2be4b0;
        default: break;
    }

    ctx->pc = 0x2be318u;

    // 0x2be318: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2be318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2be31c: 0x3c027143  lui         $v0, 0x7143
    ctx->pc = 0x2be31cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28995 << 16));
    // 0x2be320: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2be320u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2be324: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2be324u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be328: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be32c: 0x1102000e  beq         $t0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BE32Cu;
    {
        const bool branch_taken_0x2be32c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE32Cu;
        // 0x2be330: 0xa0482d  daddu       $t1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be32c) {
            ctx->pc = 0x2BE368u;
            goto label_2be368;
        }
    }
    ctx->pc = 0x2BE334u;
    // 0x2be334: 0x3c027243  lui         $v0, 0x7243
    ctx->pc = 0x2be334u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29251 << 16));
    // 0x2be338: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be338u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be33c: 0x1102000a  beq         $t0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2BE33Cu;
    {
        const bool branch_taken_0x2be33c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE33Cu;
        // 0x2be340: 0x3c026b43  lui         $v0, 0x6B43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)27459 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be33c) {
            ctx->pc = 0x2BE368u;
            goto label_2be368;
        }
    }
    ctx->pc = 0x2BE344u;
    // 0x2be344: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be348: 0x11020007  beq         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BE348u;
    {
        const bool branch_taken_0x2be348 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE348u;
        // 0x2be34c: 0x3c027843  lui         $v0, 0x7843 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30787 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be348) {
            ctx->pc = 0x2BE368u;
            goto label_2be368;
        }
    }
    ctx->pc = 0x2BE350u;
    // 0x2be350: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be350u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be354: 0x11020004  beq         $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE354u;
    {
        const bool branch_taken_0x2be354 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE354u;
        // 0x2be358: 0x3c027543  lui         $v0, 0x7543 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30019 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be354) {
            ctx->pc = 0x2BE368u;
            goto label_2be368;
        }
    }
    ctx->pc = 0x2BE35Cu;
    // 0x2be35c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be35cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be360: 0x15020007  bne         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BE360u;
    {
        const bool branch_taken_0x2be360 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BE364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE360u;
        // 0x2be364: 0x3c026343  lui         $v0, 0x6343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25411 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be360) {
            ctx->pc = 0x2BE380u;
            goto label_2be380;
        }
    }
    ctx->pc = 0x2BE368u;
label_2be368:
    // 0x2be368: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2be368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be36c: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x2be36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be370: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x2BE370u;
    SET_GPR_U32(ctx, 31, 0x2BE378u);
    ctx->pc = 0x2BE374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE370u;
    // 0x2be374: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x2BE370u, 0x2BE378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE378u;
label_2be378:
    // 0x2be378: 0x1000004e  b           . + 4 + (0x4E << 2)
    ctx->pc = 0x2BE378u;
    {
        const bool branch_taken_0x2be378 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE378u;
        // 0x2be37c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be378) {
            ctx->pc = 0x2BE4B4u;
            goto label_2be4b4;
        }
    }
    ctx->pc = 0x2BE380u;
label_2be380:
    // 0x2be380: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be380u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be384: 0x11020016  beq         $t0, $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x2BE384u;
    {
        const bool branch_taken_0x2be384 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE384u;
        // 0x2be388: 0x3c027a43  lui         $v0, 0x7A43 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31299 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be384) {
            ctx->pc = 0x2BE3E0u;
            goto label_2be3e0;
        }
    }
    ctx->pc = 0x2BE38Cu;
    // 0x2be38c: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be38cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be390: 0x11020013  beq         $t0, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x2BE390u;
    {
        const bool branch_taken_0x2be390 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE390u;
        // 0x2be394: 0x3c027043  lui         $v0, 0x7043 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)28739 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be390) {
            ctx->pc = 0x2BE3E0u;
            goto label_2be3e0;
        }
    }
    ctx->pc = 0x2BE398u;
    // 0x2be398: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be398u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be39c: 0x11020010  beq         $t0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x2BE39Cu;
    {
        const bool branch_taken_0x2be39c = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE39Cu;
        // 0x2be3a0: 0x3c027443  lui         $v0, 0x7443 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29763 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be39c) {
            ctx->pc = 0x2BE3E0u;
            goto label_2be3e0;
        }
    }
    ctx->pc = 0x2BE3A4u;
    // 0x2be3a4: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be3a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be3a8: 0x1102000d  beq         $t0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BE3A8u;
    {
        const bool branch_taken_0x2be3a8 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE3A8u;
        // 0x2be3ac: 0x3c026643  lui         $v0, 0x6643 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)26179 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be3a8) {
            ctx->pc = 0x2BE3E0u;
            goto label_2be3e0;
        }
    }
    ctx->pc = 0x2BE3B0u;
    // 0x2be3b0: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be3b0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be3b4: 0x1102000a  beq         $t0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2BE3B4u;
    {
        const bool branch_taken_0x2be3b4 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE3B4u;
        // 0x2be3b8: 0x3c027743  lui         $v0, 0x7743 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)30531 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be3b4) {
            ctx->pc = 0x2BE3E0u;
            goto label_2be3e0;
        }
    }
    ctx->pc = 0x2BE3BCu;
    // 0x2be3bc: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be3c0: 0x11020007  beq         $t0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BE3C0u;
    {
        const bool branch_taken_0x2be3c0 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE3C0u;
        // 0x2be3c4: 0x3c027343  lui         $v0, 0x7343 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29507 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be3c0) {
            ctx->pc = 0x2BE3E0u;
            goto label_2be3e0;
        }
    }
    ctx->pc = 0x2BE3C8u;
    // 0x2be3c8: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be3c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be3cc: 0x11020004  beq         $t0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2BE3CCu;
    {
        const bool branch_taken_0x2be3cc = (GPR_U64(ctx, 8) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BE3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE3CCu;
        // 0x2be3d0: 0x3c026443  lui         $v0, 0x6443 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25667 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be3cc) {
            ctx->pc = 0x2BE3E0u;
            goto label_2be3e0;
        }
    }
    ctx->pc = 0x2BE3D4u;
    // 0x2be3d4: 0x34425350  ori         $v0, $v0, 0x5350
    ctx->pc = 0x2be3d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21328);
    // 0x2be3d8: 0x15020005  bne         $t0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BE3D8u;
    {
        const bool branch_taken_0x2be3d8 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BE3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE3D8u;
        // 0x2be3dc: 0x8f830448  lw          $v1, 0x448($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1096)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be3d8) {
            ctx->pc = 0x2BE3F0u;
            goto label_2be3f0;
        }
    }
    ctx->pc = 0x2BE3E0u;
label_2be3e0:
    // 0x2be3e0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2be3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2be3e4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2be3e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be3e8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x2BE3E8u;
    {
        const bool branch_taken_0x2be3e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE3E8u;
        // 0x2be3ec: 0x24a5dbd0  addiu       $a1, $a1, -0x2430 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be3e8) {
            ctx->pc = 0x2BE474u;
            goto label_2be474;
        }
    }
    ctx->pc = 0x2BE3F0u;
label_2be3f0:
    // 0x2be3f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2be3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2be3f4: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2BE3F4u;
    {
        const bool branch_taken_0x2be3f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BE3F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE3F4u;
        // 0x2be3f8: 0x3c027377  lui         $v0, 0x7377 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29559 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be3f4) {
            ctx->pc = 0x2BE43Cu;
            goto label_2be43c;
        }
    }
    ctx->pc = 0x2BE3FCu;
    // 0x2be3fc: 0x8f820444  lw          $v0, 0x444($gp)
    ctx->pc = 0x2be3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1092)));
    // 0x2be400: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BE400u;
    {
        const bool branch_taken_0x2be400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE400u;
        // 0x2be404: 0x8f84044c  lw          $a0, 0x44C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1100)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be400) {
            ctx->pc = 0x2BE438u;
            goto label_2be438;
        }
    }
    ctx->pc = 0x2BE408u;
    // 0x2be408: 0x1880000b  blez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x2BE408u;
    {
        const bool branch_taken_0x2be408 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x2BE40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE408u;
        // 0x2be40c: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be408) {
            ctx->pc = 0x2BE438u;
            goto label_2be438;
        }
    }
    ctx->pc = 0x2BE410u;
    // 0x2be410: 0x50800001  beql        $a0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2BE410u;
    {
        const bool branch_taken_0x2be410 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x2be410) {
            ctx->pc = 0x2BE414u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2BE410u;
            // 0x2be414: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2BE418u;
            goto label_2be418;
        }
    }
    ctx->pc = 0x2BE418u;
label_2be418:
    // 0x2be418: 0x1224818  mult        $t1, $t1, $v0
    ctx->pc = 0x2be418u;
    { int64_t result = (int64_t)GPR_S32(ctx, 9) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 9, (int32_t)result); }
    // 0x2be41c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x2be41cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be420: 0x124001a  div         $zero, $t1, $a0
    ctx->pc = 0x2be420u;
    { int32_t divisor = GPR_S32(ctx, 4);    int32_t dividend = GPR_S32(ctx, 9);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2be424: 0x2012  mflo        $a0
    ctx->pc = 0x2be424u;
    SET_GPR_U64(ctx, 4, ctx->lo);
    // 0x2be428: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x2BE428u;
    SET_GPR_U32(ctx, 31, 0x2BE430u);
    ctx->pc = 0x2BE42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE428u;
    // 0x2be42c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x2BE428u, 0x2BE430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE430u;
label_2be430:
    // 0x2be430: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x2BE430u;
    {
        const bool branch_taken_0x2be430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE430u;
        // 0x2be434: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be430) {
            ctx->pc = 0x2BE4B4u;
            goto label_2be4b4;
        }
    }
    ctx->pc = 0x2BE438u;
label_2be438:
    // 0x2be438: 0x3c027377  lui         $v0, 0x7377
    ctx->pc = 0x2be438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29559 << 16));
label_2be43c:
    // 0x2be43c: 0x34425355  ori         $v0, $v0, 0x5355
    ctx->pc = 0x2be43cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21333);
    // 0x2be440: 0x15020017  bne         $t0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2BE440u;
    {
        const bool branch_taken_0x2be440 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BE444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE440u;
        // 0x2be444: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be440) {
            ctx->pc = 0x2BE4A0u;
            goto label_2be4a0;
        }
    }
    ctx->pc = 0x2BE448u;
    // 0x2be448: 0x15200006  bnez        $t1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BE448u;
    {
        const bool branch_taken_0x2be448 = (GPR_U64(ctx, 9) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BE44Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE448u;
        // 0x2be44c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be448) {
            ctx->pc = 0x2BE464u;
            goto label_2be464;
        }
    }
    ctx->pc = 0x2BE450u;
    // 0x2be450: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2be450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be454: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BE454u;
    SET_GPR_U32(ctx, 31, 0x2BE45Cu);
    ctx->pc = 0x2BE458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE454u;
    // 0x2be458: 0x24a5dbd8  addiu       $a1, $a1, -0x2428 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BE454u, 0x2BE45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE45Cu;
label_2be45c:
    // 0x2be45c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2BE45Cu;
    {
        const bool branch_taken_0x2be45c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE45Cu;
        // 0x2be460: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be45c) {
            ctx->pc = 0x2BE4B4u;
            goto label_2be4b4;
        }
    }
    ctx->pc = 0x2BE464u;
label_2be464:
    // 0x2be464: 0x19200007  blez        $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x2BE464u;
    {
        const bool branch_taken_0x2be464 = (GPR_S32(ctx, 9) <= 0);
        ctx->pc = 0x2BE468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE464u;
        // 0x2be468: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be464) {
            ctx->pc = 0x2BE484u;
            goto label_2be484;
        }
    }
    ctx->pc = 0x2BE46Cu;
    // 0x2be46c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2be46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be470: 0x24a5dbe0  addiu       $a1, $a1, -0x2420
    ctx->pc = 0x2be470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958048));
label_2be474:
    // 0x2be474: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BE474u;
    SET_GPR_U32(ctx, 31, 0x2BE47Cu);
    ctx->pc = 0x2BE478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE474u;
    // 0x2be478: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BE474u, 0x2BE47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE47Cu;
label_2be47c:
    // 0x2be47c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x2BE47Cu;
    {
        const bool branch_taken_0x2be47c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE47Cu;
        // 0x2be480: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be47c) {
            ctx->pc = 0x2BE4B4u;
            goto label_2be4b4;
        }
    }
    ctx->pc = 0x2BE484u;
label_2be484:
    // 0x2be484: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2be484u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2be488: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2be488u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be48c: 0x24a5dbe8  addiu       $a1, $a1, -0x2418
    ctx->pc = 0x2be48cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958056));
    // 0x2be490: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BE490u;
    SET_GPR_U32(ctx, 31, 0x2BE498u);
    ctx->pc = 0x2BE494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE490u;
    // 0x2be494: 0x93023  negu        $a2, $t1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 9)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BE490u, 0x2BE498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE498u;
label_2be498:
    // 0x2be498: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2BE498u;
    {
        const bool branch_taken_0x2be498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BE49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE498u;
        // 0x2be49c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2be498) {
            ctx->pc = 0x2BE4B4u;
            goto label_2be4b4;
        }
    }
    ctx->pc = 0x2BE4A0u;
label_2be4a0:
    // 0x2be4a0: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x2be4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2be4a4: 0x24a5dbd0  addiu       $a1, $a1, -0x2430
    ctx->pc = 0x2be4a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958032));
    // 0x2be4a8: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2BE4A8u;
    SET_GPR_U32(ctx, 31, 0x2BE4B0u);
    ctx->pc = 0x2BE4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BE4A8u;
    // 0x2be4ac: 0x120302d  daddu       $a2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2BE4A8u, 0x2BE4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BE4B0u;
label_2be4b0:
    // 0x2be4b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2be4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2be4b4:
    // 0x2be4b4: 0x3e00008  jr          $ra
    ctx->pc = 0x2BE4B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BE4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BE4B4u;
        // 0x2be4b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BE4B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BE4BCu;
    // 0x2be4bc: 0x0  nop
    ctx->pc = 0x2be4bcu;
    // NOP
}
