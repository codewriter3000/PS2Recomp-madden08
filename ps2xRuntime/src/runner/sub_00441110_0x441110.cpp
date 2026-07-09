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

// Function: sub_00441110
// Address: 0x441110 - 0x441158
void sub_00441110_0x441110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441110_0x441110");
#endif

    switch (ctx->pc) {
        case 0x441120u: goto label_441120;
        case 0x441130u: goto label_441130;
        case 0x441148u: goto label_441148;
        default: break;
    }

    ctx->pc = 0x441110u;

    // 0x441110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x441114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x441114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441118: 0xc110224  jal         func_440890
    ctx->pc = 0x441118u;
    SET_GPR_U32(ctx, 31, 0x441120u);
    ctx->pc = 0x440890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x440890u, 0x441118u, 0x441120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441120u;
label_441120:
    // 0x441120: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x441120u;
    {
        const bool branch_taken_0x441120 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x441124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441120u;
        // 0x441124: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441120) {
            ctx->pc = 0x44114Cu;
            goto label_44114c;
        }
    }
    ctx->pc = 0x441128u;
    // 0x441128: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x441128u;
    SET_GPR_U32(ctx, 31, 0x441130u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x441128u, 0x441130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441130u;
label_441130:
    // 0x441130: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x441130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441134: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x441134u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x441138: 0x2406000e  addiu       $a2, $zero, 0xE
    ctx->pc = 0x441138u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x44113c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x44113cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441140: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x441140u;
    SET_GPR_U32(ctx, 31, 0x441148u);
    ctx->pc = 0x441144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441140u;
    // 0x441144: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x441140u, 0x441148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441148u;
label_441148:
    // 0x441148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44114c:
    // 0x44114c: 0x3e00008  jr          $ra
    ctx->pc = 0x44114Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44114Cu;
        // 0x441150: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44114Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441154u;
    // 0x441154: 0x0  nop
    ctx->pc = 0x441154u;
    // NOP
}
