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

// Function: FUN_004889a8
// Address: 0x4889a8 - 0x488a50
void FUN_004889a8_0x4889a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004889a8_0x4889a8");
#endif

    switch (ctx->pc) {
        case 0x4889c0u: goto label_4889c0;
        case 0x4889dcu: goto label_4889dc;
        case 0x4889ecu: goto label_4889ec;
        case 0x488a00u: goto label_488a00;
        case 0x488a10u: goto label_488a10;
        case 0x488a28u: goto label_488a28;
        case 0x488a30u: goto label_488a30;
        case 0x488a38u: goto label_488a38;
        default: break;
    }

    ctx->pc = 0x4889a8u;

    // 0x4889a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4889a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4889ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4889acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4889b0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4889b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4889b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4889b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4889b8: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x4889B8u;
    SET_GPR_U32(ctx, 31, 0x4889C0u);
    ctx->pc = 0x4889BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4889B8u;
    // 0x4889bc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x4889B8u, 0x4889C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4889C0u;
label_4889c0:
    // 0x4889c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4889c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4889c4: 0x93828798  lbu         $v0, -0x7868($gp)
    ctx->pc = 0x4889c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294936472)));
    // 0x4889c8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4889C8u;
    {
        const bool branch_taken_0x4889c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4889c8) {
            ctx->pc = 0x4889E4u;
            goto label_4889e4;
        }
    }
    ctx->pc = 0x4889D0u;
    // 0x4889d0: 0xa3808798  sb          $zero, -0x7868($gp)
    ctx->pc = 0x4889d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294936472), (uint8_t)GPR_U32(ctx, 0));
    // 0x4889d4: 0xc1d390c  jal         func_74E430
    ctx->pc = 0x4889D4u;
    SET_GPR_U32(ctx, 31, 0x4889DCu);
    ctx->pc = 0x4889D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4889D4u;
    // 0x4889d8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x4889D4u, 0x4889DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4889DCu;
label_4889dc:
    // 0x4889dc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x4889DCu;
    {
        const bool branch_taken_0x4889dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4889dc) {
            ctx->pc = 0x488A30u;
            goto label_488a30;
        }
    }
    ctx->pc = 0x4889E4u;
label_4889e4:
    // 0x4889e4: 0xc1c075a  jal         func_701D68
    ctx->pc = 0x4889E4u;
    SET_GPR_U32(ctx, 31, 0x4889ECu);
    ctx->pc = 0x4889E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4889E4u;
    // 0x4889e8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D68u, 0x4889E4u, 0x4889ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4889ECu;
label_4889ec:
    // 0x4889ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4889ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4889f0: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4889F0u;
    {
        const bool branch_taken_0x4889f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4889F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4889F0u;
        // 0x4889f4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4889f0) {
            ctx->pc = 0x488A08u;
            goto label_488a08;
        }
    }
    ctx->pc = 0x4889F8u;
    // 0x4889f8: 0xc1c0758  jal         func_701D60
    ctx->pc = 0x4889F8u;
    SET_GPR_U32(ctx, 31, 0x488A00u);
    ctx->pc = 0x4889FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4889F8u;
    // 0x4889fc: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D60u, 0x4889F8u, 0x488A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A00u;
label_488a00:
    // 0x488a00: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x488A00u;
    {
        const bool branch_taken_0x488a00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x488a00) {
            ctx->pc = 0x488A28u;
            goto label_488a28;
        }
    }
    ctx->pc = 0x488A08u;
label_488a08:
    // 0x488a08: 0xc1c075a  jal         func_701D68
    ctx->pc = 0x488A08u;
    SET_GPR_U32(ctx, 31, 0x488A10u);
    ctx->pc = 0x701D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D68u, 0x488A08u, 0x488A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A10u;
label_488a10:
    // 0x488a10: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x488a10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x488a14: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x488A14u;
    {
        const bool branch_taken_0x488a14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x488a14) {
            ctx->pc = 0x488A28u;
            goto label_488a28;
        }
    }
    ctx->pc = 0x488A1Cu;
    // 0x488a1c: 0x24100009  addiu       $s0, $zero, 0x9
    ctx->pc = 0x488a1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x488a20: 0xc1c0758  jal         func_701D60
    ctx->pc = 0x488A20u;
    SET_GPR_U32(ctx, 31, 0x488A28u);
    ctx->pc = 0x488A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488A20u;
    // 0x488a24: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D60u, 0x488A20u, 0x488A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A28u;
label_488a28:
    // 0x488a28: 0xc1d390c  jal         func_74E430
    ctx->pc = 0x488A28u;
    SET_GPR_U32(ctx, 31, 0x488A30u);
    ctx->pc = 0x488A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488A28u;
    // 0x488a2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E430u, 0x488A28u, 0x488A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A30u;
label_488a30:
    // 0x488a30: 0xc1f64f2  jal         func_7D93C8
    ctx->pc = 0x488A30u;
    SET_GPR_U32(ctx, 31, 0x488A38u);
    ctx->pc = 0x488A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x488A30u;
    // 0x488a34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D93C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D93C8u, 0x488A30u, 0x488A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x488A38u;
label_488a38:
    // 0x488a38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x488a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x488a3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x488a3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x488a40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x488a40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x488a44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x488a44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x488a48: 0x3e00008  jr          $ra
    ctx->pc = 0x488A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x488A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x488A48u;
        // 0x488a4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x488A48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x488A50u;
}
