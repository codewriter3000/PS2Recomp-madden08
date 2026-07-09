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

// Function: sub_0082AA20
// Address: 0x82aa20 - 0x82aa78
void sub_0082AA20_0x82aa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0082AA20_0x82aa20");
#endif

    switch (ctx->pc) {
        case 0x82aa58u: goto label_82aa58;
        case 0x82aa68u: goto label_82aa68;
        default: break;
    }

    ctx->pc = 0x82aa20u;

    // 0x82aa20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x82aa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x82aa24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x82aa24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x82aa28: 0x8c830868  lw          $v1, 0x868($a0)
    ctx->pc = 0x82aa28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 2152)));
    // 0x82aa2c: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x82AA2Cu;
    {
        const bool branch_taken_0x82aa2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x82aa2c) {
            ctx->pc = 0x82AA60u;
            goto label_82aa60;
        }
    }
    ctx->pc = 0x82AA34u;
    // 0x82aa34: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x82AA34u;
    {
        const bool branch_taken_0x82aa34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x82aa34) {
            ctx->pc = 0x82AA60u;
            goto label_82aa60;
        }
    }
    ctx->pc = 0x82AA3Cu;
    // 0x82aa3c: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x82aa3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x82aa40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82AA40u;
    {
        const bool branch_taken_0x82aa40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AA44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AA40u;
        // 0x82aa44: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82aa40) {
            ctx->pc = 0x82AA60u;
            goto label_82aa60;
        }
    }
    ctx->pc = 0x82AA48u;
    // 0x82aa48: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x82aa48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x82aa4c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x82aa4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x82aa50: 0xc20a46c  jal         func_8291B0
    ctx->pc = 0x82AA50u;
    SET_GPR_U32(ctx, 31, 0x82AA58u);
    ctx->pc = 0x82AA54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AA50u;
    // 0x82aa54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8291B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8291B0u, 0x82AA50u, 0x82AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AA58u;
label_82aa58:
    // 0x82aa58: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x82AA58u;
    {
        const bool branch_taken_0x82aa58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82AA5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AA58u;
        // 0x82aa5c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82aa58) {
            ctx->pc = 0x82AA6Cu;
            goto label_82aa6c;
        }
    }
    ctx->pc = 0x82AA60u;
label_82aa60:
    // 0x82aa60: 0xc20aa2a  jal         func_82A8A8
    ctx->pc = 0x82AA60u;
    SET_GPR_U32(ctx, 31, 0x82AA68u);
    ctx->pc = 0x82AA64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82AA60u;
    // 0x82aa64: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x82A8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82A8A8u, 0x82AA60u, 0x82AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82AA68u;
label_82aa68:
    // 0x82aa68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x82aa68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_82aa6c:
    // 0x82aa6c: 0x3e00008  jr          $ra
    ctx->pc = 0x82AA6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82AA70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82AA6Cu;
        // 0x82aa70: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82AA6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82AA74u;
    // 0x82aa74: 0x0  nop
    ctx->pc = 0x82aa74u;
    // NOP
}
