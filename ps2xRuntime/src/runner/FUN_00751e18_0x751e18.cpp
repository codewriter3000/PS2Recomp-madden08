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

// Function: FUN_00751e18
// Address: 0x751e18 - 0x751e60
void FUN_00751e18_0x751e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00751e18_0x751e18");
#endif

    switch (ctx->pc) {
        case 0x751e30u: goto label_751e30;
        default: break;
    }

    ctx->pc = 0x751e18u;

    // 0x751e18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x751e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x751e1c: 0x8f84cfa0  lw          $a0, -0x3060($gp)
    ctx->pc = 0x751e1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954912)));
    // 0x751e20: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x751E20u;
    {
        const bool branch_taken_0x751e20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x751E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751E20u;
        // 0x751e24: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x751e20) {
            ctx->pc = 0x751E54u;
            goto label_751e54;
        }
    }
    ctx->pc = 0x751E28u;
    // 0x751e28: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x751E28u;
    SET_GPR_U32(ctx, 31, 0x751E30u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x751E28u, 0x751E30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x751E30u;
label_751e30:
    // 0x751e30: 0xaf80cfa0  sw          $zero, -0x3060($gp)
    ctx->pc = 0x751e30u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954912), GPR_U32(ctx, 0));
    // 0x751e34: 0xaf80cfa4  sw          $zero, -0x305C($gp)
    ctx->pc = 0x751e34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954916), GPR_U32(ctx, 0));
    // 0x751e38: 0xaf80cfa8  sw          $zero, -0x3058($gp)
    ctx->pc = 0x751e38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294954920), GPR_U32(ctx, 0));
    // 0x751e3c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751e3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751e40: 0xac202d30  sw          $zero, 0x2D30($at)
    ctx->pc = 0x751e40u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D30u, _value); } while (0);
    // 0x751e44: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751e48: 0xac202d34  sw          $zero, 0x2D34($at)
    ctx->pc = 0x751e48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D34u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912D34u, _value); } while (0);
    // 0x751e4c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x751e4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x751e50: 0xa0202d38  sb          $zero, 0x2D38($at)
    ctx->pc = 0x751e50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912D38u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912D38u, _value); } while (0);
label_751e54:
    // 0x751e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x751e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x751e58: 0x3e00008  jr          $ra
    ctx->pc = 0x751E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x751E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x751E58u;
        // 0x751e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x751E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x751E60u;
}
