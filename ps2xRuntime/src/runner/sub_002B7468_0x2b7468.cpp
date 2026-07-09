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

// Function: sub_002B7468
// Address: 0x2b7468 - 0x2b74a0
void sub_002B7468_0x2b7468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B7468_0x2b7468");
#endif

    switch (ctx->pc) {
        case 0x2b748cu: goto label_2b748c;
        default: break;
    }

    ctx->pc = 0x2b7468u;

    // 0x2b7468: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b7468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b746c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x2b746cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7470: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7474: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b7474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b7478: 0x24a534b8  addiu       $a1, $a1, 0x34B8
    ctx->pc = 0x2b7478u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13496));
    // 0x2b747c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2b747cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2b7480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7484: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7484u;
    SET_GPR_U32(ctx, 31, 0x2B748Cu);
    ctx->pc = 0x2B7488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7484u;
    // 0x2b7488: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7484u, 0x2B748Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B748Cu;
label_2b748c:
    // 0x2b748c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2b748cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b7490: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b7490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b7494: 0x3e00008  jr          $ra
    ctx->pc = 0x2B7494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B7494u;
        // 0x2b7498: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B7494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B749Cu;
    // 0x2b749c: 0x0  nop
    ctx->pc = 0x2b749cu;
    // NOP
}
