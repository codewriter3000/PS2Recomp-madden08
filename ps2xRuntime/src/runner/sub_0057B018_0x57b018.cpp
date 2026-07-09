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

// Function: sub_0057B018
// Address: 0x57b018 - 0x57b078
void sub_0057B018_0x57b018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057B018_0x57b018");
#endif

    switch (ctx->pc) {
        case 0x57b060u: goto label_57b060;
        default: break;
    }

    ctx->pc = 0x57b018u;

    // 0x57b018: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57b018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57b01c: 0x8f839344  lw          $v1, -0x6CBC($gp)
    ctx->pc = 0x57b01cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939460)));
    // 0x57b020: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57b020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57b024: 0x90625f19  lbu         $v0, 0x5F19($v1)
    ctx->pc = 0x57b024u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24345)));
    // 0x57b028: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x57B028u;
    {
        const bool branch_taken_0x57b028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B028u;
        // 0x57b02c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b028) {
            ctx->pc = 0x57B060u;
            goto label_57b060;
        }
    }
    ctx->pc = 0x57B030u;
    // 0x57b030: 0x823018  mult        $a2, $a0, $v0
    ctx->pc = 0x57b030u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x57b034: 0xc34021  addu        $t0, $a2, $v1
    ctx->pc = 0x57b034u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x57b038: 0x91030014  lbu         $v1, 0x14($t0)
    ctx->pc = 0x57b038u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 20)));
    // 0x57b03c: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x57B03Cu;
    {
        const bool branch_taken_0x57b03c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B03Cu;
        // 0x57b040: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b03c) {
            ctx->pc = 0x57B064u;
            goto label_57b064;
        }
    }
    ctx->pc = 0x57B044u;
    // 0x57b044: 0x9502000a  lhu         $v0, 0xA($t0)
    ctx->pc = 0x57b044u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 10)));
    // 0x57b048: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x57B048u;
    {
        const bool branch_taken_0x57b048 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57B04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B048u;
        // 0x57b04c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57b048) {
            ctx->pc = 0x57B064u;
            goto label_57b064;
        }
    }
    ctx->pc = 0x57B050u;
    // 0x57b050: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x57b050u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x57b054: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x57b054u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x57b058: 0xc1da8e6  jal         func_76A398
    ctx->pc = 0x57B058u;
    SET_GPR_U32(ctx, 31, 0x57B060u);
    ctx->pc = 0x57B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57B058u;
    // 0x57b05c: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76A398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76A398u, 0x57B058u, 0x57B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57B060u;
label_57b060:
    // 0x57b060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57b060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_57b064:
    // 0x57b064: 0x3e00008  jr          $ra
    ctx->pc = 0x57B064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57B068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57B064u;
        // 0x57b068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57B064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57B06Cu;
    // 0x57b06c: 0x0  nop
    ctx->pc = 0x57b06cu;
    // NOP
    // 0x57b070: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x57b070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x57b074: 0x0  nop
    ctx->pc = 0x57b074u;
    // NOP
}
