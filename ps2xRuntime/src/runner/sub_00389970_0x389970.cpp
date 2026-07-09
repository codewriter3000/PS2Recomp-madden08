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

// Function: sub_00389970
// Address: 0x389970 - 0x389a08
void sub_00389970_0x389970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00389970_0x389970");
#endif

    switch (ctx->pc) {
        case 0x389970u: goto label_389970;
        case 0x389974u: goto label_389974;
        case 0x389978u: goto label_389978;
        case 0x38997cu: goto label_38997c;
        case 0x389980u: goto label_389980;
        case 0x389984u: goto label_389984;
        case 0x389988u: goto label_389988;
        case 0x38998cu: goto label_38998c;
        case 0x389990u: goto label_389990;
        case 0x389994u: goto label_389994;
        case 0x389998u: goto label_389998;
        case 0x38999cu: goto label_38999c;
        case 0x3899a0u: goto label_3899a0;
        case 0x3899a4u: goto label_3899a4;
        case 0x3899a8u: goto label_3899a8;
        case 0x3899acu: goto label_3899ac;
        case 0x3899b0u: goto label_3899b0;
        case 0x3899b4u: goto label_3899b4;
        case 0x3899b8u: goto label_3899b8;
        case 0x3899bcu: goto label_3899bc;
        case 0x3899c0u: goto label_3899c0;
        case 0x3899c4u: goto label_3899c4;
        case 0x3899c8u: goto label_3899c8;
        case 0x3899ccu: goto label_3899cc;
        case 0x3899d0u: goto label_3899d0;
        case 0x3899d4u: goto label_3899d4;
        case 0x3899d8u: goto label_3899d8;
        case 0x3899dcu: goto label_3899dc;
        case 0x3899e0u: goto label_3899e0;
        case 0x3899e4u: goto label_3899e4;
        case 0x3899e8u: goto label_3899e8;
        case 0x3899ecu: goto label_3899ec;
        case 0x3899f0u: goto label_3899f0;
        case 0x3899f4u: goto label_3899f4;
        case 0x3899f8u: goto label_3899f8;
        case 0x3899fcu: goto label_3899fc;
        case 0x389a00u: goto label_389a00;
        case 0x389a04u: goto label_389a04;
        default: break;
    }

    ctx->pc = 0x389970u;

label_389970:
    // 0x389970: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x389970u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_389974:
    // 0x389974: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x389974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_389978:
    // 0x389978: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x389978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38997c:
    // 0x38997c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x38997cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_389980:
    // 0x389980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x389980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_389984:
    // 0x389984: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x389984u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_389988:
    // 0x389988: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x389988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_38998c:
    // 0x38998c: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_389990:
    if (ctx->pc == 0x389990u) {
        ctx->pc = 0x389990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38998Cu;
        // 0x389990: 0x8e250068  lw          $a1, 0x68($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389994u;
        goto label_389994;
    }
    ctx->pc = 0x38998Cu;
    {
        const bool branch_taken_0x38998c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x38998c) {
            ctx->pc = 0x389990u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38998Cu;
            // 0x389990: 0x8e250068  lw          $a1, 0x68($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3899ACu;
            goto label_3899ac;
        }
    }
    ctx->pc = 0x389994u;
label_389994:
    // 0x389994: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x389994u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_389998:
    // 0x389998: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x389998u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_38999c:
    // 0x38999c: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x38999cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3899a0:
    // 0x3899a0: 0x60f809  jalr        $v1
label_3899a4:
    if (ctx->pc == 0x3899A4u) {
        ctx->pc = 0x3899A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3899A0u;
        // 0x3899a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3899A8u;
        goto label_3899a8;
    }
    ctx->pc = 0x3899A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3899A8u);
        ctx->pc = 0x3899A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3899A0u;
        // 0x3899a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3899A0u, 0x3899A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3899A8u;
label_3899a8:
    // 0x3899a8: 0x8e250068  lw          $a1, 0x68($s1)
    ctx->pc = 0x3899a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
label_3899ac:
    // 0x3899ac: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3899acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3899b0:
    // 0x3899b0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3899b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3899b4:
    // 0x3899b4: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x3899b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3899b8:
    // 0x3899b8: 0x40f809  jalr        $v0
label_3899bc:
    if (ctx->pc == 0x3899BCu) {
        ctx->pc = 0x3899BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3899B8u;
        // 0x3899bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3899C0u;
        goto label_3899c0;
    }
    ctx->pc = 0x3899B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3899C0u);
        ctx->pc = 0x3899BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3899B8u;
        // 0x3899bc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3899B8u, 0x3899C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3899C0u;
label_3899c0:
    // 0x3899c0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3899c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3899c4:
    // 0x3899c4: 0x2626002c  addiu       $a2, $s1, 0x2C
    ctx->pc = 0x3899c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 44));
label_3899c8:
    // 0x3899c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3899c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3899cc:
    // 0x3899cc: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3899ccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3899d0:
    // 0x3899d0: 0x8c67001c  lw          $a3, 0x1C($v1)
    ctx->pc = 0x3899d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3899d4:
    // 0x3899d4: 0xe0f809  jalr        $a3
label_3899d8:
    if (ctx->pc == 0x3899D8u) {
        ctx->pc = 0x3899D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3899D4u;
        // 0x3899d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3899DCu;
        goto label_3899dc;
    }
    ctx->pc = 0x3899D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3899DCu);
        ctx->pc = 0x3899D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3899D4u;
        // 0x3899d8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3899D4u, 0x3899DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3899DCu;
label_3899dc:
    // 0x3899dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3899dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3899e0:
    // 0x3899e0: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x3899e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
label_3899e4:
    // 0x3899e4: 0xc115d5a  jal         func_457568
label_3899e8:
    if (ctx->pc == 0x3899E8u) {
        ctx->pc = 0x3899E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3899E4u;
        // 0x3899e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3899ECu;
        goto label_3899ec;
    }
    ctx->pc = 0x3899E4u;
    SET_GPR_U32(ctx, 31, 0x3899ECu);
    ctx->pc = 0x3899E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3899E4u;
    // 0x3899e8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3899E4u, 0x3899ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3899ECu;
label_3899ec:
    // 0x3899ec: 0xae30004c  sw          $s0, 0x4C($s1)
    ctx->pc = 0x3899ecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 16));
label_3899f0:
    // 0x3899f0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3899f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3899f4:
    // 0x3899f4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3899f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3899f8:
    // 0x3899f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3899f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3899fc:
    // 0x3899fc: 0x3e00008  jr          $ra
label_389a00:
    if (ctx->pc == 0x389A00u) {
        ctx->pc = 0x389A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3899FCu;
        // 0x389a00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x389A04u;
        goto label_389a04;
    }
    ctx->pc = 0x3899FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x389A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3899FCu;
        // 0x389a00: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3899FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x389A04u;
label_389a04:
    // 0x389a04: 0x0  nop
    ctx->pc = 0x389a04u;
    // NOP
}
