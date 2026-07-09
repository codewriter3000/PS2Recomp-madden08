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

// Function: sub_00573D88
// Address: 0x573d88 - 0x573dd8
void sub_00573D88_0x573d88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00573D88_0x573d88");
#endif

    switch (ctx->pc) {
        case 0x573d98u: goto label_573d98;
        case 0x573dacu: goto label_573dac;
        default: break;
    }

    ctx->pc = 0x573d88u;

    // 0x573d88: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x573d88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x573d8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573d8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x573d90: 0xc15709a  jal         func_55C268
    ctx->pc = 0x573D90u;
    SET_GPR_U32(ctx, 31, 0x573D98u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x573D90u, 0x573D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573D98u;
label_573d98:
    // 0x573d98: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x573d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x573d9c: 0x1443000a  bne         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x573D9Cu;
    {
        const bool branch_taken_0x573d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x573DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573D9Cu;
        // 0x573da0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573d9c) {
            ctx->pc = 0x573DC8u;
            goto label_573dc8;
        }
    }
    ctx->pc = 0x573DA4u;
    // 0x573da4: 0xc147480  jal         func_51D200
    ctx->pc = 0x573DA4u;
    SET_GPR_U32(ctx, 31, 0x573DACu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x573DA4u, 0x573DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x573DACu;
label_573dac:
    // 0x573dac: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x573DACu;
    {
        const bool branch_taken_0x573dac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x573dac) {
            ctx->pc = 0x573DB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573DACu;
            // 0x573db0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573DC8u;
            goto label_573dc8;
        }
    }
    ctx->pc = 0x573DB4u;
    // 0x573db4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x573db4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x573db8: 0x30630800  andi        $v1, $v1, 0x800
    ctx->pc = 0x573db8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2048);
    // 0x573dbc: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x573DBCu;
    {
        const bool branch_taken_0x573dbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x573DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573DBCu;
        // 0x573dc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x573dbc) {
            ctx->pc = 0x573DC8u;
            goto label_573dc8;
        }
    }
    ctx->pc = 0x573DC4u;
    // 0x573dc4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x573dc4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_573dc8:
    // 0x573dc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573dc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x573dcc: 0x3e00008  jr          $ra
    ctx->pc = 0x573DCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x573DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573DCCu;
        // 0x573dd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573DCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x573DD4u;
    // 0x573dd4: 0x0  nop
    ctx->pc = 0x573dd4u;
    // NOP
}
