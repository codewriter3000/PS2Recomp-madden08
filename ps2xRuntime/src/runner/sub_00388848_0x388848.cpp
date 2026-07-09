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

// Function: sub_00388848
// Address: 0x388848 - 0x3888e0
void sub_00388848_0x388848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00388848_0x388848");
#endif

    switch (ctx->pc) {
        case 0x388848u: goto label_388848;
        case 0x38884cu: goto label_38884c;
        case 0x388850u: goto label_388850;
        case 0x388854u: goto label_388854;
        case 0x388858u: goto label_388858;
        case 0x38885cu: goto label_38885c;
        case 0x388860u: goto label_388860;
        case 0x388864u: goto label_388864;
        case 0x388868u: goto label_388868;
        case 0x38886cu: goto label_38886c;
        case 0x388870u: goto label_388870;
        case 0x388874u: goto label_388874;
        case 0x388878u: goto label_388878;
        case 0x38887cu: goto label_38887c;
        case 0x388880u: goto label_388880;
        case 0x388884u: goto label_388884;
        case 0x388888u: goto label_388888;
        case 0x38888cu: goto label_38888c;
        case 0x388890u: goto label_388890;
        case 0x388894u: goto label_388894;
        case 0x388898u: goto label_388898;
        case 0x38889cu: goto label_38889c;
        case 0x3888a0u: goto label_3888a0;
        case 0x3888a4u: goto label_3888a4;
        case 0x3888a8u: goto label_3888a8;
        case 0x3888acu: goto label_3888ac;
        case 0x3888b0u: goto label_3888b0;
        case 0x3888b4u: goto label_3888b4;
        case 0x3888b8u: goto label_3888b8;
        case 0x3888bcu: goto label_3888bc;
        case 0x3888c0u: goto label_3888c0;
        case 0x3888c4u: goto label_3888c4;
        case 0x3888c8u: goto label_3888c8;
        case 0x3888ccu: goto label_3888cc;
        case 0x3888d0u: goto label_3888d0;
        case 0x3888d4u: goto label_3888d4;
        case 0x3888d8u: goto label_3888d8;
        case 0x3888dcu: goto label_3888dc;
        default: break;
    }

    ctx->pc = 0x388848u;

label_388848:
    // 0x388848: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x388848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38884c:
    // 0x38884c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38884cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_388850:
    // 0x388850: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x388850u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_388854:
    // 0x388854: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x388854u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_388858:
    // 0x388858: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388858u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38885c:
    // 0x38885c: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x38885cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_388860:
    // 0x388860: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x388860u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_388864:
    // 0x388864: 0x846400f8  lh          $a0, 0xF8($v1)
    ctx->pc = 0x388864u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 248)));
label_388868:
    // 0x388868: 0x8c6200fc  lw          $v0, 0xFC($v1)
    ctx->pc = 0x388868u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
label_38886c:
    // 0x38886c: 0x40f809  jalr        $v0
label_388870:
    if (ctx->pc == 0x388870u) {
        ctx->pc = 0x388870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38886Cu;
        // 0x388870: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388874u;
        goto label_388874;
    }
    ctx->pc = 0x38886Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388874u);
        ctx->pc = 0x388870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38886Cu;
        // 0x388870: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38886Cu, 0x388874u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388874u;
label_388874:
    // 0x388874: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x388874u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388878:
    // 0x388878: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
label_38887c:
    if (ctx->pc == 0x38887Cu) {
        ctx->pc = 0x38887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388878u;
        // 0x38887c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388880u;
        goto label_388880;
    }
    ctx->pc = 0x388878u;
    {
        const bool branch_taken_0x388878 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x38887Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388878u;
        // 0x38887c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x388878) {
            ctx->pc = 0x3888B0u;
            goto label_3888b0;
        }
    }
    ctx->pc = 0x388880u;
label_388880:
    // 0x388880: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x388880u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_388884:
    // 0x388884: 0x26260024  addiu       $a2, $s1, 0x24
    ctx->pc = 0x388884u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_388888:
    // 0x388888: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x388888u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_38888c:
    // 0x38888c: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x38888cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_388890:
    // 0x388890: 0x40f809  jalr        $v0
label_388894:
    if (ctx->pc == 0x388894u) {
        ctx->pc = 0x388894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388890u;
        // 0x388894: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388898u;
        goto label_388898;
    }
    ctx->pc = 0x388890u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x388898u);
        ctx->pc = 0x388894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388890u;
        // 0x388894: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388890u, 0x388898u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x388898u;
label_388898:
    // 0x388898: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x388898u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_38889c:
    // 0x38889c: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x38889cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_3888a0:
    // 0x3888a0: 0xc115d5a  jal         func_457568
label_3888a4:
    if (ctx->pc == 0x3888A4u) {
        ctx->pc = 0x3888A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3888A0u;
        // 0x3888a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3888A8u;
        goto label_3888a8;
    }
    ctx->pc = 0x3888A0u;
    SET_GPR_U32(ctx, 31, 0x3888A8u);
    ctx->pc = 0x3888A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3888A0u;
    // 0x3888a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3888A0u, 0x3888A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3888A8u;
label_3888a8:
    // 0x3888a8: 0x10000007  b           . + 4 + (0x7 << 2)
label_3888ac:
    if (ctx->pc == 0x3888ACu) {
        ctx->pc = 0x3888ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3888A8u;
        // 0x3888ac: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3888B0u;
        goto label_3888b0;
    }
    ctx->pc = 0x3888A8u;
    {
        const bool branch_taken_0x3888a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3888ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3888A8u;
        // 0x3888ac: 0xae300038  sw          $s0, 0x38($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3888a8) {
            ctx->pc = 0x3888C8u;
            goto label_3888c8;
        }
    }
    ctx->pc = 0x3888B0u;
label_3888b0:
    // 0x3888b0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3888b0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3888b4:
    // 0x3888b4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3888b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3888b8:
    // 0x3888b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3888b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3888bc:
    // 0x3888bc: 0x24a50910  addiu       $a1, $a1, 0x910
    ctx->pc = 0x3888bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2320));
label_3888c0:
    // 0x3888c0: 0xc0e3cea  jal         func_38F3A8
label_3888c4:
    if (ctx->pc == 0x3888C4u) {
        ctx->pc = 0x3888C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3888C0u;
        // 0x3888c4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3888C8u;
        goto label_3888c8;
    }
    ctx->pc = 0x3888C0u;
    SET_GPR_U32(ctx, 31, 0x3888C8u);
    ctx->pc = 0x3888C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3888C0u;
    // 0x3888c4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3888C0u, 0x3888C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3888C8u;
label_3888c8:
    // 0x3888c8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3888c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3888cc:
    // 0x3888cc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3888ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3888d0:
    // 0x3888d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3888d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3888d4:
    // 0x3888d4: 0x3e00008  jr          $ra
label_3888d8:
    if (ctx->pc == 0x3888D8u) {
        ctx->pc = 0x3888D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3888D4u;
        // 0x3888d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3888DCu;
        goto label_3888dc;
    }
    ctx->pc = 0x3888D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3888D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3888D4u;
        // 0x3888d8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3888D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3888DCu;
label_3888dc:
    // 0x3888dc: 0x0  nop
    ctx->pc = 0x3888dcu;
    // NOP
}
