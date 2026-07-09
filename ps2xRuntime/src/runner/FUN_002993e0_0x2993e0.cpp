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

// Function: FUN_002993e0
// Address: 0x2993e0 - 0x299458
void FUN_002993e0_0x2993e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002993e0_0x2993e0");
#endif

    ctx->pc = 0x2993e0u;

    // 0x2993e0: 0x2c82000d  sltiu       $v0, $a0, 0xD
    ctx->pc = 0x2993e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x2993e4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2993E4u;
    {
        const bool branch_taken_0x2993e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2993E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2993E4u;
        // 0x2993e8: 0x2403000c  addiu       $v1, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2993e4) {
            ctx->pc = 0x2993FCu;
            goto label_2993fc;
        }
    }
    ctx->pc = 0x2993ECu;
    // 0x2993ec: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2993ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2993f0: 0x831818  mult        $v1, $a0, $v1
    ctx->pc = 0x2993f0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x2993f4: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2993F4u;
    {
        const bool branch_taken_0x2993f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2993F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2993F4u;
        // 0x2993f8: 0x2442a8e8  addiu       $v0, $v0, -0x5718 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945000));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2993f4) {
            ctx->pc = 0x299448u;
            goto label_299448;
        }
    }
    ctx->pc = 0x2993FCu;
label_2993fc:
    // 0x2993fc: 0x2c820018  sltiu       $v0, $a0, 0x18
    ctx->pc = 0x2993fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)24) ? 1 : 0);
    // 0x299400: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x299400u;
    {
        const bool branch_taken_0x299400 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x299404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299400u;
        // 0x299404: 0x2483fff3  addiu       $v1, $a0, -0xD (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967283));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299400) {
            ctx->pc = 0x299418u;
            goto label_299418;
        }
    }
    ctx->pc = 0x299408u;
    // 0x299408: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x299408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29940c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x29940cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x299410: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x299410u;
    {
        const bool branch_taken_0x299410 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299410u;
        // 0x299414: 0x2442a9c0  addiu       $v0, $v0, -0x5640 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945216));
        ctx->in_delay_slot = false;
        if (branch_taken_0x299410) {
            ctx->pc = 0x299444u;
            goto label_299444;
        }
    }
    ctx->pc = 0x299418u;
label_299418:
    // 0x299418: 0x2c820023  sltiu       $v0, $a0, 0x23
    ctx->pc = 0x299418u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)35) ? 1 : 0);
    // 0x29941c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x29941Cu;
    {
        const bool branch_taken_0x29941c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x299420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29941Cu;
        // 0x299420: 0x2483ffe8  addiu       $v1, $a0, -0x18 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967272));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29941c) {
            ctx->pc = 0x299434u;
            goto label_299434;
        }
    }
    ctx->pc = 0x299424u;
    // 0x299424: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x299424u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x299428: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x299428u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x29942c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x29942Cu;
    {
        const bool branch_taken_0x29942c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x299430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29942Cu;
        // 0x299430: 0x2442aaf8  addiu       $v0, $v0, -0x5508 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945528));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29942c) {
            ctx->pc = 0x299444u;
            goto label_299444;
        }
    }
    ctx->pc = 0x299434u;
label_299434:
    // 0x299434: 0x2483ffdd  addiu       $v1, $a0, -0x23
    ctx->pc = 0x299434u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967261));
    // 0x299438: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x299438u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x29943c: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x29943cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x299440: 0x2442abe8  addiu       $v0, $v0, -0x5418
    ctx->pc = 0x299440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945768));
label_299444:
    // 0x299444: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x299444u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_299448:
    // 0x299448: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x299448u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x29944c: 0x90640008  lbu         $a0, 0x8($v1)
    ctx->pc = 0x29944cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x299450: 0x3e00008  jr          $ra
    ctx->pc = 0x299450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x299454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x299450u;
        // 0x299454: 0xa3845794  sb          $a0, 0x5794($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 22420), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x299450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x299458u;
}
