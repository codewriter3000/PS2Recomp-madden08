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

// Function: FUN_003ce068
// Address: 0x3ce068 - 0x3ce0a4
void FUN_003ce068_0x3ce068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ce068_0x3ce068");
#endif

    switch (ctx->pc) {
        case 0x3ce08cu: goto label_3ce08c;
        case 0x3ce094u: goto label_3ce094;
        default: break;
    }

    ctx->pc = 0x3ce068u;

    // 0x3ce068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ce068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ce06c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ce06cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ce070: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ce070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ce074: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ce074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ce078: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3ce078u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3ce07c: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3CE07Cu;
    {
        const bool branch_taken_0x3ce07c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ce07c) {
            ctx->pc = 0x3CE08Cu;
            goto label_3ce08c;
        }
    }
    ctx->pc = 0x3CE084u;
    // 0x3ce084: 0xc0f9a56  jal         func_3E6958
    ctx->pc = 0x3CE084u;
    SET_GPR_U32(ctx, 31, 0x3CE08Cu);
    ctx->pc = 0x3E6958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6958u, 0x3CE084u, 0x3CE08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE08Cu;
label_3ce08c:
    // 0x3ce08c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3CE08Cu;
    SET_GPR_U32(ctx, 31, 0x3CE094u);
    ctx->pc = 0x3CE090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CE08Cu;
    // 0x3ce090: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CE08Cu, 0x3CE094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CE094u;
label_3ce094:
    // 0x3ce094: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ce094u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ce098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ce098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ce09c: 0x3e00008  jr          $ra
    ctx->pc = 0x3CE09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CE0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CE09Cu;
        // 0x3ce0a0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CE09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CE0A4u;
}
