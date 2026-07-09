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

// Function: FUN_00790d10
// Address: 0x790d10 - 0x790da8
void FUN_00790d10_0x790d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00790d10_0x790d10");
#endif

    switch (ctx->pc) {
        case 0x790d24u: goto label_790d24;
        case 0x790d78u: goto label_790d78;
        case 0x790d98u: goto label_790d98;
        default: break;
    }

    ctx->pc = 0x790d10u;

    // 0x790d10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x790d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x790d14: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x790d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x790d18: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x790d18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x790d1c: 0xc207da4  jal         func_81F690
    ctx->pc = 0x790D1Cu;
    SET_GPR_U32(ctx, 31, 0x790D24u);
    ctx->pc = 0x81F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F690u, 0x790D1Cu, 0x790D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790D24u;
label_790d24:
    // 0x790d24: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x790d24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x790d28: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x790d28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x790d2c: 0x24845600  addiu       $a0, $a0, 0x5600
    ctx->pc = 0x790d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 22016));
    // 0x790d30: 0x8c831b14  lw          $v1, 0x1B14($a0)
    ctx->pc = 0x790d30u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x947114u));
    // 0x790d34: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x790D34u;
    {
        const bool branch_taken_0x790d34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x790D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790D34u;
        // 0x790d38: 0x24b05600  addiu       $s0, $a1, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790d34) {
            ctx->pc = 0x790D60u;
            goto label_790d60;
        }
    }
    ctx->pc = 0x790D3Cu;
    // 0x790d3c: 0x8c821b18  lw          $v0, 0x1B18($a0)
    ctx->pc = 0x790d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6936)));
    // 0x790d40: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x790d40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x790d44: 0xac821b18  sw          $v0, 0x1B18($a0)
    ctx->pc = 0x790d44u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6936), GPR_U32(ctx, 2));
    // 0x790d48: 0x8c831b18  lw          $v1, 0x1B18($a0)
    ctx->pc = 0x790d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 6936)));
    // 0x790d4c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x790D4Cu;
    {
        const bool branch_taken_0x790d4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x790D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790D4Cu;
        // 0x790d50: 0x24b05600  addiu       $s0, $a1, 0x5600 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 22016));
        ctx->in_delay_slot = false;
        if (branch_taken_0x790d4c) {
            ctx->pc = 0x790D60u;
            goto label_790d60;
        }
    }
    ctx->pc = 0x790D54u;
    // 0x790d54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x790d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x790d58: 0xac821b14  sw          $v0, 0x1B14($a0)
    ctx->pc = 0x790d58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 6932), GPR_U32(ctx, 2));
    // 0x790d5c: 0x24b05600  addiu       $s0, $a1, 0x5600
    ctx->pc = 0x790d5cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), 22016));
label_790d60:
    // 0x790d60: 0x8e021b18  lw          $v0, 0x1B18($s0)
    ctx->pc = 0x790d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6936)));
    // 0x790d64: 0x5c40000d  bgtzl       $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x790D64u;
    {
        const bool branch_taken_0x790d64 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x790d64) {
            ctx->pc = 0x790D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790D64u;
            // 0x790d68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790D9Cu;
            goto label_790d9c;
        }
    }
    ctx->pc = 0x790D6Cu;
    // 0x790d6c: 0x8e041b10  lw          $a0, 0x1B10($s0)
    ctx->pc = 0x790d6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6928)));
    // 0x790d70: 0xc207e04  jal         func_81F810
    ctx->pc = 0x790D70u;
    SET_GPR_U32(ctx, 31, 0x790D78u);
    ctx->pc = 0x790D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x790D70u;
    // 0x790d74: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F810u, 0x790D70u, 0x790D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790D78u;
label_790d78:
    // 0x790d78: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x790d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x790d7c: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x790d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x790d80: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x790d80u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x790d84: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x790D84u;
    {
        const bool branch_taken_0x790d84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x790d84) {
            ctx->pc = 0x790D88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x790D84u;
            // 0x790d88: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x790D9Cu;
            goto label_790d9c;
        }
    }
    ctx->pc = 0x790D8Cu;
    // 0x790d8c: 0x8e041b10  lw          $a0, 0x1B10($s0)
    ctx->pc = 0x790d8cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 6928)));
    // 0x790d90: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x790D90u;
    SET_GPR_U32(ctx, 31, 0x790D98u);
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x790D90u, 0x790D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x790D98u;
label_790d98:
    // 0x790d98: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x790d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_790d9c:
    // 0x790d9c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x790d9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x790da0: 0x3e00008  jr          $ra
    ctx->pc = 0x790DA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x790DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x790DA0u;
        // 0x790da4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x790DA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x790DA8u;
}
