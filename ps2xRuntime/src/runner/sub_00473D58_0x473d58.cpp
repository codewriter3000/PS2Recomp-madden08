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

// Function: sub_00473D58
// Address: 0x473d58 - 0x473d90
void sub_00473D58_0x473d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00473D58_0x473d58");
#endif

    switch (ctx->pc) {
        case 0x473d80u: goto label_473d80;
        default: break;
    }

    ctx->pc = 0x473d58u;

    // 0x473d58: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x473d58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473d5c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x473d5cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x473d60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x473d60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x473d64: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x473d64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473d68: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x473d68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x473d6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x473d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473d70: 0x24a56c28  addiu       $a1, $a1, 0x6C28
    ctx->pc = 0x473d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27688));
    // 0x473d74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x473d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473d78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473D78u;
    SET_GPR_U32(ctx, 31, 0x473D80u);
    ctx->pc = 0x473D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473D78u;
    // 0x473d7c: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473D78u, 0x473D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473D80u;
label_473d80:
    // 0x473d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x473d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473d84: 0x3e00008  jr          $ra
    ctx->pc = 0x473D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473D84u;
        // 0x473d88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473D8Cu;
    // 0x473d8c: 0x0  nop
    ctx->pc = 0x473d8cu;
    // NOP
}
