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

// Function: sub_0058AF18
// Address: 0x58af18 - 0x58af50
void sub_0058AF18_0x58af18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058AF18_0x58af18");
#endif

    switch (ctx->pc) {
        case 0x58af34u: goto label_58af34;
        case 0x58af3cu: goto label_58af3c;
        default: break;
    }

    ctx->pc = 0x58af18u;

    // 0x58af18: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58af18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58af1c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58af1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58af20: 0x3c100092  lui         $s0, 0x92
    ctx->pc = 0x58af20u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
    // 0x58af24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58af24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58af28: 0x2610d9f0  addiu       $s0, $s0, -0x2610
    ctx->pc = 0x58af28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957552));
    // 0x58af2c: 0xc2047da  jal         func_811F68
    ctx->pc = 0x58AF2Cu;
    SET_GPR_U32(ctx, 31, 0x58AF34u);
    ctx->pc = 0x58AF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AF2Cu;
    // 0x58af30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x58AF2Cu, 0x58AF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AF34u;
label_58af34:
    // 0x58af34: 0xc2047da  jal         func_811F68
    ctx->pc = 0x58AF34u;
    SET_GPR_U32(ctx, 31, 0x58AF3Cu);
    ctx->pc = 0x58AF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AF34u;
    // 0x58af38: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811F68u, 0x58AF34u, 0x58AF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AF3Cu;
label_58af3c:
    // 0x58af3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58af3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58af40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58af40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58af44: 0x3e00008  jr          $ra
    ctx->pc = 0x58AF44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58AF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AF44u;
        // 0x58af48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58AF44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AF4Cu;
    // 0x58af4c: 0x0  nop
    ctx->pc = 0x58af4cu;
    // NOP
}
