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

// Function: sub_00670CD8
// Address: 0x670cd8 - 0x670ed0
void sub_00670CD8_0x670cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670CD8_0x670cd8");
#endif

    switch (ctx->pc) {
        case 0x670cecu: goto label_670cec;
        case 0x670d04u: goto label_670d04;
        case 0x670d18u: goto label_670d18;
        case 0x670d60u: goto label_670d60;
        case 0x670d7cu: goto label_670d7c;
        case 0x670db8u: goto label_670db8;
        case 0x670dd0u: goto label_670dd0;
        case 0x670e04u: goto label_670e04;
        case 0x670e28u: goto label_670e28;
        case 0x670e3cu: goto label_670e3c;
        case 0x670e50u: goto label_670e50;
        case 0x670e68u: goto label_670e68;
        case 0x670e90u: goto label_670e90;
        case 0x670ea0u: goto label_670ea0;
        default: break;
    }

    ctx->pc = 0x670cd8u;

label_670cd8:
    // 0x670cd8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x670cdc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x670cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x670ce0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670ce0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670ce4: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x670CE4u;
    SET_GPR_U32(ctx, 31, 0x670CECu);
    ctx->pc = 0x670CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670CE4u;
    // 0x670ce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x670CE4u, 0x670CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670CECu;
label_670cec:
    // 0x670cec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670cecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670cf0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670cf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670cf4: 0x24a56520  addiu       $a1, $a1, 0x6520
    ctx->pc = 0x670cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25888));
    // 0x670cf8: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x670cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x670cfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670CFCu;
    SET_GPR_U32(ctx, 31, 0x670D04u);
    ctx->pc = 0x670D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670CFCu;
    // 0x670d00: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670CFCu, 0x670D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670D04u;
label_670d04:
    // 0x670d04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x670d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670d08: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x670D08u;
    {
        const bool branch_taken_0x670d08 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x670D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670D08u;
        // 0x670d0c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670d08) {
            ctx->pc = 0x670D1Cu;
            goto label_670d1c;
        }
    }
    ctx->pc = 0x670D10u;
    // 0x670d10: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x670D10u;
    SET_GPR_U32(ctx, 31, 0x670D18u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x670D10u, 0x670D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670D18u;
label_670d18:
    // 0x670d18: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x670d18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_670d1c:
    // 0x670d1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670d1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670d20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x670d20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670d24: 0x3e00008  jr          $ra
    ctx->pc = 0x670D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670D24u;
        // 0x670d28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670D2Cu;
    // 0x670d2c: 0x0  nop
    ctx->pc = 0x670d2cu;
    // NOP
    // 0x670d30: 0x3e00008  jr          $ra
    ctx->pc = 0x670D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670D30u;
        // 0x670d34: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670D38u;
    // 0x670d38: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x670d3c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x670d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670d40: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x670D40u;
    {
        const bool branch_taken_0x670d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670D40u;
        // 0x670d44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670d40) {
            ctx->pc = 0x670D7Cu;
            goto label_670d7c;
        }
    }
    ctx->pc = 0x670D48u;
    // 0x670d48: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670d48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670d4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670d4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670d50: 0x24a56520  addiu       $a1, $a1, 0x6520
    ctx->pc = 0x670d50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25888));
    // 0x670d54: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x670d54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x670d58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670D58u;
    SET_GPR_U32(ctx, 31, 0x670D60u);
    ctx->pc = 0x670D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670D58u;
    // 0x670d5c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670D58u, 0x670D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670D60u;
label_670d60:
    // 0x670d60: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x670D60u;
    {
        const bool branch_taken_0x670d60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670D60u;
        // 0x670d64: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670d60) {
            ctx->pc = 0x670D80u;
            goto label_670d80;
        }
    }
    ctx->pc = 0x670D68u;
    // 0x670d68: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670d68u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670d6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670d70: 0x24a56610  addiu       $a1, $a1, 0x6610
    ctx->pc = 0x670d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26128));
    // 0x670d74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670D74u;
    SET_GPR_U32(ctx, 31, 0x670D7Cu);
    ctx->pc = 0x670D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670D74u;
    // 0x670d78: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670D74u, 0x670D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670D7Cu;
label_670d7c:
    // 0x670d7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670d7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_670d80:
    // 0x670d80: 0x3e00008  jr          $ra
    ctx->pc = 0x670D80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670D80u;
        // 0x670d84: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670D80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670D88u;
    // 0x670d88: 0x3e00008  jr          $ra
    ctx->pc = 0x670D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670D88u;
        // 0x670d8c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670D90u;
    // 0x670d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x670d94: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670d98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x670d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x670d9c: 0x24a56520  addiu       $a1, $a1, 0x6520
    ctx->pc = 0x670d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25888));
    // 0x670da0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x670da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670da8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x670da8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x670dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670db0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670DB0u;
    SET_GPR_U32(ctx, 31, 0x670DB8u);
    ctx->pc = 0x670DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670DB0u;
    // 0x670db4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670DB0u, 0x670DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670DB8u;
label_670db8:
    // 0x670db8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670db8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670dbc: 0x50800a  movz        $s0, $v0, $s0
    ctx->pc = 0x670dbcu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x670dc0: 0x24a56610  addiu       $a1, $a1, 0x6610
    ctx->pc = 0x670dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26128));
    // 0x670dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670dc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670DC8u;
    SET_GPR_U32(ctx, 31, 0x670DD0u);
    ctx->pc = 0x670DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670DC8u;
    // 0x670dcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670DC8u, 0x670DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670DD0u;
label_670dd0:
    // 0x670dd0: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x670dd0u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x670dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670dd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x670dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x670DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670DDCu;
        // 0x670de0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670DE4u;
    // 0x670de4: 0x0  nop
    ctx->pc = 0x670de4u;
    // NOP
    // 0x670de8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670de8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x670dec: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670decu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670df0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670df4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x670df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x670df8: 0x24a56630  addiu       $a1, $a1, 0x6630
    ctx->pc = 0x670df8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26160));
    // 0x670dfc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670DFCu;
    SET_GPR_U32(ctx, 31, 0x670E04u);
    ctx->pc = 0x670E00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670DFCu;
    // 0x670e00: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670DFCu, 0x670E04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670E04u;
label_670e04:
    // 0x670e04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e08: 0x14800019  bnez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x670E08u;
    {
        const bool branch_taken_0x670e08 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x670E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E08u;
        // 0x670e0c: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670e08) {
            ctx->pc = 0x670E70u;
            goto label_670e70;
        }
    }
    ctx->pc = 0x670E10u;
    // 0x670e10: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x670e10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670e14: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x670e14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x670e18: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x670E18u;
    {
        const bool branch_taken_0x670e18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x670e18) {
            ctx->pc = 0x670E2Cu;
            goto label_670e2c;
        }
    }
    ctx->pc = 0x670E20u;
    // 0x670e20: 0xc1939e8  jal         func_64E7A0
    ctx->pc = 0x670E20u;
    SET_GPR_U32(ctx, 31, 0x670E28u);
    ctx->pc = 0x64E7A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64E7A0u, 0x670E20u, 0x670E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670E28u;
label_670e28:
    // 0x670e28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_670e2c:
    // 0x670e2c: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x670E2Cu;
    {
        const bool branch_taken_0x670e2c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x670E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E2Cu;
        // 0x670e30: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670e2c) {
            ctx->pc = 0x670E70u;
            goto label_670e70;
        }
    }
    ctx->pc = 0x670E34u;
    // 0x670e34: 0xc19c336  jal         func_670CD8
    ctx->pc = 0x670E34u;
    SET_GPR_U32(ctx, 31, 0x670E3Cu);
    ctx->pc = 0x670CD8u;
    goto label_670cd8;
    ctx->pc = 0x670E3Cu;
label_670e3c:
    // 0x670e3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e40: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x670E40u;
    {
        const bool branch_taken_0x670e40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x670E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E40u;
        // 0x670e44: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670e40) {
            ctx->pc = 0x670E70u;
            goto label_670e70;
        }
    }
    ctx->pc = 0x670E48u;
    // 0x670e48: 0xc19c24e  jal         func_670938
    ctx->pc = 0x670E48u;
    SET_GPR_U32(ctx, 31, 0x670E50u);
    ctx->pc = 0x670938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670938u, 0x670E48u, 0x670E50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670E50u;
label_670e50:
    // 0x670e50: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e54: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x670E54u;
    {
        const bool branch_taken_0x670e54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x670E58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E54u;
        // 0x670e58: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670e54) {
            ctx->pc = 0x670E70u;
            goto label_670e70;
        }
    }
    ctx->pc = 0x670E5Cu;
    // 0x670e5c: 0x3c0407ff  lui         $a0, 0x7FF
    ctx->pc = 0x670e5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)2047 << 16));
    // 0x670e60: 0xc19bf38  jal         func_66FCE0
    ctx->pc = 0x670E60u;
    SET_GPR_U32(ctx, 31, 0x670E68u);
    ctx->pc = 0x670E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670E60u;
    // 0x670e64: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66FCE0u, 0x670E60u, 0x670E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670E68u;
label_670e68:
    // 0x670e68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x670e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x670e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_670e70:
    // 0x670e70: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x670e70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670e74: 0x3e00008  jr          $ra
    ctx->pc = 0x670E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E74u;
        // 0x670e78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670E7Cu;
    // 0x670e7c: 0x0  nop
    ctx->pc = 0x670e7cu;
    // NOP
    // 0x670e80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x670e84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670e84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670e88: 0xc19c336  jal         func_670CD8
    ctx->pc = 0x670E88u;
    SET_GPR_U32(ctx, 31, 0x670E90u);
    ctx->pc = 0x670CD8u;
    goto label_670cd8;
    ctx->pc = 0x670E90u;
label_670e90:
    // 0x670e90: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x670E90u;
    {
        const bool branch_taken_0x670e90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x670E94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670E90u;
        // 0x670e94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x670e90) {
            ctx->pc = 0x670EA4u;
            goto label_670ea4;
        }
    }
    ctx->pc = 0x670E98u;
    // 0x670e98: 0xc19c24e  jal         func_670938
    ctx->pc = 0x670E98u;
    SET_GPR_U32(ctx, 31, 0x670EA0u);
    ctx->pc = 0x670938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x670938u, 0x670E98u, 0x670EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670EA0u;
label_670ea0:
    // 0x670ea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670ea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_670ea4:
    // 0x670ea4: 0x3e00008  jr          $ra
    ctx->pc = 0x670EA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EA4u;
        // 0x670ea8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670EA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670EACu;
    // 0x670eac: 0x0  nop
    ctx->pc = 0x670eacu;
    // NOP
    // 0x670eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x670EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EB0u;
        // 0x670eb4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670EB8u;
    // 0x670eb8: 0x3e00008  jr          $ra
    ctx->pc = 0x670EB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EB8u;
        // 0x670ebc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670EB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670EC0u;
    // 0x670ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x670EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EC0u;
        // 0x670ec4: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670EC8u;
    // 0x670ec8: 0x3e00008  jr          $ra
    ctx->pc = 0x670EC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670EC8u;
        // 0x670ecc: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670EC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670ED0u;
}
