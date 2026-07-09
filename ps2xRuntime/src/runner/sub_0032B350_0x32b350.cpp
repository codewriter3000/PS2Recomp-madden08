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

// Function: sub_0032B350
// Address: 0x32b350 - 0x32b380
void sub_0032B350_0x32b350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032B350_0x32b350");
#endif

    switch (ctx->pc) {
        case 0x32b370u: goto label_32b370;
        default: break;
    }

    ctx->pc = 0x32b350u;

    // 0x32b350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x32b350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x32b354: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32b354u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32b358: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x32b358u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32b35c: 0x90620180  lbu         $v0, 0x180($v1)
    ctx->pc = 0x32b35cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 384)));
    // 0x32b360: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x32B360u;
    {
        const bool branch_taken_0x32b360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32B364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B360u;
        // 0x32b364: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32b360) {
            ctx->pc = 0x32B370u;
            goto label_32b370;
        }
    }
    ctx->pc = 0x32B368u;
    // 0x32b368: 0xc0b5e7e  jal         func_2D79F8
    ctx->pc = 0x32B368u;
    SET_GPR_U32(ctx, 31, 0x32B370u);
    ctx->pc = 0x2D79F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D79F8u, 0x32B368u, 0x32B370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32B370u;
label_32b370:
    // 0x32b370: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32b370u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32b374: 0x3e00008  jr          $ra
    ctx->pc = 0x32B374u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32B374u;
        // 0x32b378: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32B374u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32B37Cu;
    // 0x32b37c: 0x0  nop
    ctx->pc = 0x32b37cu;
    // NOP
}
