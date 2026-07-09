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

// Function: sub_006833B8
// Address: 0x6833b8 - 0x683480
void sub_006833B8_0x6833b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006833B8_0x6833b8");
#endif

    switch (ctx->pc) {
        case 0x6833dcu: goto label_6833dc;
        case 0x6833e4u: goto label_6833e4;
        case 0x683418u: goto label_683418;
        default: break;
    }

    ctx->pc = 0x6833b8u;

    // 0x6833b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6833b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6833bc: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6833bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6833c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6833c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6833c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6833c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6833c8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6833c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6833cc: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6833ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6833d0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x6833d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x6833d4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x6833D4u;
    SET_GPR_U32(ctx, 31, 0x6833DCu);
    ctx->pc = 0x6833D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6833D4u;
    // 0x6833d8: 0x24a57e00  addiu       $a1, $a1, 0x7E00 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x6833D4u, 0x6833DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6833DCu;
label_6833dc:
    // 0x6833dc: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x6833DCu;
    SET_GPR_U32(ctx, 31, 0x6833E4u);
    ctx->pc = 0x6833E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6833DCu;
    // 0x6833e0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x6833DCu, 0x6833E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6833E4u;
label_6833e4:
    // 0x6833e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6833e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6833e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x6833e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6833ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6833ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6833f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6833f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6833f4: 0xe2001a  div         $zero, $a3, $v0
    ctx->pc = 0x6833f4u;
    { int32_t divisor = GPR_S32(ctx, 2);    int32_t dividend = GPR_S32(ctx, 7);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x6833f8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6833F8u;
    {
        const bool branch_taken_0x6833f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6833f8) {
            ctx->pc = 0x6833FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6833F8u;
            // 0x6833fc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x683400u;
            goto label_683400;
        }
    }
    ctx->pc = 0x683400u;
label_683400:
    // 0x683400: 0x4810  mfhi        $t1
    ctx->pc = 0x683400u;
    SET_GPR_U64(ctx, 9, ctx->hi);
    // 0x683404: 0x18e00018  blez        $a3, . + 4 + (0x18 << 2)
    ctx->pc = 0x683404u;
    {
        const bool branch_taken_0x683404 = (GPR_S32(ctx, 7) <= 0);
        ctx->pc = 0x683408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683404u;
        // 0x683408: 0x2051021  addu        $v0, $s0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683404) {
            ctx->pc = 0x683468u;
            goto label_683468;
        }
    }
    ctx->pc = 0x68340Cu;
    // 0x68340c: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x68340cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x683410: 0x582d  daddu       $t3, $zero, $zero
    ctx->pc = 0x683410u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x683414: 0x240a002c  addiu       $t2, $zero, 0x2C
    ctx->pc = 0x683414u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
label_683418:
    // 0x683418: 0x10c0000b  beqz        $a2, . + 4 + (0xB << 2)
    ctx->pc = 0x683418u;
    {
        const bool branch_taken_0x683418 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x68341Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683418u;
        // 0x68341c: 0x3a61021  addu        $v0, $sp, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683418) {
            ctx->pc = 0x683448u;
            goto label_683448;
        }
    }
    ctx->pc = 0x683420u;
    // 0x683420: 0xc8001a  div         $zero, $a2, $t0
    ctx->pc = 0x683420u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 6);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x683424: 0x510b0001  beql        $t0, $t3, . + 4 + (0x1 << 2)
    ctx->pc = 0x683424u;
    {
        const bool branch_taken_0x683424 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 11));
        if (branch_taken_0x683424) {
            ctx->pc = 0x683428u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x683424u;
            // 0x683428: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x68342Cu;
            goto label_68342c;
        }
    }
    ctx->pc = 0x68342Cu;
label_68342c:
    // 0x68342c: 0x1010  mfhi        $v0
    ctx->pc = 0x68342cu;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x683430: 0x14490005  bne         $v0, $t1, . + 4 + (0x5 << 2)
    ctx->pc = 0x683430u;
    {
        const bool branch_taken_0x683430 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 9));
        ctx->pc = 0x683434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683430u;
        // 0x683434: 0x3a61021  addu        $v0, $sp, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x683430) {
            ctx->pc = 0x683448u;
            goto label_683448;
        }
    }
    ctx->pc = 0x683438u;
    // 0x683438: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x683438u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x68343c: 0xa04a0000  sb          $t2, 0x0($v0)
    ctx->pc = 0x68343cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 10));
    // 0x683440: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x683440u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x683444: 0x3a61021  addu        $v0, $sp, $a2
    ctx->pc = 0x683444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
label_683448:
    // 0x683448: 0x2052021  addu        $a0, $s0, $a1
    ctx->pc = 0x683448u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
    // 0x68344c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x68344cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x683450: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x683450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x683454: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x683454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x683458: 0xc7102a  slt         $v0, $a2, $a3
    ctx->pc = 0x683458u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 7)) ? 1 : 0);
    // 0x68345c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x68345Cu;
    {
        const bool branch_taken_0x68345c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x683460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68345Cu;
        // 0x683460: 0xa0830000  sb          $v1, 0x0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68345c) {
            ctx->pc = 0x683418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_683418;
        }
    }
    ctx->pc = 0x683464u;
    // 0x683464: 0x2051021  addu        $v0, $s0, $a1
    ctx->pc = 0x683464u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 5)));
label_683468:
    // 0x683468: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x683468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68346c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68346cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x683470: 0xa0400000  sb          $zero, 0x0($v0)
    ctx->pc = 0x683470u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x683474: 0x3e00008  jr          $ra
    ctx->pc = 0x683474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x683478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x683474u;
        // 0x683478: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x683474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68347Cu;
    // 0x68347c: 0x0  nop
    ctx->pc = 0x68347cu;
    // NOP
}
