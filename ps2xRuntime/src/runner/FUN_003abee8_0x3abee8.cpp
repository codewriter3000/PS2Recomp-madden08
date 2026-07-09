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

// Function: FUN_003abee8
// Address: 0x3abee8 - 0x3abf20
void FUN_003abee8_0x3abee8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003abee8_0x3abee8");
#endif

    switch (ctx->pc) {
        case 0x3abf00u: goto label_3abf00;
        case 0x3abf08u: goto label_3abf08;
        default: break;
    }

    ctx->pc = 0x3abee8u;

    // 0x3abee8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3abee8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3abeec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3abeecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3abef0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3abef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abef4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3abef4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3abef8: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x3ABEF8u;
    SET_GPR_U32(ctx, 31, 0x3ABF00u);
    ctx->pc = 0x3ABEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABEF8u;
    // 0x3abefc: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x3ABEF8u, 0x3ABF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABF00u;
label_3abf00:
    // 0x3abf00: 0xc0bc364  jal         func_2F0D90
    ctx->pc = 0x3ABF00u;
    SET_GPR_U32(ctx, 31, 0x3ABF08u);
    ctx->pc = 0x3ABF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABF00u;
    // 0x3abf04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F0D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F0D90u, 0x3ABF00u, 0x3ABF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABF08u;
label_3abf08:
    // 0x3abf08: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x3abf08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x3abf0c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3abf0cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abf10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3abf10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3abf14: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3abf14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3abf18: 0x3e00008  jr          $ra
    ctx->pc = 0x3ABF18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABF18u;
        // 0x3abf1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABF18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABF20u;
}
