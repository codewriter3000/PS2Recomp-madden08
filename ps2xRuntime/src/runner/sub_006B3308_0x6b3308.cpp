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

// Function: sub_006B3308
// Address: 0x6b3308 - 0x6b33f0
void sub_006B3308_0x6b3308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B3308_0x6b3308");
#endif

    switch (ctx->pc) {
        case 0x6b334cu: goto label_6b334c;
        case 0x6b3374u: goto label_6b3374;
        case 0x6b3388u: goto label_6b3388;
        case 0x6b33a0u: goto label_6b33a0;
        case 0x6b33b0u: goto label_6b33b0;
        case 0x6b33c8u: goto label_6b33c8;
        case 0x6b33d8u: goto label_6b33d8;
        default: break;
    }

    ctx->pc = 0x6b3308u;

    // 0x6b3308: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6b3308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6b330c: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b330cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b3310: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6b3310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6b3314: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6b3314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6b3318: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6b3318u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b331c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6b331cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6b3320: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x6b3320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x6b3324: 0xa04023ff  sb          $zero, 0x23FF($v0)
    ctx->pc = 0x6b3324u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9215), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b3328: 0x12200029  beqz        $s1, . + 4 + (0x29 << 2)
    ctx->pc = 0x6B3328u;
    {
        const bool branch_taken_0x6b3328 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B332Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3328u;
        // 0x6b332c: 0xac510058  sw          $s1, 0x58($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 88), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3328) {
            ctx->pc = 0x6B33D0u;
            goto label_6b33d0;
        }
    }
    ctx->pc = 0x6B3330u;
    // 0x6b3330: 0x8f82b8a4  lw          $v0, -0x475C($gp)
    ctx->pc = 0x6b3330u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b3334: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x6b3334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
    // 0x6b3338: 0x10600025  beqz        $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x6B3338u;
    {
        const bool branch_taken_0x6b3338 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B3338u;
        // 0x6b333c: 0x3c10008e  lui         $s0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b3338) {
            ctx->pc = 0x6B33D0u;
            goto label_6b33d0;
        }
    }
    ctx->pc = 0x6B3340u;
    // 0x6b3340: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x6b3340u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x6b3344: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B3344u;
    SET_GPR_U32(ctx, 31, 0x6B334Cu);
    ctx->pc = 0x6B3348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3344u;
    // 0x6b3348: 0x26104320  addiu       $s0, $s0, 0x4320 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B3344u, 0x6B334Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B334Cu;
label_6b334c:
    // 0x6b334c: 0x8f83b8a4  lw          $v1, -0x475C($gp)
    ctx->pc = 0x6b334cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949028)));
    // 0x6b3350: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x6b3350u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x6b3354: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b3354u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3358: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b3358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b335c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x6b335cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x6b3360: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x6b3360u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3364: 0x8c690004  lw          $t1, 0x4($v1)
    ctx->pc = 0x6b3364u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x6b3368: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b3368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b336c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B336Cu;
    SET_GPR_U32(ctx, 31, 0x6B3374u);
    ctx->pc = 0x6B3370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B336Cu;
    // 0x6b3370: 0x37a80004  ori         $t0, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B336Cu, 0x6B3374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3374u;
label_6b3374:
    // 0x6b3374: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x6B3374u;
    {
        const bool branch_taken_0x6b3374 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b3374) {
            ctx->pc = 0x6B3378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B3374u;
            // 0x6b3378: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B33DCu;
            goto label_6b33dc;
        }
    }
    ctx->pc = 0x6B337Cu;
    // 0x6b337c: 0x3c10008e  lui         $s0, 0x8E
    ctx->pc = 0x6b337cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)142 << 16));
    // 0x6b3380: 0xc1bb7c2  jal         func_6EDF08
    ctx->pc = 0x6B3380u;
    SET_GPR_U32(ctx, 31, 0x6B3388u);
    ctx->pc = 0x6B3384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3380u;
    // 0x6b3384: 0x26104370  addiu       $s0, $s0, 0x4370 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDF08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDF08u, 0x6B3380u, 0x6B3388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B3388u;
label_6b3388:
    // 0x6b3388: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x6b3388u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6b338c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6b338cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3390: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x6b3390u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3394: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b3394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b3398: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B3398u;
    SET_GPR_U32(ctx, 31, 0x6B33A0u);
    ctx->pc = 0x6B339Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B3398u;
    // 0x6b339c: 0x37a70008  ori         $a3, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B3398u, 0x6B33A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B33A0u;
label_6b33a0:
    // 0x6b33a0: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6B33A0u;
    {
        const bool branch_taken_0x6b33a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6B33A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B33A0u;
        // 0x6b33a4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b33a0) {
            ctx->pc = 0x6B33DCu;
            goto label_6b33dc;
        }
    }
    ctx->pc = 0x6B33A8u;
    // 0x6b33a8: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6B33A8u;
    SET_GPR_U32(ctx, 31, 0x6B33B0u);
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6B33A8u, 0x6B33B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B33B0u;
label_6b33b0:
    // 0x6b33b0: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x6b33b0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6b33b4: 0x2c440001  sltiu       $a0, $v0, 0x1
    ctx->pc = 0x6b33b4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6b33b8: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x6b33b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6b33bc: 0x24a5ffff  addiu       $a1, $a1, -0x1
    ctx->pc = 0x6b33bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x6b33c0: 0xc1acbb2  jal         func_6B2EC8
    ctx->pc = 0x6B33C0u;
    SET_GPR_U32(ctx, 31, 0x6B33C8u);
    ctx->pc = 0x6B33C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B33C0u;
    // 0x6b33c4: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6B2EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B2EC8u, 0x6B33C0u, 0x6B33C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B33C8u;
label_6b33c8:
    // 0x6b33c8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6B33C8u;
    {
        const bool branch_taken_0x6b33c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B33CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B33C8u;
        // 0x6b33cc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b33c8) {
            ctx->pc = 0x6B33DCu;
            goto label_6b33dc;
        }
    }
    ctx->pc = 0x6B33D0u;
label_6b33d0:
    // 0x6b33d0: 0xc1ac776  jal         func_6B1DD8
    ctx->pc = 0x6B33D0u;
    SET_GPR_U32(ctx, 31, 0x6B33D8u);
    ctx->pc = 0x6B1DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6B1DD8u, 0x6B33D0u, 0x6B33D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B33D8u;
label_6b33d8:
    // 0x6b33d8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6b33d8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_6b33dc:
    // 0x6b33dc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6b33dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6b33e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6b33e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6b33e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B33E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B33E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B33E4u;
        // 0x6b33e8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B33E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B33ECu;
    // 0x6b33ec: 0x0  nop
    ctx->pc = 0x6b33ecu;
    // NOP
}
