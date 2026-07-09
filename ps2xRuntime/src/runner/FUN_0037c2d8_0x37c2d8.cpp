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

// Function: FUN_0037c2d8
// Address: 0x37c2d8 - 0x37c34c
void FUN_0037c2d8_0x37c2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c2d8_0x37c2d8");
#endif

    switch (ctx->pc) {
        case 0x37c318u: goto label_37c318;
        case 0x37c324u: goto label_37c324;
        case 0x37c338u: goto label_37c338;
        default: break;
    }

    ctx->pc = 0x37c2d8u;

    // 0x37c2d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37c2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37c2dc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37c2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37c2e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37c2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37c2e4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x37c2e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x37c2e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37c2e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37c2ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37c2ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c2f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c2f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c2f4: 0x2442aa98  addiu       $v0, $v0, -0x5568
    ctx->pc = 0x37c2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945432));
    // 0x37c2f8: 0x2463aac8  addiu       $v1, $v1, -0x5538
    ctx->pc = 0x37c2f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945480));
    // 0x37c2fc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x37c2fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c300: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x37c300u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x37c304: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x37c304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x37c308: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37C308u;
    {
        const bool branch_taken_0x37c308 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37C30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C308u;
        // 0x37c30c: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37c308) {
            ctx->pc = 0x37C318u;
            goto label_37c318;
        }
    }
    ctx->pc = 0x37C310u;
    // 0x37c310: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37C310u;
    SET_GPR_U32(ctx, 31, 0x37C318u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37C310u, 0x37C318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C318u;
label_37c318:
    // 0x37c318: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37c318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c31c: 0xc119704  jal         func_465C10
    ctx->pc = 0x37C31Cu;
    SET_GPR_U32(ctx, 31, 0x37C324u);
    ctx->pc = 0x37C320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C31Cu;
    // 0x37c320: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x37C31Cu, 0x37C324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C324u;
label_37c324:
    // 0x37c324: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37c324u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x37c328: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37C328u;
    {
        const bool branch_taken_0x37c328 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37c328) {
            ctx->pc = 0x37C32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37C328u;
            // 0x37c32c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37C33Cu;
            goto label_37c33c;
        }
    }
    ctx->pc = 0x37C330u;
    // 0x37c330: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37C330u;
    SET_GPR_U32(ctx, 31, 0x37C338u);
    ctx->pc = 0x37C334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C330u;
    // 0x37c334: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37C330u, 0x37C338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C338u;
label_37c338:
    // 0x37c338: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37c33c:
    // 0x37c33c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c33cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c344: 0x3e00008  jr          $ra
    ctx->pc = 0x37C344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C344u;
        // 0x37c348: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C34Cu;
}
