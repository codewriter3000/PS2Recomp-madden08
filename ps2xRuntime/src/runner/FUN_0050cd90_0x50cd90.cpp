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

// Function: FUN_0050cd90
// Address: 0x50cd90 - 0x50cdc4
void FUN_0050cd90_0x50cd90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0050cd90_0x50cd90");
#endif

    switch (ctx->pc) {
        case 0x50cda8u: goto label_50cda8;
        case 0x50cdb0u: goto label_50cdb0;
        default: break;
    }

    ctx->pc = 0x50cd90u;

    // 0x50cd90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x50cd90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x50cd94: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x50cd94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x50cd98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x50cd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x50cd9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x50cd9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x50cda0: 0xc1816b2  jal         func_605AC8
    ctx->pc = 0x50CDA0u;
    SET_GPR_U32(ctx, 31, 0x50CDA8u);
    ctx->pc = 0x50CDA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDA0u;
    // 0x50cda4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AC8u, 0x50CDA0u, 0x50CDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDA8u;
label_50cda8:
    // 0x50cda8: 0xc18165c  jal         func_605970
    ctx->pc = 0x50CDA8u;
    SET_GPR_U32(ctx, 31, 0x50CDB0u);
    ctx->pc = 0x50CDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x50CDA8u;
    // 0x50cdac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605970u, 0x50CDA8u, 0x50CDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x50CDB0u;
label_50cdb0:
    // 0x50cdb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x50cdb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x50cdb4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x50cdb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x50cdb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x50cdb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x50cdbc: 0x3e00008  jr          $ra
    ctx->pc = 0x50CDBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x50CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x50CDBCu;
        // 0x50cdc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x50CDBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x50CDC4u;
}
