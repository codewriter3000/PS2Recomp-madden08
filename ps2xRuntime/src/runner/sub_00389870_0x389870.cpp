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

// Function: sub_00389870
// Address: 0x389870 - 0x389900
void sub_00389870_0x389870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389870_0x389870");
#endif

    switch (ctx->pc) {
        case 0x389870u: goto label_389870;
        case 0x389874u: goto label_389874;
        case 0x389878u: goto label_389878;
        case 0x38987cu: goto label_38987c;
        case 0x389880u: goto label_389880;
        case 0x389884u: goto label_389884;
        case 0x389888u: goto label_389888;
        case 0x38988cu: goto label_38988c;
        case 0x389890u: goto label_389890;
        case 0x389894u: goto label_389894;
        case 0x389898u: goto label_389898;
        case 0x38989cu: goto label_38989c;
        case 0x3898a0u: goto label_3898a0;
        case 0x3898a4u: goto label_3898a4;
        case 0x3898a8u: goto label_3898a8;
        case 0x3898acu: goto label_3898ac;
        case 0x3898b0u: goto label_3898b0;
        case 0x3898b4u: goto label_3898b4;
        case 0x3898b8u: goto label_3898b8;
        case 0x3898bcu: goto label_3898bc;
        case 0x3898c0u: goto label_3898c0;
        case 0x3898c4u: goto label_3898c4;
        case 0x3898c8u: goto label_3898c8;
        case 0x3898ccu: goto label_3898cc;
        case 0x3898d0u: goto label_3898d0;
        case 0x3898d4u: goto label_3898d4;
        case 0x3898d8u: goto label_3898d8;
        case 0x3898dcu: goto label_3898dc;
        case 0x3898e0u: goto label_3898e0;
        case 0x3898e4u: goto label_3898e4;
        case 0x3898e8u: goto label_3898e8;
        case 0x3898ecu: goto label_3898ec;
        case 0x3898f0u: goto label_3898f0;
        case 0x3898f4u: goto label_3898f4;
        case 0x3898f8u: goto label_3898f8;
        case 0x3898fcu: goto label_3898fc;
        default: break;
    }

    ctx->pc = 0x389870u;

label_389870:
    // 0x389870: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_389874:
    // 0x389874: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x389874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_389878:
    // 0x389878: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38987c:
    // 0x38987c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38987cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389880:
    // 0x389880: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389884:
    // 0x389884: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x389884u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_389888:
    // 0x389888: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_38988c:
    if (ctx->pc == 0x38988Cu) {
        ctx->pc = 0x38988Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x389888u;
        // 0x38988c: 0x8e250068  lw          $a1, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389890u;
        goto label_389890;
    }
    ctx->pc = 0x389888u;
    {
        const bool branch_taken_0x389888 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x389888) {
            ctx->pc = 0x38988Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x389888u;
            // 0x38988c: 0x8e250068  lw          $a1, 0x68($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3898A8u;
            goto label_3898a8;
        }
    }
    ctx->pc = 0x389890u;
label_389890:
    // 0x389890: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x389890u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389894:
    // 0x389894: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x389894u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_389898:
    // 0x389898: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x389898u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_38989c:
    // 0x38989c: 0x60f809  jalr        $v1
label_3898a0:
    if (ctx->pc == 0x3898A0u) {
        ctx->pc = 0x3898A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38989Cu;
        // 0x3898a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3898A4u;
        goto label_3898a4;
    }
    ctx->pc = 0x38989Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3898A4u);
        ctx->pc = 0x3898A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38989Cu;
        // 0x3898a0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38989Cu, 0x3898A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3898A4u;
label_3898a4:
    // 0x3898a4: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x3898a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_3898a8:
    // 0x3898a8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3898a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3898ac:
    // 0x3898ac: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3898acu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3898b0:
    // 0x3898b0: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3898b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3898b4:
    // 0x3898b4: 0x40f809  jalr        $v0
label_3898b8:
    if (ctx->pc == 0x3898B8u) {
        ctx->pc = 0x3898B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3898B4u;
        // 0x3898b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3898BCu;
        goto label_3898bc;
    }
    ctx->pc = 0x3898B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3898BCu);
        ctx->pc = 0x3898B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3898B4u;
        // 0x3898b8: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3898B4u, 0x3898BCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3898BCu;
label_3898bc:
    // 0x3898bc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3898bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3898c0:
    // 0x3898c0: 0x26250030  addiu       $a1, $s1, 0x30
    ctx->pc = 0x3898c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_3898c4:
    // 0x3898c4: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3898c4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3898c8:
    // 0x3898c8: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3898c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3898cc:
    // 0x3898cc: 0xc0f809  jalr        $a2
label_3898d0:
    if (ctx->pc == 0x3898D0u) {
        ctx->pc = 0x3898D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3898CCu;
        // 0x3898d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3898D4u;
        goto label_3898d4;
    }
    ctx->pc = 0x3898CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3898D4u);
        ctx->pc = 0x3898D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3898CCu;
        // 0x3898d0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3898CCu, 0x3898D4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3898D4u;
label_3898d4:
    // 0x3898d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3898d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3898d8:
    // 0x3898d8: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x3898d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3898dc:
    // 0x3898dc: 0xc115d5a  jal         func_457568
label_3898e0:
    if (ctx->pc == 0x3898E0u) {
        ctx->pc = 0x3898E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3898DCu;
        // 0x3898e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3898E4u;
        goto label_3898e4;
    }
    ctx->pc = 0x3898DCu;
    SET_GPR_U32(ctx, 31, 0x3898E4u);
    ctx->pc = 0x3898E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3898DCu;
    // 0x3898e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3898DCu, 0x3898E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3898E4u;
label_3898e4:
    // 0x3898e4: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x3898e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
label_3898e8:
    // 0x3898e8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3898e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3898ec:
    // 0x3898ec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3898ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3898f0:
    // 0x3898f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3898f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3898f4:
    // 0x3898f4: 0x3e00008  jr          $ra
label_3898f8:
    if (ctx->pc == 0x3898F8u) {
        ctx->pc = 0x3898F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3898F4u;
        // 0x3898f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3898FCu;
        goto label_3898fc;
    }
    ctx->pc = 0x3898F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3898F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3898F4u;
        // 0x3898f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3898F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3898FCu;
label_3898fc:
    // 0x3898fc: 0x0  nop
    ctx->pc = 0x3898fcu;
    // NOP
}
