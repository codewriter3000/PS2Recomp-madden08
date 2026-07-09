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

// Function: FUN_00817b18
// Address: 0x817b18 - 0x817ba0
void FUN_00817b18_0x817b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00817b18_0x817b18");
#endif

    ctx->pc = 0x817b18u;

    // 0x817b18: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x817b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x817b1c: 0x8cc50020  lw          $a1, 0x20($a2)
    ctx->pc = 0x817b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
    // 0x817b20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x817b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x817b24: 0x30a20400  andi        $v0, $a1, 0x400
    ctx->pc = 0x817b24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1024);
    // 0x817b28: 0x30a30008  andi        $v1, $a1, 0x8
    ctx->pc = 0x817b28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)8);
    // 0x817b2c: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x817B2Cu;
    {
        const bool branch_taken_0x817b2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x817B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817B2Cu;
        // 0x817b30: 0x2200b  movn        $a0, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817b2c) {
            ctx->pc = 0x817B40u;
            goto label_817b40;
        }
    }
    ctx->pc = 0x817B34u;
    // 0x817b34: 0x24021000  addiu       $v0, $zero, 0x1000
    ctx->pc = 0x817b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x817b38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x817B38u;
    {
        const bool branch_taken_0x817b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x817B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817B38u;
        // 0x817b3c: 0x822025  or          $a0, $a0, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817b38) {
            ctx->pc = 0x817B54u;
            goto label_817b54;
        }
    }
    ctx->pc = 0x817B40u;
label_817b40:
    // 0x817b40: 0x94c30054  lhu         $v1, 0x54($a2)
    ctx->pc = 0x817b40u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 84)));
    // 0x817b44: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x817b44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x817b48: 0x821025  or          $v0, $a0, $v0
    ctx->pc = 0x817b48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x817b4c: 0x31938  dsll        $v1, $v1, 4
    ctx->pc = 0x817b4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << 4);
    // 0x817b50: 0x432025  or          $a0, $v0, $v1
    ctx->pc = 0x817b50u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
label_817b54:
    // 0x817b54: 0x30a20200  andi        $v0, $a1, 0x200
    ctx->pc = 0x817b54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)512);
    // 0x817b58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x817B58u;
    {
        const bool branch_taken_0x817b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817B58u;
        // 0x817b5c: 0x24021000  addiu       $v0, $zero, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817b58) {
            ctx->pc = 0x817B64u;
            goto label_817b64;
        }
    }
    ctx->pc = 0x817B60u;
    // 0x817b60: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x817b60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_817b64:
    // 0x817b64: 0x30a20080  andi        $v0, $a1, 0x80
    ctx->pc = 0x817b64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)128);
    // 0x817b68: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x817B68u;
    {
        const bool branch_taken_0x817b68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x817B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817B68u;
        // 0x817b6c: 0x3402c000  ori         $v0, $zero, 0xC000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49152);
        ctx->in_delay_slot = false;
        if (branch_taken_0x817b68) {
            ctx->pc = 0x817B74u;
            goto label_817b74;
        }
    }
    ctx->pc = 0x817B70u;
    // 0x817b70: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x817b70u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
label_817b74:
    // 0x817b74: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x817b74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x817b78: 0xa21024  and         $v0, $a1, $v0
    ctx->pc = 0x817b78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x817b7c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x817B7Cu;
    {
        const bool branch_taken_0x817b7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x817B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817B7Cu;
        // 0x817b80: 0x3c020003  lui         $v0, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)3 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x817b7c) {
            ctx->pc = 0x817B94u;
            goto label_817b94;
        }
    }
    ctx->pc = 0x817B84u;
    // 0x817b84: 0x30a20100  andi        $v0, $a1, 0x100
    ctx->pc = 0x817b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)256);
    // 0x817b88: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x817B88u;
    {
        const bool branch_taken_0x817b88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x817b88) {
            ctx->pc = 0x817B8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x817B88u;
            // 0x817b8c: 0x3c020007  lui         $v0, 0x7 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)7 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x817B94u;
            goto label_817b94;
        }
    }
    ctx->pc = 0x817B90u;
    // 0x817b90: 0x3c020005  lui         $v0, 0x5
    ctx->pc = 0x817b90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)5 << 16));
label_817b94:
    // 0x817b94: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x817b94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x817b98: 0x3e00008  jr          $ra
    ctx->pc = 0x817B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x817B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x817B98u;
        // 0x817b9c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x817B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x817BA0u;
}
