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

// Function: sub_0031FC00
// Address: 0x31fc00 - 0x31fc70
void sub_0031FC00_0x31fc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031FC00_0x31fc00");
#endif

    switch (ctx->pc) {
        case 0x31fc28u: goto label_31fc28;
        case 0x31fc30u: goto label_31fc30;
        default: break;
    }

    ctx->pc = 0x31fc00u;

    // 0x31fc00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31fc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x31fc04: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31fc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x31fc08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31fc08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x31fc0c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x31fc0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31fc10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x31fc14: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x31fc14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31fc18: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31fc18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x31fc1c: 0x1a20000d  blez        $s1, . + 4 + (0xD << 2)
    ctx->pc = 0x31FC1Cu;
    {
        const bool branch_taken_0x31fc1c = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x31FC20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FC1Cu;
        // 0x31fc20: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fc1c) {
            ctx->pc = 0x31FC54u;
            goto label_31fc54;
        }
    }
    ctx->pc = 0x31FC24u;
    // 0x31fc24: 0x0  nop
    ctx->pc = 0x31fc24u;
    // NOP
label_31fc28:
    // 0x31fc28: 0xc0ca882  jal         func_32A208
    ctx->pc = 0x31FC28u;
    SET_GPR_U32(ctx, 31, 0x31FC30u);
    ctx->pc = 0x31FC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31FC28u;
    // 0x31fc2c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A208u, 0x31FC28u, 0x31FC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31FC30u;
label_31fc30:
    // 0x31fc30: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x31fc30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31fc34: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x31FC34u;
    {
        const bool branch_taken_0x31fc34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31FC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FC34u;
        // 0x31fc38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fc34) {
            ctx->pc = 0x31FC44u;
            goto label_31fc44;
        }
    }
    ctx->pc = 0x31FC3Cu;
    // 0x31fc3c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x31FC3Cu;
    {
        const bool branch_taken_0x31fc3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x31FC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FC3Cu;
        // 0x31fc40: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31fc3c) {
            ctx->pc = 0x31FC58u;
            goto label_31fc58;
        }
    }
    ctx->pc = 0x31FC44u;
label_31fc44:
    // 0x31fc44: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x31fc44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x31fc48: 0x211102a  slt         $v0, $s0, $s1
    ctx->pc = 0x31fc48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x31fc4c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x31FC4Cu;
    {
        const bool branch_taken_0x31fc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x31fc4c) {
            ctx->pc = 0x31FC28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31fc28;
        }
    }
    ctx->pc = 0x31FC54u;
label_31fc54:
    // 0x31fc54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x31fc54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_31fc58:
    // 0x31fc58: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31fc58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x31fc5c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31fc5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31fc60: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x31fc60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31fc64: 0x3e00008  jr          $ra
    ctx->pc = 0x31FC64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31FC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31FC64u;
        // 0x31fc68: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31FC64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31FC6Cu;
    // 0x31fc6c: 0x0  nop
    ctx->pc = 0x31fc6cu;
    // NOP
}
