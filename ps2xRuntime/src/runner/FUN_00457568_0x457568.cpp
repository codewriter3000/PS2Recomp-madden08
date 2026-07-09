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

// Function: FUN_00457568
// Address: 0x457568 - 0x4575b0
void FUN_00457568_0x457568(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00457568_0x457568");
#endif

    switch (ctx->pc) {
        case 0x457590u: goto label_457590;
        case 0x4575a0u: goto label_4575a0;
        default: break;
    }

    ctx->pc = 0x457568u;

    // 0x457568: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x457568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45756c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45756cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x457570: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x457570u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457574: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x457574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457578: 0x10900009  beq         $a0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x457578u;
    {
        const bool branch_taken_0x457578 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x45757Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457578u;
        // 0x45757c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457578) {
            ctx->pc = 0x4575A0u;
            goto label_4575a0;
        }
    }
    ctx->pc = 0x457580u;
    // 0x457580: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x457580u;
    {
        const bool branch_taken_0x457580 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x457580) {
            ctx->pc = 0x457590u;
            goto label_457590;
        }
    }
    ctx->pc = 0x457588u;
    // 0x457588: 0xc115d28  jal         func_4574A0
    ctx->pc = 0x457588u;
    SET_GPR_U32(ctx, 31, 0x457590u);
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x457588u, 0x457590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457590u;
label_457590:
    // 0x457590: 0x52000004  beql        $s0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x457590u;
    {
        const bool branch_taken_0x457590 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x457590) {
            ctx->pc = 0x457594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x457590u;
            // 0x457594: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4575A4u;
            goto label_4575a4;
        }
    }
    ctx->pc = 0x457598u;
    // 0x457598: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x457598u;
    SET_GPR_U32(ctx, 31, 0x4575A0u);
    ctx->pc = 0x45759Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457598u;
    // 0x45759c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x457598u, 0x4575A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4575A0u;
label_4575a0:
    // 0x4575a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4575a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4575a4:
    // 0x4575a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4575a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4575a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4575A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4575ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4575A8u;
        // 0x4575ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4575A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4575B0u;
}
