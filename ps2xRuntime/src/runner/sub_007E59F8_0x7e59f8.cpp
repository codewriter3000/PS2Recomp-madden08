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

// Function: sub_007E59F8
// Address: 0x7e59f8 - 0x7e5a98
void sub_007E59F8_0x7e59f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E59F8_0x7e59f8");
#endif

    switch (ctx->pc) {
        case 0x7e5a4cu: goto label_7e5a4c;
        case 0x7e5a78u: goto label_7e5a78;
        default: break;
    }

    ctx->pc = 0x7e59f8u;

    // 0x7e59f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7e59f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7e59fc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7e59fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7e5a00: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7e5a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7e5a04: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7e5a04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5a08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7e5a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7e5a0c: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7e5a0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5a10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7e5a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7e5a14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7e5a14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5a18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7e5a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7e5a1c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7e5a1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5a20: 0x12000015  beqz        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x7E5A20u;
    {
        const bool branch_taken_0x7e5a20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5A20u;
        // 0x7e5a24: 0xafa70000  sw          $a3, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5a20) {
            ctx->pc = 0x7E5A78u;
            goto label_7e5a78;
        }
    }
    ctx->pc = 0x7E5A28u;
    // 0x7e5a28: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7e5a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e5a2c: 0x50400013  beql        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x7E5A2Cu;
    {
        const bool branch_taken_0x7e5a2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7e5a2c) {
            ctx->pc = 0x7E5A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E5A2Cu;
            // 0x7e5a30: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E5A7Cu;
            goto label_7e5a7c;
        }
    }
    ctx->pc = 0x7E5A34u;
    // 0x7e5a34: 0x10e00010  beqz        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E5A34u;
    {
        const bool branch_taken_0x7e5a34 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E5A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5A34u;
        // 0x7e5a38: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5a34) {
            ctx->pc = 0x7E5A78u;
            goto label_7e5a78;
        }
    }
    ctx->pc = 0x7E5A3Cu;
    // 0x7e5a3c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x7e5a3cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7e5a40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e5a40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5a44: 0xc1f8ba4  jal         func_7E2E90
    ctx->pc = 0x7E5A44u;
    SET_GPR_U32(ctx, 31, 0x7E5A4Cu);
    ctx->pc = 0x7E5A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5A44u;
    // 0x7e5a48: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E2E90u, 0x7E5A44u, 0x7E5A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5A4Cu;
label_7e5a4c:
    // 0x7e5a4c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7e5a4cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5a50: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7e5a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7e5a54: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7E5A54u;
    {
        const bool branch_taken_0x7e5a54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E5A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5A54u;
        // 0x7e5a58: 0x11302b  sltu        $a2, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5a54) {
            ctx->pc = 0x7E5A78u;
            goto label_7e5a78;
        }
    }
    ctx->pc = 0x7E5A5Cu;
    // 0x7e5a5c: 0x10660006  beq         $v1, $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x7E5A5Cu;
    {
        const bool branch_taken_0x7e5a5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 6));
        ctx->pc = 0x7E5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5A5Cu;
        // 0x7e5a60: 0x8fa80000  lw          $t0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e5a5c) {
            ctx->pc = 0x7E5A78u;
            goto label_7e5a78;
        }
    }
    ctx->pc = 0x7E5A64u;
    // 0x7e5a64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7e5a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5a68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7e5a68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5a6c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7e5a6cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e5a70: 0xc1f8c10  jal         func_7E3040
    ctx->pc = 0x7E5A70u;
    SET_GPR_U32(ctx, 31, 0x7E5A78u);
    ctx->pc = 0x7E5A74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E5A70u;
    // 0x7e5a74: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3040u, 0x7E5A70u, 0x7E5A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E5A78u;
label_7e5a78:
    // 0x7e5a78: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7e5a78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7e5a7c:
    // 0x7e5a7c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7e5a7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7e5a80: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7e5a80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7e5a84: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7e5a84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e5a88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7e5a88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e5a8c: 0x3e00008  jr          $ra
    ctx->pc = 0x7E5A8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E5A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E5A8Cu;
        // 0x7e5a90: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E5A8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E5A94u;
    // 0x7e5a94: 0x0  nop
    ctx->pc = 0x7e5a94u;
    // NOP
}
