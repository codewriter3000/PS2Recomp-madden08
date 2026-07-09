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

// Function: FUN_00394ef0
// Address: 0x394ef0 - 0x394f88
void FUN_00394ef0_0x394ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00394ef0_0x394ef0");
#endif

    switch (ctx->pc) {
        case 0x394f14u: goto label_394f14;
        case 0x394f58u: goto label_394f58;
        case 0x394f74u: goto label_394f74;
        default: break;
    }

    ctx->pc = 0x394ef0u;

    // 0x394ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x394ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x394ef4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x394ef4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x394ef8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x394ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x394efc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x394efcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394f00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x394f00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x394f04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x394f04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394f08: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x394f08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394f0c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x394F0Cu;
    SET_GPR_U32(ctx, 31, 0x394F14u);
    ctx->pc = 0x394F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394F0Cu;
    // 0x394f10: 0x8e040040  lw          $a0, 0x40($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x394F0Cu, 0x394F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394F14u;
label_394f14:
    // 0x394f14: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x394f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x394f18: 0x12220009  beq         $s1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x394F18u;
    {
        const bool branch_taken_0x394f18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x394F1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F18u;
        // 0x394f1c: 0xae000040  sw          $zero, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394f18) {
            ctx->pc = 0x394F40u;
            goto label_394f40;
        }
    }
    ctx->pc = 0x394F20u;
    // 0x394f20: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x394f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x394f24: 0x5622000e  bnel        $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x394F24u;
    {
        const bool branch_taken_0x394f24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x394f24) {
            ctx->pc = 0x394F28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x394F24u;
            // 0x394f28: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x394F60u;
            goto label_394f60;
        }
    }
    ctx->pc = 0x394F2Cu;
    // 0x394f2c: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x394f30: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394f30u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394f34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394f38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x394F38u;
    {
        const bool branch_taken_0x394f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F38u;
        // 0x394f3c: 0x24a51340  addiu       $a1, $a1, 0x1340 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4928));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394f38) {
            ctx->pc = 0x394F50u;
            goto label_394f50;
        }
    }
    ctx->pc = 0x394F40u;
label_394f40:
    // 0x394f40: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x394f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x394f44: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394f44u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394f48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394f48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394f4c: 0x24a51358  addiu       $a1, $a1, 0x1358
    ctx->pc = 0x394f4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4952));
label_394f50:
    // 0x394f50: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x394F50u;
    SET_GPR_U32(ctx, 31, 0x394F58u);
    ctx->pc = 0x394F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394F50u;
    // 0x394f54: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394F50u, 0x394F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394F58u;
label_394f58:
    // 0x394f58: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x394F58u;
    {
        const bool branch_taken_0x394f58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x394F5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F58u;
        // 0x394f5c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x394f58) {
            ctx->pc = 0x394F78u;
            goto label_394f78;
        }
    }
    ctx->pc = 0x394F60u;
label_394f60:
    // 0x394f60: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x394f60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x394f64: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x394f64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x394f68: 0x24a51370  addiu       $a1, $a1, 0x1370
    ctx->pc = 0x394f68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4976));
    // 0x394f6c: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x394F6Cu;
    SET_GPR_U32(ctx, 31, 0x394F74u);
    ctx->pc = 0x394F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x394F6Cu;
    // 0x394f70: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x394F6Cu, 0x394F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x394F74u;
label_394f74:
    // 0x394f74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x394f74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_394f78:
    // 0x394f78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x394f78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x394f7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x394f7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x394f80: 0x3e00008  jr          $ra
    ctx->pc = 0x394F80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x394F84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x394F80u;
        // 0x394f84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x394F80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x394F88u;
}
