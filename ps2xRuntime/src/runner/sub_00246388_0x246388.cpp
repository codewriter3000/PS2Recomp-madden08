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

// Function: sub_00246388
// Address: 0x246388 - 0x246418
void sub_00246388_0x246388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00246388_0x246388");
#endif

    switch (ctx->pc) {
        case 0x2463b4u: goto label_2463b4;
        case 0x2463c4u: goto label_2463c4;
        case 0x246400u: goto label_246400;
        default: break;
    }

    ctx->pc = 0x246388u;

    // 0x246388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x246388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x24638c: 0x28820011  slti        $v0, $a0, 0x11
    ctx->pc = 0x24638cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
    // 0x246390: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x246390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x246394: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x246394u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x246398: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x246398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24639c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24639cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2463a0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x2463A0u;
    {
        const bool branch_taken_0x2463a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2463A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2463A0u;
        // 0x2463a4: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2463a0) {
            ctx->pc = 0x2463CCu;
            goto label_2463cc;
        }
    }
    ctx->pc = 0x2463A8u;
    // 0x2463a8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2463a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463ac: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2463ACu;
    SET_GPR_U32(ctx, 31, 0x2463B4u);
    ctx->pc = 0x2463B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463ACu;
    // 0x2463b0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2463ACu, 0x2463B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463B4u;
label_2463b4:
    // 0x2463b4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2463b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463b8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x2463b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463bc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2463BCu;
    SET_GPR_U32(ctx, 31, 0x2463C4u);
    ctx->pc = 0x2463C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463BCu;
    // 0x2463c0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2463BCu, 0x2463C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2463C4u;
label_2463c4:
    // 0x2463c4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2463C4u;
    {
        const bool branch_taken_0x2463c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2463C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2463C4u;
        // 0x2463c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2463c4) {
            ctx->pc = 0x246404u;
            goto label_246404;
        }
    }
    ctx->pc = 0x2463CCu;
label_2463cc:
    // 0x2463cc: 0x24020011  addiu       $v0, $zero, 0x11
    ctx->pc = 0x2463ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x2463d0: 0x3c050088  lui         $a1, 0x88
    ctx->pc = 0x2463d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)136 << 16));
    // 0x2463d4: 0x82001a  div         $zero, $a0, $v0
    ctx->pc = 0x2463d4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 4);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x2463d8: 0x24a54c88  addiu       $a1, $a1, 0x4C88
    ctx->pc = 0x2463d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19592));
    // 0x2463dc: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2463DCu;
    {
        const bool branch_taken_0x2463dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2463dc) {
            ctx->pc = 0x2463E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2463DCu;
            // 0x2463e0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2463E4u;
            goto label_2463e4;
        }
    }
    ctx->pc = 0x2463E4u;
label_2463e4:
    // 0x2463e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2463e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2463e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2463ec: 0x1810  mfhi        $v1
    ctx->pc = 0x2463ecu;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x2463f0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2463f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2463f4: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x2463f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x2463f8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2463F8u;
    SET_GPR_U32(ctx, 31, 0x246400u);
    ctx->pc = 0x2463FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2463F8u;
    // 0x2463fc: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2463F8u, 0x246400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x246400u;
label_246400:
    // 0x246400: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x246400u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_246404:
    // 0x246404: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x246404u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x246408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24640c: 0x3e00008  jr          $ra
    ctx->pc = 0x24640Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x246410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24640Cu;
        // 0x246410: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24640Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246414u;
    // 0x246414: 0x0  nop
    ctx->pc = 0x246414u;
    // NOP
}
