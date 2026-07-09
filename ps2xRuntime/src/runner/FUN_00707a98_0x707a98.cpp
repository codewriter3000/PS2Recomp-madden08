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

// Function: FUN_00707a98
// Address: 0x707a98 - 0x707ad8
void FUN_00707a98_0x707a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00707a98_0x707a98");
#endif

    switch (ctx->pc) {
        case 0x707aacu: goto label_707aac;
        case 0x707abcu: goto label_707abc;
        case 0x707ac4u: goto label_707ac4;
        case 0x707accu: goto label_707acc;
        default: break;
    }

    ctx->pc = 0x707a98u;

    // 0x707a98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x707a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x707a9c: 0x3c044c50  lui         $a0, 0x4C50
    ctx->pc = 0x707a9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)19536 << 16));
    // 0x707aa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x707aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x707aa4: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x707AA4u;
    SET_GPR_U32(ctx, 31, 0x707AACu);
    ctx->pc = 0x707AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x707AA4u;
    // 0x707aa8: 0x34844552  ori         $a0, $a0, 0x4552 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17746);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x707AA4u, 0x707AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707AACu;
label_707aac:
    // 0x707aac: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x707AACu;
    {
        const bool branch_taken_0x707aac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x707aac) {
            ctx->pc = 0x707ABCu;
            goto label_707abc;
        }
    }
    ctx->pc = 0x707AB4u;
    // 0x707ab4: 0xc19b7c4  jal         func_66DF10
    ctx->pc = 0x707AB4u;
    SET_GPR_U32(ctx, 31, 0x707ABCu);
    ctx->pc = 0x66DF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DF10u, 0x707AB4u, 0x707ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707ABCu;
label_707abc:
    // 0x707abc: 0xc19b74e  jal         func_66DD38
    ctx->pc = 0x707ABCu;
    SET_GPR_U32(ctx, 31, 0x707AC4u);
    ctx->pc = 0x66DD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DD38u, 0x707ABCu, 0x707AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707AC4u;
label_707ac4:
    // 0x707ac4: 0xc1c18f6  jal         func_7063D8
    ctx->pc = 0x707AC4u;
    SET_GPR_U32(ctx, 31, 0x707ACCu);
    ctx->pc = 0x7063D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7063D8u, 0x707AC4u, 0x707ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x707ACCu;
label_707acc:
    // 0x707acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x707accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x707ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x707AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x707AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x707AD0u;
        // 0x707ad4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x707AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x707AD8u;
}
