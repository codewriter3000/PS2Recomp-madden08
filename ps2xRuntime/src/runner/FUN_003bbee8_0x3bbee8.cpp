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

// Function: FUN_003bbee8
// Address: 0x3bbee8 - 0x3bbf38
void FUN_003bbee8_0x3bbee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bbee8_0x3bbee8");
#endif

    switch (ctx->pc) {
        case 0x3bbee8u: goto label_3bbee8;
        case 0x3bbeecu: goto label_3bbeec;
        case 0x3bbef0u: goto label_3bbef0;
        case 0x3bbef4u: goto label_3bbef4;
        case 0x3bbef8u: goto label_3bbef8;
        case 0x3bbefcu: goto label_3bbefc;
        case 0x3bbf00u: goto label_3bbf00;
        case 0x3bbf04u: goto label_3bbf04;
        case 0x3bbf08u: goto label_3bbf08;
        case 0x3bbf0cu: goto label_3bbf0c;
        case 0x3bbf10u: goto label_3bbf10;
        case 0x3bbf14u: goto label_3bbf14;
        case 0x3bbf18u: goto label_3bbf18;
        case 0x3bbf1cu: goto label_3bbf1c;
        case 0x3bbf20u: goto label_3bbf20;
        case 0x3bbf24u: goto label_3bbf24;
        case 0x3bbf28u: goto label_3bbf28;
        case 0x3bbf2cu: goto label_3bbf2c;
        case 0x3bbf30u: goto label_3bbf30;
        case 0x3bbf34u: goto label_3bbf34;
        default: break;
    }

    ctx->pc = 0x3bbee8u;

label_3bbee8:
    // 0x3bbee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bbee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bbeec:
    // 0x3bbeec: 0x8f8643a4  lw          $a2, 0x43A4($gp)
    ctx->pc = 0x3bbeecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17316)));
label_3bbef0:
    // 0x3bbef0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bbef0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3bbef4:
    // 0x3bbef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bbef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bbef8:
    // 0x3bbef8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3bbef8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3bbefc:
    // 0x3bbefc: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3bbefcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3bbf00:
    // 0x3bbf00: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bbf00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bbf04:
    // 0x3bbf04: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3bbf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bbf08:
    // 0x3bbf08: 0x40f809  jalr        $v0
label_3bbf0c:
    if (ctx->pc == 0x3BBF0Cu) {
        ctx->pc = 0x3BBF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF08u;
        // 0x3bbf0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBF10u;
        goto label_3bbf10;
    }
    ctx->pc = 0x3BBF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BBF10u);
        ctx->pc = 0x3BBF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF08u;
        // 0x3bbf0c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBF08u, 0x3BBF10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBF10u;
label_3bbf10:
    // 0x3bbf10: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3bbf10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3bbf14:
    // 0x3bbf14: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3bbf14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3bbf18:
    // 0x3bbf18: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x3bbf18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_3bbf1c:
    // 0x3bbf1c: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x3bbf1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_3bbf20:
    // 0x3bbf20: 0xc0f809  jalr        $a2
label_3bbf24:
    if (ctx->pc == 0x3BBF24u) {
        ctx->pc = 0x3BBF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF20u;
        // 0x3bbf24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBF28u;
        goto label_3bbf28;
    }
    ctx->pc = 0x3BBF20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3BBF28u);
        ctx->pc = 0x3BBF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF20u;
        // 0x3bbf24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBF20u, 0x3BBF28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BBF28u;
label_3bbf28:
    // 0x3bbf28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bbf28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3bbf2c:
    // 0x3bbf2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bbf2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bbf30:
    // 0x3bbf30: 0x3e00008  jr          $ra
label_3bbf34:
    if (ctx->pc == 0x3BBF34u) {
        ctx->pc = 0x3BBF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF30u;
        // 0x3bbf34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BBF38u;
        goto label_fallthrough_0x3bbf30;
    }
    ctx->pc = 0x3BBF30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BBF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BBF30u;
        // 0x3bbf34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BBF30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bbf30:
    ctx->pc = 0x3BBF38u;
}
