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

// Function: FUN_005ea748
// Address: 0x5ea748 - 0x5ea784
void FUN_005ea748_0x5ea748(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ea748_0x5ea748");
#endif

    switch (ctx->pc) {
        case 0x5ea75cu: goto label_5ea75c;
        case 0x5ea764u: goto label_5ea764;
        case 0x5ea76cu: goto label_5ea76c;
        case 0x5ea774u: goto label_5ea774;
        default: break;
    }

    ctx->pc = 0x5ea748u;

    // 0x5ea748: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5ea748u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5ea74c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5ea74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5ea750: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ea750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ea754: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5EA754u;
    SET_GPR_U32(ctx, 31, 0x5EA75Cu);
    ctx->pc = 0x5EA758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA754u;
    // 0x5ea758: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5EA754u, 0x5EA75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA75Cu;
label_5ea75c:
    // 0x5ea75c: 0xc1267b0  jal         func_499EC0
    ctx->pc = 0x5EA75Cu;
    SET_GPR_U32(ctx, 31, 0x5EA764u);
    ctx->pc = 0x5EA760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA75Cu;
    // 0x5ea760: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x499EC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x499EC0u, 0x5EA75Cu, 0x5EA764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA764u;
label_5ea764:
    // 0x5ea764: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x5EA764u;
    SET_GPR_U32(ctx, 31, 0x5EA76Cu);
    ctx->pc = 0x5EA768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA764u;
    // 0x5ea768: 0xa200004b  sb          $zero, 0x4B($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 75), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x5EA764u, 0x5EA76Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA76Cu;
label_5ea76c:
    // 0x5ea76c: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x5EA76Cu;
    SET_GPR_U32(ctx, 31, 0x5EA774u);
    ctx->pc = 0x5EA770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EA76Cu;
    // 0x5ea770: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x5EA76Cu, 0x5EA774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EA774u;
label_5ea774:
    // 0x5ea774: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5ea774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ea778: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ea778u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ea77c: 0x3e00008  jr          $ra
    ctx->pc = 0x5EA77Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EA780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EA77Cu;
        // 0x5ea780: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EA77Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EA784u;
}
