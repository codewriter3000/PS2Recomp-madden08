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

// Function: sub_00704EA8
// Address: 0x704ea8 - 0x704ed8
void sub_00704EA8_0x704ea8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00704EA8_0x704ea8");
#endif

    switch (ctx->pc) {
        case 0x704ec0u: goto label_704ec0;
        default: break;
    }

    ctx->pc = 0x704ea8u;

    // 0x704ea8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x704ea8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x704eac: 0x24044000  addiu       $a0, $zero, 0x4000
    ctx->pc = 0x704eacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x704eb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x704eb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x704eb4: 0x24050010  addiu       $a1, $zero, 0x10
    ctx->pc = 0x704eb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x704eb8: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x704EB8u;
    SET_GPR_U32(ctx, 31, 0x704EC0u);
    ctx->pc = 0x704EBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x704EB8u;
    // 0x704ebc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x704EB8u, 0x704EC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x704EC0u;
label_704ec0:
    // 0x704ec0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x704ec0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x704ec4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x704ec4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x704ec8: 0xac222b18  sw          $v0, 0x2B18($at)
    ctx->pc = 0x704ec8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912B18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912B18u, _value); } while (0);
    // 0x704ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x704ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x704ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x704ECCu;
        // 0x704ed0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x704ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x704ED4u;
    // 0x704ed4: 0x0  nop
    ctx->pc = 0x704ed4u;
    // NOP
}
