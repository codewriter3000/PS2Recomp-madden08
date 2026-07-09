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

// Function: sub_0076C5E0
// Address: 0x76c5e0 - 0x76c678
void sub_0076C5E0_0x76c5e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076C5E0_0x76c5e0");
#endif

    switch (ctx->pc) {
        case 0x76c620u: goto label_76c620;
        case 0x76c668u: goto label_76c668;
        default: break;
    }

    ctx->pc = 0x76c5e0u;

    // 0x76c5e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x76c5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x76c5e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x76c5e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x76c5e8: 0x8c820d10  lw          $v0, 0xD10($a0)
    ctx->pc = 0x76c5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3344)));
    // 0x76c5ec: 0x5040001b  beql        $v0, $zero, . + 4 + (0x1B << 2)
    ctx->pc = 0x76C5ECu;
    {
        const bool branch_taken_0x76c5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x76c5ec) {
            ctx->pc = 0x76C5F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76C5ECu;
            // 0x76c5f0: 0x24840e10  addiu       $a0, $a0, 0xE10 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3600));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76C65Cu;
            goto label_76c65c;
        }
    }
    ctx->pc = 0x76C5F4u;
    // 0x76c5f4: 0x90820f28  lbu         $v0, 0xF28($a0)
    ctx->pc = 0x76c5f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3880)));
    // 0x76c5f8: 0x2c42004a  sltiu       $v0, $v0, 0x4A
    ctx->pc = 0x76c5f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)74) ? 1 : 0);
    // 0x76c5fc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x76C5FCu;
    {
        const bool branch_taken_0x76c5fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C5FCu;
        // 0x76c600: 0x2407004a  addiu       $a3, $zero, 0x4A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 74));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c5fc) {
            ctx->pc = 0x76C608u;
            goto label_76c608;
        }
    }
    ctx->pc = 0x76C604u;
    // 0x76c604: 0x90870f28  lbu         $a3, 0xF28($a0)
    ctx->pc = 0x76c604u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 3880)));
label_76c608:
    // 0x76c608: 0x10e00017  beqz        $a3, . + 4 + (0x17 << 2)
    ctx->pc = 0x76C608u;
    {
        const bool branch_taken_0x76c608 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C608u;
        // 0x76c60c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c608) {
            ctx->pc = 0x76C668u;
            goto label_76c668;
        }
    }
    ctx->pc = 0x76C610u;
    // 0x76c610: 0x24890f29  addiu       $t1, $a0, 0xF29
    ctx->pc = 0x76c610u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 3881));
    // 0x76c614: 0x24880e10  addiu       $t0, $a0, 0xE10
    ctx->pc = 0x76c614u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 4), 3600));
    // 0x76c618: 0x24060064  addiu       $a2, $zero, 0x64
    ctx->pc = 0x76c618u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x76c61c: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x76c61cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_76c620:
    // 0x76c620: 0x1251821  addu        $v1, $t1, $a1
    ctx->pc = 0x76c620u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 5)));
    // 0x76c624: 0x50ca0001  beql        $a2, $t2, . + 4 + (0x1 << 2)
    ctx->pc = 0x76C624u;
    {
        const bool branch_taken_0x76c624 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 10));
        if (branch_taken_0x76c624) {
            ctx->pc = 0x76C628u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76C624u;
            // 0x76c628: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x76C62Cu;
            goto label_76c62c;
        }
    }
    ctx->pc = 0x76C62Cu;
label_76c62c:
    // 0x76c62c: 0x80620000  lb          $v0, 0x0($v1)
    ctx->pc = 0x76c62cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x76c630: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x76c630u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x76c634: 0x52040  sll         $a0, $a1, 1
    ctx->pc = 0x76c634u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x76c638: 0xa7182b  sltu        $v1, $a1, $a3
    ctx->pc = 0x76c638u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 7)) ? 1 : 0);
    // 0x76c63c: 0x21300  sll         $v0, $v0, 12
    ctx->pc = 0x76c63cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 12));
    // 0x76c640: 0x1042021  addu        $a0, $t0, $a0
    ctx->pc = 0x76c640u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
    // 0x76c644: 0x46001a  div         $zero, $v0, $a2
    ctx->pc = 0x76c644u;
    { int32_t divisor = GPR_S32(ctx, 6);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x76c648: 0x1012  mflo        $v0
    ctx->pc = 0x76c648u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x76c64c: 0x1460fff4  bnez        $v1, . + 4 + (-0xC << 2)
    ctx->pc = 0x76C64Cu;
    {
        const bool branch_taken_0x76c64c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x76C650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C64Cu;
        // 0x76c650: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c64c) {
            ctx->pc = 0x76C620u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76c620;
        }
    }
    ctx->pc = 0x76C654u;
    // 0x76c654: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x76C654u;
    {
        const bool branch_taken_0x76c654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x76C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C654u;
        // 0x76c658: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c654) {
            ctx->pc = 0x76C66Cu;
            goto label_76c66c;
        }
    }
    ctx->pc = 0x76C65Cu;
label_76c65c:
    // 0x76c65c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x76c65cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c660: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x76C660u;
    SET_GPR_U32(ctx, 31, 0x76C668u);
    ctx->pc = 0x76C664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C660u;
    // 0x76c664: 0x24060094  addiu       $a2, $zero, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x76C660u, 0x76C668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C668u;
label_76c668:
    // 0x76c668: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x76c668u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_76c66c:
    // 0x76c66c: 0x3e00008  jr          $ra
    ctx->pc = 0x76C66Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C66Cu;
        // 0x76c670: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C66Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C674u;
    // 0x76c674: 0x0  nop
    ctx->pc = 0x76c674u;
    // NOP
}
