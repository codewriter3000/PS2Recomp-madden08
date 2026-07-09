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

// Function: FUN_002236f8
// Address: 0x2236f8 - 0x2239d8
void FUN_002236f8_0x2236f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002236f8_0x2236f8");
#endif

    switch (ctx->pc) {
        case 0x223738u: goto label_223738;
        case 0x22374cu: goto label_22374c;
        case 0x2237c4u: goto label_2237c4;
        case 0x2237f0u: goto label_2237f0;
        case 0x2238f0u: goto label_2238f0;
        case 0x223908u: goto label_223908;
        case 0x22392cu: goto label_22392c;
        case 0x223954u: goto label_223954;
        case 0x22396cu: goto label_22396c;
        case 0x2239acu: goto label_2239ac;
        default: break;
    }

    ctx->pc = 0x2236f8u;

    // 0x2236f8: 0x27bdfdd0  addiu       $sp, $sp, -0x230
    ctx->pc = 0x2236f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966736));
    // 0x2236fc: 0x7fb301f0  sq          $s3, 0x1F0($sp)
    ctx->pc = 0x2236fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 19));
    // 0x223700: 0x7fb10210  sq          $s1, 0x210($sp)
    ctx->pc = 0x223700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 17));
    // 0x223704: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x223704u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223708: 0x7fb20200  sq          $s2, 0x200($sp)
    ctx->pc = 0x223708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 18));
    // 0x22370c: 0x27a40070  addiu       $a0, $sp, 0x70
    ctx->pc = 0x22370cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x223710: 0x7fb501d0  sq          $s5, 0x1D0($sp)
    ctx->pc = 0x223710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 464), GPR_VEC(ctx, 21));
    // 0x223714: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x223714u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223718: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x223718u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22371c: 0x7fb00220  sq          $s0, 0x220($sp)
    ctx->pc = 0x22371cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 16));
    // 0x223720: 0x7fb401e0  sq          $s4, 0x1E0($sp)
    ctx->pc = 0x223720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 20));
    // 0x223724: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x223724u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223728: 0xffbf01c0  sd          $ra, 0x1C0($sp)
    ctx->pc = 0x223728u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 448), GPR_U64(ctx, 31));
    // 0x22372c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22372cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223730: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x223730u;
    SET_GPR_U32(ctx, 31, 0x223738u);
    ctx->pc = 0x223734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223730u;
    // 0x223734: 0x2406009c  addiu       $a2, $zero, 0x9C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x223730u, 0x223738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223738u;
label_223738:
    // 0x223738: 0x27a40110  addiu       $a0, $sp, 0x110
    ctx->pc = 0x223738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x22373c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22373cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223740: 0x2406009c  addiu       $a2, $zero, 0x9C
    ctx->pc = 0x223740u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
    // 0x223744: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x223744u;
    SET_GPR_U32(ctx, 31, 0x22374Cu);
    ctx->pc = 0x223748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223744u;
    // 0x223748: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x223744u, 0x22374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22374Cu;
label_22374c:
    // 0x22374c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x22374cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x223750: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x223750u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x223754: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x223754u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223758: 0xafa201b8  sw          $v0, 0x1B8($sp)
    ctx->pc = 0x223758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 440), GPR_U32(ctx, 2));
    // 0x22375c: 0xafa301b4  sw          $v1, 0x1B4($sp)
    ctx->pc = 0x22375cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 436), GPR_U32(ctx, 3));
    // 0x223760: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x223760u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x223764: 0xa2260000  sb          $a2, 0x0($s1)
    ctx->pc = 0x223764u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x223768: 0x27a8005c  addiu       $t0, $sp, 0x5C
    ctx->pc = 0x223768u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x22376c: 0x27a90060  addiu       $t1, $sp, 0x60
    ctx->pc = 0x22376cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x223770: 0x27aa0064  addiu       $t2, $sp, 0x64
    ctx->pc = 0x223770u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x223774: 0x27ab0068  addiu       $t3, $sp, 0x68
    ctx->pc = 0x223774u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x223778: 0x27ac006c  addiu       $t4, $sp, 0x6C
    ctx->pc = 0x223778u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x22377c: 0xafa70000  sw          $a3, 0x0($sp)
    ctx->pc = 0x22377cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
    // 0x223780: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x223780u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x223784: 0xafa80008  sw          $t0, 0x8($sp)
    ctx->pc = 0x223784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 8));
    // 0x223788: 0x24a534a8  addiu       $a1, $a1, 0x34A8
    ctx->pc = 0x223788u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13480));
    // 0x22378c: 0xafa90010  sw          $t1, 0x10($sp)
    ctx->pc = 0x22378cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 9));
    // 0x223790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223794: 0xafaa0018  sw          $t2, 0x18($sp)
    ctx->pc = 0x223794u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 10));
    // 0x223798: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x223798u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x22379c: 0xafab0020  sw          $t3, 0x20($sp)
    ctx->pc = 0x22379cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 11));
    // 0x2237a0: 0x27a70044  addiu       $a3, $sp, 0x44
    ctx->pc = 0x2237a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x2237a4: 0x27a80048  addiu       $t0, $sp, 0x48
    ctx->pc = 0x2237a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x2237a8: 0x27a9004c  addiu       $t1, $sp, 0x4C
    ctx->pc = 0x2237a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    // 0x2237ac: 0x27aa0050  addiu       $t2, $sp, 0x50
    ctx->pc = 0x2237acu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2237b0: 0x27ab0054  addiu       $t3, $sp, 0x54
    ctx->pc = 0x2237b0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x2237b4: 0xafac0028  sw          $t4, 0x28($sp)
    ctx->pc = 0x2237b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 12));
    // 0x2237b8: 0xafa001b0  sw          $zero, 0x1B0($sp)
    ctx->pc = 0x2237b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 432), GPR_U32(ctx, 0));
    // 0x2237bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2237BCu;
    SET_GPR_U32(ctx, 31, 0x2237C4u);
    ctx->pc = 0x2237C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2237BCu;
    // 0x2237c0: 0xafb30030  sw          $s3, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2237BCu, 0x2237C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2237C4u;
label_2237c4:
    // 0x2237c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2237c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2237c8: 0x1600007a  bnez        $s0, . + 4 + (0x7A << 2)
    ctx->pc = 0x2237C8u;
    {
        const bool branch_taken_0x2237c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2237CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2237C8u;
        // 0x2237cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2237c8) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x2237D0u;
    // 0x2237d0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2237d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2237d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2237d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2237d8: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2237D8u;
    {
        const bool branch_taken_0x2237d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2237d8) {
            ctx->pc = 0x223818u;
            goto label_223818;
        }
    }
    ctx->pc = 0x2237E0u;
    // 0x2237e0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2237e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2237e4: 0x27a50050  addiu       $a1, $sp, 0x50
    ctx->pc = 0x2237e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x2237e8: 0x26440010  addiu       $a0, $s2, 0x10
    ctx->pc = 0x2237e8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
    // 0x2237ec: 0x0  nop
    ctx->pc = 0x2237ecu;
    // NOP
label_2237f0:
    // 0x2237f0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x2237f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2237f4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2237f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2237f8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x2237f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x2237fc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2237FCu;
    {
        const bool branch_taken_0x2237fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2237fc) {
            ctx->pc = 0x223800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2237FCu;
            // 0x223800: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223804u;
            goto label_223804;
        }
    }
    ctx->pc = 0x223804u;
label_223804:
    // 0x223804: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x223804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x223808: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x223808u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x22380c: 0x2cc2000c  sltiu       $v0, $a2, 0xC
    ctx->pc = 0x22380cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x223810: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x223810u;
    {
        const bool branch_taken_0x223810 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x223814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223810u;
        // 0x223814: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223810) {
            ctx->pc = 0x2237F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2237f0;
        }
    }
    ctx->pc = 0x223818u;
label_223818:
    // 0x223818: 0x16000066  bnez        $s0, . + 4 + (0x66 << 2)
    ctx->pc = 0x223818u;
    {
        const bool branch_taken_0x223818 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22381Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223818u;
        // 0x22381c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223818) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x223820u;
    // 0x223820: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x223820u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x223824: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x223824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223828: 0x14620012  bne         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x223828u;
    {
        const bool branch_taken_0x223828 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22382Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223828u;
        // 0x22382c: 0x8fa20040  lw          $v0, 0x40($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223828) {
            ctx->pc = 0x223874u;
            goto label_223874;
        }
    }
    ctx->pc = 0x223830u;
    // 0x223830: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x223830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x223834: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x223834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x223838: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x223838u;
    {
        const bool branch_taken_0x223838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x223838) {
            ctx->pc = 0x22383Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223838u;
            // 0x22383c: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223840u;
            goto label_223840;
        }
    }
    ctx->pc = 0x223840u;
label_223840:
    // 0x223840: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x223840u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x223844: 0x8fa3004c  lw          $v1, 0x4C($sp)
    ctx->pc = 0x223844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
    // 0x223848: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x223848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x22384c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x22384Cu;
    {
        const bool branch_taken_0x22384c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x22384c) {
            ctx->pc = 0x223850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22384Cu;
            // 0x223850: 0x8e420004  lw          $v0, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223860u;
            goto label_223860;
        }
    }
    ctx->pc = 0x223854u;
    // 0x223854: 0x54600001  bnel        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x223854u;
    {
        const bool branch_taken_0x223854 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x223854) {
            ctx->pc = 0x223858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x223854u;
            // 0x223858: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22385Cu;
            goto label_22385c;
        }
    }
    ctx->pc = 0x22385Cu;
label_22385c:
    // 0x22385c: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x22385cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_223860:
    // 0x223860: 0x8fa30044  lw          $v1, 0x44($sp)
    ctx->pc = 0x223860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x223864: 0x10430003  beq         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x223864u;
    {
        const bool branch_taken_0x223864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x223868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223864u;
        // 0x223868: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223864) {
            ctx->pc = 0x223874u;
            goto label_223874;
        }
    }
    ctx->pc = 0x22386Cu;
    // 0x22386c: 0x54620001  bnel        $v1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x22386Cu;
    {
        const bool branch_taken_0x22386c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x22386c) {
            ctx->pc = 0x223870u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22386Cu;
            // 0x223870: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x223874u;
            goto label_223874;
        }
    }
    ctx->pc = 0x223874u;
label_223874:
    // 0x223874: 0x1600004f  bnez        $s0, . + 4 + (0x4F << 2)
    ctx->pc = 0x223874u;
    {
        const bool branch_taken_0x223874 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223874u;
        // 0x223878: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223874) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x22387Cu;
    // 0x22387c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x22387cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x223880: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x223880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223884: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x223884u;
    {
        const bool branch_taken_0x223884 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x223888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223884u;
        // 0x223888: 0x8fa40048  lw          $a0, 0x48($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223884) {
            ctx->pc = 0x2238C8u;
            goto label_2238c8;
        }
    }
    ctx->pc = 0x22388Cu;
    // 0x22388c: 0x5083000c  beql        $a0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x22388Cu;
    {
        const bool branch_taken_0x22388c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        if (branch_taken_0x22388c) {
            ctx->pc = 0x223890u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22388Cu;
            // 0x223890: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2238C0u;
            goto label_2238c0;
        }
    }
    ctx->pc = 0x223894u;
    // 0x223894: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x223894u;
    {
        const bool branch_taken_0x223894 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x223898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223894u;
        // 0x223898: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223894) {
            ctx->pc = 0x2238ACu;
            goto label_2238ac;
        }
    }
    ctx->pc = 0x22389Cu;
    // 0x22389c: 0x50820008  beql        $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x22389Cu;
    {
        const bool branch_taken_0x22389c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x22389c) {
            ctx->pc = 0x2238A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22389Cu;
            // 0x2238a0: 0x8e420008  lw          $v0, 0x8($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2238C0u;
            goto label_2238c0;
        }
    }
    ctx->pc = 0x2238A4u;
    // 0x2238a4: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2238A4u;
    {
        const bool branch_taken_0x2238a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2238a4) {
            ctx->pc = 0x2238C8u;
            goto label_2238c8;
        }
    }
    ctx->pc = 0x2238ACu;
label_2238ac:
    // 0x2238ac: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x2238acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x2238b0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2238B0u;
    {
        const bool branch_taken_0x2238b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2238b0) {
            ctx->pc = 0x2238C8u;
            goto label_2238c8;
        }
    }
    ctx->pc = 0x2238B8u;
    // 0x2238b8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2238B8u;
    {
        const bool branch_taken_0x2238b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2238BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2238B8u;
        // 0x2238bc: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2238b8) {
            ctx->pc = 0x2238C8u;
            goto label_2238c8;
        }
    }
    ctx->pc = 0x2238C0u;
label_2238c0:
    // 0x2238c0: 0x54440001  bnel        $v0, $a0, . + 4 + (0x1 << 2)
    ctx->pc = 0x2238C0u;
    {
        const bool branch_taken_0x2238c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2238c0) {
            ctx->pc = 0x2238C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2238C0u;
            // 0x2238c4: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2238C8u;
            goto label_2238c8;
        }
    }
    ctx->pc = 0x2238C8u;
label_2238c8:
    // 0x2238c8: 0x1600003a  bnez        $s0, . + 4 + (0x3A << 2)
    ctx->pc = 0x2238C8u;
    {
        const bool branch_taken_0x2238c8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2238CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2238C8u;
        // 0x2238cc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2238c8) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x2238D0u;
    // 0x2238d0: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x2238d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2238d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2238d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2238d8: 0x14620036  bne         $v1, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x2238D8u;
    {
        const bool branch_taken_0x2238d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2238DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2238D8u;
        // 0x2238dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2238d8) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x2238E0u;
    // 0x2238e0: 0x27a401b0  addiu       $a0, $sp, 0x1B0
    ctx->pc = 0x2238e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x2238e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2238e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2238e8: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2238E8u;
    SET_GPR_U32(ctx, 31, 0x2238F0u);
    ctx->pc = 0x2238ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2238E8u;
    // 0x2238ec: 0x27a601b4  addiu       $a2, $sp, 0x1B4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 436));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2238E8u, 0x2238F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2238F0u;
label_2238f0:
    // 0x2238f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2238f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2238f4: 0x1600002f  bnez        $s0, . + 4 + (0x2F << 2)
    ctx->pc = 0x2238F4u;
    {
        const bool branch_taken_0x2238f4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2238F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2238F4u;
        // 0x2238f8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2238f4) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x2238FCu;
    // 0x2238fc: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2238fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223900: 0xc088d04  jal         func_223410
    ctx->pc = 0x223900u;
    SET_GPR_U32(ctx, 31, 0x223908u);
    ctx->pc = 0x223904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223900u;
    // 0x223904: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223410u, 0x223900u, 0x223908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223908u;
label_223908:
    // 0x223908: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x223908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22390c: 0x16000029  bnez        $s0, . + 4 + (0x29 << 2)
    ctx->pc = 0x22390Cu;
    {
        const bool branch_taken_0x22390c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22390Cu;
        // 0x223910: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22390c) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x223914u;
    // 0x223914: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x223914u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x223918: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x223918u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22391c: 0x24a535a8  addiu       $a1, $a1, 0x35A8
    ctx->pc = 0x22391cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13736));
    // 0x223920: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x223920u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223924: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x223924u;
    SET_GPR_U32(ctx, 31, 0x22392Cu);
    ctx->pc = 0x223928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223924u;
    // 0x223928: 0x27a601b8  addiu       $a2, $sp, 0x1B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 440));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x223924u, 0x22392Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22392Cu;
label_22392c:
    // 0x22392c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22392cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223930: 0x16000020  bnez        $s0, . + 4 + (0x20 << 2)
    ctx->pc = 0x223930u;
    {
        const bool branch_taken_0x223930 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223930u;
        // 0x223934: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223930) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x223938u;
    // 0x223938: 0x8fa201b8  lw          $v0, 0x1B8($sp)
    ctx->pc = 0x223938u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
    // 0x22393c: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22393Cu;
    {
        const bool branch_taken_0x22393c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x223940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22393Cu;
        // 0x223940: 0x8fa401b4  lw          $a0, 0x1B4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22393c) {
            ctx->pc = 0x22395Cu;
            goto label_22395c;
        }
    }
    ctx->pc = 0x223944u;
    // 0x223944: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x223944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223948: 0x8fa501b0  lw          $a1, 0x1B0($sp)
    ctx->pc = 0x223948u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x22394c: 0xc088c1a  jal         func_223068
    ctx->pc = 0x22394Cu;
    SET_GPR_U32(ctx, 31, 0x223954u);
    ctx->pc = 0x223950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22394Cu;
    // 0x223950: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223068u, 0x22394Cu, 0x223954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x223954u;
label_223954:
    // 0x223954: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x223954u;
    {
        const bool branch_taken_0x223954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x223958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223954u;
        // 0x223958: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223954) {
            ctx->pc = 0x223970u;
            goto label_223970;
        }
    }
    ctx->pc = 0x22395Cu;
label_22395c:
    // 0x22395c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x22395cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x223960: 0x8fa501b0  lw          $a1, 0x1B0($sp)
    ctx->pc = 0x223960u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x223964: 0xc088c92  jal         func_223248
    ctx->pc = 0x223964u;
    SET_GPR_U32(ctx, 31, 0x22396Cu);
    ctx->pc = 0x223968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x223964u;
    // 0x223968: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223248u, 0x223964u, 0x22396Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22396Cu;
label_22396c:
    // 0x22396c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22396cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_223970:
    // 0x223970: 0x24020084  addiu       $v0, $zero, 0x84
    ctx->pc = 0x223970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 132));
    // 0x223974: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x223974u;
    {
        const bool branch_taken_0x223974 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x223974) {
            ctx->pc = 0x223984u;
            goto label_223984;
        }
    }
    ctx->pc = 0x22397Cu;
    // 0x22397c: 0xa2200000  sb          $zero, 0x0($s1)
    ctx->pc = 0x22397cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x223980: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x223980u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_223984:
    // 0x223984: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x223984u;
    {
        const bool branch_taken_0x223984 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x223988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223984u;
        // 0x223988: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223984) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x22398Cu;
    // 0x22398c: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x22398cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x223990: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x223990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x223994: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x223994u;
    {
        const bool branch_taken_0x223994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x223998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x223994u;
        // 0x223998: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x223994) {
            ctx->pc = 0x2239B4u;
            goto label_2239b4;
        }
    }
    ctx->pc = 0x22399Cu;
    // 0x22399c: 0x8fa401b4  lw          $a0, 0x1B4($sp)
    ctx->pc = 0x22399cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
    // 0x2239a0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x2239a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2239a4: 0xc088d2a  jal         func_2234A8
    ctx->pc = 0x2239A4u;
    SET_GPR_U32(ctx, 31, 0x2239ACu);
    ctx->pc = 0x2239A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2239A4u;
    // 0x2239a8: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2234A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2234A8u, 0x2239A4u, 0x2239ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2239ACu;
label_2239ac:
    // 0x2239ac: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x2239acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x2239b0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2239b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2239b4:
    // 0x2239b4: 0x7bb10210  lq          $s1, 0x210($sp)
    ctx->pc = 0x2239b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x2239b8: 0x7bb00220  lq          $s0, 0x220($sp)
    ctx->pc = 0x2239b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2239bc: 0x7bb20200  lq          $s2, 0x200($sp)
    ctx->pc = 0x2239bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2239c0: 0x7bb301f0  lq          $s3, 0x1F0($sp)
    ctx->pc = 0x2239c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x2239c4: 0x7bb401e0  lq          $s4, 0x1E0($sp)
    ctx->pc = 0x2239c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x2239c8: 0x7bb501d0  lq          $s5, 0x1D0($sp)
    ctx->pc = 0x2239c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x2239cc: 0xdfbf01c0  ld          $ra, 0x1C0($sp)
    ctx->pc = 0x2239ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x2239d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2239D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2239D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2239D0u;
        // 0x2239d4: 0x27bd0230  addiu       $sp, $sp, 0x230 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2239D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2239D8u;
}
