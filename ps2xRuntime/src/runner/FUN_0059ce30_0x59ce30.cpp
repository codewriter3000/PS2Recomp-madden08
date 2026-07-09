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

// Function: FUN_0059ce30
// Address: 0x59ce30 - 0x59ce90
void FUN_0059ce30_0x59ce30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0059ce30_0x59ce30");
#endif

    switch (ctx->pc) {
        case 0x59ce54u: goto label_59ce54;
        case 0x59ce6cu: goto label_59ce6c;
        case 0x59ce7cu: goto label_59ce7c;
        default: break;
    }

    ctx->pc = 0x59ce30u;

    // 0x59ce30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59ce30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59ce34: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x59ce34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59ce38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x59ce38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x59ce3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59ce3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59ce40: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x59ce40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ce44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x59ce44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x59ce48: 0x92300001  lbu         $s0, 0x1($s1)
    ctx->pc = 0x59ce48u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x59ce4c: 0xc1671fa  jal         func_59C7E8
    ctx->pc = 0x59CE4Cu;
    SET_GPR_U32(ctx, 31, 0x59CE54u);
    ctx->pc = 0x59CE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CE4Cu;
    // 0x59ce50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59C7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59C7E8u, 0x59CE4Cu, 0x59CE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CE54u;
label_59ce54:
    // 0x59ce54: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x59CE54u;
    {
        const bool branch_taken_0x59ce54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59ce54) {
            ctx->pc = 0x59CE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x59CE54u;
            // 0x59ce58: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59CE80u;
            goto label_59ce80;
        }
    }
    ctx->pc = 0x59CE5Cu;
    // 0x59ce5c: 0x92260002  lbu         $a2, 0x2($s1)
    ctx->pc = 0x59ce5cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x59ce60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x59ce60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ce64: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x59CE64u;
    SET_GPR_U32(ctx, 31, 0x59CE6Cu);
    ctx->pc = 0x59CE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CE64u;
    // 0x59ce68: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x59CE64u, 0x59CE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CE6Cu;
label_59ce6c:
    // 0x59ce6c: 0x92260002  lbu         $a2, 0x2($s1)
    ctx->pc = 0x59ce6cu;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x59ce70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x59ce70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59ce74: 0xc14fd10  jal         func_53F440
    ctx->pc = 0x59CE74u;
    SET_GPR_U32(ctx, 31, 0x59CE7Cu);
    ctx->pc = 0x59CE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59CE74u;
    // 0x59ce78: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F440u, 0x59CE74u, 0x59CE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59CE7Cu;
label_59ce7c:
    // 0x59ce7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59ce7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_59ce80:
    // 0x59ce80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59ce80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59ce84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59ce84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59ce88: 0x3e00008  jr          $ra
    ctx->pc = 0x59CE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59CE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59CE88u;
        // 0x59ce8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59CE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59CE90u;
}
