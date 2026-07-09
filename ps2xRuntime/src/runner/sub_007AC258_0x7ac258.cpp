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

// Function: sub_007AC258
// Address: 0x7ac258 - 0x7ac2a0
void sub_007AC258_0x7ac258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AC258_0x7ac258");
#endif

    switch (ctx->pc) {
        case 0x7ac288u: goto label_7ac288;
        default: break;
    }

    ctx->pc = 0x7ac258u;

    // 0x7ac258: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7ac258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7ac25c: 0x93821a38  lbu         $v0, 0x1A38($gp)
    ctx->pc = 0x7ac25cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 6712)));
    // 0x7ac260: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7ac260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7ac264: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ac264u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ac268: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7AC268u;
    {
        const bool branch_taken_0x7ac268 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC268u;
        // 0x7ac26c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac268) {
            ctx->pc = 0x7AC278u;
            goto label_7ac278;
        }
    }
    ctx->pc = 0x7AC270u;
    // 0x7ac270: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7AC270u;
    {
        const bool branch_taken_0x7ac270 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AC274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC270u;
        // 0x7ac274: 0xa3801a38  sb          $zero, 0x1A38($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 6712), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ac270) {
            ctx->pc = 0x7AC280u;
            goto label_7ac280;
        }
    }
    ctx->pc = 0x7AC278u;
label_7ac278:
    // 0x7ac278: 0x3c10001d  lui         $s0, 0x1D
    ctx->pc = 0x7ac278u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)29 << 16));
    // 0x7ac27c: 0x36100002  ori         $s0, $s0, 0x2
    ctx->pc = 0x7ac27cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)2);
label_7ac280:
    // 0x7ac280: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7AC280u;
    SET_GPR_U32(ctx, 31, 0x7AC288u);
    ctx->pc = 0x7AC284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AC280u;
    // 0x7ac284: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7AC280u, 0x7AC288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC288u;
label_7ac288:
    // 0x7ac288: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7ac288u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ac28c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ac28cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ac290: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7ac290u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ac294: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC294u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC294u;
        // 0x7ac298: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC294u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC29Cu;
    // 0x7ac29c: 0x0  nop
    ctx->pc = 0x7ac29cu;
    // NOP
}
