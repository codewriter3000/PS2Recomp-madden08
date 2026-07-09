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

// Function: sub_007DDB48
// Address: 0x7ddb48 - 0x7ddbb0
void sub_007DDB48_0x7ddb48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DDB48_0x7ddb48");
#endif

    switch (ctx->pc) {
        case 0x7ddb78u: goto label_7ddb78;
        case 0x7ddb88u: goto label_7ddb88;
        default: break;
    }

    ctx->pc = 0x7ddb48u;

    // 0x7ddb48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ddb48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ddb4c: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ddb4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7ddb50: 0x24629930  addiu       $v0, $v1, -0x66D0
    ctx->pc = 0x7ddb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
    // 0x7ddb54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ddb54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ddb58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ddb58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ddb5c: 0x24500008  addiu       $s0, $v0, 0x8
    ctx->pc = 0x7ddb5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    // 0x7ddb60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ddb60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ddb64: 0x245106a8  addiu       $s1, $v0, 0x6A8
    ctx->pc = 0x7ddb64u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 1704));
    // 0x7ddb68: 0xac609930  sw          $zero, -0x66D0($v1)
    ctx->pc = 0x7ddb68u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x959930u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x959930u, _value); } while (0);
    // 0x7ddb6c: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7ddb6cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x959934u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x959934u, _value); } while (0);
    // 0x7ddb70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ddb70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ddb74: 0x0  nop
    ctx->pc = 0x7ddb74u;
    // NOP
label_7ddb78:
    // 0x7ddb78: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7ddb78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ddb7c: 0x240600d4  addiu       $a2, $zero, 0xD4
    ctx->pc = 0x7ddb7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x7ddb80: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7DDB80u;
    SET_GPR_U32(ctx, 31, 0x7DDB88u);
    ctx->pc = 0x7DDB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDB80u;
    // 0x7ddb84: 0x261000d4  addiu       $s0, $s0, 0xD4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 212));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7DDB80u, 0x7DDB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDB88u;
label_7ddb88:
    // 0x7ddb88: 0x211182b  sltu        $v1, $s0, $s1
    ctx->pc = 0x7ddb88u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x7ddb8c: 0x1460fffa  bnez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DDB8Cu;
    {
        const bool branch_taken_0x7ddb8c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DDB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDB8Cu;
        // 0x7ddb90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ddb8c) {
            ctx->pc = 0x7DDB78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ddb78;
        }
    }
    ctx->pc = 0x7DDB94u;
    // 0x7ddb94: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ddb94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ddb98: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ddb98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ddb9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ddb9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ddba0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DDBA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDBA0u;
        // 0x7ddba4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDBA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDBA8u;
    // 0x7ddba8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7ddba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7ddbac: 0x0  nop
    ctx->pc = 0x7ddbacu;
    // NOP
}
