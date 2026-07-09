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

// Function: sub_005C8B70
// Address: 0x5c8b70 - 0x5c8bf8
void sub_005C8B70_0x5c8b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C8B70_0x5c8b70");
#endif

    switch (ctx->pc) {
        case 0x5c8b94u: goto label_5c8b94;
        case 0x5c8bbcu: goto label_5c8bbc;
        case 0x5c8bd4u: goto label_5c8bd4;
        default: break;
    }

    ctx->pc = 0x5c8b70u;

    // 0x5c8b70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5c8b70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5c8b74: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5c8b74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5c8b78: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5c8b78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8b7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5c8b7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5c8b80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5c8b80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5c8b84: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5c8b84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8b88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5c8b88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5c8b8c: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5C8B8Cu;
    SET_GPR_U32(ctx, 31, 0x5C8B94u);
    ctx->pc = 0x5C8B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8B8Cu;
    // 0x5c8b90: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5C8B8Cu, 0x5C8B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8B94u;
label_5c8b94:
    // 0x5c8b94: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x5C8B94u;
    {
        const bool branch_taken_0x5c8b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5c8b94) {
            ctx->pc = 0x5C8B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5C8B94u;
            // 0x5c8b98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5C8BDCu;
            goto label_5c8bdc;
        }
    }
    ctx->pc = 0x5C8B9Cu;
    // 0x5c8b9c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x5c8b9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5c8ba0: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x5c8ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x5c8ba4: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5C8BA4u;
    {
        const bool branch_taken_0x5c8ba4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5C8BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8BA4u;
        // 0x5c8ba8: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8ba4) {
            ctx->pc = 0x5C8BDCu;
            goto label_5c8bdc;
        }
    }
    ctx->pc = 0x5C8BACu;
    // 0x5c8bac: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x5C8BACu;
    {
        const bool branch_taken_0x5c8bac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C8BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8BACu;
        // 0x5c8bb0: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c8bac) {
            ctx->pc = 0x5C8BD8u;
            goto label_5c8bd8;
        }
    }
    ctx->pc = 0x5C8BB4u;
    // 0x5c8bb4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5C8BB4u;
    SET_GPR_U32(ctx, 31, 0x5C8BBCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5C8BB4u, 0x5C8BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8BBCu;
label_5c8bbc:
    // 0x5c8bbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5c8bbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c8bc0: 0x92030002  lbu         $v1, 0x2($s0)
    ctx->pc = 0x5c8bc0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x5c8bc4: 0x8f829908  lw          $v0, -0x66F8($gp)
    ctx->pc = 0x5c8bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940936)));
    // 0x5c8bc8: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5c8bc8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5c8bcc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5C8BCCu;
    SET_GPR_U32(ctx, 31, 0x5C8BD4u);
    ctx->pc = 0x5C8BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C8BCCu;
    // 0x5c8bd0: 0x904501b8  lbu         $a1, 0x1B8($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 440)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5C8BCCu, 0x5C8BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C8BD4u;
label_5c8bd4:
    // 0x5c8bd4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x5c8bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_5c8bd8:
    // 0x5c8bd8: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5c8bd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5c8bdc:
    // 0x5c8bdc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5c8bdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5c8be0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5c8be0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c8be4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5c8be4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c8be8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c8be8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c8bec: 0x3e00008  jr          $ra
    ctx->pc = 0x5C8BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C8BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C8BECu;
        // 0x5c8bf0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C8BECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C8BF4u;
    // 0x5c8bf4: 0x0  nop
    ctx->pc = 0x5c8bf4u;
    // NOP
}
