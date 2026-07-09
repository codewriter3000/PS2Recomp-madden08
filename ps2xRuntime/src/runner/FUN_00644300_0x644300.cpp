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

// Function: FUN_00644300
// Address: 0x644300 - 0x6443c8
void FUN_00644300_0x644300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00644300_0x644300");
#endif

    switch (ctx->pc) {
        case 0x64433cu: goto label_64433c;
        case 0x644354u: goto label_644354;
        case 0x64439cu: goto label_64439c;
        case 0x6443b4u: goto label_6443b4;
        default: break;
    }

    ctx->pc = 0x644300u;

    // 0x644300: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x644300u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x644304: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x644304u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x644308: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x644308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x64430c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x64430cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644310: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x644310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x644314: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x644314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x644318: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x644318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x64431c: 0x24a51c90  addiu       $a1, $a1, 0x1C90
    ctx->pc = 0x64431cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7312));
    // 0x644320: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x644320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x644324: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x644324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644328: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x644328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x64432c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x64432cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644330: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x644330u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x644334: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x644334u;
    SET_GPR_U32(ctx, 31, 0x64433Cu);
    ctx->pc = 0x644338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644334u;
    // 0x644338: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x644334u, 0x64433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64433Cu;
label_64433c:
    // 0x64433c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64433cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x644340: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x644340u;
    {
        const bool branch_taken_0x644340 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x644344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644340u;
        // 0x644344: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644340) {
            ctx->pc = 0x644358u;
            goto label_644358;
        }
    }
    ctx->pc = 0x644348u;
    // 0x644348: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x644348u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x64434c: 0xc18e34a  jal         func_638D28
    ctx->pc = 0x64434Cu;
    SET_GPR_U32(ctx, 31, 0x644354u);
    ctx->pc = 0x644350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64434Cu;
    // 0x644350: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x638D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x638D28u, 0x64434Cu, 0x644354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x644354u;
label_644354:
    // 0x644354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x644354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_644358:
    // 0x644358: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x644358u;
    {
        const bool branch_taken_0x644358 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x64435Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644358u;
        // 0x64435c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644358) {
            ctx->pc = 0x64437Cu;
            goto label_64437c;
        }
    }
    ctx->pc = 0x644360u;
    // 0x644360: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x644360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x644364: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x644364u;
    {
        const bool branch_taken_0x644364 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x644368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644364u;
        // 0x644368: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644364) {
            ctx->pc = 0x64437Cu;
            goto label_64437c;
        }
    }
    ctx->pc = 0x64436Cu;
    // 0x64436c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x64436Cu;
    {
        const bool branch_taken_0x64436c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x644370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64436Cu;
        // 0x644370: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64436c) {
            ctx->pc = 0x64437Cu;
            goto label_64437c;
        }
    }
    ctx->pc = 0x644374u;
    // 0x644374: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x644374u;
    {
        const bool branch_taken_0x644374 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x644378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644374u;
        // 0x644378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644374) {
            ctx->pc = 0x644384u;
            goto label_644384;
        }
    }
    ctx->pc = 0x64437Cu;
label_64437c:
    // 0x64437c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x64437cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x644380: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x644380u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_644384:
    // 0x644384: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x644384u;
    {
        const bool branch_taken_0x644384 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x644388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x644384u;
        // 0x644388: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x644384) {
            ctx->pc = 0x6443A4u;
            goto label_6443a4;
        }
    }
    ctx->pc = 0x64438Cu;
    // 0x64438c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x64438Cu;
    {
        const bool branch_taken_0x64438c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x644390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64438Cu;
        // 0x644390: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64438c) {
            ctx->pc = 0x6443B4u;
            goto label_6443b4;
        }
    }
    ctx->pc = 0x644394u;
    // 0x644394: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x644394u;
    SET_GPR_U32(ctx, 31, 0x64439Cu);
    ctx->pc = 0x644398u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x644394u;
    // 0x644398: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x644394u, 0x64439Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64439Cu;
label_64439c:
    // 0x64439c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x64439Cu;
    {
        const bool branch_taken_0x64439c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6443A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64439Cu;
        // 0x6443a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64439c) {
            ctx->pc = 0x6443B4u;
            goto label_6443b4;
        }
    }
    ctx->pc = 0x6443A4u;
label_6443a4:
    // 0x6443a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6443A4u;
    {
        const bool branch_taken_0x6443a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6443A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6443A4u;
        // 0x6443a8: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6443a4) {
            ctx->pc = 0x6443B8u;
            goto label_6443b8;
        }
    }
    ctx->pc = 0x6443ACu;
    // 0x6443ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6443ACu;
    SET_GPR_U32(ctx, 31, 0x6443B4u);
    ctx->pc = 0x6443B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6443ACu;
    // 0x6443b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6443ACu, 0x6443B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6443B4u;
label_6443b4:
    // 0x6443b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6443b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6443b8:
    // 0x6443b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6443b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6443bc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6443bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6443c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6443C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6443C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6443C0u;
        // 0x6443c4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6443C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6443C8u;
}
