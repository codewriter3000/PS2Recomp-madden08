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

// Function: FUN_003bad10
// Address: 0x3bad10 - 0x3bad60
void FUN_003bad10_0x3bad10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bad10_0x3bad10");
#endif

    switch (ctx->pc) {
        case 0x3bad10u: goto label_3bad10;
        case 0x3bad14u: goto label_3bad14;
        case 0x3bad18u: goto label_3bad18;
        case 0x3bad1cu: goto label_3bad1c;
        case 0x3bad20u: goto label_3bad20;
        case 0x3bad24u: goto label_3bad24;
        case 0x3bad28u: goto label_3bad28;
        case 0x3bad2cu: goto label_3bad2c;
        case 0x3bad30u: goto label_3bad30;
        case 0x3bad34u: goto label_3bad34;
        case 0x3bad38u: goto label_3bad38;
        case 0x3bad3cu: goto label_3bad3c;
        case 0x3bad40u: goto label_3bad40;
        case 0x3bad44u: goto label_3bad44;
        case 0x3bad48u: goto label_3bad48;
        case 0x3bad4cu: goto label_3bad4c;
        case 0x3bad50u: goto label_3bad50;
        case 0x3bad54u: goto label_3bad54;
        case 0x3bad58u: goto label_3bad58;
        case 0x3bad5cu: goto label_3bad5c;
        default: break;
    }

    ctx->pc = 0x3bad10u;

label_3bad10:
    // 0x3bad10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bad10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bad14:
    // 0x3bad14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bad14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bad18:
    // 0x3bad18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bad18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bad1c:
    // 0x3bad1c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bad1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3bad20:
    // 0x3bad20: 0x8e05003c  lw          $a1, 0x3C($s0)
    ctx->pc = 0x3bad20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3bad24:
    // 0x3bad24: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
label_3bad28:
    if (ctx->pc == 0x3BAD28u) {
        ctx->pc = 0x3BAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAD24u;
        // 0x3bad28: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAD2Cu;
        goto label_3bad2c;
    }
    ctx->pc = 0x3BAD24u;
    {
        const bool branch_taken_0x3bad24 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3bad24) {
            ctx->pc = 0x3BAD28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BAD24u;
            // 0x3bad28: 0x8e04003c  lw          $a0, 0x3C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BAD44u;
            goto label_3bad44;
        }
    }
    ctx->pc = 0x3BAD2Cu;
label_3bad2c:
    // 0x3bad2c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x3bad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3bad30:
    // 0x3bad30: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3bad30u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3bad34:
    // 0x3bad34: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3bad34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3bad38:
    // 0x3bad38: 0x60f809  jalr        $v1
label_3bad3c:
    if (ctx->pc == 0x3BAD3Cu) {
        ctx->pc = 0x3BAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAD38u;
        // 0x3bad3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAD40u;
        goto label_3bad40;
    }
    ctx->pc = 0x3BAD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3BAD40u);
        ctx->pc = 0x3BAD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAD38u;
        // 0x3bad3c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAD38u, 0x3BAD40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAD40u;
label_3bad40:
    // 0x3bad40: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x3bad40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_3bad44:
    // 0x3bad44: 0xc115d5a  jal         func_457568
label_3bad48:
    if (ctx->pc == 0x3BAD48u) {
        ctx->pc = 0x3BAD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAD44u;
        // 0x3bad48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAD4Cu;
        goto label_3bad4c;
    }
    ctx->pc = 0x3BAD44u;
    SET_GPR_U32(ctx, 31, 0x3BAD4Cu);
    ctx->pc = 0x3BAD48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BAD44u;
    // 0x3bad48: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BAD44u, 0x3BAD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BAD4Cu;
label_3bad4c:
    // 0x3bad4c: 0xae00003c  sw          $zero, 0x3C($s0)
    ctx->pc = 0x3bad4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 0));
label_3bad50:
    // 0x3bad50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bad50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bad54:
    // 0x3bad54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bad54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bad58:
    // 0x3bad58: 0x3e00008  jr          $ra
label_3bad5c:
    if (ctx->pc == 0x3BAD5Cu) {
        ctx->pc = 0x3BAD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAD58u;
        // 0x3bad5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAD60u;
        goto label_fallthrough_0x3bad58;
    }
    ctx->pc = 0x3BAD58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BAD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAD58u;
        // 0x3bad5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAD58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bad58:
    ctx->pc = 0x3BAD60u;
}
