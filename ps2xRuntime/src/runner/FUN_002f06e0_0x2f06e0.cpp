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

// Function: FUN_002f06e0
// Address: 0x2f06e0 - 0x2f0738
void FUN_002f06e0_0x2f06e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f06e0_0x2f06e0");
#endif

    ctx->pc = 0x2f06e0u;

    // 0x2f06e0: 0x8c870000  lw          $a3, 0x0($a0)
    ctx->pc = 0x2f06e0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2f06e4: 0x3c03cccc  lui         $v1, 0xCCCC
    ctx->pc = 0x2f06e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)52428 << 16));
    // 0x2f06e8: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x2f06e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x2f06ec: 0x3463cccd  ori         $v1, $v1, 0xCCCD
    ctx->pc = 0x2f06ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)52429);
    // 0x2f06f0: 0x8c8611a8  lw          $a2, 0x11A8($a0)
    ctx->pc = 0x2f06f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4520)));
    // 0x2f06f4: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x2f06f4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x2f06f8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x2f06f8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2f06fc: 0x50c00001  beql        $a2, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2F06FCu;
    {
        const bool branch_taken_0x2f06fc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f06fc) {
            ctx->pc = 0x2F0700u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F06FCu;
            // 0x2f0700: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0704u;
            goto label_2f0704;
        }
    }
    ctx->pc = 0x2F0704u;
label_2f0704:
    // 0x2f0704: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x2f0704u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
    // 0x2f0708: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2f0708u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x2f070c: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x2f070cu;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2f0710: 0x1810  mfhi        $v1
    ctx->pc = 0x2f0710u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2f0714: 0x4610005  bgez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x2F0714u;
    {
        const bool branch_taken_0x2f0714 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x2F0718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0714u;
        // 0x2f0718: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0714) {
            ctx->pc = 0x2F072Cu;
            goto label_2f072c;
        }
    }
    ctx->pc = 0x2F071Cu;
    // 0x2f071c: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x2f071cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x2f0720: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x2f0720u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2f0724: 0x3e00008  jr          $ra
    ctx->pc = 0x2F0724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0724u;
        // 0x2f0728: 0x871021  addu        $v0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F072Cu;
label_2f072c:
    // 0x2f072c: 0x622018  mult        $a0, $v1, $v0
    ctx->pc = 0x2f072cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x2f0730: 0x3e00008  jr          $ra
    ctx->pc = 0x2F0730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F0734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0730u;
        // 0x2f0734: 0x871021  addu        $v0, $a0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F0738u;
}
