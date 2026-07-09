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

// Function: sub_00190978
// Address: 0x190978 - 0x1909a8
void sub_00190978_0x190978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00190978_0x190978");
#endif

    switch (ctx->pc) {
        case 0x190988u: goto label_190988;
        case 0x190998u: goto label_190998;
        default: break;
    }

    ctx->pc = 0x190978u;

    // 0x190978: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x190978u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x19097c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19097cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x190980: 0xc154c7a  jal         func_5531E8
    ctx->pc = 0x190980u;
    SET_GPR_U32(ctx, 31, 0x190988u);
    ctx->pc = 0x5531E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531E8u, 0x190980u, 0x190988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190988u;
label_190988:
    // 0x190988: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x190988u;
    {
        const bool branch_taken_0x190988 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19098Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x190988u;
        // 0x19098c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x190988) {
            ctx->pc = 0x19099Cu;
            goto label_19099c;
        }
    }
    ctx->pc = 0x190990u;
    // 0x190990: 0xc154c78  jal         func_5531E0
    ctx->pc = 0x190990u;
    SET_GPR_U32(ctx, 31, 0x190998u);
    ctx->pc = 0x190994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x190990u;
    // 0x190994: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5531E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5531E0u, 0x190990u, 0x190998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x190998u;
label_190998:
    // 0x190998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x190998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_19099c:
    // 0x19099c: 0x3e00008  jr          $ra
    ctx->pc = 0x19099Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1909A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19099Cu;
        // 0x1909a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19099Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1909A4u;
    // 0x1909a4: 0x0  nop
    ctx->pc = 0x1909a4u;
    // NOP
}
