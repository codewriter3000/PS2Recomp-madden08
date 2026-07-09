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

// Function: sub_0058B018
// Address: 0x58b018 - 0x58b088
void sub_0058B018_0x58b018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058B018_0x58b018");
#endif

    switch (ctx->pc) {
        case 0x58b04cu: goto label_58b04c;
        case 0x58b068u: goto label_58b068;
        default: break;
    }

    ctx->pc = 0x58b018u;

    // 0x58b018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58b018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58b01c: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58b01cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58b020: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58b020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58b024: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x58b024u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x58b028: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58b028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58b02c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58b02cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b030: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x58b030u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x58b034: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58b034u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58b038: 0x24e7b0b8  addiu       $a3, $a3, -0x4F48
    ctx->pc = 0x58b038u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294947000));
    // 0x58b03c: 0x2508b2c0  addiu       $t0, $t0, -0x4D40
    ctx->pc = 0x58b03cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294947520));
    // 0x58b040: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58b040u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b044: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x58B044u;
    SET_GPR_U32(ctx, 31, 0x58B04Cu);
    ctx->pc = 0x58B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B044u;
    // 0x58b048: 0x24050770  addiu       $a1, $zero, 0x770 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x58B044u, 0x58B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B04Cu;
label_58b04c:
    // 0x58b04c: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x58B04Cu;
    {
        const bool branch_taken_0x58b04c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B04Cu;
        // 0x58b050: 0x3c070059  lui         $a3, 0x59 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58b04c) {
            ctx->pc = 0x58B068u;
            goto label_58b068;
        }
    }
    ctx->pc = 0x58B054u;
    // 0x58b054: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58b054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b058: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58b058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58b05c: 0x24e7b2f0  addiu       $a3, $a3, -0x4D10
    ctx->pc = 0x58b05cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294947568));
    // 0x58b060: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x58B060u;
    SET_GPR_U32(ctx, 31, 0x58B068u);
    ctx->pc = 0x58B064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58B060u;
    // 0x58b064: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x58B060u, 0x58B068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58B068u;
label_58b068:
    // 0x58b068: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58b068u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58b06c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58b06cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58b070: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58b070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58b074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58b074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58b078: 0xa38295f6  sb          $v0, -0x6A0A($gp)
    ctx->pc = 0x58b078u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940150), (uint8_t)GPR_U32(ctx, 2));
    // 0x58b07c: 0x3e00008  jr          $ra
    ctx->pc = 0x58B07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58B080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58B07Cu;
        // 0x58b080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58B07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58B084u;
    // 0x58b084: 0x0  nop
    ctx->pc = 0x58b084u;
    // NOP
}
