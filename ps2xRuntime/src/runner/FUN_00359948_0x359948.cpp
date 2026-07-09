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

// Function: FUN_00359948
// Address: 0x359948 - 0x35997c
void FUN_00359948_0x359948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00359948_0x359948");
#endif

    switch (ctx->pc) {
        case 0x35996cu: goto label_35996c;
        default: break;
    }

    ctx->pc = 0x359948u;

    // 0x359948: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x359948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35994c: 0x8f8720f0  lw          $a3, 0x20F0($gp)
    ctx->pc = 0x35994cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x359950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x359950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x359954: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x359954u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x359958: 0x8ce20018  lw          $v0, 0x18($a3)
    ctx->pc = 0x359958u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 24)));
    // 0x35995c: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x35995cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x359960: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x359960u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x359964: 0xc0f63f8  jal         func_3D8FE0
    ctx->pc = 0x359964u;
    SET_GPR_U32(ctx, 31, 0x35996Cu);
    ctx->pc = 0x359968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x359964u;
    // 0x359968: 0x8c640008  lw          $a0, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D8FE0u, 0x359964u, 0x35996Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35996Cu;
label_35996c:
    // 0x35996c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35996cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x359970: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x359970u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x359974: 0x3e00008  jr          $ra
    ctx->pc = 0x359974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x359978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x359974u;
        // 0x359978: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x359974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35997Cu;
}
