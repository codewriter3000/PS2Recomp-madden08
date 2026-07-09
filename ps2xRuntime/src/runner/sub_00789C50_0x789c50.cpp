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

// Function: sub_00789C50
// Address: 0x789c50 - 0x789cd8
void sub_00789C50_0x789c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00789C50_0x789c50");
#endif

    switch (ctx->pc) {
        case 0x789c6cu: goto label_789c6c;
        default: break;
    }

    ctx->pc = 0x789c50u;

    // 0x789c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x789c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x789c54: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x789c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x789c58: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x789c58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x789c5c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x789c5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x789c60: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789c60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789c64: 0xc1e24cc  jal         func_789330
    ctx->pc = 0x789C64u;
    SET_GPR_U32(ctx, 31, 0x789C6Cu);
    ctx->pc = 0x789C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789C64u;
    // 0x789c68: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x789330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x789330u, 0x789C64u, 0x789C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789C6Cu;
label_789c6c:
    // 0x789c6c: 0x4420013  bltzl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x789C6Cu;
    {
        const bool branch_taken_0x789c6c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x789c6c) {
            ctx->pc = 0x789C70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789C6Cu;
            // 0x789c70: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789CBCu;
            goto label_789cbc;
        }
    }
    ctx->pc = 0x789C74u;
    // 0x789c74: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x789c74u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x789c78: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x789c78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x789c7c: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x789C7Cu;
    {
        const bool branch_taken_0x789c7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x789c7c) {
            ctx->pc = 0x789C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789C7Cu;
            // 0x789c80: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789C90u;
            goto label_789c90;
        }
    }
    ctx->pc = 0x789C84u;
    // 0x789c84: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x789c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x789c88: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x789c88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x789c8c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x789c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_789c90:
    // 0x789c90: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x789C90u;
    {
        const bool branch_taken_0x789c90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x789c90) {
            ctx->pc = 0x789C94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x789C90u;
            // 0x789c94: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x789CA4u;
            goto label_789ca4;
        }
    }
    ctx->pc = 0x789C98u;
    // 0x789c98: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x789c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x789c9c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x789c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x789ca0: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x789ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_789ca4:
    // 0x789ca4: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x789CA4u;
    {
        const bool branch_taken_0x789ca4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x789CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789CA4u;
        // 0x789ca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789ca4) {
            ctx->pc = 0x789CB8u;
            goto label_789cb8;
        }
    }
    ctx->pc = 0x789CACu;
    // 0x789cac: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x789cacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x789cb0: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x789cb0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x789cb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x789cb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_789cb8:
    // 0x789cb8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x789cb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_789cbc:
    // 0x789cbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x789cbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789cc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789cc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x789CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789CC4u;
        // 0x789cc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x789CCCu;
    // 0x789ccc: 0x0  nop
    ctx->pc = 0x789cccu;
    // NOP
    // 0x789cd0: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x789cd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x789cd4: 0x0  nop
    ctx->pc = 0x789cd4u;
    // NOP
}
