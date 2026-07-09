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

// Function: sub_002AC528
// Address: 0x2ac528 - 0x2ac560
void sub_002AC528_0x2ac528(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AC528_0x2ac528");
#endif

    switch (ctx->pc) {
        case 0x2ac54cu: goto label_2ac54c;
        default: break;
    }

    ctx->pc = 0x2ac528u;

    // 0x2ac528: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ac528u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2ac52c: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x2ac52cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x2ac530: 0x240301ff  addiu       $v1, $zero, 0x1FF
    ctx->pc = 0x2ac530u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x2ac534: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ac534u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2ac538: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x2ac538u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x2ac53c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2ac53cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ac540: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x2ac540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x2ac544: 0xc0ab158  jal         func_2AC560
    ctx->pc = 0x2AC544u;
    SET_GPR_U32(ctx, 31, 0x2AC54Cu);
    ctx->pc = 0x2AC548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AC544u;
    // 0x2ac548: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC560u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC560u, 0x2AC544u, 0x2AC54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AC54Cu;
label_2ac54c:
    // 0x2ac54c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x2ac54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ac550: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ac550u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2ac554: 0x3e00008  jr          $ra
    ctx->pc = 0x2AC554u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AC558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AC554u;
        // 0x2ac558: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AC554u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AC55Cu;
    // 0x2ac55c: 0x0  nop
    ctx->pc = 0x2ac55cu;
    // NOP
}
