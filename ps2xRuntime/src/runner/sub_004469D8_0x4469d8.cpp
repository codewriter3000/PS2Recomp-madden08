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

// Function: sub_004469D8
// Address: 0x4469d8 - 0x446a18
void sub_004469D8_0x4469d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004469D8_0x4469d8");
#endif

    switch (ctx->pc) {
        case 0x4469fcu: goto label_4469fc;
        default: break;
    }

    ctx->pc = 0x4469d8u;

    // 0x4469d8: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4469d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4469dc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4469dcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4469e0: 0x24420620  addiu       $v0, $v0, 0x620
    ctx->pc = 0x4469e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1568));
    // 0x4469e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4469e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4469e8: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x4469e8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x4469ec: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4469ECu;
    {
        const bool branch_taken_0x4469ec = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4469F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4469ECu;
        // 0x4469f0: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4469ec) {
            ctx->pc = 0x4469FCu;
            goto label_4469fc;
        }
    }
    ctx->pc = 0x4469F4u;
    // 0x4469f4: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x4469F4u;
    SET_GPR_U32(ctx, 31, 0x4469FCu);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x4469F4u, 0x4469FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4469FCu;
label_4469fc:
    // 0x4469fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4469fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x446a00: 0x3e00008  jr          $ra
    ctx->pc = 0x446A00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446A00u;
        // 0x446a04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446A00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446A08u;
    // 0x446a08: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x446a08u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x446a0c: 0x3e00008  jr          $ra
    ctx->pc = 0x446A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x446A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x446A0Cu;
        // 0x446a10: 0x2442e8b0  addiu       $v0, $v0, -0x1750 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294961328));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x446A0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x446A14u;
    // 0x446a14: 0x0  nop
    ctx->pc = 0x446a14u;
    // NOP
}
