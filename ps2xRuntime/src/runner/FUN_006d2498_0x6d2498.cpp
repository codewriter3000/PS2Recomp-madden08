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

// Function: FUN_006d2498
// Address: 0x6d2498 - 0x6d24c8
void FUN_006d2498_0x6d2498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006d2498_0x6d2498");
#endif

    switch (ctx->pc) {
        case 0x6d24b4u: goto label_6d24b4;
        default: break;
    }

    ctx->pc = 0x6d2498u;

    // 0x6d2498: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6d2498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6d249c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x6d249cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d24a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6d24a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6d24a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6d24a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d24a8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6d24a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6d24ac: 0xc1c2da4  jal         func_70B690
    ctx->pc = 0x6D24ACu;
    SET_GPR_U32(ctx, 31, 0x6D24B4u);
    ctx->pc = 0x6D24B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D24ACu;
    // 0x6d24b0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70B690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70B690u, 0x6D24ACu, 0x6D24B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D24B4u;
label_6d24b4:
    // 0x6d24b4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6d24b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6d24b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6d24b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6d24bc: 0x9062000c  lbu         $v0, 0xC($v1)
    ctx->pc = 0x6d24bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x6d24c0: 0x3e00008  jr          $ra
    ctx->pc = 0x6D24C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D24C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D24C0u;
        // 0x6d24c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D24C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D24C8u;
}
