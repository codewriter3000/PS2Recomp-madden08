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

// Function: sub_0046BEB8
// Address: 0x46beb8 - 0x46bf68
void sub_0046BEB8_0x46beb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046BEB8_0x46beb8");
#endif

    switch (ctx->pc) {
        case 0x46bee0u: goto label_46bee0;
        case 0x46bef4u: goto label_46bef4;
        case 0x46bf18u: goto label_46bf18;
        case 0x46bf28u: goto label_46bf28;
        default: break;
    }

    ctx->pc = 0x46beb8u;

    // 0x46beb8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x46beb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x46bebc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46bebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x46bec0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x46bec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x46bec4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46bec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bec8: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x46bec8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46becc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x46beccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x46bed0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46bed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x46bed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46bed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46bed8: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BED8u;
    SET_GPR_U32(ctx, 31, 0x46BEE0u);
    ctx->pc = 0x46BEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BED8u;
    // 0x46bedc: 0x241301c0  addiu       $s3, $zero, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BED8u, 0x46BEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BEE0u;
label_46bee0:
    // 0x46bee0: 0x241001e0  addiu       $s0, $zero, 0x1E0
    ctx->pc = 0x46bee0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x46bee4: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x46bee4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x46bee8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46bee8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46beec: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BEECu;
    SET_GPR_U32(ctx, 31, 0x46BEF4u);
    ctx->pc = 0x46BEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BEECu;
    // 0x46bef0: 0xae420010  sw          $v0, 0x10($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BEECu, 0x46BEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BEF4u;
label_46bef4:
    // 0x46bef4: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x46bef4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x46bef8: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46BEF8u;
    {
        const bool branch_taken_0x46bef8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x46bef8) {
            ctx->pc = 0x46BEFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BEF8u;
            // 0x46befc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BF00u;
            goto label_46bf00;
        }
    }
    ctx->pc = 0x46BF00u;
label_46bf00:
    // 0x46bf00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46bf00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bf04: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x46bf04u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x46bf08: 0x1012  mflo        $v0
    ctx->pc = 0x46bf08u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x46bf0c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x46bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x46bf10: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BF10u;
    SET_GPR_U32(ctx, 31, 0x46BF18u);
    ctx->pc = 0x46BF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BF10u;
    // 0x46bf14: 0xae420014  sw          $v0, 0x14($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BF10u, 0x46BF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BF18u;
label_46bf18:
    // 0x46bf18: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x46bf18u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x46bf1c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46bf1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46bf20: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BF20u;
    SET_GPR_U32(ctx, 31, 0x46BF28u);
    ctx->pc = 0x46BF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BF20u;
    // 0x46bf24: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BF20u, 0x46BF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BF28u;
label_46bf28:
    // 0x46bf28: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x46bf28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x46bf2c: 0x240301e0  addiu       $v1, $zero, 0x1E0
    ctx->pc = 0x46bf2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x46bf30: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46BF30u;
    {
        const bool branch_taken_0x46bf30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x46bf30) {
            ctx->pc = 0x46BF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BF30u;
            // 0x46bf34: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BF38u;
            goto label_46bf38;
        }
    }
    ctx->pc = 0x46BF38u;
label_46bf38:
    // 0x46bf38: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x46bf38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46bf3c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x46bf3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46bf40: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x46bf40u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x46bf44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46bf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46bf48: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46bf48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46bf4c: 0x1012  mflo        $v0
    ctx->pc = 0x46bf4cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x46bf50: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x46bf50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x46bf54: 0xae42001c  sw          $v0, 0x1C($s2)
    ctx->pc = 0x46bf54u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
    // 0x46bf58: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x46bf58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46bf5c: 0x3e00008  jr          $ra
    ctx->pc = 0x46BF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BF5Cu;
        // 0x46bf60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BF64u;
    // 0x46bf64: 0x0  nop
    ctx->pc = 0x46bf64u;
    // NOP
}
