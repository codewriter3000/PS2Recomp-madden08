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

// Function: sub_00293920
// Address: 0x293920 - 0x293950
void sub_00293920_0x293920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00293920_0x293920");
#endif

    switch (ctx->pc) {
        case 0x293940u: goto label_293940;
        default: break;
    }

    ctx->pc = 0x293920u;

    // 0x293920: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x293920u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x293924: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x293924u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x293928: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x293928u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x29392c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x29392cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x293930: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x293930u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x293934: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x293934u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x293938: 0xc0a4f8c  jal         func_293E30
    ctx->pc = 0x293938u;
    SET_GPR_U32(ctx, 31, 0x293940u);
    ctx->pc = 0x29393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x293938u;
    // 0x29393c: 0xaf82f9ac  sw          $v0, -0x654($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965676), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x293E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x293E30u, 0x293938u, 0x293940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x293940u;
label_293940:
    // 0x293940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x293940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x293944: 0x3e00008  jr          $ra
    ctx->pc = 0x293944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x293948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x293944u;
        // 0x293948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x293944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x29394Cu;
    // 0x29394c: 0x0  nop
    ctx->pc = 0x29394cu;
    // NOP
}
