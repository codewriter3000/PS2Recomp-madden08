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

// Function: sub_00473EC0
// Address: 0x473ec0 - 0x473ef8
void sub_00473EC0_0x473ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00473EC0_0x473ec0");
#endif

    switch (ctx->pc) {
        case 0x473ee8u: goto label_473ee8;
        default: break;
    }

    ctx->pc = 0x473ec0u;

    // 0x473ec0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x473ec0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473ec4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x473ec4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x473ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x473ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x473ecc: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x473eccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473ed0: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x473ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x473ed4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x473ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473ed8: 0x24a56ce8  addiu       $a1, $a1, 0x6CE8
    ctx->pc = 0x473ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27880));
    // 0x473edc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x473edcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473ee0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473EE0u;
    SET_GPR_U32(ctx, 31, 0x473EE8u);
    ctx->pc = 0x473EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473EE0u;
    // 0x473ee4: 0xa0400000  sb          $zero, 0x0($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473EE0u, 0x473EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473EE8u;
label_473ee8:
    // 0x473ee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x473ee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x473eec: 0x3e00008  jr          $ra
    ctx->pc = 0x473EECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473EECu;
        // 0x473ef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473EECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473EF4u;
    // 0x473ef4: 0x0  nop
    ctx->pc = 0x473ef4u;
    // NOP
}
