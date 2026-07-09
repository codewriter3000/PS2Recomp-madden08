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

// Function: FUN_005a9cd0
// Address: 0x5a9cd0 - 0x5a9d30
void FUN_005a9cd0_0x5a9cd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a9cd0_0x5a9cd0");
#endif

    switch (ctx->pc) {
        case 0x5a9d24u: goto label_5a9d24;
        default: break;
    }

    ctx->pc = 0x5a9cd0u;

    // 0x5a9cd0: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5a9cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5a9cd4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a9cd4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a9cd8: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5a9cd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5a9cdc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5a9cdcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5a9ce0: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5a9ce0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5a9ce4: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5a9ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5a9ce8: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5a9ce8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5a9cec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a9cecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a9cf0: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x5a9cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x5a9cf4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a9cf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a9cf8: 0x9468001a  lhu         $t0, 0x1A($v1)
    ctx->pc = 0x5a9cf8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 26)));
    // 0x5a9cfc: 0x29020002  slti        $v0, $t0, 0x2
    ctx->pc = 0x5a9cfcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x5a9d00: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A9D00u;
    {
        const bool branch_taken_0x5a9d00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5A9D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9D00u;
        // 0x5a9d04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a9d00) {
            ctx->pc = 0x5A9D28u;
            goto label_5a9d28;
        }
    }
    ctx->pc = 0x5A9D08u;
    // 0x5a9d08: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x5a9d08u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x5a9d0c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a9d0cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a9d10: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x5a9d10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
    // 0x5a9d14: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x5a9d14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x5a9d18: 0xc8102a  slt         $v0, $a2, $t0
    ctx->pc = 0x5a9d18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 8)) ? 1 : 0);
    // 0x5a9d1c: 0xc169d7e  jal         func_5A75F8
    ctx->pc = 0x5A9D1Cu;
    SET_GPR_U32(ctx, 31, 0x5A9D24u);
    ctx->pc = 0x5A9D20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A9D1Cu;
    // 0x5a9d20: 0x2300a  movz        $a2, $zero, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A75F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A75F8u, 0x5A9D1Cu, 0x5A9D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A9D24u;
label_5a9d24:
    // 0x5a9d24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a9d24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5a9d28:
    // 0x5a9d28: 0x3e00008  jr          $ra
    ctx->pc = 0x5A9D28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A9D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A9D28u;
        // 0x5a9d2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A9D28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A9D30u;
}
