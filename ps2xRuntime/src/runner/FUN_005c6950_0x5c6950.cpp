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

// Function: FUN_005c6950
// Address: 0x5c6950 - 0x5c69a8
void FUN_005c6950_0x5c6950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c6950_0x5c6950");
#endif

    switch (ctx->pc) {
        case 0x5c696cu: goto label_5c696c;
        case 0x5c6980u: goto label_5c6980;
        case 0x5c6990u: goto label_5c6990;
        default: break;
    }

    ctx->pc = 0x5c6950u;

    // 0x5c6950: 0x8f8498f8  lw          $a0, -0x6708($gp)
    ctx->pc = 0x5c6950u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6954: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c6954u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c6958: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c6958u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c695c: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5c695cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6960: 0x248400f0  addiu       $a0, $a0, 0xF0
    ctx->pc = 0x5c6960u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 240));
    // 0x5c6964: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C6964u;
    SET_GPR_U32(ctx, 31, 0x5C696Cu);
    ctx->pc = 0x5C6968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6964u;
    // 0x5c6968: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C6964u, 0x5C696Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C696Cu;
label_5c696c:
    // 0x5c696c: 0x8f8498f8  lw          $a0, -0x6708($gp)
    ctx->pc = 0x5c696cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6970: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x5c6970u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6974: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x5c6974u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5c6978: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C6978u;
    SET_GPR_U32(ctx, 31, 0x5C6980u);
    ctx->pc = 0x5C697Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6978u;
    // 0x5c697c: 0x248400fc  addiu       $a0, $a0, 0xFC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 252));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C6978u, 0x5C6980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6980u;
label_5c6980:
    // 0x5c6980: 0x8f8498f8  lw          $a0, -0x6708($gp)
    ctx->pc = 0x5c6980u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6984: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5c6984u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c6988: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5C6988u;
    SET_GPR_U32(ctx, 31, 0x5C6990u);
    ctx->pc = 0x5C698Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C6988u;
    // 0x5c698c: 0x240600f0  addiu       $a2, $zero, 0xF0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5C6988u, 0x5C6990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C6990u;
label_5c6990:
    // 0x5c6990: 0x8f8398f8  lw          $v1, -0x6708($gp)
    ctx->pc = 0x5c6990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940920)));
    // 0x5c6994: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5c6994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5c6998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c6998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c699c: 0xa0620102  sb          $v0, 0x102($v1)
    ctx->pc = 0x5c699cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 258), (uint8_t)GPR_U32(ctx, 2));
    // 0x5c69a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5C69A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C69A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C69A0u;
        // 0x5c69a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C69A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C69A8u;
}
