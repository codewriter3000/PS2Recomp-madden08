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

// Function: sub_0018C040
// Address: 0x18c040 - 0x18c070
void sub_0018C040_0x18c040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0018C040_0x18c040");
#endif

    switch (ctx->pc) {
        case 0x18c060u: goto label_18c060;
        default: break;
    }

    ctx->pc = 0x18c040u;

    // 0x18c040: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x18c040u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c044: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x18c044u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x18c048: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x18c048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x18c04c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x18c04cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x18c050: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18c050u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18c054: 0x24a52f60  addiu       $a1, $a1, 0x2F60
    ctx->pc = 0x18c054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12128));
    // 0x18c058: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x18C058u;
    SET_GPR_U32(ctx, 31, 0x18C060u);
    ctx->pc = 0x18C05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18C058u;
    // 0x18c05c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x18C058u, 0x18C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18C060u;
label_18c060:
    // 0x18c060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18c060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18c064: 0x3e00008  jr          $ra
    ctx->pc = 0x18C064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18C064u;
        // 0x18c068: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18C064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18C06Cu;
    // 0x18c06c: 0x0  nop
    ctx->pc = 0x18c06cu;
    // NOP
}
