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

// Function: FUN_003ea588
// Address: 0x3ea588 - 0x3ea5c0
void FUN_003ea588_0x3ea588(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ea588_0x3ea588");
#endif

    switch (ctx->pc) {
        case 0x3ea59cu: goto label_3ea59c;
        default: break;
    }

    ctx->pc = 0x3ea588u;

    // 0x3ea588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ea588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ea58c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ea58cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ea590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea594: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3EA594u;
    SET_GPR_U32(ctx, 31, 0x3EA59Cu);
    ctx->pc = 0x3EA598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA594u;
    // 0x3ea598: 0x2410fff8  addiu       $s0, $zero, -0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967288));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3EA594u, 0x3EA59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA59Cu;
label_3ea59c:
    // 0x3ea59c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EA59Cu;
    {
        const bool branch_taken_0x3ea59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ea59c) {
            ctx->pc = 0x3EA5A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EA59Cu;
            // 0x3ea5a0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EA5B0u;
            goto label_3ea5b0;
        }
    }
    ctx->pc = 0x3EA5A4u;
    // 0x3ea5a4: 0xa4400006  sh          $zero, 0x6($v0)
    ctx->pc = 0x3ea5a4u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    // 0x3ea5a8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3ea5a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea5ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ea5acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ea5b0:
    // 0x3ea5b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea5b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea5b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ea5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea5b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA5B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA5B8u;
        // 0x3ea5bc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA5B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA5C0u;
}
