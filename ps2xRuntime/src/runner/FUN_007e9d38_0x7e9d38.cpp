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

// Function: FUN_007e9d38
// Address: 0x7e9d38 - 0x7e9d78
void FUN_007e9d38_0x7e9d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e9d38_0x7e9d38");
#endif

    switch (ctx->pc) {
        case 0x7e9d4cu: goto label_7e9d4c;
        case 0x7e9d68u: goto label_7e9d68;
        default: break;
    }

    ctx->pc = 0x7e9d38u;

    // 0x7e9d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7e9d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7e9d3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7e9d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7e9d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9d44: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7E9D44u;
    SET_GPR_U32(ctx, 31, 0x7E9D4Cu);
    ctx->pc = 0x7E9D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9D44u;
    // 0x7e9d48: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7E9D44u, 0x7E9D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9D4Cu;
label_7e9d4c:
    // 0x7e9d4c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7e9d4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9d50: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7E9D50u;
    {
        const bool branch_taken_0x7e9d50 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E9D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9D50u;
        // 0x7e9d54: 0x93821f64  lbu         $v0, 0x1F64($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e9d50) {
            ctx->pc = 0x7E9D68u;
            goto label_7e9d68;
        }
    }
    ctx->pc = 0x7E9D58u;
    // 0x7e9d58: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7E9D58u;
    {
        const bool branch_taken_0x7e9d58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e9d58) {
            ctx->pc = 0x7E9D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9D58u;
            // 0x7e9d5c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9D6Cu;
            goto label_7e9d6c;
        }
    }
    ctx->pc = 0x7E9D60u;
    // 0x7e9d60: 0xc1fa84c  jal         func_7EA130
    ctx->pc = 0x7E9D60u;
    SET_GPR_U32(ctx, 31, 0x7E9D68u);
    ctx->pc = 0x7E9D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9D60u;
    // 0x7e9d64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA130u, 0x7E9D60u, 0x7E9D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9D68u;
label_7e9d68:
    // 0x7e9d68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7e9d68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7e9d6c:
    // 0x7e9d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e9d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e9d70: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9D70u;
        // 0x7e9d74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9D78u;
}
