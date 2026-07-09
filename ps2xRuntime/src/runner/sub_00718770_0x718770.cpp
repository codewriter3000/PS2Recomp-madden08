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

// Function: sub_00718770
// Address: 0x718770 - 0x7187a0
void sub_00718770_0x718770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00718770_0x718770");
#endif

    switch (ctx->pc) {
        case 0x71878cu: goto label_71878c;
        default: break;
    }

    ctx->pc = 0x718770u;

    // 0x718770: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x718770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x718774: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x718774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x718778: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x718778u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x71877c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x71877cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x718780: 0x24a560f8  addiu       $a1, $a1, 0x60F8
    ctx->pc = 0x718780u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24824));
    // 0x718784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x718784u;
    SET_GPR_U32(ctx, 31, 0x71878Cu);
    ctx->pc = 0x718788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x718784u;
    // 0x718788: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x718784u, 0x71878Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71878Cu;
label_71878c:
    // 0x71878c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x71878cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x718790: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x718790u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x718794: 0x3e00008  jr          $ra
    ctx->pc = 0x718794u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x718798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x718794u;
        // 0x718798: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x718794u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71879Cu;
    // 0x71879c: 0x0  nop
    ctx->pc = 0x71879cu;
    // NOP
}
