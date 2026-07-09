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

// Function: FUN_0025fc38
// Address: 0x25fc38 - 0x25fc80
void FUN_0025fc38_0x25fc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025fc38_0x25fc38");
#endif

    switch (ctx->pc) {
        case 0x25fc70u: goto label_25fc70;
        default: break;
    }

    ctx->pc = 0x25fc38u;

    // 0x25fc38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25fc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25fc3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x25fc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x25fc40: 0x8f83eb68  lw          $v1, -0x1498($gp)
    ctx->pc = 0x25fc40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962024)));
    // 0x25fc44: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x25fc44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x25fc48: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x25FC48u;
    {
        const bool branch_taken_0x25fc48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC48u;
        // 0x25fc4c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fc48) {
            ctx->pc = 0x25FC70u;
            goto label_25fc70;
        }
    }
    ctx->pc = 0x25FC50u;
    // 0x25fc50: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x25fc50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x25fc54: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x25fc54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x25fc58: 0x24c65280  addiu       $a2, $a2, 0x5280
    ctx->pc = 0x25fc58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21120));
    // 0x25fc5c: 0x24a583b0  addiu       $a1, $a1, -0x7C50
    ctx->pc = 0x25fc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935472));
    // 0x25fc60: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x25fc60u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885284u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885284u, _value); } while (0);
    // 0x25fc64: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x25fc64u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fc68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x25FC68u;
    SET_GPR_U32(ctx, 31, 0x25FC70u);
    ctx->pc = 0x25FC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FC68u;
    // 0x25fc6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x25FC68u, 0x25FC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FC70u;
label_25fc70:
    // 0x25fc70: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x25fc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25fc74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x25fc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25fc78: 0x3e00008  jr          $ra
    ctx->pc = 0x25FC78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FC78u;
        // 0x25fc7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FC78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FC80u;
}
