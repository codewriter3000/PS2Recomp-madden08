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

// Function: FUN_00567c10
// Address: 0x567c10 - 0x567c98
void FUN_00567c10_0x567c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00567c10_0x567c10");
#endif

    switch (ctx->pc) {
        case 0x567c38u: goto label_567c38;
        case 0x567c44u: goto label_567c44;
        case 0x567c54u: goto label_567c54;
        default: break;
    }

    ctx->pc = 0x567c10u;

    // 0x567c10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x567c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x567c14: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567c14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567c18: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x567c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x567c1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x567c1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x567c20: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x567c20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x567c24: 0x8c620168  lw          $v0, 0x168($v1)
    ctx->pc = 0x567c24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 360)));
    // 0x567c28: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x567C28u;
    {
        const bool branch_taken_0x567c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x567c28) {
            ctx->pc = 0x567C4Cu;
            goto label_567c4c;
        }
    }
    ctx->pc = 0x567C30u;
    // 0x567c30: 0xc167822  jal         func_59E088
    ctx->pc = 0x567C30u;
    SET_GPR_U32(ctx, 31, 0x567C38u);
    ctx->pc = 0x59E088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E088u, 0x567C30u, 0x567C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567C38u;
label_567c38:
    // 0x567c38: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567c38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567c3c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x567C3Cu;
    SET_GPR_U32(ctx, 31, 0x567C44u);
    ctx->pc = 0x567C40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x567C3Cu;
    // 0x567c40: 0x8c440168  lw          $a0, 0x168($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 360)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x567C3Cu, 0x567C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567C44u;
label_567c44:
    // 0x567c44: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x567c44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567c48: 0xac500168  sw          $s0, 0x168($v0)
    ctx->pc = 0x567c48u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 360), GPR_U32(ctx, 16));
label_567c4c:
    // 0x567c4c: 0xc154890  jal         func_552240
    ctx->pc = 0x567C4Cu;
    SET_GPR_U32(ctx, 31, 0x567C54u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x567C4Cu, 0x567C54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x567C54u;
label_567c54:
    // 0x567c54: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x567c54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x567c58: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x567c58u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x567c5c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x567C5Cu;
    {
        const bool branch_taken_0x567c5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x567C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567C5Cu;
        // 0x567c60: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567c5c) {
            ctx->pc = 0x567C6Cu;
            goto label_567c6c;
        }
    }
    ctx->pc = 0x567C64u;
    // 0x567c64: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x567c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x567c68: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x567c68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_567c6c:
    // 0x567c6c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x567C6Cu;
    {
        const bool branch_taken_0x567c6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x567C70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567C6Cu;
        // 0x567c70: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567c6c) {
            ctx->pc = 0x567C7Cu;
            goto label_567c7c;
        }
    }
    ctx->pc = 0x567C74u;
    // 0x567c74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x567C74u;
    {
        const bool branch_taken_0x567c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x567C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567C74u;
        // 0x567c78: 0xac400268  sw          $zero, 0x268($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 616), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x567c74) {
            ctx->pc = 0x567C88u;
            goto label_567c88;
        }
    }
    ctx->pc = 0x567C7Cu;
label_567c7c:
    // 0x567c7c: 0x8f8391b4  lw          $v1, -0x6E4C($gp)
    ctx->pc = 0x567c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x567c80: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x567c80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x567c84: 0xac620268  sw          $v0, 0x268($v1)
    ctx->pc = 0x567c84u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 616), GPR_U32(ctx, 2));
label_567c88:
    // 0x567c88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x567c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x567c8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x567c8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x567c90: 0x3e00008  jr          $ra
    ctx->pc = 0x567C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x567C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x567C90u;
        // 0x567c94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x567C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x567C98u;
}
