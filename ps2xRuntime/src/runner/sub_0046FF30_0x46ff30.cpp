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

// Function: sub_0046FF30
// Address: 0x46ff30 - 0x46ff70
void sub_0046FF30_0x46ff30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046FF30_0x46ff30");
#endif

    switch (ctx->pc) {
        case 0x46ff5cu: goto label_46ff5c;
        default: break;
    }

    ctx->pc = 0x46ff30u;

    // 0x46ff30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x46ff30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x46ff34: 0x388201ff  xori        $v0, $a0, 0x1FF
    ctx->pc = 0x46ff34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)511);
    // 0x46ff38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x46ff38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x46ff3c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x46FF3Cu;
    {
        const bool branch_taken_0x46ff3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FF3Cu;
        // 0x46ff40: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46ff3c) {
            ctx->pc = 0x46FF5Cu;
            goto label_46ff5c;
        }
    }
    ctx->pc = 0x46FF44u;
    // 0x46ff44: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x46ff44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x46ff48: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x46ff48u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ff4c: 0x24a557a0  addiu       $a1, $a1, 0x57A0
    ctx->pc = 0x46ff4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22432));
    // 0x46ff50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x46ff50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46ff54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x46FF54u;
    SET_GPR_U32(ctx, 31, 0x46FF5Cu);
    ctx->pc = 0x46FF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46FF54u;
    // 0x46ff58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x46FF54u, 0x46FF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46FF5Cu;
label_46ff5c:
    // 0x46ff5c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x46ff5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46ff60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x46ff60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46ff64: 0x3e00008  jr          $ra
    ctx->pc = 0x46FF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46FF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46FF64u;
        // 0x46ff68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46FF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46FF6Cu;
    // 0x46ff6c: 0x0  nop
    ctx->pc = 0x46ff6cu;
    // NOP
}
