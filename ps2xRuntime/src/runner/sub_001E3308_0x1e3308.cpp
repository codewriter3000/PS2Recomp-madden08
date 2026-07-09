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

// Function: sub_001E3308
// Address: 0x1e3308 - 0x1e3730
void sub_001E3308_0x1e3308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E3308_0x1e3308");
#endif

    switch (ctx->pc) {
        case 0x1e336cu: goto label_1e336c;
        case 0x1e3384u: goto label_1e3384;
        case 0x1e3390u: goto label_1e3390;
        case 0x1e33a4u: goto label_1e33a4;
        case 0x1e3418u: goto label_1e3418;
        case 0x1e3430u: goto label_1e3430;
        case 0x1e3448u: goto label_1e3448;
        case 0x1e3488u: goto label_1e3488;
        case 0x1e349cu: goto label_1e349c;
        case 0x1e34b0u: goto label_1e34b0;
        case 0x1e34c8u: goto label_1e34c8;
        case 0x1e34fcu: goto label_1e34fc;
        case 0x1e3514u: goto label_1e3514;
        case 0x1e3530u: goto label_1e3530;
        case 0x1e3548u: goto label_1e3548;
        case 0x1e3564u: goto label_1e3564;
        case 0x1e358cu: goto label_1e358c;
        case 0x1e35a8u: goto label_1e35a8;
        case 0x1e35d0u: goto label_1e35d0;
        case 0x1e35d8u: goto label_1e35d8;
        case 0x1e3638u: goto label_1e3638;
        case 0x1e3668u: goto label_1e3668;
        case 0x1e3690u: goto label_1e3690;
        case 0x1e36b8u: goto label_1e36b8;
        case 0x1e36c0u: goto label_1e36c0;
        case 0x1e36e0u: goto label_1e36e0;
        case 0x1e36f0u: goto label_1e36f0;
        case 0x1e36f8u: goto label_1e36f8;
        default: break;
    }

    ctx->pc = 0x1e3308u;

    // 0x1e3308: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x1e3308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x1e330c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1e330cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1e3310: 0x27a60160  addiu       $a2, $sp, 0x160
    ctx->pc = 0x1e3310u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    // 0x1e3314: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1e3314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1e3318: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x1e3318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x1e331c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1e331cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1e3320: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1e3320u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3324: 0x24a59c30  addiu       $a1, $a1, -0x63D0
    ctx->pc = 0x1e3324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941744));
    // 0x1e3328: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3328u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e332c: 0x240703f7  addiu       $a3, $zero, 0x3F7
    ctx->pc = 0x1e332cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x1e3330: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x1e3330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x1e3334: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x1e3334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x1e3338: 0xafa20168  sw          $v0, 0x168($sp)
    ctx->pc = 0x1e3338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 2));
    // 0x1e333c: 0xafa00160  sw          $zero, 0x160($sp)
    ctx->pc = 0x1e333cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 352), GPR_U32(ctx, 0));
    // 0x1e3340: 0xa7a00164  sh          $zero, 0x164($sp)
    ctx->pc = 0x1e3340u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 356), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e3344: 0xafa0016c  sw          $zero, 0x16C($sp)
    ctx->pc = 0x1e3344u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 364), GPR_U32(ctx, 0));
    // 0x1e3348: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x1e3348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x1e334c: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x1e334cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x1e3350: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x1e3350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x1e3354: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x1e3354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x1e3358: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x1e3358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x1e335c: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x1e335cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x1e3360: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x1e3360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x1e3364: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E3364u;
    SET_GPR_U32(ctx, 31, 0x1E336Cu);
    ctx->pc = 0x1E3368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3364u;
    // 0x1e3368: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E3364u, 0x1E336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E336Cu;
label_1e336c:
    // 0x1e336c: 0x27a40170  addiu       $a0, $sp, 0x170
    ctx->pc = 0x1e336cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1e3370: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3374: 0x2405002a  addiu       $a1, $zero, 0x2A
    ctx->pc = 0x1e3374u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x1e3378: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e3378u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e337c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1E337Cu;
    SET_GPR_U32(ctx, 31, 0x1E3384u);
    ctx->pc = 0x1E3380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E337Cu;
    // 0x1e3380: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1E337Cu, 0x1E3384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3384u;
label_1e3384:
    // 0x1e3384: 0x16000013  bnez        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x1E3384u;
    {
        const bool branch_taken_0x1e3384 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3384u;
        // 0x1e3388: 0x3c120011  lui         $s2, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3384) {
            ctx->pc = 0x1E33D4u;
            goto label_1e33d4;
        }
    }
    ctx->pc = 0x1E338Cu;
    // 0x1e338c: 0x0  nop
    ctx->pc = 0x1e338cu;
    // NOP
label_1e3390:
    // 0x1e3390: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3394: 0x26456b40  addiu       $a1, $s2, 0x6B40
    ctx->pc = 0x1e3394u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 27456));
    // 0x1e3398: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x1e3398u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e339c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E339Cu;
    SET_GPR_U32(ctx, 31, 0x1E33A4u);
    ctx->pc = 0x1E33A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E339Cu;
    // 0x1e33a0: 0x27a701c4  addiu       $a3, $sp, 0x1C4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E339Cu, 0x1E33A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E33A4u;
label_1e33a4:
    // 0x1e33a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e33a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e33a8: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1E33A8u;
    {
        const bool branch_taken_0x1e33a8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E33ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33A8u;
        // 0x1e33ac: 0x8fa301c4  lw          $v1, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33a8) {
            ctx->pc = 0x1E33D4u;
            goto label_1e33d4;
        }
    }
    ctx->pc = 0x1E33B0u;
    // 0x1e33b0: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1e33b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1e33b4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1e33b4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e33b8: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1e33b8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1e33bc: 0x7d1821  addu        $v1, $v1, $sp
    ctx->pc = 0x1e33bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 29)));
    // 0x1e33c0: 0x24630170  addiu       $v1, $v1, 0x170
    ctx->pc = 0x1e33c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 368));
    // 0x1e33c4: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x1e33c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e33c8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x1e33c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x1e33cc: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x1E33CCu;
    {
        const bool branch_taken_0x1e33cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E33D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33CCu;
        // 0x1e33d0: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33cc) {
            ctx->pc = 0x1E3390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e3390;
        }
    }
    ctx->pc = 0x1E33D4u;
label_1e33d4:
    // 0x1e33d4: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E33D4u;
    {
        const bool branch_taken_0x1e33d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E33D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33D4u;
        // 0x1e33d8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33d4) {
            ctx->pc = 0x1E33F8u;
            goto label_1e33f8;
        }
    }
    ctx->pc = 0x1E33DCu;
    // 0x1e33dc: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1e33dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1e33e0: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E33E0u;
    {
        const bool branch_taken_0x1e33e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E33E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33E0u;
        // 0x1e33e4: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33e0) {
            ctx->pc = 0x1E33F8u;
            goto label_1e33f8;
        }
    }
    ctx->pc = 0x1E33E8u;
    // 0x1e33e8: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E33E8u;
    {
        const bool branch_taken_0x1e33e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1E33ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33E8u;
        // 0x1e33ec: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33e8) {
            ctx->pc = 0x1E33F8u;
            goto label_1e33f8;
        }
    }
    ctx->pc = 0x1E33F0u;
    // 0x1e33f0: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E33F0u;
    {
        const bool branch_taken_0x1e33f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E33F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E33F0u;
        // 0x1e33f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e33f0) {
            ctx->pc = 0x1E3400u;
            goto label_1e3400;
        }
    }
    ctx->pc = 0x1E33F8u;
label_1e33f8:
    // 0x1e33f8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1e33f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e33fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e33fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1e3400:
    // 0x1e3400: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E3400u;
    {
        const bool branch_taken_0x1e3400 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3400u;
        // 0x1e3404: 0x8fa20160  lw          $v0, 0x160($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3400) {
            ctx->pc = 0x1E3420u;
            goto label_1e3420;
        }
    }
    ctx->pc = 0x1E3408u;
    // 0x1e3408: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E3408u;
    {
        const bool branch_taken_0x1e3408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E340Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3408u;
        // 0x1e340c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3408) {
            ctx->pc = 0x1E3430u;
            goto label_1e3430;
        }
    }
    ctx->pc = 0x1E3410u;
    // 0x1e3410: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E3410u;
    SET_GPR_U32(ctx, 31, 0x1E3418u);
    ctx->pc = 0x1E3414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3410u;
    // 0x1e3414: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E3410u, 0x1E3418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3418u;
label_1e3418:
    // 0x1e3418: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3418u;
    {
        const bool branch_taken_0x1e3418 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3418u;
        // 0x1e341c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3418) {
            ctx->pc = 0x1E3430u;
            goto label_1e3430;
        }
    }
    ctx->pc = 0x1E3420u;
label_1e3420:
    // 0x1e3420: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1E3420u;
    {
        const bool branch_taken_0x1e3420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1e3420) {
            ctx->pc = 0x1E3430u;
            goto label_1e3430;
        }
    }
    ctx->pc = 0x1E3428u;
    // 0x1e3428: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1E3428u;
    SET_GPR_U32(ctx, 31, 0x1E3430u);
    ctx->pc = 0x1E342Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3428u;
    // 0x1e342c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1E3428u, 0x1E3430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3430u;
label_1e3430:
    // 0x1e3430: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3430u;
    {
        const bool branch_taken_0x1e3430 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3430u;
        // 0x1e3434: 0xa7a001c0  sh          $zero, 0x1C0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 448), (uint16_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3430) {
            ctx->pc = 0x1E344Cu;
            goto label_1e344c;
        }
    }
    ctx->pc = 0x1E3438u;
    // 0x1e3438: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3438u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e343c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1e343cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3440: 0xc078bce  jal         func_1E2F38
    ctx->pc = 0x1E3440u;
    SET_GPR_U32(ctx, 31, 0x1E3448u);
    ctx->pc = 0x1E3444u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3440u;
    // 0x1e3444: 0x27a601c0  addiu       $a2, $sp, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E2F38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E2F38u, 0x1E3440u, 0x1E3448u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3448u;
label_1e3448:
    // 0x1e3448: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3448u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e344c:
    // 0x1e344c: 0x97a201c0  lhu         $v0, 0x1C0($sp)
    ctx->pc = 0x1e344cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1e3450: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1e3450u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1e3454: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1e3454u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1e3458: 0x160000a7  bnez        $s0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x1E3458u;
    {
        const bool branch_taken_0x1e3458 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E345Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3458u;
        // 0x1e345c: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3458) {
            ctx->pc = 0x1E36F8u;
            goto label_1e36f8;
        }
    }
    ctx->pc = 0x1E3460u;
    // 0x1e3460: 0x184000a5  blez        $v0, . + 4 + (0xA5 << 2)
    ctx->pc = 0x1E3460u;
    {
        const bool branch_taken_0x1e3460 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1E3464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3460u;
        // 0x1e3464: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3460) {
            ctx->pc = 0x1E36F8u;
            goto label_1e36f8;
        }
    }
    ctx->pc = 0x1E3468u;
    // 0x1e3468: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3468u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e346c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x1e346cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3470: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x1e3470u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1e3474: 0x24080005  addiu       $t0, $zero, 0x5
    ctx->pc = 0x1e3474u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x1e3478: 0x24090006  addiu       $t1, $zero, 0x6
    ctx->pc = 0x1e3478u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1e347c: 0x240a000c  addiu       $t2, $zero, 0xC
    ctx->pc = 0x1e347cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x1e3480: 0xc077266  jal         func_1DC998
    ctx->pc = 0x1E3480u;
    SET_GPR_U32(ctx, 31, 0x1E3488u);
    ctx->pc = 0x1E3484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3480u;
    // 0x1e3484: 0x240b00ff  addiu       $t3, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC998u, 0x1E3480u, 0x1E3488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3488u;
label_1e3488:
    // 0x1e3488: 0x97a401c0  lhu         $a0, 0x1C0($sp)
    ctx->pc = 0x1e3488u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1e348c: 0x27a50170  addiu       $a1, $sp, 0x170
    ctx->pc = 0x1e348cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 368));
    // 0x1e3490: 0xafa001cc  sw          $zero, 0x1CC($sp)
    ctx->pc = 0x1e3490u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 0));
    // 0x1e3494: 0xc078c2c  jal         func_1E30B0
    ctx->pc = 0x1E3494u;
    SET_GPR_U32(ctx, 31, 0x1E349Cu);
    ctx->pc = 0x1E3498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3494u;
    // 0x1e3498: 0xafa201c8  sw          $v0, 0x1C8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E30B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E30B0u, 0x1E3494u, 0x1E349Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E349Cu;
label_1e349c:
    // 0x1e349c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e349cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e34a0: 0x16000088  bnez        $s0, . + 4 + (0x88 << 2)
    ctx->pc = 0x1E34A0u;
    {
        const bool branch_taken_0x1e34a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E34A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E34A0u;
        // 0x1e34a4: 0x8fa301cc  lw          $v1, 0x1CC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e34a0) {
            ctx->pc = 0x1E36C4u;
            goto label_1e36c4;
        }
    }
    ctx->pc = 0x1E34A8u;
    // 0x1e34a8: 0xc076f9e  jal         func_1DBE78
    ctx->pc = 0x1E34A8u;
    SET_GPR_U32(ctx, 31, 0x1E34B0u);
    ctx->pc = 0x1DBE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DBE78u, 0x1E34A8u, 0x1E34B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E34B0u;
label_1e34b0:
    // 0x1e34b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e34b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e34b4: 0x2e020001  sltiu       $v0, $s0, 0x1
    ctx->pc = 0x1e34b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x1e34b8: 0x16000081  bnez        $s0, . + 4 + (0x81 << 2)
    ctx->pc = 0x1E34B8u;
    {
        const bool branch_taken_0x1e34b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E34BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E34B8u;
        // 0x1e34bc: 0xafa201cc  sw          $v0, 0x1CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e34b8) {
            ctx->pc = 0x1E36C0u;
            goto label_1e36c0;
        }
    }
    ctx->pc = 0x1E34C0u;
    // 0x1e34c0: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1E34C0u;
    SET_GPR_U32(ctx, 31, 0x1E34C8u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1E34C0u, 0x1E34C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E34C8u;
label_1e34c8:
    // 0x1e34c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e34c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e34cc: 0x1600007d  bnez        $s0, . + 4 + (0x7D << 2)
    ctx->pc = 0x1E34CCu;
    {
        const bool branch_taken_0x1e34cc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E34D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E34CCu;
        // 0x1e34d0: 0x8fa301cc  lw          $v1, 0x1CC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e34cc) {
            ctx->pc = 0x1E36C4u;
            goto label_1e36c4;
        }
    }
    ctx->pc = 0x1E34D4u;
    // 0x1e34d4: 0x97a201c0  lhu         $v0, 0x1C0($sp)
    ctx->pc = 0x1e34d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x1e34d8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x1e34d8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x1e34dc: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x1e34dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x1e34e0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e34e0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e34e4: 0x531023  subu        $v0, $v0, $s3
    ctx->pc = 0x1e34e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x1e34e8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e34e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e34ec: 0xa7a201c2  sh          $v0, 0x1C2($sp)
    ctx->pc = 0x1e34ecu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 450), (uint16_t)GPR_U32(ctx, 2));
    // 0x1e34f0: 0x3044ffff  andi        $a0, $v0, 0xFFFF
    ctx->pc = 0x1e34f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1e34f4: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1E34F4u;
    SET_GPR_U32(ctx, 31, 0x1E34FCu);
    ctx->pc = 0x1E34F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E34F4u;
    // 0x1e34f8: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1E34F4u, 0x1E34FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E34FCu;
label_1e34fc:
    // 0x1e34fc: 0x97a401c2  lhu         $a0, 0x1C2($sp)
    ctx->pc = 0x1e34fcu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 450)));
    // 0x1e3500: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1e3500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3504: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x1e3504u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3508: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1e3508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e350c: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x1E350Cu;
    SET_GPR_U32(ctx, 31, 0x1E3514u);
    ctx->pc = 0x1E3510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E350Cu;
    // 0x1e3510: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x1E350Cu, 0x1E3514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3514u;
label_1e3514:
    // 0x1e3514: 0x97a501c2  lhu         $a1, 0x1C2($sp)
    ctx->pc = 0x1e3514u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 450)));
    // 0x1e3518: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x1e3518u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e351c: 0x3c0202d  daddu       $a0, $fp, $zero
    ctx->pc = 0x1e351cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3520: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1e3520u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e3524: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x1e3524u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x1e3528: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1E3528u;
    SET_GPR_U32(ctx, 31, 0x1E3530u);
    ctx->pc = 0x1E352Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3528u;
    // 0x1e352c: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1E3528u, 0x1E3530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3530u;
label_1e3530:
    // 0x1e3530: 0x97a501c2  lhu         $a1, 0x1C2($sp)
    ctx->pc = 0x1e3530u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 450)));
    // 0x1e3534: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x1e3534u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3538: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x1e3538u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e353c: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x1e353cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x1e3540: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x1E3540u;
    SET_GPR_U32(ctx, 31, 0x1E3548u);
    ctx->pc = 0x1E3544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3540u;
    // 0x1e3544: 0x52880  sll         $a1, $a1, 2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x1E3540u, 0x1E3548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3548u;
label_1e3548:
    // 0x1e3548: 0x27b101c2  addiu       $s1, $sp, 0x1C2
    ctx->pc = 0x1e3548u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 450));
    // 0x1e354c: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1e354cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1e3550: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3550u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3554: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1e3554u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1e3558: 0x3c0302d  daddu       $a2, $fp, $zero
    ctx->pc = 0x1e3558u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e355c: 0xc18e5c6  jal         func_639718
    ctx->pc = 0x1E355Cu;
    SET_GPR_U32(ctx, 31, 0x1E3564u);
    ctx->pc = 0x1E3560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E355Cu;
    // 0x1e3560: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639718u, 0x1E355Cu, 0x1E3564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3564u;
label_1e3564:
    // 0x1e3564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3568: 0x16000051  bnez        $s0, . + 4 + (0x51 << 2)
    ctx->pc = 0x1E3568u;
    {
        const bool branch_taken_0x1e3568 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E356Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3568u;
        // 0x1e356c: 0x3c055941  lui         $a1, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3568) {
            ctx->pc = 0x1E36B0u;
            goto label_1e36b0;
        }
    }
    ctx->pc = 0x1E3570u;
    // 0x1e3570: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1e3570u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3574: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3578: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1e3578u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1e357c: 0x34068000  ori         $a2, $zero, 0x8000
    ctx->pc = 0x1e357cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x1e3580: 0x3407ff79  ori         $a3, $zero, 0xFF79
    ctx->pc = 0x1e3580u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65401);
    // 0x1e3584: 0xc067d2a  jal         func_19F4A8
    ctx->pc = 0x1E3584u;
    SET_GPR_U32(ctx, 31, 0x1E358Cu);
    ctx->pc = 0x1E3588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3584u;
    // 0x1e3588: 0x2c0402d  daddu       $t0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19F4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19F4A8u, 0x1E3584u, 0x1E358Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E358Cu;
label_1e358c:
    // 0x1e358c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e358cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3590: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1E3590u;
    {
        const bool branch_taken_0x1e3590 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3590) {
            ctx->pc = 0x1E36B0u;
            goto label_1e36b0;
        }
    }
    ctx->pc = 0x1E3598u;
    // 0x1e3598: 0xa7a001c2  sh          $zero, 0x1C2($sp)
    ctx->pc = 0x1e3598u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 450), (uint16_t)GPR_U32(ctx, 0));
    // 0x1e359c: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x1e359cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e35a0: 0x121040  sll         $v0, $s2, 1
    ctx->pc = 0x1e35a0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
    // 0x1e35a4: 0x0  nop
    ctx->pc = 0x1e35a4u;
    // NOP
label_1e35a8:
    // 0x1e35a8: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1e35a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e35ac: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x1e35acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x1e35b0: 0x24430170  addiu       $v1, $v0, 0x170
    ctx->pc = 0x1e35b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 368));
    // 0x1e35b4: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x1e35b4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e35b8: 0x18400039  blez        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x1E35B8u;
    {
        const bool branch_taken_0x1e35b8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x1E35BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E35B8u;
        // 0x1e35bc: 0x26570001  addiu       $s7, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e35b8) {
            ctx->pc = 0x1E36A0u;
            goto label_1e36a0;
        }
    }
    ctx->pc = 0x1E35C0u;
    // 0x1e35c0: 0x60a82d  daddu       $s5, $v1, $zero
    ctx->pc = 0x1e35c0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e35c4: 0x27b401a0  addiu       $s4, $sp, 0x1A0
    ctx->pc = 0x1e35c4u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 416));
    // 0x1e35c8: 0x27b301b0  addiu       $s3, $sp, 0x1B0
    ctx->pc = 0x1e35c8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x1e35cc: 0x0  nop
    ctx->pc = 0x1e35ccu;
    // NOP
label_1e35d0:
    // 0x1e35d0: 0xc0771f4  jal         func_1DC7D0
    ctx->pc = 0x1E35D0u;
    SET_GPR_U32(ctx, 31, 0x1E35D8u);
    ctx->pc = 0x1E35D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E35D0u;
    // 0x1e35d4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DC7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC7D0u, 0x1E35D0u, 0x1E35D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E35D8u;
label_1e35d8:
    // 0x1e35d8: 0x97a301c2  lhu         $v1, 0x1C2($sp)
    ctx->pc = 0x1e35d8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 450)));
    // 0x1e35dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x1e35dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e35e0: 0xa3a001a0  sb          $zero, 0x1A0($sp)
    ctx->pc = 0x1e35e0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 416), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e35e4: 0xa3a001b0  sb          $zero, 0x1B0($sp)
    ctx->pc = 0x1e35e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 432), (uint8_t)GPR_U32(ctx, 0));
    // 0x1e35e8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1e35e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1e35ec: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x1e35ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x1e35f0: 0x97a201c2  lhu         $v0, 0x1C2($sp)
    ctx->pc = 0x1e35f0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 450)));
    // 0x1e35f4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x1e35f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1e35f8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x1e35f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x1e35fc: 0x8fa401c8  lw          $a0, 0x1C8($sp)
    ctx->pc = 0x1e35fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x1e3600: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x1e3600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    // 0x1e3604: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x1e3604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x1e3608: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x1e3608u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1e360c: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x1e360cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x1e3610: 0xafb20014  sw          $s2, 0x14($sp)
    ctx->pc = 0x1e3610u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 18));
    // 0x1e3614: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1e3614u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x1e3618: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x1e3618u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x1e361c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x1e361cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1e3620: 0x2403007f  addiu       $v1, $zero, 0x7F
    ctx->pc = 0x1e3620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x1e3624: 0xafb4000c  sw          $s4, 0xC($sp)
    ctx->pc = 0x1e3624u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 20));
    // 0x1e3628: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1e3628u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1e362c: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1e362cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1e3630: 0xc0772aa  jal         func_1DCAA8
    ctx->pc = 0x1E3630u;
    SET_GPR_U32(ctx, 31, 0x1E3638u);
    ctx->pc = 0x1E3634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3630u;
    // 0x1e3634: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DCAA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DCAA8u, 0x1E3630u, 0x1E3638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3638u;
label_1e3638:
    // 0x1e3638: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e363c: 0x16000018  bnez        $s0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1E363Cu;
    {
        const bool branch_taken_0x1e363c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E363Cu;
        // 0x1e3640: 0x8fa30038  lw          $v1, 0x38($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 56)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e363c) {
            ctx->pc = 0x1E36A0u;
            goto label_1e36a0;
        }
    }
    ctx->pc = 0x1E3644u;
    // 0x1e3644: 0x2862002d  slti        $v0, $v1, 0x2D
    ctx->pc = 0x1e3644u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)45) ? 1 : 0);
    // 0x1e3648: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1E3648u;
    {
        const bool branch_taken_0x1e3648 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3648u;
        // 0x1e364c: 0x28620059  slti        $v0, $v1, 0x59 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)89) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3648) {
            ctx->pc = 0x1E3680u;
            goto label_1e3680;
        }
    }
    ctx->pc = 0x1E3650u;
    // 0x1e3650: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x1E3650u;
    {
        const bool branch_taken_0x1e3650 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3650u;
        // 0x1e3654: 0x3c055941  lui         $a1, 0x5941 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3650) {
            ctx->pc = 0x1E3680u;
            goto label_1e3680;
        }
    }
    ctx->pc = 0x1E3658u;
    // 0x1e3658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e365c: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1e365cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1e3660: 0xc077504  jal         func_1DD410
    ctx->pc = 0x1E3660u;
    SET_GPR_U32(ctx, 31, 0x1E3668u);
    ctx->pc = 0x1E3664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3660u;
    // 0x1e3664: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DD410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DD410u, 0x1E3660u, 0x1E3668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3668u;
label_1e3668:
    // 0x1e3668: 0x97a301c2  lhu         $v1, 0x1C2($sp)
    ctx->pc = 0x1e3668u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 450)));
    // 0x1e366c: 0x26240001  addiu       $a0, $s1, 0x1
    ctx->pc = 0x1e366cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1e3670: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e3670u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3674: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x1e3674u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x1e3678: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x1e3678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x1e367c: 0xa7a301c2  sh          $v1, 0x1C2($sp)
    ctx->pc = 0x1e367cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 450), (uint16_t)GPR_U32(ctx, 3));
label_1e3680:
    // 0x1e3680: 0x56000008  bnel        $s0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1E3680u;
    {
        const bool branch_taken_0x1e3680 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3680) {
            ctx->pc = 0x1E3684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1E3680u;
            // 0x1e3684: 0x32f2ffff  andi        $s2, $s7, 0xFFFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1E36A4u;
            goto label_1e36a4;
        }
    }
    ctx->pc = 0x1E3688u;
    // 0x1e3688: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1E3688u;
    SET_GPR_U32(ctx, 31, 0x1E3690u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1E3688u, 0x1E3690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3690u;
label_1e3690:
    // 0x1e3690: 0x86a30000  lh          $v1, 0x0($s5)
    ctx->pc = 0x1e3690u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x1e3694: 0x223182a  slt         $v1, $s1, $v1
    ctx->pc = 0x1e3694u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1e3698: 0x1460ffcd  bnez        $v1, . + 4 + (-0x33 << 2)
    ctx->pc = 0x1E3698u;
    {
        const bool branch_taken_0x1e3698 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E369Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3698u;
        // 0x1e369c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3698) {
            ctx->pc = 0x1E35D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e35d0;
        }
    }
    ctx->pc = 0x1E36A0u;
label_1e36a0:
    // 0x1e36a0: 0x32f2ffff  andi        $s2, $s7, 0xFFFF
    ctx->pc = 0x1e36a0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)65535);
label_1e36a4:
    // 0x1e36a4: 0x2e420015  sltiu       $v0, $s2, 0x15
    ctx->pc = 0x1e36a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x1e36a8: 0x1440ffbf  bnez        $v0, . + 4 + (-0x41 << 2)
    ctx->pc = 0x1E36A8u;
    {
        const bool branch_taken_0x1e36a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E36ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E36A8u;
        // 0x1e36ac: 0x121040  sll         $v0, $s2, 1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e36a8) {
            ctx->pc = 0x1E35A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1e35a8;
        }
    }
    ctx->pc = 0x1E36B0u;
label_1e36b0:
    // 0x1e36b0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1E36B0u;
    SET_GPR_U32(ctx, 31, 0x1E36B8u);
    ctx->pc = 0x1E36B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E36B0u;
    // 0x1e36b4: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1E36B0u, 0x1E36B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E36B8u;
label_1e36b8:
    // 0x1e36b8: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1E36B8u;
    SET_GPR_U32(ctx, 31, 0x1E36C0u);
    ctx->pc = 0x1E36BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E36B8u;
    // 0x1e36bc: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1E36B8u, 0x1E36C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E36C0u;
label_1e36c0:
    // 0x1e36c0: 0x8fa301cc  lw          $v1, 0x1CC($sp)
    ctx->pc = 0x1e36c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
label_1e36c4:
    // 0x1e36c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e36c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e36c8: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E36C8u;
    {
        const bool branch_taken_0x1e36c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1e36c8) {
            ctx->pc = 0x1E36F0u;
            goto label_1e36f0;
        }
    }
    ctx->pc = 0x1E36D0u;
    // 0x1e36d0: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E36D0u;
    {
        const bool branch_taken_0x1e36d0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e36d0) {
            ctx->pc = 0x1E36E8u;
            goto label_1e36e8;
        }
    }
    ctx->pc = 0x1E36D8u;
    // 0x1e36d8: 0xc0771a8  jal         func_1DC6A0
    ctx->pc = 0x1E36D8u;
    SET_GPR_U32(ctx, 31, 0x1E36E0u);
    ctx->pc = 0x1DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC6A0u, 0x1E36D8u, 0x1E36E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E36E0u;
label_1e36e0:
    // 0x1e36e0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E36E0u;
    {
        const bool branch_taken_0x1e36e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E36E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E36E0u;
        // 0x1e36e4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e36e0) {
            ctx->pc = 0x1E36F0u;
            goto label_1e36f0;
        }
    }
    ctx->pc = 0x1E36E8u;
label_1e36e8:
    // 0x1e36e8: 0xc0771a8  jal         func_1DC6A0
    ctx->pc = 0x1E36E8u;
    SET_GPR_U32(ctx, 31, 0x1E36F0u);
    ctx->pc = 0x1DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DC6A0u, 0x1E36E8u, 0x1E36F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E36F0u;
label_1e36f0:
    // 0x1e36f0: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x1E36F0u;
    SET_GPR_U32(ctx, 31, 0x1E36F8u);
    ctx->pc = 0x1E36F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E36F0u;
    // 0x1e36f4: 0x8fa401c8  lw          $a0, 0x1C8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x1E36F0u, 0x1E36F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E36F8u;
label_1e36f8:
    // 0x1e36f8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e36f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e36fc: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x1e36fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x1e3700: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x1e3700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x1e3704: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x1e3704u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x1e3708: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x1e3708u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x1e370c: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x1e370cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x1e3710: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x1e3710u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x1e3714: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x1e3714u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x1e3718: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x1e3718u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x1e371c: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x1e371cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x1e3720: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x1e3720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x1e3724: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3724u;
        // 0x1e3728: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E372Cu;
    // 0x1e372c: 0x0  nop
    ctx->pc = 0x1e372cu;
    // NOP
}
