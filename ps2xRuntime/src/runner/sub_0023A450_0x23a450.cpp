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

// Function: sub_0023A450
// Address: 0x23a450 - 0x23a488
void sub_0023A450_0x23a450(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023A450_0x23a450");
#endif

    switch (ctx->pc) {
        case 0x23a460u: goto label_23a460;
        default: break;
    }

    ctx->pc = 0x23a450u;

    // 0x23a450: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x23a450u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x23a454: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23a454u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23a458: 0xc1c0f08  jal         func_703C20
    ctx->pc = 0x23A458u;
    SET_GPR_U32(ctx, 31, 0x23A460u);
    ctx->pc = 0x703C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C20u, 0x23A458u, 0x23A460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23A460u;
label_23a460:
    // 0x23a460: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x23a460u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a464: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x23A464u;
    {
        const bool branch_taken_0x23a464 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x23A468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A464u;
        // 0x23a468: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23a464) {
            ctx->pc = 0x23A474u;
            goto label_23a474;
        }
    }
    ctx->pc = 0x23A46Cu;
    // 0x23a46c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x23a46cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x23a470: 0xa022a5b1  sb          $v0, -0x5A4F($at)
    ctx->pc = 0x23a470u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90A5B1u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90A5B1u, _value); } while (0);
label_23a474:
    // 0x23a474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23a474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23a478: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x23a478u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23a47c: 0x3e00008  jr          $ra
    ctx->pc = 0x23A47Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23A480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23A47Cu;
        // 0x23a480: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23A47Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23A484u;
    // 0x23a484: 0x0  nop
    ctx->pc = 0x23a484u;
    // NOP
}
