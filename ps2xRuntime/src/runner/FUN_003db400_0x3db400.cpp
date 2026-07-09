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

// Function: FUN_003db400
// Address: 0x3db400 - 0x3db488
void FUN_003db400_0x3db400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003db400_0x3db400");
#endif

    switch (ctx->pc) {
        case 0x3db430u: goto label_3db430;
        default: break;
    }

    ctx->pc = 0x3db400u;

    // 0x3db400: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x3db400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3db404: 0x4a10002  bgez        $a1, . + 4 + (0x2 << 2)
    ctx->pc = 0x3DB404u;
    {
        const bool branch_taken_0x3db404 = (GPR_S32(ctx, 5) >= 0);
        ctx->pc = 0x3DB408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB404u;
        // 0x3db408: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3db404) {
            ctx->pc = 0x3DB410u;
            goto label_3db410;
        }
    }
    ctx->pc = 0x3DB40Cu;
    // 0x3db40c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x3db40cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_3db410:
    // 0x3db410: 0x8cc30014  lw          $v1, 0x14($a2)
    ctx->pc = 0x3db410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 20)));
    // 0x3db414: 0x43001a  div         $zero, $v0, $v1
    ctx->pc = 0x3db414u;
    { int32_t divisor = GPR_S32(ctx, 3);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x3db418: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x3DB418u;
    {
        const bool branch_taken_0x3db418 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3db418) {
            ctx->pc = 0x3DB41Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB418u;
            // 0x3db41c: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB420u;
            goto label_3db420;
        }
    }
    ctx->pc = 0x3DB420u;
label_3db420:
    // 0x3db420: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x3db420u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
    // 0x3db424: 0x2010  mfhi        $a0
    ctx->pc = 0x3db424u;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x3db428: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x3db428u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x3db42c: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x3db42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_3db430:
    // 0x3db430: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3db430u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3db434: 0x54800003  bnel        $a0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x3DB434u;
    {
        const bool branch_taken_0x3db434 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x3db434) {
            ctx->pc = 0x3DB438u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB434u;
            // 0x3db438: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB444u;
            goto label_3db444;
        }
    }
    ctx->pc = 0x3DB43Cu;
    // 0x3db43c: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB43Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB43Cu;
        // 0x3db440: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB43Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB444u;
label_3db444:
    // 0x3db444: 0x5445fffa  bnel        $v0, $a1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x3DB444u;
    {
        const bool branch_taken_0x3db444 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3db444) {
            ctx->pc = 0x3DB448u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB444u;
            // 0x3db448: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB430u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3db430;
        }
    }
    ctx->pc = 0x3DB44Cu;
    // 0x3db44c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3db44cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3db450: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x3db450u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x3db454: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x3db454u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x3db458: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3DB458u;
    {
        const bool branch_taken_0x3db458 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x3db458) {
            ctx->pc = 0x3DB45Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DB458u;
            // 0x3db45c: 0x8cc20020  lw          $v0, 0x20($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DB46Cu;
            goto label_3db46c;
        }
    }
    ctx->pc = 0x3DB460u;
    // 0x3db460: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3db460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3db464: 0xacc20010  sw          $v0, 0x10($a2)
    ctx->pc = 0x3db464u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 2));
    // 0x3db468: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x3db468u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_3db46c:
    // 0x3db46c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x3db46cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x3db470: 0xacc40020  sw          $a0, 0x20($a2)
    ctx->pc = 0x3db470u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 4));
    // 0x3db474: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3db474u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x3db478: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3db478u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3db47c: 0xacc20004  sw          $v0, 0x4($a2)
    ctx->pc = 0x3db47cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 2));
    // 0x3db480: 0x3e00008  jr          $ra
    ctx->pc = 0x3DB480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DB484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DB480u;
        // 0x3db484: 0x8c820004  lw          $v0, 0x4($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DB480u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DB488u;
}
