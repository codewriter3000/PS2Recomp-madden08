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

// Function: FUN_003c3720
// Address: 0x3c3720 - 0x3c37f8
void FUN_003c3720_0x3c3720(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3720_0x3c3720");
#endif

    switch (ctx->pc) {
        case 0x3c3720u: goto label_3c3720;
        case 0x3c3724u: goto label_3c3724;
        case 0x3c3728u: goto label_3c3728;
        case 0x3c372cu: goto label_3c372c;
        case 0x3c3730u: goto label_3c3730;
        case 0x3c3734u: goto label_3c3734;
        case 0x3c3738u: goto label_3c3738;
        case 0x3c373cu: goto label_3c373c;
        case 0x3c3740u: goto label_3c3740;
        case 0x3c3744u: goto label_3c3744;
        case 0x3c3748u: goto label_3c3748;
        case 0x3c374cu: goto label_3c374c;
        case 0x3c3750u: goto label_3c3750;
        case 0x3c3754u: goto label_3c3754;
        case 0x3c3758u: goto label_3c3758;
        case 0x3c375cu: goto label_3c375c;
        case 0x3c3760u: goto label_3c3760;
        case 0x3c3764u: goto label_3c3764;
        case 0x3c3768u: goto label_3c3768;
        case 0x3c376cu: goto label_3c376c;
        case 0x3c3770u: goto label_3c3770;
        case 0x3c3774u: goto label_3c3774;
        case 0x3c3778u: goto label_3c3778;
        case 0x3c377cu: goto label_3c377c;
        case 0x3c3780u: goto label_3c3780;
        case 0x3c3784u: goto label_3c3784;
        case 0x3c3788u: goto label_3c3788;
        case 0x3c378cu: goto label_3c378c;
        case 0x3c3790u: goto label_3c3790;
        case 0x3c3794u: goto label_3c3794;
        case 0x3c3798u: goto label_3c3798;
        case 0x3c379cu: goto label_3c379c;
        case 0x3c37a0u: goto label_3c37a0;
        case 0x3c37a4u: goto label_3c37a4;
        case 0x3c37a8u: goto label_3c37a8;
        case 0x3c37acu: goto label_3c37ac;
        case 0x3c37b0u: goto label_3c37b0;
        case 0x3c37b4u: goto label_3c37b4;
        case 0x3c37b8u: goto label_3c37b8;
        case 0x3c37bcu: goto label_3c37bc;
        case 0x3c37c0u: goto label_3c37c0;
        case 0x3c37c4u: goto label_3c37c4;
        case 0x3c37c8u: goto label_3c37c8;
        case 0x3c37ccu: goto label_3c37cc;
        case 0x3c37d0u: goto label_3c37d0;
        case 0x3c37d4u: goto label_3c37d4;
        case 0x3c37d8u: goto label_3c37d8;
        case 0x3c37dcu: goto label_3c37dc;
        case 0x3c37e0u: goto label_3c37e0;
        case 0x3c37e4u: goto label_3c37e4;
        case 0x3c37e8u: goto label_3c37e8;
        case 0x3c37ecu: goto label_3c37ec;
        case 0x3c37f0u: goto label_3c37f0;
        case 0x3c37f4u: goto label_3c37f4;
        default: break;
    }

    ctx->pc = 0x3c3720u;

label_3c3720:
    // 0x3c3720: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3c3720u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_3c3724:
    // 0x3c3724: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3c3724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_3c3728:
    // 0x3c3728: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3c3728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_3c372c:
    // 0x3c372c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3c372cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_3c3730:
    // 0x3c3730: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x3c3730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3c3734:
    // 0x3c3734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3738:
    // 0x3c3738: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x3c3738u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_3c373c:
    // 0x3c373c: 0x14400028  bnez        $v0, . + 4 + (0x28 << 2)
label_3c3740:
    if (ctx->pc == 0x3C3740u) {
        ctx->pc = 0x3C3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C373Cu;
        // 0x3c3740: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3744u;
        goto label_3c3744;
    }
    ctx->pc = 0x3C373Cu;
    {
        const bool branch_taken_0x3c373c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C373Cu;
        // 0x3c3740: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c373c) {
            ctx->pc = 0x3C37E0u;
            goto label_3c37e0;
        }
    }
    ctx->pc = 0x3C3744u;
label_3c3744:
    // 0x3c3744: 0x8e300084  lw          $s0, 0x84($s1)
    ctx->pc = 0x3c3744u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 132)));
label_3c3748:
    // 0x3c3748: 0x8e25008c  lw          $a1, 0x8C($s1)
    ctx->pc = 0x3c3748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c374c:
    // 0x3c374c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3c374cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_3c3750:
    // 0x3c3750: 0xae300084  sw          $s0, 0x84($s1)
    ctx->pc = 0x3c3750u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 132), GPR_U32(ctx, 16));
label_3c3754:
    // 0x3c3754: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c3754u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c3758:
    // 0x3c3758: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3c3758u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3c375c:
    // 0x3c375c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x3c375cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3c3760:
    // 0x3c3760: 0x40f809  jalr        $v0
label_3c3764:
    if (ctx->pc == 0x3C3764u) {
        ctx->pc = 0x3C3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3760u;
        // 0x3c3764: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3768u;
        goto label_3c3768;
    }
    ctx->pc = 0x3C3760u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3768u);
        ctx->pc = 0x3C3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3760u;
        // 0x3c3764: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C3760u, 0x3C3768u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3768u;
label_3c3768:
    // 0x3c3768: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x3c3768u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_3c376c:
    // 0x3c376c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
label_3c3770:
    if (ctx->pc == 0x3C3770u) {
        ctx->pc = 0x3C3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C376Cu;
        // 0x3c3770: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3774u;
        goto label_3c3774;
    }
    ctx->pc = 0x3C376Cu;
    {
        const bool branch_taken_0x3c376c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3C3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C376Cu;
        // 0x3c3770: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c376c) {
            ctx->pc = 0x3C37E4u;
            goto label_3c37e4;
        }
    }
    ctx->pc = 0x3C3774u;
label_3c3774:
    // 0x3c3774: 0x8e27008c  lw          $a3, 0x8C($s1)
    ctx->pc = 0x3c3774u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c3778:
    // 0x3c3778: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c3778u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c377c:
    // 0x3c377c: 0x8e260058  lw          $a2, 0x58($s1)
    ctx->pc = 0x3c377cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_3c3780:
    // 0x3c3780: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x3c3780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_3c3784:
    // 0x3c3784: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x3c3784u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_3c3788:
    // 0x3c3788: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x3c3788u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_3c378c:
    // 0x3c378c: 0x40f809  jalr        $v0
label_3c3790:
    if (ctx->pc == 0x3C3790u) {
        ctx->pc = 0x3C3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C378Cu;
        // 0x3c3790: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C3794u;
        goto label_3c3794;
    }
    ctx->pc = 0x3C378Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C3794u);
        ctx->pc = 0x3C3790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C378Cu;
        // 0x3c3790: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C378Cu, 0x3C3794u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C3794u;
label_3c3794:
    // 0x3c3794: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3c3798:
    if (ctx->pc == 0x3C3798u) {
        ctx->pc = 0x3C3798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3794u;
        // 0x3c3798: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C379Cu;
        goto label_3c379c;
    }
    ctx->pc = 0x3C3794u;
    {
        const bool branch_taken_0x3c3794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C3798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C3794u;
        // 0x3c3798: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c3794) {
            ctx->pc = 0x3C37E4u;
            goto label_3c37e4;
        }
    }
    ctx->pc = 0x3C379Cu;
label_3c379c:
    // 0x3c379c: 0x8e250040  lw          $a1, 0x40($s1)
    ctx->pc = 0x3c379cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_3c37a0:
    // 0x3c37a0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3c37a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3c37a4:
    // 0x3c37a4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c37a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c37a8:
    // 0x3c37a8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3c37a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c37ac:
    // 0x3c37ac: 0x40f809  jalr        $v0
label_3c37b0:
    if (ctx->pc == 0x3C37B0u) {
        ctx->pc = 0x3C37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37ACu;
        // 0x3c37b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C37B4u;
        goto label_3c37b4;
    }
    ctx->pc = 0x3C37ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C37B4u);
        ctx->pc = 0x3C37B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37ACu;
        // 0x3c37b0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C37ACu, 0x3C37B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C37B4u;
label_3c37b4:
    // 0x3c37b4: 0x8e26008c  lw          $a2, 0x8C($s1)
    ctx->pc = 0x3c37b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 140)));
label_3c37b8:
    // 0x3c37b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c37b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c37bc:
    // 0x3c37bc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3c37bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3c37c0:
    // 0x3c37c0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3c37c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3c37c4:
    // 0x3c37c4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x3c37c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_3c37c8:
    // 0x3c37c8: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x3c37c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_3c37cc:
    // 0x3c37cc: 0x40f809  jalr        $v0
label_3c37d0:
    if (ctx->pc == 0x3C37D0u) {
        ctx->pc = 0x3C37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37CCu;
        // 0x3c37d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C37D4u;
        goto label_3c37d4;
    }
    ctx->pc = 0x3C37CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C37D4u);
        ctx->pc = 0x3C37D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37CCu;
        // 0x3c37d0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C37CCu, 0x3C37D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C37D4u;
label_3c37d4:
    // 0x3c37d4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x3c37d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3c37d8:
    // 0x3c37d8: 0xc116f22  jal         func_45BC88
label_3c37dc:
    if (ctx->pc == 0x3C37DCu) {
        ctx->pc = 0x3C37DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37D8u;
        // 0x3c37dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C37E0u;
        goto label_3c37e0;
    }
    ctx->pc = 0x3C37D8u;
    SET_GPR_U32(ctx, 31, 0x3C37E0u);
    ctx->pc = 0x3C37DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C37D8u;
    // 0x3c37dc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3C37D8u, 0x3C37E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C37E0u;
label_3c37e0:
    // 0x3c37e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3c37e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3c37e4:
    // 0x3c37e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3c37e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c37e8:
    // 0x3c37e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3c37e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c37ec:
    // 0x3c37ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c37ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c37f0:
    // 0x3c37f0: 0x3e00008  jr          $ra
label_3c37f4:
    if (ctx->pc == 0x3C37F4u) {
        ctx->pc = 0x3C37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37F0u;
        // 0x3c37f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C37F8u;
        goto label_fallthrough_0x3c37f0;
    }
    ctx->pc = 0x3C37F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C37F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C37F0u;
        // 0x3c37f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C37F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c37f0:
    ctx->pc = 0x3C37F8u;
}
