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

// Function: sub_0022AF30
// Address: 0x22af30 - 0x22af68
void sub_0022AF30_0x22af30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022AF30_0x22af30");
#endif

    switch (ctx->pc) {
        case 0x22af50u: goto label_22af50;
        default: break;
    }

    ctx->pc = 0x22af30u;

    // 0x22af30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x22af30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x22af34: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22af34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22af38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x22af38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x22af3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22af3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22af40: 0x24a567b0  addiu       $a1, $a1, 0x67B0
    ctx->pc = 0x22af40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26544));
    // 0x22af44: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x22af44u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22af48: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22AF48u;
    SET_GPR_U32(ctx, 31, 0x22AF50u);
    ctx->pc = 0x22AF4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22AF48u;
    // 0x22af4c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22AF48u, 0x22AF50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22AF50u;
label_22af50:
    // 0x22af50: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x22af50u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22af54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22af54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22af58: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x22af58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x22af5c: 0x3e00008  jr          $ra
    ctx->pc = 0x22AF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22AF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22AF5Cu;
        // 0x22af60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22AF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22AF64u;
    // 0x22af64: 0x0  nop
    ctx->pc = 0x22af64u;
    // NOP
}
