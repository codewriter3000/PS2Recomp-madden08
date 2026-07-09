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

// Function: FUN_00398d50
// Address: 0x398d50 - 0x398dac
void FUN_00398d50_0x398d50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398d50_0x398d50");
#endif

    switch (ctx->pc) {
        case 0x398d6cu: goto label_398d6c;
        case 0x398d78u: goto label_398d78;
        case 0x398d8cu: goto label_398d8c;
        case 0x398d9cu: goto label_398d9c;
        default: break;
    }

    ctx->pc = 0x398d50u;

    // 0x398d50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x398d50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x398d54: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398d54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x398d58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x398d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x398d5c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x398D5Cu;
    {
        const bool branch_taken_0x398d5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D5Cu;
        // 0x398d60: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398d5c) {
            ctx->pc = 0x398D94u;
            goto label_398d94;
        }
    }
    ctx->pc = 0x398D64u;
    // 0x398d64: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x398D64u;
    SET_GPR_U32(ctx, 31, 0x398D6Cu);
    ctx->pc = 0x398D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398D64u;
    // 0x398d68: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398D64u, 0x398D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D6Cu;
label_398d6c:
    // 0x398d6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398d70: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x398D70u;
    SET_GPR_U32(ctx, 31, 0x398D78u);
    ctx->pc = 0x398D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398D70u;
    // 0x398d74: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x398D70u, 0x398D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D78u;
label_398d78:
    // 0x398d78: 0x8f853684  lw          $a1, 0x3684($gp)
    ctx->pc = 0x398d78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13956)));
    // 0x398d7c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x398d7cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398d80: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x398d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x398d84: 0xc0e9622  jal         func_3A5888
    ctx->pc = 0x398D84u;
    SET_GPR_U32(ctx, 31, 0x398D8Cu);
    ctx->pc = 0x398D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398D84u;
    // 0x398d88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5888u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5888u, 0x398D84u, 0x398D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D8Cu;
label_398d8c:
    // 0x398d8c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x398D8Cu;
    {
        const bool branch_taken_0x398d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398D8Cu;
        // 0x398d90: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398d8c) {
            ctx->pc = 0x398D9Cu;
            goto label_398d9c;
        }
    }
    ctx->pc = 0x398D94u;
label_398d94:
    // 0x398d94: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x398D94u;
    SET_GPR_U32(ctx, 31, 0x398D9Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398D94u, 0x398D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398D9Cu;
label_398d9c:
    // 0x398d9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x398d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x398da0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x398da0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x398da4: 0x3e00008  jr          $ra
    ctx->pc = 0x398DA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398DA4u;
        // 0x398da8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398DA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x398DACu;
}
