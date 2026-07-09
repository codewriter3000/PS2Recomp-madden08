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

// Function: FUN_0018e488
// Address: 0x18e488 - 0x18e4c0
void FUN_0018e488_0x18e488(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018e488_0x18e488");
#endif

    switch (ctx->pc) {
        case 0x18e4acu: goto label_18e4ac;
        default: break;
    }

    ctx->pc = 0x18e488u;

    // 0x18e488: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18e488u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18e48c: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x18e48cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e490: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18e490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18e494: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x18e494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x18e498: 0x24a537c8  addiu       $a1, $a1, 0x37C8
    ctx->pc = 0x18e498u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14280));
    // 0x18e49c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x18e49cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x18e4a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x18e4a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18e4a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18E4A4u;
    SET_GPR_U32(ctx, 31, 0x18E4ACu);
    ctx->pc = 0x18E4A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18E4A4u;
    // 0x18e4a8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18E4A4u, 0x18E4ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18E4ACu;
label_18e4ac:
    // 0x18e4ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x18e4acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18e4b0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x18e4b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18e4b4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x18e4b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x18e4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x18E4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18E4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18E4B8u;
        // 0x18e4bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18E4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18E4C0u;
}
