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

// Function: sub_001E69D8
// Address: 0x1e69d8 - 0x1e6a90
void sub_001E69D8_0x1e69d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E69D8_0x1e69d8");
#endif

    switch (ctx->pc) {
        case 0x1e69ecu: goto label_1e69ec;
        case 0x1e69fcu: goto label_1e69fc;
        case 0x1e6a14u: goto label_1e6a14;
        case 0x1e6a28u: goto label_1e6a28;
        case 0x1e6a40u: goto label_1e6a40;
        case 0x1e6a58u: goto label_1e6a58;
        case 0x1e6a68u: goto label_1e6a68;
        case 0x1e6a78u: goto label_1e6a78;
        default: break;
    }

    ctx->pc = 0x1e69d8u;

    // 0x1e69d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e69d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e69dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1e69dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1e69e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1e69e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1e69e4: 0xc19b566  jal         func_66D598
    ctx->pc = 0x1E69E4u;
    SET_GPR_U32(ctx, 31, 0x1E69ECu);
    ctx->pc = 0x1E69E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E69E4u;
    // 0x1e69e8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D598u, 0x1E69E4u, 0x1E69ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69ECu;
label_1e69ec:
    // 0x1e69ec: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1E69ECu;
    {
        const bool branch_taken_0x1e69ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e69ec) {
            ctx->pc = 0x1E6A00u;
            goto label_1e6a00;
        }
    }
    ctx->pc = 0x1E69F4u;
    // 0x1e69f4: 0xc07990e  jal         func_1E6438
    ctx->pc = 0x1E69F4u;
    SET_GPR_U32(ctx, 31, 0x1E69FCu);
    ctx->pc = 0x1E6438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6438u, 0x1E69F4u, 0x1E69FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E69FCu;
label_1e69fc:
    // 0x1e69fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1e69fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e6a00:
    // 0x1e6a00: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E6A00u;
    {
        const bool branch_taken_0x1e6a00 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A00u;
        // 0x1e6a04: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a00) {
            ctx->pc = 0x1E6A1Cu;
            goto label_1e6a1c;
        }
    }
    ctx->pc = 0x1E6A08u;
    // 0x1e6a08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6a08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6a0c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E6A0Cu;
    SET_GPR_U32(ctx, 31, 0x1E6A14u);
    ctx->pc = 0x1E6A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A0Cu;
    // 0x1e6a10: 0x24a5b5f8  addiu       $a1, $a1, -0x4A08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6A0Cu, 0x1E6A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A14u;
label_1e6a14:
    // 0x1e6a14: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x1E6A14u;
    {
        const bool branch_taken_0x1e6a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A14u;
        // 0x1e6a18: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a14) {
            ctx->pc = 0x1E6A28u;
            goto label_1e6a28;
        }
    }
    ctx->pc = 0x1E6A1Cu;
label_1e6a1c:
    // 0x1e6a1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6a20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E6A20u;
    SET_GPR_U32(ctx, 31, 0x1E6A28u);
    ctx->pc = 0x1E6A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A20u;
    // 0x1e6a24: 0x24a5b5f8  addiu       $a1, $a1, -0x4A08 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6A20u, 0x1E6A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A28u;
label_1e6a28:
    // 0x1e6a28: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E6A28u;
    {
        const bool branch_taken_0x1e6a28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A28u;
        // 0x1e6a2c: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a28) {
            ctx->pc = 0x1E6A48u;
            goto label_1e6a48;
        }
    }
    ctx->pc = 0x1E6A30u;
    // 0x1e6a30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6a34: 0x24a5b5d8  addiu       $a1, $a1, -0x4A28
    ctx->pc = 0x1e6a34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948312));
    // 0x1e6a38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E6A38u;
    SET_GPR_U32(ctx, 31, 0x1E6A40u);
    ctx->pc = 0x1E6A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A38u;
    // 0x1e6a3c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6A38u, 0x1E6A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A40u;
label_1e6a40:
    // 0x1e6a40: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6A40u;
    {
        const bool branch_taken_0x1e6a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A40u;
        // 0x1e6a44: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a40) {
            ctx->pc = 0x1E6A58u;
            goto label_1e6a58;
        }
    }
    ctx->pc = 0x1E6A48u;
label_1e6a48:
    // 0x1e6a48: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e6a48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6a4c: 0x24a5b5d8  addiu       $a1, $a1, -0x4A28
    ctx->pc = 0x1e6a4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948312));
    // 0x1e6a50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E6A50u;
    SET_GPR_U32(ctx, 31, 0x1E6A58u);
    ctx->pc = 0x1E6A54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6A50u;
    // 0x1e6a54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E6A50u, 0x1E6A58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A58u;
label_1e6a58:
    // 0x1e6a58: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E6A58u;
    {
        const bool branch_taken_0x1e6a58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e6a58) {
            ctx->pc = 0x1E6A70u;
            goto label_1e6a70;
        }
    }
    ctx->pc = 0x1E6A60u;
    // 0x1e6a60: 0xc079a50  jal         func_1E6940
    ctx->pc = 0x1E6A60u;
    SET_GPR_U32(ctx, 31, 0x1E6A68u);
    ctx->pc = 0x1E6940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6940u, 0x1E6A60u, 0x1E6A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A68u;
label_1e6a68:
    // 0x1e6a68: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1E6A68u;
    {
        const bool branch_taken_0x1e6a68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E6A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A68u;
        // 0x1e6a6c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e6a68) {
            ctx->pc = 0x1E6A78u;
            goto label_1e6a78;
        }
    }
    ctx->pc = 0x1E6A70u;
label_1e6a70:
    // 0x1e6a70: 0xc079a50  jal         func_1E6940
    ctx->pc = 0x1E6A70u;
    SET_GPR_U32(ctx, 31, 0x1E6A78u);
    ctx->pc = 0x1E6940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6940u, 0x1E6A70u, 0x1E6A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6A78u;
label_1e6a78:
    // 0x1e6a78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1e6a78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6a7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1e6a7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6a80: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1e6a80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e6a84: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E6A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6A84u;
        // 0x1e6a88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6A8Cu;
    // 0x1e6a8c: 0x0  nop
    ctx->pc = 0x1e6a8cu;
    // NOP
}
