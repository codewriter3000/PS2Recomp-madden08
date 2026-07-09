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

// Function: FUN_006dc8b8
// Address: 0x6dc8b8 - 0x6dc918
void FUN_006dc8b8_0x6dc8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006dc8b8_0x6dc8b8");
#endif

    switch (ctx->pc) {
        case 0x6dc8ccu: goto label_6dc8cc;
        case 0x6dc8e0u: goto label_6dc8e0;
        default: break;
    }

    ctx->pc = 0x6dc8b8u;

    // 0x6dc8b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dc8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dc8bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6dc8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6dc8c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dc8c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dc8c4: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6DC8C4u;
    SET_GPR_U32(ctx, 31, 0x6DC8CCu);
    ctx->pc = 0x6DC8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC8C4u;
    // 0x6dc8c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6DC8C4u, 0x6DC8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC8CCu;
label_6dc8cc:
    // 0x6dc8cc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6DC8CCu;
    {
        const bool branch_taken_0x6dc8cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC8CCu;
        // 0x6dc8d0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc8cc) {
            ctx->pc = 0x6DC908u;
            goto label_6dc908;
        }
    }
    ctx->pc = 0x6DC8D4u;
    // 0x6dc8d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x6dc8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x6dc8d8: 0xc11ae84  jal         func_46BA10
    ctx->pc = 0x6DC8D8u;
    SET_GPR_U32(ctx, 31, 0x6DC8E0u);
    ctx->pc = 0x6DC8DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC8D8u;
    // 0x6dc8dc: 0x24843560  addiu       $a0, $a0, 0x3560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BA10u, 0x6DC8D8u, 0x6DC8E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC8E0u;
label_6dc8e0:
    // 0x6dc8e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DC8E0u;
    {
        const bool branch_taken_0x6dc8e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DC8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC8E0u;
        // 0x6dc8e4: 0x24020356  addiu       $v0, $zero, 0x356 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 854));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc8e0) {
            ctx->pc = 0x6DC904u;
            goto label_6dc904;
        }
    }
    ctx->pc = 0x6DC8E8u;
    // 0x6dc8e8: 0x2403027e  addiu       $v1, $zero, 0x27E
    ctx->pc = 0x6dc8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 638));
    // 0x6dc8ec: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x6dc8ecu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6dc8f0: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DC8F0u;
    {
        const bool branch_taken_0x6dc8f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dc8f0) {
            ctx->pc = 0x6DC8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DC8F0u;
            // 0x6dc8f4: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DC8F8u;
            goto label_6dc8f8;
        }
    }
    ctx->pc = 0x6DC8F8u;
label_6dc8f8:
    // 0x6dc8f8: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x6dc8f8u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6dc8fc: 0x1012  mflo        $v0
    ctx->pc = 0x6dc8fcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6dc900: 0x2450ff94  addiu       $s0, $v0, -0x6C
    ctx->pc = 0x6dc900u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967188));
label_6dc904:
    // 0x6dc904: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6dc904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6dc908:
    // 0x6dc908: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc908u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc90c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6dc90cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc910: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC910u;
        // 0x6dc914: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC918u;
}
