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

// Function: FUN_005de100
// Address: 0x5de100 - 0x5de138
void FUN_005de100_0x5de100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005de100_0x5de100");
#endif

    switch (ctx->pc) {
        case 0x5de110u: goto label_5de110;
        case 0x5de12cu: goto label_5de12c;
        default: break;
    }

    ctx->pc = 0x5de100u;

    // 0x5de100: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5de100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5de104: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5de104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5de108: 0xc1777de  jal         func_5DDF78
    ctx->pc = 0x5DE108u;
    SET_GPR_U32(ctx, 31, 0x5DE110u);
    ctx->pc = 0x5DE10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE108u;
    // 0x5de10c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDF78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDF78u, 0x5DE108u, 0x5DE110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE110u;
label_5de110:
    // 0x5de110: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DE110u;
    {
        const bool branch_taken_0x5de110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DE114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE110u;
        // 0x5de114: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de110) {
            ctx->pc = 0x5DE12Cu;
            goto label_5de12c;
        }
    }
    ctx->pc = 0x5DE118u;
    // 0x5de118: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5de118u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5de11c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5de11cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5de120: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5de120u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5de124: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DE124u;
    SET_GPR_U32(ctx, 31, 0x5DE12Cu);
    ctx->pc = 0x5DE128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE124u;
    // 0x5de128: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DE124u, 0x5DE12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE12Cu;
label_5de12c:
    // 0x5de12c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5de12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5de130: 0x3e00008  jr          $ra
    ctx->pc = 0x5DE130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DE134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE130u;
        // 0x5de134: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DE130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DE138u;
}
