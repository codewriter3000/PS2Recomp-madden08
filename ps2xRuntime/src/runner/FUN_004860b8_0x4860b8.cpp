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

// Function: FUN_004860b8
// Address: 0x4860b8 - 0x4860f8
void FUN_004860b8_0x4860b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004860b8_0x4860b8");
#endif

    switch (ctx->pc) {
        case 0x4860c8u: goto label_4860c8;
        case 0x4860d0u: goto label_4860d0;
        case 0x4860e8u: goto label_4860e8;
        default: break;
    }

    ctx->pc = 0x4860b8u;

    // 0x4860b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4860b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4860bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4860bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4860c0: 0xc1513aa  jal         func_544EA8
    ctx->pc = 0x4860C0u;
    SET_GPR_U32(ctx, 31, 0x4860C8u);
    ctx->pc = 0x4860C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4860C0u;
    // 0x4860c4: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544EA8u, 0x4860C0u, 0x4860C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4860C8u;
label_4860c8:
    // 0x4860c8: 0xc151f72  jal         func_547DC8
    ctx->pc = 0x4860C8u;
    SET_GPR_U32(ctx, 31, 0x4860D0u);
    ctx->pc = 0x547DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547DC8u, 0x4860C8u, 0x4860D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4860D0u;
label_4860d0:
    // 0x4860d0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4860d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4860d4: 0x84429ff8  lh          $v0, -0x6008($v0)
    ctx->pc = 0x4860d4u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x909FF8u));
    // 0x4860d8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4860D8u;
    {
        const bool branch_taken_0x4860d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4860DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4860D8u;
        // 0x4860dc: 0x8f845394  lw          $a0, 0x5394($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 21396)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4860d8) {
            ctx->pc = 0x4860E8u;
            goto label_4860e8;
        }
    }
    ctx->pc = 0x4860E0u;
    // 0x4860e0: 0xc151418  jal         func_545060
    ctx->pc = 0x4860E0u;
    SET_GPR_U32(ctx, 31, 0x4860E8u);
    ctx->pc = 0x4860E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4860E0u;
    // 0x4860e4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545060u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545060u, 0x4860E0u, 0x4860E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4860E8u;
label_4860e8:
    // 0x4860e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4860e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4860ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4860ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4860f0: 0x3e00008  jr          $ra
    ctx->pc = 0x4860F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4860F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4860F0u;
        // 0x4860f4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4860F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4860F8u;
}
