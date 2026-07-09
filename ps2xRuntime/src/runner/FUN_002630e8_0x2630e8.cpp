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

// Function: FUN_002630e8
// Address: 0x2630e8 - 0x263128
void FUN_002630e8_0x2630e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002630e8_0x2630e8");
#endif

    switch (ctx->pc) {
        case 0x26311cu: goto label_26311c;
        default: break;
    }

    ctx->pc = 0x2630e8u;

    // 0x2630e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2630e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2630ec: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x2630ecu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2630f0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x2630f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x2630f4: 0x14820009  bne         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2630F4u;
    {
        const bool branch_taken_0x2630f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2630F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2630F4u;
        // 0x2630f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2630f4) {
            ctx->pc = 0x26311Cu;
            goto label_26311c;
        }
    }
    ctx->pc = 0x2630FCu;
    // 0x2630fc: 0x9382ed08  lbu         $v0, -0x12F8($gp)
    ctx->pc = 0x2630fcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x263100: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x263100u;
    {
        const bool branch_taken_0x263100 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x263104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263100u;
        // 0x263104: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x263100) {
            ctx->pc = 0x263120u;
            goto label_263120;
        }
    }
    ctx->pc = 0x263108u;
    // 0x263108: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x263108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x26310c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x26310cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263110: 0x24a553a0  addiu       $a1, $a1, 0x53A0
    ctx->pc = 0x263110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21408));
    // 0x263114: 0xc09a9ce  jal         func_26A738
    ctx->pc = 0x263114u;
    SET_GPR_U32(ctx, 31, 0x26311Cu);
    ctx->pc = 0x263118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263114u;
    // 0x263118: 0xa383ed01  sb          $v1, -0x12FF($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962433), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A738u, 0x263114u, 0x26311Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26311Cu;
label_26311c:
    // 0x26311c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26311cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_263120:
    // 0x263120: 0x3e00008  jr          $ra
    ctx->pc = 0x263120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263120u;
        // 0x263124: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263128u;
}
