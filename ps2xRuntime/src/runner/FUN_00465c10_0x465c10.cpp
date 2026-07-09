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

// Function: FUN_00465c10
// Address: 0x465c10 - 0x465c90
void FUN_00465c10_0x465c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465c10_0x465c10");
#endif

    switch (ctx->pc) {
        case 0x465c50u: goto label_465c50;
        case 0x465c5cu: goto label_465c5c;
        case 0x465c68u: goto label_465c68;
        case 0x465c7cu: goto label_465c7c;
        default: break;
    }

    ctx->pc = 0x465c10u;

    // 0x465c10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x465c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x465c14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x465c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x465c18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x465c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x465c1c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x465c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x465c20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x465c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x465c24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x465c24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465c28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x465c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x465c2c: 0x24424540  addiu       $v0, $v0, 0x4540
    ctx->pc = 0x465c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 17728));
    // 0x465c30: 0x24634570  addiu       $v1, $v1, 0x4570
    ctx->pc = 0x465c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17776));
    // 0x465c34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x465c34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465c38: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x465c38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x465c3c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x465c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x465c40: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x465C40u;
    {
        const bool branch_taken_0x465c40 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x465C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465C40u;
        // 0x465c44: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x465c40) {
            ctx->pc = 0x465C50u;
            goto label_465c50;
        }
    }
    ctx->pc = 0x465C48u;
    // 0x465c48: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x465C48u;
    SET_GPR_U32(ctx, 31, 0x465C50u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x465C48u, 0x465C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465C50u;
label_465c50:
    // 0x465c50: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x465c50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x465c54: 0xc1197b6  jal         func_465ED8
    ctx->pc = 0x465C54u;
    SET_GPR_U32(ctx, 31, 0x465C5Cu);
    ctx->pc = 0x465C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465C54u;
    // 0x465c58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465ED8u, 0x465C54u, 0x465C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465C5Cu;
label_465c5c:
    // 0x465c5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x465c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x465c60: 0xc115cda  jal         func_457368
    ctx->pc = 0x465C60u;
    SET_GPR_U32(ctx, 31, 0x465C68u);
    ctx->pc = 0x465C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465C60u;
    // 0x465c64: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x465C60u, 0x465C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465C68u;
label_465c68:
    // 0x465c68: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x465c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x465c6c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x465C6Cu;
    {
        const bool branch_taken_0x465c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x465c6c) {
            ctx->pc = 0x465C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x465C6Cu;
            // 0x465c70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x465C80u;
            goto label_465c80;
        }
    }
    ctx->pc = 0x465C74u;
    // 0x465c74: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x465C74u;
    SET_GPR_U32(ctx, 31, 0x465C7Cu);
    ctx->pc = 0x465C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465C74u;
    // 0x465c78: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x465C74u, 0x465C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465C7Cu;
label_465c7c:
    // 0x465c7c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x465c7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_465c80:
    // 0x465c80: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x465c80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x465c84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x465c84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x465c88: 0x3e00008  jr          $ra
    ctx->pc = 0x465C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465C88u;
        // 0x465c8c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465C88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x465C90u;
}
