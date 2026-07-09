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

// Function: FUN_004b5088
// Address: 0x4b5088 - 0x4b50f0
void FUN_004b5088_0x4b5088(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b5088_0x4b5088");
#endif

    switch (ctx->pc) {
        case 0x4b50a8u: goto label_4b50a8;
        case 0x4b50ccu: goto label_4b50cc;
        default: break;
    }

    ctx->pc = 0x4b5088u;

    // 0x4b5088: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4b5088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4b508c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4b508cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4b5090: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4b5090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4b5094: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4b5094u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b5098: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b5098u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b509c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4b509cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b50a0: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4B50A0u;
    SET_GPR_U32(ctx, 31, 0x4B50A8u);
    ctx->pc = 0x4B50A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B50A0u;
    // 0x4b50a4: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4B50A0u, 0x4B50A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B50A8u;
label_4b50a8:
    // 0x4b50a8: 0x3045ffff  andi        $a1, $v0, 0xFFFF
    ctx->pc = 0x4b50a8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4b50ac: 0x24a2ffab  addiu       $v0, $a1, -0x55
    ctx->pc = 0x4b50acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967211));
    // 0x4b50b0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4b50b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4b50b4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4B50B4u;
    {
        const bool branch_taken_0x4b50b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B50B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B50B4u;
        // 0x4b50b8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b50b4) {
            ctx->pc = 0x4B50C4u;
            goto label_4b50c4;
        }
    }
    ctx->pc = 0x4B50BCu;
    // 0x4b50bc: 0x14a20007  bne         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4B50BCu;
    {
        const bool branch_taken_0x4b50bc = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4B50C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B50BCu;
        // 0x4b50c0: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b50bc) {
            ctx->pc = 0x4B50DCu;
            goto label_4b50dc;
        }
    }
    ctx->pc = 0x4B50C4u;
label_4b50c4:
    // 0x4b50c4: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4B50C4u;
    SET_GPR_U32(ctx, 31, 0x4B50CCu);
    ctx->pc = 0x4B50C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B50C4u;
    // 0x4b50c8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4B50C4u, 0x4B50CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B50CCu;
label_4b50cc:
    // 0x4b50cc: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x4b50ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4b50d0: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x4b50d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x4b50d4: 0x2c710001  sltiu       $s1, $v1, 0x1
    ctx->pc = 0x4b50d4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4b50d8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x4b50d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_4b50dc:
    // 0x4b50dc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4b50dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b50e0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4b50e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b50e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b50e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b50e8: 0x3e00008  jr          $ra
    ctx->pc = 0x4B50E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B50ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B50E8u;
        // 0x4b50ec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B50E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B50F0u;
}
