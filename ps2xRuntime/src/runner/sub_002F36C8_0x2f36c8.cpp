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

// Function: sub_002F36C8
// Address: 0x2f36c8 - 0x2f3778
void sub_002F36C8_0x2f36c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F36C8_0x2f36c8");
#endif

    switch (ctx->pc) {
        case 0x2f36c8u: goto label_2f36c8;
        case 0x2f36ccu: goto label_2f36cc;
        case 0x2f36d0u: goto label_2f36d0;
        case 0x2f36d4u: goto label_2f36d4;
        case 0x2f36d8u: goto label_2f36d8;
        case 0x2f36dcu: goto label_2f36dc;
        case 0x2f36e0u: goto label_2f36e0;
        case 0x2f36e4u: goto label_2f36e4;
        case 0x2f36e8u: goto label_2f36e8;
        case 0x2f36ecu: goto label_2f36ec;
        case 0x2f36f0u: goto label_2f36f0;
        case 0x2f36f4u: goto label_2f36f4;
        case 0x2f36f8u: goto label_2f36f8;
        case 0x2f36fcu: goto label_2f36fc;
        case 0x2f3700u: goto label_2f3700;
        case 0x2f3704u: goto label_2f3704;
        case 0x2f3708u: goto label_2f3708;
        case 0x2f370cu: goto label_2f370c;
        case 0x2f3710u: goto label_2f3710;
        case 0x2f3714u: goto label_2f3714;
        case 0x2f3718u: goto label_2f3718;
        case 0x2f371cu: goto label_2f371c;
        case 0x2f3720u: goto label_2f3720;
        case 0x2f3724u: goto label_2f3724;
        case 0x2f3728u: goto label_2f3728;
        case 0x2f372cu: goto label_2f372c;
        case 0x2f3730u: goto label_2f3730;
        case 0x2f3734u: goto label_2f3734;
        case 0x2f3738u: goto label_2f3738;
        case 0x2f373cu: goto label_2f373c;
        case 0x2f3740u: goto label_2f3740;
        case 0x2f3744u: goto label_2f3744;
        case 0x2f3748u: goto label_2f3748;
        case 0x2f374cu: goto label_2f374c;
        case 0x2f3750u: goto label_2f3750;
        case 0x2f3754u: goto label_2f3754;
        case 0x2f3758u: goto label_2f3758;
        case 0x2f375cu: goto label_2f375c;
        case 0x2f3760u: goto label_2f3760;
        case 0x2f3764u: goto label_2f3764;
        case 0x2f3768u: goto label_2f3768;
        case 0x2f376cu: goto label_2f376c;
        case 0x2f3770u: goto label_2f3770;
        case 0x2f3774u: goto label_2f3774;
        default: break;
    }

    ctx->pc = 0x2f36c8u;

label_2f36c8:
    // 0x2f36c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2f36c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2f36cc:
    // 0x2f36cc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f36ccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f36d0:
    // 0x2f36d0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2f36d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2f36d4:
    // 0x2f36d4: 0x24426d60  addiu       $v0, $v0, 0x6D60
    ctx->pc = 0x2f36d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28000));
label_2f36d8:
    // 0x2f36d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2f36d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2f36dc:
    // 0x2f36dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f36dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f36e0:
    // 0x2f36e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f36e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f36e4:
    // 0x2f36e4: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x2f36e4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
label_2f36e8:
    // 0x2f36e8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2f36e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2f36ec:
    // 0x2f36ec: 0x8e04002c  lw          $a0, 0x2C($s0)
    ctx->pc = 0x2f36ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_2f36f0:
    // 0x2f36f0: 0x14830005  bne         $a0, $v1, . + 4 + (0x5 << 2)
label_2f36f4:
    if (ctx->pc == 0x2F36F4u) {
        ctx->pc = 0x2F36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F36F0u;
        // 0x2f36f4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F36F8u;
        goto label_2f36f8;
    }
    ctx->pc = 0x2F36F0u;
    {
        const bool branch_taken_0x2f36f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x2F36F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F36F0u;
        // 0x2f36f4: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f36f0) {
            ctx->pc = 0x2F3708u;
            goto label_2f3708;
        }
    }
    ctx->pc = 0x2F36F8u;
label_2f36f8:
    // 0x2f36f8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f36f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f36fc:
    // 0x2f36fc: 0x8c62305c  lw          $v0, 0x305C($v1)
    ctx->pc = 0x2f36fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12380)));
label_2f3700:
    // 0x2f3700: 0x40f809  jalr        $v0
label_2f3704:
    if (ctx->pc == 0x2F3704u) {
        ctx->pc = 0x2F3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3700u;
        // 0x2f3704: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3708u;
        goto label_2f3708;
    }
    ctx->pc = 0x2F3700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2F3708u);
        ctx->pc = 0x2F3704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3700u;
        // 0x2f3704: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3700u, 0x2F3708u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F3708u;
label_2f3708:
    // 0x2f3708: 0x26040024  addiu       $a0, $s0, 0x24
    ctx->pc = 0x2f3708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 36));
label_2f370c:
    // 0x2f370c: 0xc0c11d6  jal         func_304758
label_2f3710:
    if (ctx->pc == 0x2F3710u) {
        ctx->pc = 0x2F3710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F370Cu;
        // 0x2f3710: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3714u;
        goto label_2f3714;
    }
    ctx->pc = 0x2F370Cu;
    SET_GPR_U32(ctx, 31, 0x2F3714u);
    ctx->pc = 0x2F3710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F370Cu;
    // 0x2f3710: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304758u, 0x2F370Cu, 0x2F3714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3714u;
label_2f3714:
    // 0x2f3714: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2f3714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2f3718:
    // 0x2f3718: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x2f3718u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2f371c:
    // 0x2f371c: 0x24426d88  addiu       $v0, $v0, 0x6D88
    ctx->pc = 0x2f371cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28040));
label_2f3720:
    // 0x2f3720: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
label_2f3724:
    if (ctx->pc == 0x2F3724u) {
        ctx->pc = 0x2F3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3720u;
        // 0x2f3724: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3728u;
        goto label_2f3728;
    }
    ctx->pc = 0x2F3720u;
    {
        const bool branch_taken_0x2f3720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F3724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3720u;
        // 0x2f3724: 0xae020014  sw          $v0, 0x14($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f3720) {
            ctx->pc = 0x2F3730u;
            goto label_2f3730;
        }
    }
    ctx->pc = 0x2F3728u;
label_2f3728:
    // 0x2f3728: 0xc0c4480  jal         func_311200
label_2f372c:
    if (ctx->pc == 0x2F372Cu) {
        ctx->pc = 0x2F372Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3728u;
        // 0x2f372c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3730u;
        goto label_2f3730;
    }
    ctx->pc = 0x2F3728u;
    SET_GPR_U32(ctx, 31, 0x2F3730u);
    ctx->pc = 0x2F372Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3728u;
    // 0x2f372c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x2F3728u, 0x2F3730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3730u;
label_2f3730:
    // 0x2f3730: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x2f3730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_2f3734:
    // 0x2f3734: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_2f3738:
    if (ctx->pc == 0x2F3738u) {
        ctx->pc = 0x2F3738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3734u;
        // 0x2f3738: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F373Cu;
        goto label_2f373c;
    }
    ctx->pc = 0x2F3734u;
    {
        const bool branch_taken_0x2f3734 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f3734) {
            ctx->pc = 0x2F3738u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F3734u;
            // 0x2f3738: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F3748u;
            goto label_2f3748;
        }
    }
    ctx->pc = 0x2F373Cu;
label_2f373c:
    // 0x2f373c: 0xc1f203e  jal         func_7C80F8
label_2f3740:
    if (ctx->pc == 0x2F3740u) {
        ctx->pc = 0x2F3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F373Cu;
        // 0x2f3740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3744u;
        goto label_2f3744;
    }
    ctx->pc = 0x2F373Cu;
    SET_GPR_U32(ctx, 31, 0x2F3744u);
    ctx->pc = 0x2F3740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F373Cu;
    // 0x2f3740: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x2F373Cu, 0x2F3744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3744u;
label_2f3744:
    // 0x2f3744: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2f3744u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f3748:
    // 0x2f3748: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2f3748u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f374c:
    // 0x2f374c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f374cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f3750:
    // 0x2f3750: 0x3e00008  jr          $ra
label_2f3754:
    if (ctx->pc == 0x2F3754u) {
        ctx->pc = 0x2F3754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3750u;
        // 0x2f3754: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3758u;
        goto label_2f3758;
    }
    ctx->pc = 0x2F3750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3750u;
        // 0x2f3754: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F3750u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3758u;
label_2f3758:
    // 0x2f3758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2f3758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2f375c:
    // 0x2f375c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f375cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2f3760:
    // 0x2f3760: 0xc0c13e2  jal         func_304F88
label_2f3764:
    if (ctx->pc == 0x2F3764u) {
        ctx->pc = 0x2F3764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F3760u;
        // 0x2f3764: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3768u;
        goto label_2f3768;
    }
    ctx->pc = 0x2F3760u;
    SET_GPR_U32(ctx, 31, 0x2F3768u);
    ctx->pc = 0x2F3764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F3760u;
    // 0x2f3764: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x304F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x304F88u, 0x2F3760u, 0x2F3768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F3768u;
label_2f3768:
    // 0x2f3768: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f3768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f376c:
    // 0x2f376c: 0x3e00008  jr          $ra
label_2f3770:
    if (ctx->pc == 0x2F3770u) {
        ctx->pc = 0x2F3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F376Cu;
        // 0x2f3770: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F3774u;
        goto label_2f3774;
    }
    ctx->pc = 0x2F376Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F3770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F376Cu;
        // 0x2f3770: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F376Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F3774u;
label_2f3774:
    // 0x2f3774: 0x0  nop
    ctx->pc = 0x2f3774u;
    // NOP
}
