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

// Function: sub_00455E70
// Address: 0x455e70 - 0x455eb0
void sub_00455E70_0x455e70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00455E70_0x455e70");
#endif

    switch (ctx->pc) {
        case 0x455e9cu: goto label_455e9c;
        default: break;
    }

    ctx->pc = 0x455e70u;

    // 0x455e70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x455e70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x455e74: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x455e74u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
    // 0x455e78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x455e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x455e7c: 0x24c6a468  addiu       $a2, $a2, -0x5B98
    ctx->pc = 0x455e7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943848));
    // 0x455e80: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x455e80u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88A46Cu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A46Cu, _value); } while (0);
    // 0x455e84: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x455e84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x455e88: 0x24a52630  addiu       $a1, $a1, 0x2630
    ctx->pc = 0x455e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9776));
    // 0x455e8c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x455e8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x455e90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x455e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455e94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x455E94u;
    SET_GPR_U32(ctx, 31, 0x455E9Cu);
    ctx->pc = 0x455E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455E94u;
    // 0x455e98: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x455E94u, 0x455E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455E9Cu;
label_455e9c:
    // 0x455e9c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x455e9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x455ea0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x455ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x455ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x455EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455EA4u;
        // 0x455ea8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x455EACu;
    // 0x455eac: 0x0  nop
    ctx->pc = 0x455eacu;
    // NOP
}
