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

// Function: sub_00477AE0
// Address: 0x477ae0 - 0x477b40
void sub_00477AE0_0x477ae0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00477AE0_0x477ae0");
#endif

    ctx->pc = 0x477ae0u;

    // 0x477ae0: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x477ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x477ae4: 0x10a2000f  beq         $a1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x477AE4u;
    {
        const bool branch_taken_0x477ae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x477AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477AE4u;
        // 0x477ae8: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477ae4) {
            ctx->pc = 0x477B24u;
            goto label_477b24;
        }
    }
    ctx->pc = 0x477AECu;
    // 0x477aec: 0x28a20008  slti        $v0, $a1, 0x8
    ctx->pc = 0x477aecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x477af0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x477AF0u;
    {
        const bool branch_taken_0x477af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x477AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477AF0u;
        // 0x477af4: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477af0) {
            ctx->pc = 0x477B08u;
            goto label_477b08;
        }
    }
    ctx->pc = 0x477AF8u;
    // 0x477af8: 0x10a20008  beq         $a1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x477AF8u;
    {
        const bool branch_taken_0x477af8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x477AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477AF8u;
        // 0x477afc: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477af8) {
            ctx->pc = 0x477B1Cu;
            goto label_477b1c;
        }
    }
    ctx->pc = 0x477B00u;
    // 0x477b00: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x477B00u;
    {
        const bool branch_taken_0x477b00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x477b00) {
            ctx->pc = 0x477B34u;
            goto label_477b34;
        }
    }
    ctx->pc = 0x477B08u;
label_477b08:
    // 0x477b08: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x477b08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x477b0c: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x477B0Cu;
    {
        const bool branch_taken_0x477b0c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x477B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477B0Cu;
        // 0x477b10: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477b0c) {
            ctx->pc = 0x477B2Cu;
            goto label_477b2c;
        }
    }
    ctx->pc = 0x477B14u;
    // 0x477b14: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x477B14u;
    {
        const bool branch_taken_0x477b14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x477b14) {
            ctx->pc = 0x477B34u;
            goto label_477b34;
        }
    }
    ctx->pc = 0x477B1Cu;
label_477b1c:
    // 0x477b1c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x477B1Cu;
    {
        const bool branch_taken_0x477b1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x477B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477B1Cu;
        // 0x477b20: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477b1c) {
            ctx->pc = 0x477B30u;
            goto label_477b30;
        }
    }
    ctx->pc = 0x477B24u;
label_477b24:
    // 0x477b24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x477B24u;
    {
        const bool branch_taken_0x477b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x477B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x477B24u;
        // 0x477b28: 0x24030003  addiu       $v1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x477b24) {
            ctx->pc = 0x477B30u;
            goto label_477b30;
        }
    }
    ctx->pc = 0x477B2Cu;
label_477b2c:
    // 0x477b2c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x477b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_477b30:
    // 0x477b30: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x477b30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_477b34:
    // 0x477b34: 0x3e00008  jr          $ra
    ctx->pc = 0x477B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x477B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x477B3Cu;
    // 0x477b3c: 0x0  nop
    ctx->pc = 0x477b3cu;
    // NOP
}
