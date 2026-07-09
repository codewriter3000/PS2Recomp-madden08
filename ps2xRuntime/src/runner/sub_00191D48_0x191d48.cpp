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

// Function: sub_00191D48
// Address: 0x191d48 - 0x191dd0
void sub_00191D48_0x191d48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00191D48_0x191d48");
#endif

    switch (ctx->pc) {
        case 0x191d70u: goto label_191d70;
        case 0x191d78u: goto label_191d78;
        case 0x191db0u: goto label_191db0;
        default: break;
    }

    ctx->pc = 0x191d48u;

    // 0x191d48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x191d48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x191d4c: 0x8f84d6c8  lw          $a0, -0x2938($gp)
    ctx->pc = 0x191d4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
    // 0x191d50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x191d50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x191d54: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x191d54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x191d58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x191d58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x191d5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x191d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x191d60: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x191d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x191d64: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x191D64u;
    {
        const bool branch_taken_0x191d64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x191D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D64u;
        // 0x191d68: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191d64) {
            ctx->pc = 0x191DA8u;
            goto label_191da8;
        }
    }
    ctx->pc = 0x191D6Cu;
    // 0x191d6c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x191d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_191d70:
    // 0x191d70: 0xc0646d0  jal         func_191B40
    ctx->pc = 0x191D70u;
    SET_GPR_U32(ctx, 31, 0x191D78u);
    ctx->pc = 0x191D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x191D70u;
    // 0x191d74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x191B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191B40u, 0x191D70u, 0x191D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191D78u;
label_191d78:
    // 0x191d78: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x191D78u;
    {
        const bool branch_taken_0x191d78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x191D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D78u;
        // 0x191d7c: 0x8f82d6c8  lw          $v0, -0x2938($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191d78) {
            ctx->pc = 0x191D90u;
            goto label_191d90;
        }
    }
    ctx->pc = 0x191D80u;
    // 0x191d80: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x191d80u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x191d84: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x191d84u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x191d88: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x191d88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x191d8c: 0xac500114  sw          $s0, 0x114($v0)
    ctx->pc = 0x191d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 276), GPR_U32(ctx, 16));
label_191d90:
    // 0x191d90: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x191d90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x191d94: 0x2e020008  sltiu       $v0, $s0, 0x8
    ctx->pc = 0x191d94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x191d98: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x191D98u;
    {
        const bool branch_taken_0x191d98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x191D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191D98u;
        // 0x191d9c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191d98) {
            ctx->pc = 0x191D70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_191d70;
        }
    }
    ctx->pc = 0x191DA0u;
    // 0x191da0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x191DA0u;
    {
        const bool branch_taken_0x191da0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x191DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DA0u;
        // 0x191da4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x191da0) {
            ctx->pc = 0x191DBCu;
            goto label_191dbc;
        }
    }
    ctx->pc = 0x191DA8u;
label_191da8:
    // 0x191da8: 0xc0646c8  jal         func_191B20
    ctx->pc = 0x191DA8u;
    SET_GPR_U32(ctx, 31, 0x191DB0u);
    ctx->pc = 0x191B20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x191B20u, 0x191DA8u, 0x191DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x191DB0u;
label_191db0:
    // 0x191db0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x191db0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191db4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x191db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x191db8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x191db8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_191dbc:
    // 0x191dbc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x191dbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x191dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x191dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x191dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x191DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x191DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x191DC4u;
        // 0x191dc8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x191DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x191DCCu;
    // 0x191dcc: 0x0  nop
    ctx->pc = 0x191dccu;
    // NOP
}
