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

// Function: FUN_00488578
// Address: 0x488578 - 0x488598
void FUN_00488578_0x488578(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00488578_0x488578");
#endif

    switch (ctx->pc) {
        case 0x48858cu: goto label_48858c;
        default: break;
    }

    ctx->pc = 0x488578u;

    // 0x488578: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x488578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48857c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x48857cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x488580: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x488580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x488584: 0xc121c60  jal         func_487180
    ctx->pc = 0x488584u;
    SET_GPR_U32(ctx, 31, 0x48858Cu);
    ctx->pc = 0x488588u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488584u;
    // 0x488588: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x487180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x487180u, 0x488584u, 0x48858Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48858Cu;
label_48858c:
    // 0x48858c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48858cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488590: 0x3e00008  jr          $ra
    ctx->pc = 0x488590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488590u;
        // 0x488594: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488598u;
}
