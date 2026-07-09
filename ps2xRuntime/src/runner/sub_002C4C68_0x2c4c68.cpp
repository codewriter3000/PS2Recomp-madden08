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

// Function: sub_002C4C68
// Address: 0x2c4c68 - 0x2c4cf0
void sub_002C4C68_0x2c4c68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C4C68_0x2c4c68");
#endif

    ctx->pc = 0x2c4c68u;

    // 0x2c4c68: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x2c4c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x2c4c6c: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c4c70: 0x34425f4d  ori         $v0, $v0, 0x5F4D
    ctx->pc = 0x2c4c70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24397);
    // 0x2c4c74: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x2c4c74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x2c4c78: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2C4C78u;
    {
        const bool branch_taken_0x2c4c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C4C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C78u;
        // 0x2c4c7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4c78) {
            ctx->pc = 0x2C4CA8u;
            goto label_2c4ca8;
        }
    }
    ctx->pc = 0x2C4C80u;
    // 0x2c4c80: 0x3c02434f  lui         $v0, 0x434F
    ctx->pc = 0x2c4c80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17231 << 16));
    // 0x2c4c84: 0x34425f4c  ori         $v0, $v0, 0x5F4C
    ctx->pc = 0x2c4c84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)24396);
    // 0x2c4c88: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2c4c88u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2c4c8c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C4C8Cu;
    {
        const bool branch_taken_0x2c4c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C8Cu;
        // 0x2c4c90: 0x3c024156  lui         $v0, 0x4156 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4c8c) {
            ctx->pc = 0x2C4CC0u;
            goto label_2c4cc0;
        }
    }
    ctx->pc = 0x2C4C94u;
    // 0x2c4c94: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c4c94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c4c98: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2C4C98u;
    {
        const bool branch_taken_0x2c4c98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C4C9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4C98u;
        // 0x2c4c9c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4c98) {
            ctx->pc = 0x2C4CCCu;
            goto label_2c4ccc;
        }
    }
    ctx->pc = 0x2C4CA0u;
    // 0x2c4ca0: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2C4CA0u;
    {
        const bool branch_taken_0x2c4ca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4ca0) {
            ctx->pc = 0x2C4CE4u;
            goto label_2c4ce4;
        }
    }
    ctx->pc = 0x2C4CA8u;
label_2c4ca8:
    // 0x2c4ca8: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c4ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c4cac: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c4cacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c4cb0: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2C4CB0u;
    {
        const bool branch_taken_0x2c4cb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2C4CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4CB0u;
        // 0x2c4cb4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4cb0) {
            ctx->pc = 0x2C4CD8u;
            goto label_2c4cd8;
        }
    }
    ctx->pc = 0x2C4CB8u;
    // 0x2c4cb8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2C4CB8u;
    {
        const bool branch_taken_0x2c4cb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c4cb8) {
            ctx->pc = 0x2C4CE4u;
            goto label_2c4ce4;
        }
    }
    ctx->pc = 0x2C4CC0u;
label_2c4cc0:
    // 0x2c4cc0: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2c4cc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2c4cc4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x2C4CC4u;
    {
        const bool branch_taken_0x2c4cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4CC4u;
        // 0x2c4cc8: 0x24446908  addiu       $a0, $v0, 0x6908 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26888));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4cc4) {
            ctx->pc = 0x2C4CE0u;
            goto label_2c4ce0;
        }
    }
    ctx->pc = 0x2C4CCCu;
label_2c4ccc:
    // 0x2c4ccc: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2c4cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2c4cd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2C4CD0u;
    {
        const bool branch_taken_0x2c4cd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C4CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C4CD0u;
        // 0x2c4cd4: 0x24446940  addiu       $a0, $v0, 0x6940 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26944));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c4cd0) {
            ctx->pc = 0x2C4CE0u;
            goto label_2c4ce0;
        }
    }
    ctx->pc = 0x2C4CD8u;
label_2c4cd8:
    // 0x2c4cd8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2c4cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2c4cdc: 0x244468d0  addiu       $a0, $v0, 0x68D0
    ctx->pc = 0x2c4cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 26832));
label_2c4ce0:
    // 0x2c4ce0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x2c4ce0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2c4ce4:
    // 0x2c4ce4: 0x3e00008  jr          $ra
    ctx->pc = 0x2C4CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C4CE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C4CECu;
    // 0x2c4cec: 0x0  nop
    ctx->pc = 0x2c4cecu;
    // NOP
}
