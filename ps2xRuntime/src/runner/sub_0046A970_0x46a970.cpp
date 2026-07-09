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

// Function: sub_0046A970
// Address: 0x46a970 - 0x46aa00
void sub_0046A970_0x46a970(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0046A970_0x46a970");
#endif

    ctx->pc = 0x46a970u;

    // 0x46a970: 0x30a700ff  andi        $a3, $a1, 0xFF
    ctx->pc = 0x46a970u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x46a974: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x46a974u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x46a978: 0x2ce20003  sltiu       $v0, $a3, 0x3
    ctx->pc = 0x46a978u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x46a97c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x46A97Cu;
    {
        const bool branch_taken_0x46a97c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A97Cu;
        // 0x46a980: 0x30cb00ff  andi        $t3, $a2, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 11, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a97c) {
            ctx->pc = 0x46A990u;
            goto label_46a990;
        }
    }
    ctx->pc = 0x46A984u;
    // 0x46a984: 0x24e2000d  addiu       $v0, $a3, 0xD
    ctx->pc = 0x46a984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 13));
    // 0x46a988: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x46A988u;
    {
        const bool branch_taken_0x46a988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46A98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46A988u;
        // 0x46a98c: 0x254affff  addiu       $t2, $t2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46a988) {
            ctx->pc = 0x46A994u;
            goto label_46a994;
        }
    }
    ctx->pc = 0x46A990u;
label_46a990:
    // 0x46a990: 0x24e20001  addiu       $v0, $a3, 0x1
    ctx->pc = 0x46a990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_46a994:
    // 0x46a994: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x46a994u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x46a998: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x46a998u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x46a99c: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x46a99cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x46a9a0: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x46a9a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x46a9a4: 0x24040190  addiu       $a0, $zero, 0x190
    ctx->pc = 0x46a9a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 400));
    // 0x46a9a8: 0x142001b  divu        $zero, $t2, $v0
    ctx->pc = 0x46a9a8u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x46a9ac: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x46a9acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x46a9b0: 0xa3882  srl         $a3, $t2, 2
    ctx->pc = 0x46a9b0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 10), 2));
    // 0x46a9b4: 0x24060007  addiu       $a2, $zero, 0x7
    ctx->pc = 0x46a9b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x46a9b8: 0x50a00001  beql        $a1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x46A9B8u;
    {
        const bool branch_taken_0x46a9b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x46a9b8) {
            ctx->pc = 0x46A9BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x46A9B8u;
            // 0x46a9bc: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x46A9C0u;
            goto label_46a9c0;
        }
    }
    ctx->pc = 0x46A9C0u;
label_46a9c0:
    // 0x46a9c0: 0x4012  mflo        $t0
    ctx->pc = 0x46a9c0u;
    SET_GPR_U64(ctx, 8, ctx->lo);
    // 0x46a9c4: 0x144001b  divu        $zero, $t2, $a0
    ctx->pc = 0x46a9c4u;
    { uint32_t divisor = GPR_U32(ctx, 4); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 10) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,10); } }
    // 0x46a9c8: 0x4812  mflo        $t1
    ctx->pc = 0x46a9c8u;
    SET_GPR_U64(ctx, 9, ctx->lo);
    // 0x46a9cc: 0x65001a  div         $zero, $v1, $a1
    ctx->pc = 0x46a9ccu;
    { int32_t divisor = GPR_S32(ctx, 5);    int32_t dividend = GPR_S32(ctx, 3);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x46a9d0: 0x1812  mflo        $v1
    ctx->pc = 0x46a9d0u;
    SET_GPR_U64(ctx, 3, ctx->lo);
    // 0x46a9d4: 0x1631821  addu        $v1, $t3, $v1
    ctx->pc = 0x46a9d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x46a9d8: 0x6a1821  addu        $v1, $v1, $t2
    ctx->pc = 0x46a9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 10)));
    // 0x46a9dc: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x46a9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x46a9e0: 0x681823  subu        $v1, $v1, $t0
    ctx->pc = 0x46a9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    // 0x46a9e4: 0x691821  addu        $v1, $v1, $t1
    ctx->pc = 0x46a9e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 9)));
    // 0x46a9e8: 0x24630006  addiu       $v1, $v1, 0x6
    ctx->pc = 0x46a9e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 6));
    // 0x46a9ec: 0x66001b  divu        $zero, $v1, $a2
    ctx->pc = 0x46a9ecu;
    { uint32_t divisor = GPR_U32(ctx, 6); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 3) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,3); } }
    // 0x46a9f0: 0x1010  mfhi        $v0
    ctx->pc = 0x46a9f0u;
    SET_GPR_U64(ctx, 2, ctx->hi);
    // 0x46a9f4: 0x3e00008  jr          $ra
    ctx->pc = 0x46A9F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46A9F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46A9FCu;
    // 0x46a9fc: 0x0  nop
    ctx->pc = 0x46a9fcu;
    // NOP
}
