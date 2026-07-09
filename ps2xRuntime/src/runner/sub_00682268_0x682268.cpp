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

// Function: sub_00682268
// Address: 0x682268 - 0x6822c0
void sub_00682268_0x682268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00682268_0x682268");
#endif

    switch (ctx->pc) {
        case 0x682278u: goto label_682278;
        case 0x682298u: goto label_682298;
        case 0x6822a0u: goto label_6822a0;
        case 0x6822a8u: goto label_6822a8;
        case 0x6822b0u: goto label_6822b0;
        default: break;
    }

    ctx->pc = 0x682268u;

    // 0x682268: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x682268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68226c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68226cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682270: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x682270u;
    SET_GPR_U32(ctx, 31, 0x682278u);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x682270u, 0x682278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682278u;
label_682278:
    // 0x682278: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x682278u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x68227c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x68227cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x682280: 0x8c4228ec  lw          $v0, 0x28EC($v0)
    ctx->pc = 0x682280u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9128ECu));
    // 0x682284: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x682284u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x682288: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x682288u;
    {
        const bool branch_taken_0x682288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x68228Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682288u;
        // 0x68228c: 0xa3805178  sb          $zero, 0x5178($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 20856), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682288) {
            ctx->pc = 0x6822A0u;
            goto label_6822a0;
        }
    }
    ctx->pc = 0x682290u;
    // 0x682290: 0xc1c0ede  jal         func_703B78
    ctx->pc = 0x682290u;
    SET_GPR_U32(ctx, 31, 0x682298u);
    ctx->pc = 0x682294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682290u;
    // 0x682294: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703B78u, 0x682290u, 0x682298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x682298u;
label_682298:
    // 0x682298: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x682298u;
    SET_GPR_U32(ctx, 31, 0x6822A0u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x682298u, 0x6822A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6822A0u;
label_6822a0:
    // 0x6822a0: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x6822A0u;
    SET_GPR_U32(ctx, 31, 0x6822A8u);
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x6822A0u, 0x6822A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6822A8u;
label_6822a8:
    // 0x6822a8: 0xc1ba5a6  jal         func_6E9698
    ctx->pc = 0x6822A8u;
    SET_GPR_U32(ctx, 31, 0x6822B0u);
    ctx->pc = 0x6822ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6822A8u;
    // 0x6822ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9698u, 0x6822A8u, 0x6822B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6822B0u;
label_6822b0:
    // 0x6822b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6822b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6822b4: 0x3e00008  jr          $ra
    ctx->pc = 0x6822B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6822B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6822B4u;
        // 0x6822b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6822B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6822BCu;
    // 0x6822bc: 0x0  nop
    ctx->pc = 0x6822bcu;
    // NOP
}
