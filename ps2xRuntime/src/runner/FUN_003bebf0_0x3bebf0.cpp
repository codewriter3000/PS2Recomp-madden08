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

// Function: FUN_003bebf0
// Address: 0x3bebf0 - 0x3bec30
void FUN_003bebf0_0x3bebf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bebf0_0x3bebf0");
#endif

    switch (ctx->pc) {
        case 0x3bec14u: goto label_3bec14;
        case 0x3bec1cu: goto label_3bec1c;
        default: break;
    }

    ctx->pc = 0x3bebf0u;

    // 0x3bebf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bebf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3bebf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3bebf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3bebf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bebf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bebfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3bebfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bec00: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3bec00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3bec04: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3BEC04u;
    {
        const bool branch_taken_0x3bec04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BEC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC04u;
        // 0x3bec08: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bec04) {
            ctx->pc = 0x3BEC20u;
            goto label_3bec20;
        }
    }
    ctx->pc = 0x3BEC0Cu;
    // 0x3bec0c: 0xc0efae6  jal         func_3BEB98
    ctx->pc = 0x3BEC0Cu;
    SET_GPR_U32(ctx, 31, 0x3BEC14u);
    ctx->pc = 0x3BEC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEC0Cu;
    // 0x3bec10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEB98u, 0x3BEC0Cu, 0x3BEC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEC14u;
label_3bec14:
    // 0x3bec14: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x3BEC14u;
    SET_GPR_U32(ctx, 31, 0x3BEC1Cu);
    ctx->pc = 0x3BEC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BEC14u;
    // 0x3bec18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3BEC14u, 0x3BEC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BEC1Cu;
label_3bec1c:
    // 0x3bec1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3bec1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bec20:
    // 0x3bec20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3bec20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bec24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bec24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bec28: 0x3e00008  jr          $ra
    ctx->pc = 0x3BEC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BEC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BEC28u;
        // 0x3bec2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BEC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BEC30u;
}
