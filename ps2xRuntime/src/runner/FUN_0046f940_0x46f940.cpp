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

// Function: FUN_0046f940
// Address: 0x46f940 - 0x46f978
void FUN_0046f940_0x46f940(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046f940_0x46f940");
#endif

    switch (ctx->pc) {
        case 0x46f964u: goto label_46f964;
        case 0x46f96cu: goto label_46f96c;
        default: break;
    }

    ctx->pc = 0x46f940u;

    // 0x46f940: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46f940u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46f944: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46f944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46f948: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46f948u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46f94c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46f94cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46f950: 0x24a55568  addiu       $a1, $a1, 0x5568
    ctx->pc = 0x46f950u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21864));
    // 0x46f954: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46f954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46f958: 0x27868270  addiu       $a2, $gp, -0x7D90
    ctx->pc = 0x46f958u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935152));
    // 0x46f95c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46F95Cu;
    SET_GPR_U32(ctx, 31, 0x46F964u);
    ctx->pc = 0x46F960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46F95Cu;
    // 0x46f960: 0xa3828273  sb          $v0, -0x7D8D($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935155), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46F95Cu, 0x46F964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F964u;
label_46f964:
    // 0x46f964: 0xc11c2ba  jal         func_470AE8
    ctx->pc = 0x46F964u;
    SET_GPR_U32(ctx, 31, 0x46F96Cu);
    ctx->pc = 0x470AE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470AE8u, 0x46F964u, 0x46F96Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46F96Cu;
label_46f96c:
    // 0x46f96c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46f96cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46f970: 0x3e00008  jr          $ra
    ctx->pc = 0x46F970u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46F974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46F970u;
        // 0x46f974: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46F970u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46F978u;
}
