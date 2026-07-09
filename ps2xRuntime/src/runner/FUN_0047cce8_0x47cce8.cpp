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

// Function: FUN_0047cce8
// Address: 0x47cce8 - 0x47cd20
void FUN_0047cce8_0x47cce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0047cce8_0x47cce8");
#endif

    switch (ctx->pc) {
        case 0x47cd14u: goto label_47cd14;
        default: break;
    }

    ctx->pc = 0x47cce8u;

    // 0x47cce8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x47cce8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x47ccec: 0x8c4226a4  lw          $v0, 0x26A4($v0)
    ctx->pc = 0x47ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9126A4u));
    // 0x47ccf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47ccf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47ccf4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47ccf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x47ccf8: 0x8c8426a0  lw          $a0, 0x26A0($a0)
    ctx->pc = 0x47ccf8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9126A0u));
    // 0x47ccfc: 0x24420007  addiu       $v0, $v0, 0x7
    ctx->pc = 0x47ccfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 7));
    // 0x47cd00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47cd00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47cd04: 0x210c2  srl         $v0, $v0, 3
    ctx->pc = 0x47cd04u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 3));
    // 0x47cd08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x47cd08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47cd0c: 0xc1d475a  jal         func_751D68
    ctx->pc = 0x47CD0Cu;
    SET_GPR_U32(ctx, 31, 0x47CD14u);
    ctx->pc = 0x47CD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47CD0Cu;
    // 0x47cd10: 0xaf824f34  sw          $v0, 0x4F34($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20276), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x751D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x751D68u, 0x47CD0Cu, 0x47CD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47CD14u;
label_47cd14:
    // 0x47cd14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47cd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47cd18: 0x3e00008  jr          $ra
    ctx->pc = 0x47CD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47CD18u;
        // 0x47cd1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47CD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47CD20u;
}
