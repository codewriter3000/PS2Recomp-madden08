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

// Function: FUN_003ac870
// Address: 0x3ac870 - 0x3ac8ec
void FUN_003ac870_0x3ac870(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac870_0x3ac870");
#endif

    switch (ctx->pc) {
        case 0x3ac870u: goto label_3ac870;
        case 0x3ac874u: goto label_3ac874;
        case 0x3ac878u: goto label_3ac878;
        case 0x3ac87cu: goto label_3ac87c;
        case 0x3ac880u: goto label_3ac880;
        case 0x3ac884u: goto label_3ac884;
        case 0x3ac888u: goto label_3ac888;
        case 0x3ac88cu: goto label_3ac88c;
        case 0x3ac890u: goto label_3ac890;
        case 0x3ac894u: goto label_3ac894;
        case 0x3ac898u: goto label_3ac898;
        case 0x3ac89cu: goto label_3ac89c;
        case 0x3ac8a0u: goto label_3ac8a0;
        case 0x3ac8a4u: goto label_3ac8a4;
        case 0x3ac8a8u: goto label_3ac8a8;
        case 0x3ac8acu: goto label_3ac8ac;
        case 0x3ac8b0u: goto label_3ac8b0;
        case 0x3ac8b4u: goto label_3ac8b4;
        case 0x3ac8b8u: goto label_3ac8b8;
        case 0x3ac8bcu: goto label_3ac8bc;
        case 0x3ac8c0u: goto label_3ac8c0;
        case 0x3ac8c4u: goto label_3ac8c4;
        case 0x3ac8c8u: goto label_3ac8c8;
        case 0x3ac8ccu: goto label_3ac8cc;
        case 0x3ac8d0u: goto label_3ac8d0;
        case 0x3ac8d4u: goto label_3ac8d4;
        case 0x3ac8d8u: goto label_3ac8d8;
        case 0x3ac8dcu: goto label_3ac8dc;
        case 0x3ac8e0u: goto label_3ac8e0;
        case 0x3ac8e4u: goto label_3ac8e4;
        case 0x3ac8e8u: goto label_3ac8e8;
        default: break;
    }

    ctx->pc = 0x3ac870u;

label_3ac870:
    // 0x3ac870: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ac870u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3ac874:
    // 0x3ac874: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac874u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ac878:
    // 0x3ac878: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ac878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3ac87c:
    // 0x3ac87c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ac87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3ac880:
    // 0x3ac880: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ac880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3ac884:
    // 0x3ac884: 0xc115d5a  jal         func_457568
label_3ac888:
    if (ctx->pc == 0x3AC888u) {
        ctx->pc = 0x3AC888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC884u;
        // 0x3ac888: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC88Cu;
        goto label_3ac88c;
    }
    ctx->pc = 0x3AC884u;
    SET_GPR_U32(ctx, 31, 0x3AC88Cu);
    ctx->pc = 0x3AC888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC884u;
    // 0x3ac888: 0x8e04001c  lw          $a0, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3AC884u, 0x3AC88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC88Cu;
label_3ac88c:
    // 0x3ac88c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x3ac88cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
label_3ac890:
    // 0x3ac890: 0x8f8542d0  lw          $a1, 0x42D0($gp)
    ctx->pc = 0x3ac890u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17104)));
label_3ac894:
    // 0x3ac894: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3ac894u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3ac898:
    // 0x3ac898: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3ac898u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3ac89c:
    // 0x3ac89c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3ac89cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3ac8a0:
    // 0x3ac8a0: 0x40f809  jalr        $v0
label_3ac8a4:
    if (ctx->pc == 0x3AC8A4u) {
        ctx->pc = 0x3AC8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8A0u;
        // 0x3ac8a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC8A8u;
        goto label_3ac8a8;
    }
    ctx->pc = 0x3AC8A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3AC8A8u);
        ctx->pc = 0x3AC8A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8A0u;
        // 0x3ac8a4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC8A0u, 0x3AC8A8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC8A8u;
label_3ac8a8:
    // 0x3ac8a8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3ac8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3ac8ac:
    // 0x3ac8ac: 0x8e050024  lw          $a1, 0x24($s0)
    ctx->pc = 0x3ac8acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_3ac8b0:
    // 0x3ac8b0: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3ac8b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3ac8b4:
    // 0x3ac8b4: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x3ac8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_3ac8b8:
    // 0x3ac8b8: 0x8c67000c  lw          $a3, 0xC($v1)
    ctx->pc = 0x3ac8b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3ac8bc:
    // 0x3ac8bc: 0xe0f809  jalr        $a3
label_3ac8c0:
    if (ctx->pc == 0x3AC8C0u) {
        ctx->pc = 0x3AC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8BCu;
        // 0x3ac8c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC8C4u;
        goto label_3ac8c4;
    }
    ctx->pc = 0x3AC8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x3AC8C4u);
        ctx->pc = 0x3AC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8BCu;
        // 0x3ac8c0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC8BCu, 0x3AC8C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AC8C4u;
label_3ac8c4:
    // 0x3ac8c4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3ac8c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3ac8c8:
    // 0x3ac8c8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3ac8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3ac8cc:
    // 0x3ac8cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac8ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ac8d0:
    // 0x3ac8d0: 0x24a572f0  addiu       $a1, $a1, 0x72F0
    ctx->pc = 0x3ac8d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29424));
label_3ac8d4:
    // 0x3ac8d4: 0xc0e3cea  jal         func_38F3A8
label_3ac8d8:
    if (ctx->pc == 0x3AC8D8u) {
        ctx->pc = 0x3AC8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8D4u;
        // 0x3ac8d8: 0x24c61a48  addiu       $a2, $a2, 0x1A48 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC8DCu;
        goto label_3ac8dc;
    }
    ctx->pc = 0x3AC8D4u;
    SET_GPR_U32(ctx, 31, 0x3AC8DCu);
    ctx->pc = 0x3AC8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC8D4u;
    // 0x3ac8d8: 0x24c61a48  addiu       $a2, $a2, 0x1A48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3AC8D4u, 0x3AC8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC8DCu;
label_3ac8dc:
    // 0x3ac8dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ac8dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3ac8e0:
    // 0x3ac8e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac8e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3ac8e4:
    // 0x3ac8e4: 0x3e00008  jr          $ra
label_3ac8e8:
    if (ctx->pc == 0x3AC8E8u) {
        ctx->pc = 0x3AC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8E4u;
        // 0x3ac8e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AC8ECu;
        goto label_fallthrough_0x3ac8e4;
    }
    ctx->pc = 0x3AC8E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC8E4u;
        // 0x3ac8e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC8E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3ac8e4:
    ctx->pc = 0x3AC8ECu;
}
