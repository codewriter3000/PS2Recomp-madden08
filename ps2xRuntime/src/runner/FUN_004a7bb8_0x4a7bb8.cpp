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

// Function: FUN_004a7bb8
// Address: 0x4a7bb8 - 0x4a7c50
void FUN_004a7bb8_0x4a7bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a7bb8_0x4a7bb8");
#endif

    switch (ctx->pc) {
        case 0x4a7bd4u: goto label_4a7bd4;
        case 0x4a7bdcu: goto label_4a7bdc;
        case 0x4a7becu: goto label_4a7bec;
        default: break;
    }

    ctx->pc = 0x4a7bb8u;

    // 0x4a7bb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4a7bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4a7bbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4a7bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4a7bc0: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x4a7bc0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x4a7bc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4a7bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7bc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4a7bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4a7bcc: 0xc178416  jal         func_5E1058
    ctx->pc = 0x4A7BCCu;
    SET_GPR_U32(ctx, 31, 0x4A7BD4u);
    ctx->pc = 0x4A7BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7BCCu;
    // 0x4a7bd0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x4A7BCCu, 0x4A7BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7BD4u;
label_4a7bd4:
    // 0x4a7bd4: 0xc158662  jal         func_561988
    ctx->pc = 0x4A7BD4u;
    SET_GPR_U32(ctx, 31, 0x4A7BDCu);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x4A7BD4u, 0x4A7BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7BDCu;
label_4a7bdc:
    // 0x4a7bdc: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4A7BDCu;
    {
        const bool branch_taken_0x4a7bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a7bdc) {
            ctx->pc = 0x4A7BE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A7BDCu;
            // 0x4a7be0: 0x9203001b  lbu         $v1, 0x1B($s0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A7C18u;
            goto label_4a7c18;
        }
    }
    ctx->pc = 0x4A7BE4u;
    // 0x4a7be4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4A7BE4u;
    SET_GPR_U32(ctx, 31, 0x4A7BECu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4A7BE4u, 0x4A7BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7BECu;
label_4a7bec:
    // 0x4a7bec: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A7BECu;
    {
        const bool branch_taken_0x4a7bec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7BECu;
        // 0x4a7bf0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7bec) {
            ctx->pc = 0x4A7C08u;
            goto label_4a7c08;
        }
    }
    ctx->pc = 0x4A7BF4u;
    // 0x4a7bf4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x4a7bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a7bf8: 0x8203001a  lb          $v1, 0x1A($s0)
    ctx->pc = 0x4a7bf8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x4a7bfc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4a7bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a7c00: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4A7C00u;
    {
        const bool branch_taken_0x4a7c00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7C00u;
        // 0x4a7c04: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7c00) {
            ctx->pc = 0x4A7C14u;
            goto label_4a7c14;
        }
    }
    ctx->pc = 0x4A7C08u;
label_4a7c08:
    // 0x4a7c08: 0x8203001a  lb          $v1, 0x1A($s0)
    ctx->pc = 0x4a7c08u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 26)));
    // 0x4a7c0c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x4a7c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a7c10: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4a7c10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_4a7c14:
    // 0x4a7c14: 0x9203001b  lbu         $v1, 0x1B($s0)
    ctx->pc = 0x4a7c14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 27)));
label_4a7c18:
    // 0x4a7c18: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4a7c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4a7c1c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4A7C1Cu;
    {
        const bool branch_taken_0x4a7c1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4A7C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7C1Cu;
        // 0x4a7c20: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7c1c) {
            ctx->pc = 0x4A7C30u;
            goto label_4a7c30;
        }
    }
    ctx->pc = 0x4A7C24u;
    // 0x4a7c24: 0x97a20004  lhu         $v0, 0x4($sp)
    ctx->pc = 0x4a7c24u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4a7c28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4A7C28u;
    {
        const bool branch_taken_0x4a7c28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7C28u;
        // 0x4a7c2c: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7c28) {
            ctx->pc = 0x4A7C34u;
            goto label_4a7c34;
        }
    }
    ctx->pc = 0x4A7C30u;
label_4a7c30:
    // 0x4a7c30: 0x97a30004  lhu         $v1, 0x4($sp)
    ctx->pc = 0x4a7c30u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
label_4a7c34:
    // 0x4a7c34: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x4a7c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4a7c38: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x4a7c38u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x4a7c3c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x4a7c3cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x4a7c40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4a7c40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4a7c44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4a7c44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a7c48: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7C48u;
        // 0x4a7c4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7C50u;
}
