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

// Function: FUN_00745c98
// Address: 0x745c98 - 0x745cf8
void FUN_00745c98_0x745c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00745c98_0x745c98");
#endif

    switch (ctx->pc) {
        case 0x745cd8u: goto label_745cd8;
        case 0x745cecu: goto label_745cec;
        default: break;
    }

    ctx->pc = 0x745c98u;

    // 0x745c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x745c9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x745c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x745ca0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x745ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x745ca4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x745ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x745ca8: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x745CA8u;
    {
        const bool branch_taken_0x745ca8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x745CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745CA8u;
        // 0x745cac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745ca8) {
            ctx->pc = 0x745CB8u;
            goto label_745cb8;
        }
    }
    ctx->pc = 0x745CB0u;
    // 0x745cb0: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x745cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x745cb4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x745cb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_745cb8:
    // 0x745cb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x745CB8u;
    {
        const bool branch_taken_0x745cb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745CB8u;
        // 0x745cbc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745cb8) {
            ctx->pc = 0x745CD8u;
            goto label_745cd8;
        }
    }
    ctx->pc = 0x745CC0u;
    // 0x745cc0: 0x3c05656a  lui         $a1, 0x656A
    ctx->pc = 0x745cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25962 << 16));
    // 0x745cc4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x745cc4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x745cc8: 0x34a56374  ori         $a1, $a1, 0x6374
    ctx->pc = 0x745cc8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25460);
    // 0x745ccc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x745cccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745cd0: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x745CD0u;
    SET_GPR_U32(ctx, 31, 0x745CD8u);
    ctx->pc = 0x745CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745CD0u;
    // 0x745cd4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x745CD0u, 0x745CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745CD8u;
label_745cd8:
    // 0x745cd8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x745cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x745cdc: 0x8c84a518  lw          $a0, -0x5AE8($a0)
    ctx->pc = 0x745cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90A518u));
    // 0x745ce0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x745ce0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745ce4: 0xc1d1fc0  jal         func_747F00
    ctx->pc = 0x745CE4u;
    SET_GPR_U32(ctx, 31, 0x745CECu);
    ctx->pc = 0x745CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745CE4u;
    // 0x745ce8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x747F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x747F00u, 0x745CE4u, 0x745CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745CECu;
label_745cec:
    // 0x745cec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x745cecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x745cf0: 0x3e00008  jr          $ra
    ctx->pc = 0x745CF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745CF0u;
        // 0x745cf4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745CF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745CF8u;
}
