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

// Function: FUN_006bf4e0
// Address: 0x6bf4e0 - 0x6bf540
void FUN_006bf4e0_0x6bf4e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006bf4e0_0x6bf4e0");
#endif

    switch (ctx->pc) {
        case 0x6bf514u: goto label_6bf514;
        default: break;
    }

    ctx->pc = 0x6bf4e0u;

    // 0x6bf4e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bf4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bf4e4: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x6bf4e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6bf4e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bf4e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bf4ec: 0x2c820004  sltiu       $v0, $a0, 0x4
    ctx->pc = 0x6bf4ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x6bf4f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6BF4F0u;
    {
        const bool branch_taken_0x6bf4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF4F0u;
        // 0x6bf4f4: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf4f0) {
            ctx->pc = 0x6BF51Cu;
            goto label_6bf51c;
        }
    }
    ctx->pc = 0x6BF4F8u;
    // 0x6bf4f8: 0x24020024  addiu       $v0, $zero, 0x24
    ctx->pc = 0x6bf4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x6bf4fc: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6bf4fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6bf500: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x6bf500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6bf504: 0x24a54520  addiu       $a1, $a1, 0x4520
    ctx->pc = 0x6bf504u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 17696));
    // 0x6bf508: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x6bf508u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bf50c: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BF50Cu;
    SET_GPR_U32(ctx, 31, 0x6BF514u);
    ctx->pc = 0x6BF510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BF50Cu;
    // 0x6bf510: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BF50Cu, 0x6BF514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BF514u;
label_6bf514:
    // 0x6bf514: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6BF514u;
    {
        const bool branch_taken_0x6bf514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BF518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF514u;
        // 0x6bf518: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bf514) {
            ctx->pc = 0x6BF538u;
            goto label_6bf538;
        }
    }
    ctx->pc = 0x6BF51Cu;
label_6bf51c:
    // 0x6bf51c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6bf51cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6bf520: 0x24479218  addiu       $a3, $v0, -0x6DE8
    ctx->pc = 0x6bf520u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939160));
    // 0x6bf524: 0x80e40000  lb          $a0, 0x0($a3)
    ctx->pc = 0x6bf524u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x909218u));
    // 0x6bf528: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x6bf528u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x909219u));
    // 0x6bf52c: 0xa0640000  sb          $a0, 0x0($v1)
    ctx->pc = 0x6bf52cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 4));
    // 0x6bf530: 0xa0650001  sb          $a1, 0x1($v1)
    ctx->pc = 0x6bf530u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x6bf534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bf534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6bf538:
    // 0x6bf538: 0x3e00008  jr          $ra
    ctx->pc = 0x6BF538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BF53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BF538u;
        // 0x6bf53c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BF538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BF540u;
}
