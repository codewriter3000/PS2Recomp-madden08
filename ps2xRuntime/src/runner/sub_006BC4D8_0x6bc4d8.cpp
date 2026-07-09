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

// Function: sub_006BC4D8
// Address: 0x6bc4d8 - 0x6bc538
void sub_006BC4D8_0x6bc4d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BC4D8_0x6bc4d8");
#endif

    switch (ctx->pc) {
        case 0x6bc528u: goto label_6bc528;
        default: break;
    }

    ctx->pc = 0x6bc4d8u;

    // 0x6bc4d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bc4d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bc4dc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6bc4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6bc4e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bc4e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bc4e4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x6bc4e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc4e8: 0xc0482d  daddu       $t1, $a2, $zero
    ctx->pc = 0x6bc4e8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc4ec: 0x2ca2000c  sltiu       $v0, $a1, 0xC
    ctx->pc = 0x6bc4ecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6bc4f0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6BC4F0u;
    {
        const bool branch_taken_0x6bc4f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BC4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC4F0u;
        // 0x6bc4f4: 0x24639068  addiu       $v1, $v1, -0x6F98 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938728));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bc4f0) {
            ctx->pc = 0x6BC51Cu;
            goto label_6bc51c;
        }
    }
    ctx->pc = 0x6BC4F8u;
    // 0x6bc4f8: 0x240302a8  addiu       $v1, $zero, 0x2A8
    ctx->pc = 0x6bc4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 680));
    // 0x6bc4fc: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x6bc4fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x6bc500: 0xe31818  mult        $v1, $a3, $v1
    ctx->pc = 0x6bc500u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x6bc504: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x6bc504u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x6bc508: 0x8f82b990  lw          $v0, -0x4670($gp)
    ctx->pc = 0x6bc508u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bc50c: 0x246301bc  addiu       $v1, $v1, 0x1BC
    ctx->pc = 0x6bc50cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 444));
    // 0x6bc510: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6bc510u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6bc514: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bc514u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bc518: 0x441821  addu        $v1, $v0, $a0
    ctx->pc = 0x6bc518u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_6bc51c:
    // 0x6bc51c: 0x120202d  daddu       $a0, $t1, $zero
    ctx->pc = 0x6bc51cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bc520: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6BC520u;
    SET_GPR_U32(ctx, 31, 0x6BC528u);
    ctx->pc = 0x6BC524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BC520u;
    // 0x6bc524: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6BC520u, 0x6BC528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BC528u;
label_6bc528:
    // 0x6bc528: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bc528u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bc52c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BC52Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BC530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BC52Cu;
        // 0x6bc530: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BC52Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BC534u;
    // 0x6bc534: 0x0  nop
    ctx->pc = 0x6bc534u;
    // NOP
}
