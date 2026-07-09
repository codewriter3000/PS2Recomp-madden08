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

// Function: sub_0046BE08
// Address: 0x46be08 - 0x46beb8
void sub_0046BE08_0x46be08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046BE08_0x46be08");
#endif

    switch (ctx->pc) {
        case 0x46be30u: goto label_46be30;
        case 0x46be44u: goto label_46be44;
        case 0x46be68u: goto label_46be68;
        case 0x46be78u: goto label_46be78;
        default: break;
    }

    ctx->pc = 0x46be08u;

    // 0x46be08: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x46be08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x46be0c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x46be0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x46be10: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x46be10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x46be14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x46be14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46be18: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x46be18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46be1c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x46be1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x46be20: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x46be20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x46be24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x46be24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x46be28: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BE28u;
    SET_GPR_U32(ctx, 31, 0x46BE30u);
    ctx->pc = 0x46BE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BE28u;
    // 0x46be2c: 0x241301c0  addiu       $s3, $zero, 0x1C0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BE28u, 0x46BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BE30u;
label_46be30:
    // 0x46be30: 0x241001e0  addiu       $s0, $zero, 0x1E0
    ctx->pc = 0x46be30u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x46be34: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x46be34u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x46be38: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46be38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46be3c: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BE3Cu;
    SET_GPR_U32(ctx, 31, 0x46BE44u);
    ctx->pc = 0x46BE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BE3Cu;
    // 0x46be40: 0xae420000  sw          $v0, 0x0($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BE3Cu, 0x46BE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BE44u;
label_46be44:
    // 0x46be44: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x46be44u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x46be48: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46BE48u;
    {
        const bool branch_taken_0x46be48 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x46be48) {
            ctx->pc = 0x46BE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BE48u;
            // 0x46be4c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BE50u;
            goto label_46be50;
        }
    }
    ctx->pc = 0x46BE50u;
label_46be50:
    // 0x46be50: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46be50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46be54: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x46be54u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x46be58: 0x1012  mflo        $v0
    ctx->pc = 0x46be58u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x46be5c: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x46be5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x46be60: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BE60u;
    SET_GPR_U32(ctx, 31, 0x46BE68u);
    ctx->pc = 0x46BE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BE60u;
    // 0x46be64: 0xae420004  sw          $v0, 0x4($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BE60u, 0x46BE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BE68u;
label_46be68:
    // 0x46be68: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x46be68u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x46be6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x46be6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46be70: 0xc11af60  jal         func_46BD80
    ctx->pc = 0x46BE70u;
    SET_GPR_U32(ctx, 31, 0x46BE78u);
    ctx->pc = 0x46BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x46BE70u;
    // 0x46be74: 0xae420008  sw          $v0, 0x8($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BD80u, 0x46BE70u, 0x46BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46BE78u;
label_46be78:
    // 0x46be78: 0x531018  mult        $v0, $v0, $s3
    ctx->pc = 0x46be78u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x46be7c: 0x240301e0  addiu       $v1, $zero, 0x1E0
    ctx->pc = 0x46be7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 480));
    // 0x46be80: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46BE80u;
    {
        const bool branch_taken_0x46be80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x46be80) {
            ctx->pc = 0x46BE84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46BE80u;
            // 0x46be84: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x46BE88u;
            goto label_46be88;
        }
    }
    ctx->pc = 0x46BE88u;
label_46be88:
    // 0x46be88: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x46be88u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x46be8c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x46be8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x46be90: 0x50001a  div         $zero, $v0, $s0
    ctx->pc = 0x46be90u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x46be94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46be94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46be98: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x46be98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x46be9c: 0x1012  mflo        $v0
    ctx->pc = 0x46be9cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x46bea0: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x46bea0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x46bea4: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x46bea4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x46bea8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x46bea8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x46beac: 0x3e00008  jr          $ra
    ctx->pc = 0x46BEACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46BEACu;
        // 0x46beb0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46BEACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46BEB4u;
    // 0x46beb4: 0x0  nop
    ctx->pc = 0x46beb4u;
    // NOP
}
