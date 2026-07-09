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

// Function: FUN_005ac3e0
// Address: 0x5ac3e0 - 0x5ac458
void FUN_005ac3e0_0x5ac3e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ac3e0_0x5ac3e0");
#endif

    switch (ctx->pc) {
        case 0x5ac444u: goto label_5ac444;
        default: break;
    }

    ctx->pc = 0x5ac3e0u;

    // 0x5ac3e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5ac3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5ac3e4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5ac3e4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5ac3e8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5ac3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5ac3ec: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5ac3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5ac3f0: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x5ac3f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac3f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ac3f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ac3f8: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5ac3f8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ac3fc: 0x10600012  beqz        $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5AC3FCu;
    {
        const bool branch_taken_0x5ac3fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC3FCu;
        // 0x5ac400: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac3fc) {
            ctx->pc = 0x5AC448u;
            goto label_5ac448;
        }
    }
    ctx->pc = 0x5AC404u;
    // 0x5ac404: 0x2c820002  sltiu       $v0, $a0, 0x2
    ctx->pc = 0x5ac404u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ac408: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5AC408u;
    {
        const bool branch_taken_0x5ac408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC408u;
        // 0x5ac40c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac408) {
            ctx->pc = 0x5AC44Cu;
            goto label_5ac44c;
        }
    }
    ctx->pc = 0x5AC410u;
    // 0x5ac410: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5AC410u;
    {
        const bool branch_taken_0x5ac410 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC414u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC410u;
        // 0x5ac414: 0x3c020001  lui         $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac410) {
            ctx->pc = 0x5AC42Cu;
            goto label_5ac42c;
        }
    }
    ctx->pc = 0x5AC418u;
    // 0x5ac418: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ac418u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ac41c: 0x822818  mult        $a1, $a0, $v0
    ctx->pc = 0x5ac41cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5ac420: 0xa31021  addu        $v0, $a1, $v1
    ctx->pc = 0x5ac420u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x5ac424: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5AC424u;
    {
        const bool branch_taken_0x5ac424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AC428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC424u;
        // 0x5ac428: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ac424) {
            ctx->pc = 0x5AC43Cu;
            goto label_5ac43c;
        }
    }
    ctx->pc = 0x5AC42Cu;
label_5ac42c:
    // 0x5ac42c: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5ac42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5ac430: 0xe22018  mult        $a0, $a3, $v0
    ctx->pc = 0x5ac430u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x5ac434: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x5ac434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x5ac438: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x5ac438u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_5ac43c:
    // 0x5ac43c: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x5AC43Cu;
    SET_GPR_U32(ctx, 31, 0x5AC444u);
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x5AC43Cu, 0x5AC444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AC444u;
label_5ac444:
    // 0x5ac444: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x5ac444u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_5ac448:
    // 0x5ac448: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ac448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5ac44c:
    // 0x5ac44c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x5ac44cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ac450: 0x3e00008  jr          $ra
    ctx->pc = 0x5AC450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AC454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AC450u;
        // 0x5ac454: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AC450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AC458u;
}
