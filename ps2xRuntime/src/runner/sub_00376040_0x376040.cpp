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

// Function: sub_00376040
// Address: 0x376040 - 0x376078
void sub_00376040_0x376040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00376040_0x376040");
#endif

    switch (ctx->pc) {
        case 0x376054u: goto label_376054;
        default: break;
    }

    ctx->pc = 0x376040u;

    // 0x376040: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x376040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x376044: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x376044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x376048: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x376048u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37604c: 0xc0dde5c  jal         func_377970
    ctx->pc = 0x37604Cu;
    SET_GPR_U32(ctx, 31, 0x376054u);
    ctx->pc = 0x376050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37604Cu;
    // 0x376050: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x377970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x377970u, 0x37604Cu, 0x376054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376054u;
label_376054:
    // 0x376054: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x376054u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x376058: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x376058u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37605c: 0x2463c850  addiu       $v1, $v1, -0x37B0
    ctx->pc = 0x37605cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953040));
    // 0x376060: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376060u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376064: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x376064u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x376068: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x376068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37606c: 0x3e00008  jr          $ra
    ctx->pc = 0x37606Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37606Cu;
        // 0x376070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37606Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376074u;
    // 0x376074: 0x0  nop
    ctx->pc = 0x376074u;
    // NOP
}
