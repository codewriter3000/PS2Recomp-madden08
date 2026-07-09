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

// Function: FUN_005c0bd8
// Address: 0x5c0bd8 - 0x5c0c48
void FUN_005c0bd8_0x5c0bd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005c0bd8_0x5c0bd8");
#endif

    switch (ctx->pc) {
        case 0x5c0c14u: goto label_5c0c14;
        case 0x5c0c24u: goto label_5c0c24;
        default: break;
    }

    ctx->pc = 0x5c0bd8u;

    // 0x5c0bd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c0bd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c0bdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c0bdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c0be0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c0be0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c0be4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c0be4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c0be8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c0be8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c0bec: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5c0becu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5c0bf0: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5C0BF0u;
    {
        const bool branch_taken_0x5c0bf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0BF0u;
        // 0x5c0bf4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0bf0) {
            ctx->pc = 0x5C0C0Cu;
            goto label_5c0c0c;
        }
    }
    ctx->pc = 0x5C0BF8u;
    // 0x5c0bf8: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x5c0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5c0bfc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5C0BFCu;
    {
        const bool branch_taken_0x5c0bfc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5c0bfc) {
            ctx->pc = 0x5C0C1Cu;
            goto label_5c0c1c;
        }
    }
    ctx->pc = 0x5C0C04u;
    // 0x5c0c04: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x5C0C04u;
    {
        const bool branch_taken_0x5c0c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0C04u;
        // 0x5c0c08: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0c04) {
            ctx->pc = 0x5C0C30u;
            goto label_5c0c30;
        }
    }
    ctx->pc = 0x5C0C0Cu;
label_5c0c0c:
    // 0x5c0c0c: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x5C0C0Cu;
    SET_GPR_U32(ctx, 31, 0x5C0C14u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x5C0C0Cu, 0x5C0C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0C14u;
label_5c0c14:
    // 0x5c0c14: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5C0C14u;
    {
        const bool branch_taken_0x5c0c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0C14u;
        // 0x5c0c18: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0c14) {
            ctx->pc = 0x5C0C2Cu;
            goto label_5c0c2c;
        }
    }
    ctx->pc = 0x5C0C1Cu;
label_5c0c1c:
    // 0x5c0c1c: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x5C0C1Cu;
    SET_GPR_U32(ctx, 31, 0x5C0C24u);
    ctx->pc = 0x5C0C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C0C1Cu;
    // 0x5c0c20: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x5C0C1Cu, 0x5C0C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C0C24u;
label_5c0c24:
    // 0x5c0c24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C0C24u;
    {
        const bool branch_taken_0x5c0c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C0C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0C24u;
        // 0x5c0c28: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c0c24) {
            ctx->pc = 0x5C0C34u;
            goto label_5c0c34;
        }
    }
    ctx->pc = 0x5C0C2Cu;
label_5c0c2c:
    // 0x5c0c2c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x5c0c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_5c0c30:
    // 0x5c0c30: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x5c0c30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5c0c34:
    // 0x5c0c34: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c0c34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c0c38: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c0c38u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c0c3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c0c3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c0c40: 0x3e00008  jr          $ra
    ctx->pc = 0x5C0C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C0C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C0C40u;
        // 0x5c0c44: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C0C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C0C48u;
}
