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

// Function: sub_00250338
// Address: 0x250338 - 0x250370
void sub_00250338_0x250338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00250338_0x250338");
#endif

    switch (ctx->pc) {
        case 0x250358u: goto label_250358;
        case 0x250360u: goto label_250360;
        default: break;
    }

    ctx->pc = 0x250338u;

    // 0x250338: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x250338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25033c: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x25033cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x250340: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x250340u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x250344: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x250344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250348: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x250348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x25034c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x25034cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x250350: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x250350u;
    SET_GPR_U32(ctx, 31, 0x250358u);
    ctx->pc = 0x250354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250350u;
    // 0x250354: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x250350u, 0x250358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250358u;
label_250358:
    // 0x250358: 0xc08949e  jal         func_225278
    ctx->pc = 0x250358u;
    SET_GPR_U32(ctx, 31, 0x250360u);
    ctx->pc = 0x25035Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x250358u;
    // 0x25035c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x225278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x225278u, 0x250358u, 0x250360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x250360u;
label_250360:
    // 0x250360: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x250360u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x250364: 0x3e00008  jr          $ra
    ctx->pc = 0x250364u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x250368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x250364u;
        // 0x250368: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x250364u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25036Cu;
    // 0x25036c: 0x0  nop
    ctx->pc = 0x25036cu;
    // NOP
}
