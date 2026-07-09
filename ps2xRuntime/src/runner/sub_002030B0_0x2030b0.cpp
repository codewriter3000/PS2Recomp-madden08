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

// Function: sub_002030B0
// Address: 0x2030b0 - 0x2030f0
void sub_002030B0_0x2030b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002030B0_0x2030b0");
#endif

    switch (ctx->pc) {
        case 0x2030e0u: goto label_2030e0;
        default: break;
    }

    ctx->pc = 0x2030b0u;

    // 0x2030b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2030b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2030b4: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2030b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2030b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2030b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2030bc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x2030bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x2030c0: 0x24a554f8  addiu       $a1, $a1, 0x54F8
    ctx->pc = 0x2030c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21752));
    // 0x2030c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2030c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2030c8: 0x8c4a0000  lw          $t2, 0x0($v0)
    ctx->pc = 0x2030c8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2030cc: 0x8c460014  lw          $a2, 0x14($v0)
    ctx->pc = 0x2030ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x2030d0: 0x8c47000c  lw          $a3, 0xC($v0)
    ctx->pc = 0x2030d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2030d4: 0x8c480010  lw          $t0, 0x10($v0)
    ctx->pc = 0x2030d4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x2030d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2030D8u;
    SET_GPR_U32(ctx, 31, 0x2030E0u);
    ctx->pc = 0x2030DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2030D8u;
    // 0x2030dc: 0x8c49001c  lw          $t1, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2030D8u, 0x2030E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2030E0u;
label_2030e0:
    // 0x2030e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2030e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2030e4: 0x3e00008  jr          $ra
    ctx->pc = 0x2030E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2030E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2030E4u;
        // 0x2030e8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2030E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2030ECu;
    // 0x2030ec: 0x0  nop
    ctx->pc = 0x2030ecu;
    // NOP
}
