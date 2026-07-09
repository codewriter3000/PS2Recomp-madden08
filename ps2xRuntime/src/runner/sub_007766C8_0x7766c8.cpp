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

// Function: sub_007766C8
// Address: 0x7766c8 - 0x776720
void sub_007766C8_0x7766c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007766C8_0x7766c8");
#endif

    switch (ctx->pc) {
        case 0x7766d4u: goto label_7766d4;
        default: break;
    }

    ctx->pc = 0x7766c8u;

    // 0x7766c8: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x7766c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x7766cc: 0x14800003  bnez        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7766CCu;
    {
        const bool branch_taken_0x7766cc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x7766D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7766CCu;
        // 0x7766d0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7766cc) {
            ctx->pc = 0x7766DCu;
            goto label_7766dc;
        }
    }
    ctx->pc = 0x7766D4u;
label_7766d4:
    // 0x7766d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7766D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7766D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7766D4u;
        // 0x7766d8: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7766D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7766DCu;
label_7766dc:
    // 0x7766dc: 0x24a3001f  addiu       $v1, $a1, 0x1F
    ctx->pc = 0x7766dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 31));
    // 0x7766e0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x7766e0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7766e4: 0xa2180b  movn        $v1, $a1, $v0
    ctx->pc = 0x7766e4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x7766e8: 0x31943  sra         $v1, $v1, 5
    ctx->pc = 0x7766e8u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 5));
    // 0x7766ec: 0x32140  sll         $a0, $v1, 5
    ctx->pc = 0x7766ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 5));
    // 0x7766f0: 0xa41823  subu        $v1, $a1, $a0
    ctx->pc = 0x7766f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7766f4: 0x2462fff8  addiu       $v0, $v1, -0x8
    ctx->pc = 0x7766f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967288));
    // 0x7766f8: 0x2c420010  sltiu       $v0, $v0, 0x10
    ctx->pc = 0x7766f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x7766fc: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7766FCu;
    {
        const bool branch_taken_0x7766fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x776700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7766FCu;
        // 0x776700: 0x2c620010  sltiu       $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7766fc) {
            ctx->pc = 0x7766D4u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7766d4;
        }
    }
    ctx->pc = 0x776704u;
    // 0x776704: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x776704u;
    {
        const bool branch_taken_0x776704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x776708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776704u;
        // 0x776708: 0x51080  sll         $v0, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x776704) {
            ctx->pc = 0x776714u;
            goto label_776714;
        }
    }
    ctx->pc = 0x77670Cu;
    // 0x77670c: 0x3e00008  jr          $ra
    ctx->pc = 0x77670Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77670Cu;
        // 0x776710: 0x24420020  addiu       $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77670Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x776714u;
label_776714:
    // 0x776714: 0x3e00008  jr          $ra
    ctx->pc = 0x776714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x776718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x776714u;
        // 0x776718: 0x2442ffe0  addiu       $v0, $v0, -0x20 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967264));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x776714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77671Cu;
    // 0x77671c: 0x0  nop
    ctx->pc = 0x77671cu;
    // NOP
}
