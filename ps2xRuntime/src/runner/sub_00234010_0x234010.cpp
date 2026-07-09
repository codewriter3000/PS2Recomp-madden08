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

// Function: sub_00234010
// Address: 0x234010 - 0x234088
void sub_00234010_0x234010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234010_0x234010");
#endif

    switch (ctx->pc) {
        case 0x234038u: goto label_234038;
        case 0x23404cu: goto label_23404c;
        case 0x23405cu: goto label_23405c;
        default: break;
    }

    ctx->pc = 0x234010u;

    // 0x234010: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x234010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x234014: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x234014u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234018: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x234018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23401c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23401cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x234020: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x234020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234024: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x234024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x234028: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x234028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23402c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23402cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x234030: 0xc11c5d4  jal         func_471750
    ctx->pc = 0x234030u;
    SET_GPR_U32(ctx, 31, 0x234038u);
    ctx->pc = 0x234034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234030u;
    // 0x234034: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471750u, 0x234030u, 0x234038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234038u;
label_234038:
    // 0x234038: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x234038u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x23403c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23403Cu;
    {
        const bool branch_taken_0x23403c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x234040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23403Cu;
        // 0x234040: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23403c) {
            ctx->pc = 0x234064u;
            goto label_234064;
        }
    }
    ctx->pc = 0x234044u;
    // 0x234044: 0xc11c5dc  jal         func_471770
    ctx->pc = 0x234044u;
    SET_GPR_U32(ctx, 31, 0x23404Cu);
    ctx->pc = 0x234048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234044u;
    // 0x234048: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471770u, 0x234044u, 0x23404Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23404Cu;
label_23404c:
    // 0x23404c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23404cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234050: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x234050u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234054: 0xc11c67c  jal         func_4719F0
    ctx->pc = 0x234054u;
    SET_GPR_U32(ctx, 31, 0x23405Cu);
    ctx->pc = 0x234058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234054u;
    // 0x234058: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4719F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4719F0u, 0x234054u, 0x23405Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23405Cu;
label_23405c:
    // 0x23405c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x23405Cu;
    {
        const bool branch_taken_0x23405c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23405Cu;
        // 0x234060: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23405c) {
            ctx->pc = 0x234070u;
            goto label_234070;
        }
    }
    ctx->pc = 0x234064u;
label_234064:
    // 0x234064: 0x9043b470  lbu         $v1, -0x4B90($v0)
    ctx->pc = 0x234064u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294947952)));
    // 0x234068: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x234068u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x23406c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23406cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_234070:
    // 0x234070: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x234070u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234074: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x234074u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x234078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x234078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23407c: 0x3e00008  jr          $ra
    ctx->pc = 0x23407Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x234080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23407Cu;
        // 0x234080: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23407Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x234084u;
    // 0x234084: 0x0  nop
    ctx->pc = 0x234084u;
    // NOP
}
