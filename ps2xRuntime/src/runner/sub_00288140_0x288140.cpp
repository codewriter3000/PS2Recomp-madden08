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

// Function: sub_00288140
// Address: 0x288140 - 0x288198
void sub_00288140_0x288140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00288140_0x288140");
#endif

    switch (ctx->pc) {
        case 0x288178u: goto label_288178;
        default: break;
    }

    ctx->pc = 0x288140u;

    // 0x288140: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x288140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x288144: 0x8f83f790  lw          $v1, -0x870($gp)
    ctx->pc = 0x288144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965136)));
    // 0x288148: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x288148u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28814c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x28814cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x288150: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x288150u;
    {
        const bool branch_taken_0x288150 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x288154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288150u;
        // 0x288154: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288150) {
            ctx->pc = 0x288160u;
            goto label_288160;
        }
    }
    ctx->pc = 0x288158u;
    // 0x288158: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x288158u;
    {
        const bool branch_taken_0x288158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28815Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288158u;
        // 0x28815c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288158) {
            ctx->pc = 0x288184u;
            goto label_288184;
        }
    }
    ctx->pc = 0x288160u;
label_288160:
    // 0x288160: 0x2462fffe  addiu       $v0, $v1, -0x2
    ctx->pc = 0x288160u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967294));
    // 0x288164: 0x2c420016  sltiu       $v0, $v0, 0x16
    ctx->pc = 0x288164u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x288168: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x288168u;
    {
        const bool branch_taken_0x288168 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28816Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x288168u;
        // 0x28816c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x288168) {
            ctx->pc = 0x288188u;
            goto label_288188;
        }
    }
    ctx->pc = 0x288170u;
    // 0x288170: 0xc0a2184  jal         func_288610
    ctx->pc = 0x288170u;
    SET_GPR_U32(ctx, 31, 0x288178u);
    ctx->pc = 0x288610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x288610u, 0x288170u, 0x288178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x288178u;
label_288178:
    // 0x288178: 0x2402003f  addiu       $v0, $zero, 0x3F
    ctx->pc = 0x288178u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x28817c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x28817cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x288180: 0xaf82f790  sw          $v0, -0x870($gp)
    ctx->pc = 0x288180u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965136), GPR_U32(ctx, 2));
label_288184:
    // 0x288184: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x288184u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_288188:
    // 0x288188: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x288188u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28818c: 0x3e00008  jr          $ra
    ctx->pc = 0x28818Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x288190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28818Cu;
        // 0x288190: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28818Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x288194u;
    // 0x288194: 0x0  nop
    ctx->pc = 0x288194u;
    // NOP
}
