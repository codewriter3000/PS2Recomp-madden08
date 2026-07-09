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

// Function: FUN_0044ecf0
// Address: 0x44ecf0 - 0x44ed60
void FUN_0044ecf0_0x44ecf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044ecf0_0x44ecf0");
#endif

    switch (ctx->pc) {
        case 0x44ed0cu: goto label_44ed0c;
        default: break;
    }

    ctx->pc = 0x44ecf0u;

    // 0x44ecf0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44ecf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44ecf4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x44ecf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x44ecf8: 0x8c84f12c  lw          $a0, -0xED4($a0)
    ctx->pc = 0x44ecf8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x90F12Cu));
    // 0x44ecfc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44ecfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44ed00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44ed00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44ed04: 0xc1d0ffa  jal         func_743FE8
    ctx->pc = 0x44ED04u;
    SET_GPR_U32(ctx, 31, 0x44ED0Cu);
    ctx->pc = 0x44ED08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44ED04u;
    // 0x44ed08: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x743FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x743FE8u, 0x44ED04u, 0x44ED0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44ED0Cu;
label_44ed0c:
    // 0x44ed0c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x44ed0cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44ed10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44ed10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x44ed14: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x44ED14u;
    {
        const bool branch_taken_0x44ed14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x44ED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED14u;
        // 0x44ed18: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ed14) {
            ctx->pc = 0x44ED40u;
            goto label_44ed40;
        }
    }
    ctx->pc = 0x44ED1Cu;
    // 0x44ed1c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x44ED1Cu;
    {
        const bool branch_taken_0x44ed1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED1Cu;
        // 0x44ed20: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ed1c) {
            ctx->pc = 0x44ED50u;
            goto label_44ed50;
        }
    }
    ctx->pc = 0x44ED24u;
    // 0x44ed24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x44ed24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x44ed28: 0x50620008  beql        $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x44ED28u;
    {
        const bool branch_taken_0x44ed28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x44ed28) {
            ctx->pc = 0x44ED2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x44ED28u;
            // 0x44ed2c: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x44ED4Cu;
            goto label_44ed4c;
        }
    }
    ctx->pc = 0x44ED30u;
    // 0x44ed30: 0x10700005  beq         $v1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x44ED30u;
    {
        const bool branch_taken_0x44ed30 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        ctx->pc = 0x44ED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED30u;
        // 0x44ed34: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ed30) {
            ctx->pc = 0x44ED48u;
            goto label_44ed48;
        }
    }
    ctx->pc = 0x44ED38u;
    // 0x44ed38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x44ED38u;
    {
        const bool branch_taken_0x44ed38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44ED3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED38u;
        // 0x44ed3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ed38) {
            ctx->pc = 0x44ED54u;
            goto label_44ed54;
        }
    }
    ctx->pc = 0x44ED40u;
label_44ed40:
    // 0x44ed40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x44ED40u;
    {
        const bool branch_taken_0x44ed40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44ED44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED40u;
        // 0x44ed44: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44ed40) {
            ctx->pc = 0x44ED4Cu;
            goto label_44ed4c;
        }
    }
    ctx->pc = 0x44ED48u;
label_44ed48:
    // 0x44ed48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x44ed48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_44ed4c:
    // 0x44ed4c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44ed4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_44ed50:
    // 0x44ed50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44ed50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44ed54:
    // 0x44ed54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44ed54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44ed58: 0x3e00008  jr          $ra
    ctx->pc = 0x44ED58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44ED58u;
        // 0x44ed5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44ED58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44ED60u;
}
