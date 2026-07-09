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

// Function: sub_0068E238
// Address: 0x68e238 - 0x68e280
void sub_0068E238_0x68e238(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E238_0x68e238");
#endif

    switch (ctx->pc) {
        case 0x68e250u: goto label_68e250;
        case 0x68e258u: goto label_68e258;
        case 0x68e268u: goto label_68e268;
        case 0x68e270u: goto label_68e270;
        default: break;
    }

    ctx->pc = 0x68e238u;

    // 0x68e238: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x68e238u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x68e23c: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x68e23cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x68e240: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x68E240u;
    {
        const bool branch_taken_0x68e240 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E240u;
        // 0x68e244: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e240) {
            ctx->pc = 0x68E260u;
            goto label_68e260;
        }
    }
    ctx->pc = 0x68E248u;
    // 0x68e248: 0xc1bae14  jal         func_6EB850
    ctx->pc = 0x68E248u;
    SET_GPR_U32(ctx, 31, 0x68E250u);
    ctx->pc = 0x6EB850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB850u, 0x68E248u, 0x68E250u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E250u;
label_68e250:
    // 0x68e250: 0xc14afd2  jal         func_52BF48
    ctx->pc = 0x68E250u;
    SET_GPR_U32(ctx, 31, 0x68E258u);
    ctx->pc = 0x68E254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E250u;
    // 0x68e254: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BF48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BF48u, 0x68E250u, 0x68E258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E258u;
label_68e258:
    // 0x68e258: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x68E258u;
    {
        const bool branch_taken_0x68e258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x68E25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E258u;
        // 0x68e25c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68e258) {
            ctx->pc = 0x68E274u;
            goto label_68e274;
        }
    }
    ctx->pc = 0x68E260u;
label_68e260:
    // 0x68e260: 0xc14afe0  jal         func_52BF80
    ctx->pc = 0x68E260u;
    SET_GPR_U32(ctx, 31, 0x68E268u);
    ctx->pc = 0x52BF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BF80u, 0x68E260u, 0x68E268u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E268u;
label_68e268:
    // 0x68e268: 0xc1bae18  jal         func_6EB860
    ctx->pc = 0x68E268u;
    SET_GPR_U32(ctx, 31, 0x68E270u);
    ctx->pc = 0x6EB860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB860u, 0x68E268u, 0x68E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E270u;
label_68e270:
    // 0x68e270: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68e270u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_68e274:
    // 0x68e274: 0x3e00008  jr          $ra
    ctx->pc = 0x68E274u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E278u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E274u;
        // 0x68e278: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E274u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E27Cu;
    // 0x68e27c: 0x0  nop
    ctx->pc = 0x68e27cu;
    // NOP
}
