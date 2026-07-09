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

// Function: sub_007C14F8
// Address: 0x7c14f8 - 0x7c1588
void sub_007C14F8_0x7c14f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C14F8_0x7c14f8");
#endif

    switch (ctx->pc) {
        case 0x7c1530u: goto label_7c1530;
        case 0x7c153cu: goto label_7c153c;
        default: break;
    }

    ctx->pc = 0x7c14f8u;

    // 0x7c14f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c14f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c14fc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c14fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c1500: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c1500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c1504: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7c1504u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1508: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c1508u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c150c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c150cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1510: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c1510u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c1514: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x7c1514u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1518: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c1518u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c151c: 0x1260000c  beqz        $s3, . + 4 + (0xC << 2)
    ctx->pc = 0x7C151Cu;
    {
        const bool branch_taken_0x7c151c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C1520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C151Cu;
        // 0x7c1520: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c151c) {
            ctx->pc = 0x7C1550u;
            goto label_7c1550;
        }
    }
    ctx->pc = 0x7C1524u;
    // 0x7c1524: 0x2692007c  addiu       $s2, $s4, 0x7C
    ctx->pc = 0x7c1524u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 124));
    // 0x7c1528: 0x280802d  daddu       $s0, $s4, $zero
    ctx->pc = 0x7c1528u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c152c: 0x0  nop
    ctx->pc = 0x7c152cu;
    // NOP
label_7c1530:
    // 0x7c1530: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c1530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c1534: 0xc1f0530  jal         func_7C14C0
    ctx->pc = 0x7C1534u;
    SET_GPR_U32(ctx, 31, 0x7C153Cu);
    ctx->pc = 0x7C1538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C1534u;
    // 0x7c1538: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C14C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C14C0u, 0x7C1534u, 0x7C153Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C153Cu;
label_7c153c:
    // 0x7c153c: 0xae120034  sw          $s2, 0x34($s0)
    ctx->pc = 0x7c153cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 52), GPR_U32(ctx, 18));
    // 0x7c1540: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x7c1540u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7c1544: 0x2652007c  addiu       $s2, $s2, 0x7C
    ctx->pc = 0x7c1544u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 124));
    // 0x7c1548: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x7C1548u;
    {
        const bool branch_taken_0x7c1548 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C154Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1548u;
        // 0x7c154c: 0x2610007c  addiu       $s0, $s0, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c1548) {
            ctx->pc = 0x7C1530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c1530;
        }
    }
    ctx->pc = 0x7C1550u;
label_7c1550:
    // 0x7c1550: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x7c1550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x7c1554: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c1554u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c1558: 0x2221818  mult        $v1, $s1, $v0
    ctx->pc = 0x7c1558u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7c155c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c155cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c1560: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c1560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c1564: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c1564u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c1568: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c1568u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c156c: 0x741021  addu        $v0, $v1, $s4
    ctx->pc = 0x7c156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 20)));
    // 0x7c1570: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c1570u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c1574: 0xac40ffb8  sw          $zero, -0x48($v0)
    ctx->pc = 0x7c1574u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4294967224), GPR_U32(ctx, 0));
    // 0x7c1578: 0x3e00008  jr          $ra
    ctx->pc = 0x7C1578u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C157Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C1578u;
        // 0x7c157c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C1578u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C1580u;
    // 0x7c1580: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7c1580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7c1584: 0x0  nop
    ctx->pc = 0x7c1584u;
    // NOP
}
