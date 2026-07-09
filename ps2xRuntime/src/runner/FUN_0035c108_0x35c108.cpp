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

// Function: FUN_0035c108
// Address: 0x35c108 - 0x35c130
void FUN_0035c108_0x35c108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035c108_0x35c108");
#endif

    switch (ctx->pc) {
        case 0x35c124u: goto label_35c124;
        default: break;
    }

    ctx->pc = 0x35c108u;

    // 0x35c108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35c108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35c10c: 0x24c6fff9  addiu       $a2, $a2, -0x7
    ctx->pc = 0x35c10cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967289));
    // 0x35c110: 0x2cc60002  sltiu       $a2, $a2, 0x2
    ctx->pc = 0x35c110u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x35c114: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x35C114u;
    {
        const bool branch_taken_0x35c114 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x35C118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C114u;
        // 0x35c118: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35c114) {
            ctx->pc = 0x35C124u;
            goto label_35c124;
        }
    }
    ctx->pc = 0x35C11Cu;
    // 0x35c11c: 0xc0d704c  jal         func_35C130
    ctx->pc = 0x35C11Cu;
    SET_GPR_U32(ctx, 31, 0x35C124u);
    ctx->pc = 0x35C130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35C130u, 0x35C11Cu, 0x35C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35C124u;
label_35c124:
    // 0x35c124: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35c124u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35c128: 0x3e00008  jr          $ra
    ctx->pc = 0x35C128u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35C12Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35C128u;
        // 0x35c12c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35C128u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35C130u;
}
