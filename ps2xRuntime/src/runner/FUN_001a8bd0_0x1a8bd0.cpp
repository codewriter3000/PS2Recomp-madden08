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

// Function: FUN_001a8bd0
// Address: 0x1a8bd0 - 0x1a8c40
void FUN_001a8bd0_0x1a8bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001a8bd0_0x1a8bd0");
#endif

    switch (ctx->pc) {
        case 0x1a8bf0u: goto label_1a8bf0;
        case 0x1a8bf8u: goto label_1a8bf8;
        case 0x1a8c14u: goto label_1a8c14;
        case 0x1a8c1cu: goto label_1a8c1c;
        default: break;
    }

    ctx->pc = 0x1a8bd0u;

    // 0x1a8bd0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1a8bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1a8bd4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1a8bd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1a8bd8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1a8bd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1a8bdc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1a8bdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8be0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x1a8be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x1a8be4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1a8be4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1a8be8: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1A8BE8u;
    SET_GPR_U32(ctx, 31, 0x1A8BF0u);
    ctx->pc = 0x1A8BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8BE8u;
    // 0x1a8bec: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1A8BE8u, 0x1A8BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8BF0u;
label_1a8bf0:
    // 0x1a8bf0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1A8BF0u;
    {
        const bool branch_taken_0x1a8bf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8BF0u;
        // 0x1a8bf4: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8bf0) {
            ctx->pc = 0x1A8C00u;
            goto label_1a8c00;
        }
    }
    ctx->pc = 0x1A8BF8u;
label_1a8bf8:
    // 0x1a8bf8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x1a8bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1a8bfc: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x1a8bfcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1a8c00:
    // 0x1a8c00: 0x212102b  sltu        $v0, $s0, $s2
    ctx->pc = 0x1a8c00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1a8c04: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1A8C04u;
    {
        const bool branch_taken_0x1a8c04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C04u;
        // 0x1a8c08: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c04) {
            ctx->pc = 0x1A8C28u;
            goto label_1a8c28;
        }
    }
    ctx->pc = 0x1A8C0Cu;
    // 0x1a8c0c: 0xc194700  jal         func_651C00
    ctx->pc = 0x1A8C0Cu;
    SET_GPR_U32(ctx, 31, 0x1A8C14u);
    ctx->pc = 0x1A8C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C0Cu;
    // 0x1a8c10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1A8C0Cu, 0x1A8C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C14u;
label_1a8c14:
    // 0x1a8c14: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x1A8C14u;
    SET_GPR_U32(ctx, 31, 0x1A8C1Cu);
    ctx->pc = 0x1A8C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1A8C14u;
    // 0x1a8c18: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x1A8C14u, 0x1A8C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1A8C1Cu;
label_1a8c1c:
    // 0x1a8c1c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x1a8c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1a8c20: 0x1220fff5  beqz        $s1, . + 4 + (-0xB << 2)
    ctx->pc = 0x1A8C20u;
    {
        const bool branch_taken_0x1a8c20 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x1A8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C20u;
        // 0x1a8c24: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1a8c20) {
            ctx->pc = 0x1A8BF8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1a8bf8;
        }
    }
    ctx->pc = 0x1A8C28u;
label_1a8c28:
    // 0x1a8c28: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1a8c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1a8c2c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1a8c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1a8c30: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x1a8c30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1a8c34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1a8c34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1a8c38: 0x3e00008  jr          $ra
    ctx->pc = 0x1A8C38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1A8C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1A8C38u;
        // 0x1a8c3c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1A8C38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1A8C40u;
}
