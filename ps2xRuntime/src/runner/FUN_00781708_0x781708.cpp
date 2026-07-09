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

// Function: FUN_00781708
// Address: 0x781708 - 0x781748
void FUN_00781708_0x781708(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00781708_0x781708");
#endif

    switch (ctx->pc) {
        case 0x781720u: goto label_781720;
        case 0x78172cu: goto label_78172c;
        case 0x781738u: goto label_781738;
        default: break;
    }

    ctx->pc = 0x781708u;

    // 0x781708: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x781708u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78170c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78170cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x781710: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x781710u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781714: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x781714u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x781718: 0xc1f032c  jal         func_7C0CB0
    ctx->pc = 0x781718u;
    SET_GPR_U32(ctx, 31, 0x781720u);
    ctx->pc = 0x78171Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781718u;
    // 0x78171c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CB0u, 0x781718u, 0x781720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781720u;
label_781720:
    // 0x781720: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x781720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781724: 0xc1f0332  jal         func_7C0CC8
    ctx->pc = 0x781724u;
    SET_GPR_U32(ctx, 31, 0x78172Cu);
    ctx->pc = 0x781728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781724u;
    // 0x781728: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0CC8u, 0x781724u, 0x78172Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78172Cu;
label_78172c:
    // 0x78172c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x78172cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781730: 0xc1e0594  jal         func_781650
    ctx->pc = 0x781730u;
    SET_GPR_U32(ctx, 31, 0x781738u);
    ctx->pc = 0x781734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x781730u;
    // 0x781734: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x781650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x781650u, 0x781730u, 0x781738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x781738u;
label_781738:
    // 0x781738: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x781738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78173c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78173cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x781740: 0x3e00008  jr          $ra
    ctx->pc = 0x781740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781740u;
        // 0x781744: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781748u;
}
