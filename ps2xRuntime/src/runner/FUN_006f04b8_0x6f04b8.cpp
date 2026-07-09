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

// Function: FUN_006f04b8
// Address: 0x6f04b8 - 0x6f0570
void FUN_006f04b8_0x6f04b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f04b8_0x6f04b8");
#endif

    switch (ctx->pc) {
        case 0x6f04dcu: goto label_6f04dc;
        case 0x6f0508u: goto label_6f0508;
        case 0x6f052cu: goto label_6f052c;
        case 0x6f0534u: goto label_6f0534;
        case 0x6f054cu: goto label_6f054c;
        case 0x6f0554u: goto label_6f0554;
        default: break;
    }

    ctx->pc = 0x6f04b8u;

    // 0x6f04b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f04b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f04bc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f04bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f04c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6f04c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6f04c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6f04c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f04c8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f04c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f04cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6f04ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6f04d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f04d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f04d4: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F04D4u;
    SET_GPR_U32(ctx, 31, 0x6F04DCu);
    ctx->pc = 0x6F04D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F04D4u;
    // 0x6f04d8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F04D4u, 0x6F04DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F04DCu;
label_6f04dc:
    // 0x6f04dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6F04DCu;
    {
        const bool branch_taken_0x6f04dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F04E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F04DCu;
        // 0x6f04e0: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f04dc) {
            ctx->pc = 0x6F04ECu;
            goto label_6f04ec;
        }
    }
    ctx->pc = 0x6F04E4u;
    // 0x6f04e4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F04E4u;
    {
        const bool branch_taken_0x6f04e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F04E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F04E4u;
        // 0x6f04e8: 0x2452d7d0  addiu       $s2, $v0, -0x2830 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f04e4) {
            ctx->pc = 0x6F04F4u;
            goto label_6f04f4;
        }
    }
    ctx->pc = 0x6F04ECu;
label_6f04ec:
    // 0x6f04ec: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6f04ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6f04f0: 0x2452d7e8  addiu       $s2, $v0, -0x2818
    ctx->pc = 0x6f04f0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957032));
label_6f04f4:
    // 0x6f04f4: 0x9382c723  lbu         $v0, -0x38DD($gp)
    ctx->pc = 0x6f04f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294952739)));
    // 0x6f04f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f04f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f04fc: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6f04fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6f0500: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F0500u;
    SET_GPR_U32(ctx, 31, 0x6F0508u);
    ctx->pc = 0x6F0504u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0500u;
    // 0x6f0504: 0xa382c723  sb          $v0, -0x38DD($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294952739), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F0500u, 0x6F0508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0508u;
label_6f0508:
    // 0x6f0508: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6F0508u;
    {
        const bool branch_taken_0x6f0508 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F050Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0508u;
        // 0x6f050c: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f0508) {
            ctx->pc = 0x6F0514u;
            goto label_6f0514;
        }
    }
    ctx->pc = 0x6F0510u;
    // 0x6f0510: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x6f0510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_6f0514:
    // 0x6f0514: 0x202001a  div         $zero, $s0, $v0
    ctx->pc = 0x6f0514u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 16);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6f0518: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6F0518u;
    {
        const bool branch_taken_0x6f0518 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f0518) {
            ctx->pc = 0x6F051Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6F0518u;
            // 0x6f051c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6F0520u;
            goto label_6f0520;
        }
    }
    ctx->pc = 0x6F0520u;
label_6f0520:
    // 0x6f0520: 0x1810  mfhi        $v1
    ctx->pc = 0x6f0520u;
    SET_GPR_U64(ctx, 3, ctx->hi);
    // 0x6f0524: 0xc1afb90  jal         func_6BEE40
    ctx->pc = 0x6F0524u;
    SET_GPR_U32(ctx, 31, 0x6F052Cu);
    ctx->pc = 0x6F0528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0524u;
    // 0x6f0528: 0x60802d  daddu       $s0, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BEE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BEE40u, 0x6F0524u, 0x6F052Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F052Cu;
label_6f052c:
    // 0x6f052c: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6F052Cu;
    SET_GPR_U32(ctx, 31, 0x6F0534u);
    ctx->pc = 0x6F0530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F052Cu;
    // 0x6f0530: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6F052Cu, 0x6F0534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0534u;
label_6f0534:
    // 0x6f0534: 0x2501821  addu        $v1, $s2, $s0
    ctx->pc = 0x6f0534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x6f0538: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6f0538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f053c: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x6f053cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f0540: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6f0540u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f0544: 0xc1bb808  jal         func_6EE020
    ctx->pc = 0x6F0544u;
    SET_GPR_U32(ctx, 31, 0x6F054Cu);
    ctx->pc = 0x6F0548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F0544u;
    // 0x6f0548: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EE020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EE020u, 0x6F0544u, 0x6F054Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F054Cu;
label_6f054c:
    // 0x6f054c: 0xc1bb7be  jal         func_6EDEF8
    ctx->pc = 0x6F054Cu;
    SET_GPR_U32(ctx, 31, 0x6F0554u);
    ctx->pc = 0x6F0550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F054Cu;
    // 0x6f0550: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EDEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EDEF8u, 0x6F054Cu, 0x6F0554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F0554u;
label_6f0554:
    // 0x6f0554: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f0554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f0558: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f0558u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f055c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6f055cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f0560: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6f0560u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f0564: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f0564u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f0568: 0x3e00008  jr          $ra
    ctx->pc = 0x6F0568u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F056Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F0568u;
        // 0x6f056c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F0568u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F0570u;
}
