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

// Function: sub_00326D10
// Address: 0x326d10 - 0x326e20
void sub_00326D10_0x326d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00326D10_0x326d10");
#endif

    switch (ctx->pc) {
        case 0x326d44u: goto label_326d44;
        case 0x326d50u: goto label_326d50;
        case 0x326d64u: goto label_326d64;
        case 0x326d8cu: goto label_326d8c;
        case 0x326db0u: goto label_326db0;
        case 0x326de4u: goto label_326de4;
        case 0x326e00u: goto label_326e00;
        default: break;
    }

    ctx->pc = 0x326d10u;

    // 0x326d10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x326d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x326d14: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x326d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x326d18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x326d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x326d1c: 0x24424680  addiu       $v0, $v0, 0x4680
    ctx->pc = 0x326d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 18048));
    // 0x326d20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x326d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x326d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x326d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326d2c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x326d2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x326d30: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x326d30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x326d34: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x326D34u;
    {
        const bool branch_taken_0x326d34 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x326D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326D34u;
        // 0x326d38: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326d34) {
            ctx->pc = 0x326D44u;
            goto label_326d44;
        }
    }
    ctx->pc = 0x326D3Cu;
    // 0x326d3c: 0xc0c4480  jal         func_311200
    ctx->pc = 0x326D3Cu;
    SET_GPR_U32(ctx, 31, 0x326D44u);
    ctx->pc = 0x326D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D3Cu;
    // 0x326d40: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x326D3Cu, 0x326D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D44u;
label_326d44:
    // 0x326d44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x326d44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326d48: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x326D48u;
    SET_GPR_U32(ctx, 31, 0x326D50u);
    ctx->pc = 0x326D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D48u;
    // 0x326d4c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x326D48u, 0x326D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D50u;
label_326d50:
    // 0x326d50: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x326d50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x326d54: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x326D54u;
    {
        const bool branch_taken_0x326d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x326D58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326D54u;
        // 0x326d58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326d54) {
            ctx->pc = 0x326D64u;
            goto label_326d64;
        }
    }
    ctx->pc = 0x326D5Cu;
    // 0x326d5c: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x326D5Cu;
    SET_GPR_U32(ctx, 31, 0x326D64u);
    ctx->pc = 0x326D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D5Cu;
    // 0x326d60: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x326D5Cu, 0x326D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D64u;
label_326d64:
    // 0x326d64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x326d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x326d68: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x326d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x326d6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326d6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326d70: 0x3e00008  jr          $ra
    ctx->pc = 0x326D70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326D70u;
        // 0x326d74: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326D70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326D78u;
    // 0x326d78: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x326d7c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x326d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326d84: 0xc0c45ce  jal         func_311738
    ctx->pc = 0x326D84u;
    SET_GPR_U32(ctx, 31, 0x326D8Cu);
    ctx->pc = 0x326D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326D84u;
    // 0x326d88: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311738u, 0x326D84u, 0x326D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326D8Cu;
label_326d8c:
    // 0x326d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326d90: 0x3e00008  jr          $ra
    ctx->pc = 0x326D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326D90u;
        // 0x326d94: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326D98u;
    // 0x326d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x326d9c: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x326d9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326da0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326da0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326da4: 0xe0302d  daddu       $a2, $a3, $zero
    ctx->pc = 0x326da4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326da8: 0xc0c44f8  jal         func_3113E0
    ctx->pc = 0x326DA8u;
    SET_GPR_U32(ctx, 31, 0x326DB0u);
    ctx->pc = 0x326DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DA8u;
    // 0x326dac: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3113E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3113E0u, 0x326DA8u, 0x326DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326DB0u;
label_326db0:
    // 0x326db0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326db0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326db4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x326db4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x326db8: 0x3e00008  jr          $ra
    ctx->pc = 0x326DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326DB8u;
        // 0x326dbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326DC0u;
    // 0x326dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x326DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326DC0u;
        // 0x326dc4: 0x8c820008  lw          $v0, 0x8($a0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326DC8u;
    // 0x326dc8: 0x3e00008  jr          $ra
    ctx->pc = 0x326DC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326DC8u;
        // 0x326dcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326DC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326DD0u;
    // 0x326dd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326dd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x326dd4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x326dd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x326dd8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326ddc: 0xc0c486e  jal         func_3121B8
    ctx->pc = 0x326DDCu;
    SET_GPR_U32(ctx, 31, 0x326DE4u);
    ctx->pc = 0x326DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DDCu;
    // 0x326de0: 0x8ca40008  lw          $a0, 0x8($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3121B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3121B8u, 0x326DDCu, 0x326DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326DE4u;
label_326de4:
    // 0x326de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326de8: 0x3e00008  jr          $ra
    ctx->pc = 0x326DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326DE8u;
        // 0x326dec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326DF0u;
    // 0x326df0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x326df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x326df4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x326df4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x326df8: 0xc0c44c0  jal         func_311300
    ctx->pc = 0x326DF8u;
    SET_GPR_U32(ctx, 31, 0x326E00u);
    ctx->pc = 0x326DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326DF8u;
    // 0x326dfc: 0x8c840008  lw          $a0, 0x8($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311300u, 0x326DF8u, 0x326E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326E00u;
label_326e00:
    // 0x326e00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326e00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x326e04: 0x3e00008  jr          $ra
    ctx->pc = 0x326E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326E04u;
        // 0x326e08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326E04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x326E0Cu;
    // 0x326e0c: 0x0  nop
    ctx->pc = 0x326e0cu;
    // NOP
    // 0x326e10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x326e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x326e14: 0x0  nop
    ctx->pc = 0x326e14u;
    // NOP
    // 0x326e18: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x326e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x326e1c: 0x0  nop
    ctx->pc = 0x326e1cu;
    // NOP
}
