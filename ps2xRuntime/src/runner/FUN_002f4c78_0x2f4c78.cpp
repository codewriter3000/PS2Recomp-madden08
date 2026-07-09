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

// Function: FUN_002f4c78
// Address: 0x2f4c78 - 0x2f4cec
void FUN_002f4c78_0x2f4c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f4c78_0x2f4c78");
#endif

    switch (ctx->pc) {
        case 0x2f4c94u: goto label_2f4c94;
        case 0x2f4cd8u: goto label_2f4cd8;
        default: break;
    }

    ctx->pc = 0x2f4c78u;

    // 0x2f4c78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f4c78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f4c7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2f4c7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4c80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f4c80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f4c84: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2f4c84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f4c88: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2f4c88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2f4c8c: 0xc0b6fda  jal         func_2DBF68
    ctx->pc = 0x2F4C8Cu;
    SET_GPR_U32(ctx, 31, 0x2F4C94u);
    ctx->pc = 0x2F4C90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4C8Cu;
    // 0x2f4c90: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBF68u, 0x2F4C8Cu, 0x2F4C94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4C94u;
label_2f4c94:
    // 0x2f4c94: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x2f4c94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f4c98: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x2F4C98u;
    {
        const bool branch_taken_0x2f4c98 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4C98u;
        // 0x2f4c9c: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4c98) {
            ctx->pc = 0x2F4CDCu;
            goto label_2f4cdc;
        }
    }
    ctx->pc = 0x2F4CA0u;
    // 0x2f4ca0: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2f4ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2f4ca4: 0x3062003f  andi        $v0, $v1, 0x3F
    ctx->pc = 0x2f4ca4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
    // 0x2f4ca8: 0x2442fff4  addiu       $v0, $v0, -0xC
    ctx->pc = 0x2f4ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967284));
    // 0x2f4cac: 0x2c420008  sltiu       $v0, $v0, 0x8
    ctx->pc = 0x2f4cacu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2f4cb0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2F4CB0u;
    {
        const bool branch_taken_0x2f4cb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CB0u;
        // 0x2f4cb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4cb0) {
            ctx->pc = 0x2F4CC0u;
            goto label_2f4cc0;
        }
    }
    ctx->pc = 0x2F4CB8u;
    // 0x2f4cb8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2f4cb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x2f4cbc: 0x2202b  sltu        $a0, $zero, $v0
    ctx->pc = 0x2f4cbcu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_2f4cc0:
    // 0x2f4cc0: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2F4CC0u;
    {
        const bool branch_taken_0x2f4cc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F4CC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CC0u;
        // 0x2f4cc4: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f4cc0) {
            ctx->pc = 0x2F4CDCu;
            goto label_2f4cdc;
        }
    }
    ctx->pc = 0x2F4CC8u;
    // 0x2f4cc8: 0x8ca20044  lw          $v0, 0x44($a1)
    ctx->pc = 0x2f4cc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 68)));
    // 0x2f4ccc: 0x8c440048  lw          $a0, 0x48($v0)
    ctx->pc = 0x2f4cccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 72)));
    // 0x2f4cd0: 0xc0c11a8  jal         func_3046A0
    ctx->pc = 0x2F4CD0u;
    SET_GPR_U32(ctx, 31, 0x2F4CD8u);
    ctx->pc = 0x2F4CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F4CD0u;
    // 0x2f4cd4: 0x24840024  addiu       $a0, $a0, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3046A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3046A0u, 0x2F4CD0u, 0x2F4CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F4CD8u;
label_2f4cd8:
    // 0x2f4cd8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2f4cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2f4cdc:
    // 0x2f4cdc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f4cdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f4ce0: 0x8c6243dc  lw          $v0, 0x43DC($v1)
    ctx->pc = 0x2f4ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
    // 0x2f4ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x2F4CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F4CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F4CE4u;
        // 0x2f4ce8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F4CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F4CECu;
}
