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

// Function: sub_006DFF20
// Address: 0x6dff20 - 0x6dffa8
void sub_006DFF20_0x6dff20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DFF20_0x6dff20");
#endif

    switch (ctx->pc) {
        case 0x6dff60u: goto label_6dff60;
        case 0x6dff98u: goto label_6dff98;
        default: break;
    }

    ctx->pc = 0x6dff20u;

    // 0x6dff20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6dff20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6dff24: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x6dff24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dff28: 0x480000f  bltz        $a0, . + 4 + (0xF << 2)
    ctx->pc = 0x6DFF28u;
    {
        const bool branch_taken_0x6dff28 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6DFF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFF28u;
        // 0x6dff2c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dff28) {
            ctx->pc = 0x6DFF68u;
            goto label_6dff68;
        }
    }
    ctx->pc = 0x6DFF30u;
    // 0x6dff30: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6dff30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6dff34: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dff34u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dff38: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x6dff38u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6dff3c: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DFF3Cu;
    {
        const bool branch_taken_0x6dff3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dff3c) {
            ctx->pc = 0x6DFF40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DFF3Cu;
            // 0x6dff40: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DFF44u;
            goto label_6dff44;
        }
    }
    ctx->pc = 0x6DFF44u;
label_6dff44:
    // 0x6dff44: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x6dff44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6dff48: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6dff48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dff4c: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x6dff4cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dff50: 0x3812  mflo        $a3
    ctx->pc = 0x6dff50u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dff54: 0x4010  mfhi        $t0
    ctx->pc = 0x6dff54u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6dff58: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFF58u;
    SET_GPR_U32(ctx, 31, 0x6DFF60u);
    ctx->pc = 0x6DFF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFF58u;
    // 0x6dff5c: 0x24c69b40  addiu       $a2, $a2, -0x64C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFF58u, 0x6DFF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFF60u;
label_6dff60:
    // 0x6dff60: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6DFF60u;
    {
        const bool branch_taken_0x6dff60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFF60u;
        // 0x6dff64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dff60) {
            ctx->pc = 0x6DFF9Cu;
            goto label_6dff9c;
        }
    }
    ctx->pc = 0x6DFF68u;
label_6dff68:
    // 0x6dff68: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x6dff68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x6dff6c: 0x42023  negu        $a0, $a0
    ctx->pc = 0x6dff6cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
    // 0x6dff70: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x6dff70u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6dff74: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DFF74u;
    {
        const bool branch_taken_0x6dff74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6dff74) {
            ctx->pc = 0x6DFF78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DFF74u;
            // 0x6dff78: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DFF7Cu;
            goto label_6dff7c;
        }
    }
    ctx->pc = 0x6DFF7Cu;
label_6dff7c:
    // 0x6dff7c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6dff7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6dff80: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6dff80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dff84: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x6dff84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dff88: 0x3812  mflo        $a3
    ctx->pc = 0x6dff88u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x6dff8c: 0x4010  mfhi        $t0
    ctx->pc = 0x6dff8cu;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x6dff90: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DFF90u;
    SET_GPR_U32(ctx, 31, 0x6DFF98u);
    ctx->pc = 0x6DFF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFF90u;
    // 0x6dff94: 0x24c69b48  addiu       $a2, $a2, -0x64B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DFF90u, 0x6DFF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFF98u;
label_6dff98:
    // 0x6dff98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dff98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6dff9c:
    // 0x6dff9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFF9Cu;
        // 0x6dffa0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFFA4u;
    // 0x6dffa4: 0x0  nop
    ctx->pc = 0x6dffa4u;
    // NOP
}
