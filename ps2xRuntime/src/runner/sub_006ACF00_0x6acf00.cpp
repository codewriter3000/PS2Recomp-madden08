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

// Function: sub_006ACF00
// Address: 0x6acf00 - 0x6acf90
void sub_006ACF00_0x6acf00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006ACF00_0x6acf00");
#endif

    switch (ctx->pc) {
        case 0x6acf28u: goto label_6acf28;
        case 0x6acf4cu: goto label_6acf4c;
        case 0x6acf64u: goto label_6acf64;
        case 0x6acf74u: goto label_6acf74;
        default: break;
    }

    ctx->pc = 0x6acf00u;

    // 0x6acf00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6acf00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6acf04: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6acf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6acf08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6acf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6acf0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6acf0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acf10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6acf10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6acf14: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6acf14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6acf18: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6ACF18u;
    {
        const bool branch_taken_0x6acf18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACF18u;
        // 0x6acf1c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acf18) {
            ctx->pc = 0x6ACF78u;
            goto label_6acf78;
        }
    }
    ctx->pc = 0x6ACF20u;
    // 0x6acf20: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ACF20u;
    SET_GPR_U32(ctx, 31, 0x6ACF28u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ACF20u, 0x6ACF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACF28u;
label_6acf28:
    // 0x6acf28: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6ACF28u;
    {
        const bool branch_taken_0x6acf28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACF28u;
        // 0x6acf2c: 0x3c060087  lui         $a2, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acf28) {
            ctx->pc = 0x6ACF54u;
            goto label_6acf54;
        }
    }
    ctx->pc = 0x6ACF30u;
    // 0x6acf30: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6acf30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6acf34: 0x24c6bff0  addiu       $a2, $a2, -0x4010
    ctx->pc = 0x6acf34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950896));
    // 0x6acf38: 0x24a530e0  addiu       $a1, $a1, 0x30E0
    ctx->pc = 0x6acf38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12512));
    // 0x6acf3c: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x6acf3cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x6acf40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6acf40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6acf44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ACF44u;
    SET_GPR_U32(ctx, 31, 0x6ACF4Cu);
    ctx->pc = 0x6ACF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ACF44u;
    // 0x6acf48: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ACF44u, 0x6ACF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACF4Cu;
label_6acf4c:
    // 0x6acf4c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6ACF4Cu;
    {
        const bool branch_taken_0x6acf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACF4Cu;
        // 0x6acf50: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acf4c) {
            ctx->pc = 0x6ACF7Cu;
            goto label_6acf7c;
        }
    }
    ctx->pc = 0x6ACF54u;
label_6acf54:
    // 0x6acf54: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6ACF54u;
    {
        const bool branch_taken_0x6acf54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x6acf54) {
            ctx->pc = 0x6ACF6Cu;
            goto label_6acf6c;
        }
    }
    ctx->pc = 0x6ACF5Cu;
    // 0x6acf5c: 0xc126888  jal         func_49A220
    ctx->pc = 0x6ACF5Cu;
    SET_GPR_U32(ctx, 31, 0x6ACF64u);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6ACF5Cu, 0x6ACF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACF64u;
label_6acf64:
    // 0x6acf64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6ACF64u;
    {
        const bool branch_taken_0x6acf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ACF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACF64u;
        // 0x6acf68: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6acf64) {
            ctx->pc = 0x6ACF78u;
            goto label_6acf78;
        }
    }
    ctx->pc = 0x6ACF6Cu;
label_6acf6c:
    // 0x6acf6c: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6ACF6Cu;
    SET_GPR_U32(ctx, 31, 0x6ACF74u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6ACF6Cu, 0x6ACF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ACF74u;
label_6acf74:
    // 0x6acf74: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6acf74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6acf78:
    // 0x6acf78: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6acf78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6acf7c:
    // 0x6acf7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6acf7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6acf80: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6acf80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6acf84: 0x3e00008  jr          $ra
    ctx->pc = 0x6ACF84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ACF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ACF84u;
        // 0x6acf88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ACF84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ACF8Cu;
    // 0x6acf8c: 0x0  nop
    ctx->pc = 0x6acf8cu;
    // NOP
}
