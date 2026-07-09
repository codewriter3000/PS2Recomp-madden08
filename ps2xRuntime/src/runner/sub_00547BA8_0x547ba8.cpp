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

// Function: sub_00547BA8
// Address: 0x547ba8 - 0x547be0
void sub_00547BA8_0x547ba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00547BA8_0x547ba8");
#endif

    switch (ctx->pc) {
        case 0x547bbcu: goto label_547bbc;
        case 0x547bccu: goto label_547bcc;
        default: break;
    }

    ctx->pc = 0x547ba8u;

    // 0x547ba8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x547ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x547bac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x547bacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x547bb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x547bb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x547bb4: 0xc147480  jal         func_51D200
    ctx->pc = 0x547BB4u;
    SET_GPR_U32(ctx, 31, 0x547BBCu);
    ctx->pc = 0x547BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547BB4u;
    // 0x547bb8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x547BB4u, 0x547BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547BBCu;
label_547bbc:
    // 0x547bbc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x547BBCu;
    {
        const bool branch_taken_0x547bbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x547BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547BBCu;
        // 0x547bc0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547bbc) {
            ctx->pc = 0x547BCCu;
            goto label_547bcc;
        }
    }
    ctx->pc = 0x547BC4u;
    // 0x547bc4: 0xc151eb8  jal         func_547AE0
    ctx->pc = 0x547BC4u;
    SET_GPR_U32(ctx, 31, 0x547BCCu);
    ctx->pc = 0x547BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547BC4u;
    // 0x547bc8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x547AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547AE0u, 0x547BC4u, 0x547BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547BCCu;
label_547bcc:
    // 0x547bcc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x547bccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x547bd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x547bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x547bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x547BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x547BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547BD4u;
        // 0x547bd8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x547BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x547BDCu;
    // 0x547bdc: 0x0  nop
    ctx->pc = 0x547bdcu;
    // NOP
}
