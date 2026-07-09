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

// Function: sub_0043FC48
// Address: 0x43fc48 - 0x43fc80
void sub_0043FC48_0x43fc48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043FC48_0x43fc48");
#endif

    switch (ctx->pc) {
        case 0x43fc70u: goto label_43fc70;
        default: break;
    }

    ctx->pc = 0x43fc48u;

    // 0x43fc48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43fc48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43fc4c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x43fc4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x43fc50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43fc50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43fc54: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x43fc54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fc58: 0x24c6a0c0  addiu       $a2, $a2, -0x5F40
    ctx->pc = 0x43fc58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942912));
    // 0x43fc5c: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43fc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43fc60: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x43fc60u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88A0C4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A0C4u, _value); } while (0);
    // 0x43fc64: 0x24a5cf28  addiu       $a1, $a1, -0x30D8
    ctx->pc = 0x43fc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954792));
    // 0x43fc68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43FC68u;
    SET_GPR_U32(ctx, 31, 0x43FC70u);
    ctx->pc = 0x43FC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FC68u;
    // 0x43fc6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43FC68u, 0x43FC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FC70u;
label_43fc70:
    // 0x43fc70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43fc70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43fc74: 0x3e00008  jr          $ra
    ctx->pc = 0x43FC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FC74u;
        // 0x43fc78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FC74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FC7Cu;
    // 0x43fc7c: 0x0  nop
    ctx->pc = 0x43fc7cu;
    // NOP
}
