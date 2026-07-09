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

// Function: FUN_0053ce20
// Address: 0x53ce20 - 0x53ce98
void FUN_0053ce20_0x53ce20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053ce20_0x53ce20");
#endif

    switch (ctx->pc) {
        case 0x53ce48u: goto label_53ce48;
        case 0x53ce78u: goto label_53ce78;
        case 0x53ce80u: goto label_53ce80;
        default: break;
    }

    ctx->pc = 0x53ce20u;

    // 0x53ce20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x53ce20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x53ce24: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x53ce24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x53ce28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53ce28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53ce2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53ce2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ce30: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x53ce30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53ce34: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x53CE34u;
    {
        const bool branch_taken_0x53ce34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x53CE38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CE34u;
        // 0x53ce38: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ce34) {
            ctx->pc = 0x53CE70u;
            goto label_53ce70;
        }
    }
    ctx->pc = 0x53CE3Cu;
    // 0x53ce3c: 0x240614f0  addiu       $a2, $zero, 0x14F0
    ctx->pc = 0x53ce3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5360));
    // 0x53ce40: 0xa62018  mult        $a0, $a1, $a2
    ctx->pc = 0x53ce40u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x53ce44: 0x0  nop
    ctx->pc = 0x53ce44u;
    // NOP
label_53ce48:
    // 0x53ce48: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x53ce48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x53ce4c: 0x24a20001  addiu       $v0, $a1, 0x1
    ctx->pc = 0x53ce4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x53ce50: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x53ce50u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x53ce54: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x53ce54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x53ce58: 0xac600c28  sw          $zero, 0xC28($v1)
    ctx->pc = 0x53ce58u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3112), GPR_U32(ctx, 0));
    // 0x53ce5c: 0xac600c24  sw          $zero, 0xC24($v1)
    ctx->pc = 0x53ce5cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 3108), GPR_U32(ctx, 0));
    // 0x53ce60: 0x9602000c  lhu         $v0, 0xC($s0)
    ctx->pc = 0x53ce60u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x53ce64: 0xa2102b  sltu        $v0, $a1, $v0
    ctx->pc = 0x53ce64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x53ce68: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x53CE68u;
    {
        const bool branch_taken_0x53ce68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x53CE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CE68u;
        // 0x53ce6c: 0xa62018  mult        $a0, $a1, $a2 (Delay Slot)
        { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x53ce68) {
            ctx->pc = 0x53CE48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_53ce48;
        }
    }
    ctx->pc = 0x53CE70u;
label_53ce70:
    // 0x53ce70: 0xc153e64  jal         func_54F990
    ctx->pc = 0x53CE70u;
    SET_GPR_U32(ctx, 31, 0x53CE78u);
    ctx->pc = 0x53CE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CE70u;
    // 0x53ce74: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54F990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54F990u, 0x53CE70u, 0x53CE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CE78u;
label_53ce78:
    // 0x53ce78: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x53CE78u;
    SET_GPR_U32(ctx, 31, 0x53CE80u);
    ctx->pc = 0x53CE7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53CE78u;
    // 0x53ce7c: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x53CE78u, 0x53CE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53CE80u;
label_53ce80:
    // 0x53ce80: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x53ce80u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x53ce84: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x53ce84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53ce88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x53ce88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53ce8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53ce8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53ce90: 0x3e00008  jr          $ra
    ctx->pc = 0x53CE90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53CE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53CE90u;
        // 0x53ce94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53CE90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53CE98u;
}
