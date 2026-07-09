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

// Function: sub_00415770
// Address: 0x415770 - 0x415798
void sub_00415770_0x415770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00415770_0x415770");
#endif

    switch (ctx->pc) {
        case 0x415788u: goto label_415788;
        default: break;
    }

    ctx->pc = 0x415770u;

    // 0x415770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x415770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x415774: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x415774u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x415778: 0xac202fb0  sw          $zero, 0x2FB0($at)
    ctx->pc = 0x415778u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912FB0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912FB0u, _value); } while (0);
    // 0x41577c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41577cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x415780: 0xc10522e  jal         func_4148B8
    ctx->pc = 0x415780u;
    SET_GPR_U32(ctx, 31, 0x415788u);
    ctx->pc = 0x415784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x415780u;
    // 0x415784: 0xa3805844  sb          $zero, 0x5844($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 22596), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4148B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4148B8u, 0x415780u, 0x415788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x415788u;
label_415788:
    // 0x415788: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x415788u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41578c: 0x3e00008  jr          $ra
    ctx->pc = 0x41578Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x415790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41578Cu;
        // 0x415790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41578Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x415794u;
    // 0x415794: 0x0  nop
    ctx->pc = 0x415794u;
    // NOP
}
