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

// Function: sub_007CD270
// Address: 0x7cd270 - 0x7cd2b0
void sub_007CD270_0x7cd270(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CD270_0x7cd270");
#endif

    switch (ctx->pc) {
        case 0x7cd288u: goto label_7cd288;
        default: break;
    }

    ctx->pc = 0x7cd270u;

    // 0x7cd270: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7cd270u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7cd274: 0x93821dd5  lbu         $v0, 0x1DD5($gp)
    ctx->pc = 0x7cd274u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 7637)));
    // 0x7cd278: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7CD278u;
    {
        const bool branch_taken_0x7cd278 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD278u;
        // 0x7cd27c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd278) {
            ctx->pc = 0x7CD294u;
            goto label_7cd294;
        }
    }
    ctx->pc = 0x7CD280u;
    // 0x7cd280: 0xc1f345c  jal         func_7CD170
    ctx->pc = 0x7CD280u;
    SET_GPR_U32(ctx, 31, 0x7CD288u);
    ctx->pc = 0x7CD170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD170u, 0x7CD280u, 0x7CD288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CD288u;
label_7cd288:
    // 0x7cd288: 0xa3801dd5  sb          $zero, 0x1DD5($gp)
    ctx->pc = 0x7cd288u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 7637), (uint8_t)GPR_U32(ctx, 0));
    // 0x7cd28c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7CD28Cu;
    {
        const bool branch_taken_0x7cd28c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CD290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD28Cu;
        // 0x7cd290: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cd28c) {
            ctx->pc = 0x7CD29Cu;
            goto label_7cd29c;
        }
    }
    ctx->pc = 0x7CD294u;
label_7cd294:
    // 0x7cd294: 0x3c020009  lui         $v0, 0x9
    ctx->pc = 0x7cd294u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)9 << 16));
    // 0x7cd298: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7cd298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
label_7cd29c:
    // 0x7cd29c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cd29cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cd2a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CD2A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CD2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CD2A0u;
        // 0x7cd2a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CD2A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CD2A8u;
    // 0x7cd2a8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x7cd2a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7cd2ac: 0x0  nop
    ctx->pc = 0x7cd2acu;
    // NOP
}
