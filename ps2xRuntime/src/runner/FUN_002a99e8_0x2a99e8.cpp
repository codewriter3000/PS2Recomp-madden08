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

// Function: FUN_002a99e8
// Address: 0x2a99e8 - 0x2a9a40
void FUN_002a99e8_0x2a99e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002a99e8_0x2a99e8");
#endif

    switch (ctx->pc) {
        case 0x2a9a24u: goto label_2a9a24;
        default: break;
    }

    ctx->pc = 0x2a99e8u;

    // 0x2a99e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2a99e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2a99ec: 0x8f820010  lw          $v0, 0x10($gp)
    ctx->pc = 0x2a99ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16)));
    // 0x2a99f0: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2A99F0u;
    {
        const bool branch_taken_0x2a99f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2A99F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A99F0u;
        // 0x2a99f4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a99f0) {
            ctx->pc = 0x2A9A10u;
            goto label_2a9a10;
        }
    }
    ctx->pc = 0x2A99F8u;
    // 0x2a99f8: 0x8f830008  lw          $v1, 0x8($gp)
    ctx->pc = 0x2a99f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8)));
    // 0x2a99fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a99fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a9a00: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2A9A00u;
    {
        const bool branch_taken_0x2a9a00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2a9a00) {
            ctx->pc = 0x2A9A04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2A9A00u;
            // 0x2a9a04: 0xaf840010  sw          $a0, 0x10($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 16), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2A9A18u;
            goto label_2a9a18;
        }
    }
    ctx->pc = 0x2A9A08u;
    // 0x2a9a08: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2A9A08u;
    {
        const bool branch_taken_0x2a9a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2A9A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9A08u;
        // 0x2a9a0c: 0xaf800008  sw          $zero, 0x8($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2a9a08) {
            ctx->pc = 0x2A9A1Cu;
            goto label_2a9a1c;
        }
    }
    ctx->pc = 0x2A9A10u;
label_2a9a10:
    // 0x2a9a10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2a9a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a9a14: 0xaf840010  sw          $a0, 0x10($gp)
    ctx->pc = 0x2a9a14u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 16), GPR_U32(ctx, 4));
label_2a9a18:
    // 0x2a9a18: 0xaf820008  sw          $v0, 0x8($gp)
    ctx->pc = 0x2a9a18u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 8), GPR_U32(ctx, 2));
label_2a9a1c:
    // 0x2a9a1c: 0xc0aa5d8  jal         func_2A9760
    ctx->pc = 0x2A9A1Cu;
    SET_GPR_U32(ctx, 31, 0x2A9A24u);
    ctx->pc = 0x2A9760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A9760u, 0x2A9A1Cu, 0x2A9A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A9A24u;
label_2a9a24:
    // 0x2a9a24: 0x8f840008  lw          $a0, 0x8($gp)
    ctx->pc = 0x2a9a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8)));
    // 0x2a9a28: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2a9a28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2a9a2c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x2a9a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2a9a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2a9a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2a9a34: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x2a9a34u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x2a9a38: 0x3e00008  jr          $ra
    ctx->pc = 0x2A9A38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A9A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A9A38u;
        // 0x2a9a3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A9A38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A9A40u;
}
