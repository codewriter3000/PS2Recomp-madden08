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

// Function: sub_0059DF28
// Address: 0x59df28 - 0x59dff8
void sub_0059DF28_0x59df28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0059DF28_0x59df28");
#endif

    switch (ctx->pc) {
        case 0x59df38u: goto label_59df38;
        case 0x59df58u: goto label_59df58;
        case 0x59df90u: goto label_59df90;
        case 0x59dfa8u: goto label_59dfa8;
        case 0x59dfb0u: goto label_59dfb0;
        case 0x59dfbcu: goto label_59dfbc;
        case 0x59dfc8u: goto label_59dfc8;
        case 0x59dfd8u: goto label_59dfd8;
        default: break;
    }

    ctx->pc = 0x59df28u;

    // 0x59df28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59df28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59df2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59df2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59df30: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59DF30u;
    SET_GPR_U32(ctx, 31, 0x59DF38u);
    ctx->pc = 0x59DF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DF30u;
    // 0x59df34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59DF30u, 0x59DF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DF38u;
label_59df38:
    // 0x59df38: 0x90420001  lbu         $v0, 0x1($v0)
    ctx->pc = 0x59df38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x59df3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59df3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59df40: 0x3e00008  jr          $ra
    ctx->pc = 0x59DF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DF40u;
        // 0x59df44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DF48u;
    // 0x59df48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x59df48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x59df4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59df4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59df50: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59DF50u;
    SET_GPR_U32(ctx, 31, 0x59DF58u);
    ctx->pc = 0x59DF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DF50u;
    // 0x59df54: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59DF50u, 0x59DF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DF58u;
label_59df58:
    // 0x59df58: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x59df58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x59df5c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x59df5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x59df60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59df60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59df64: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x59df64u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
    // 0x59df68: 0xa0440005  sb          $a0, 0x5($v0)
    ctx->pc = 0x59df68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 5), (uint8_t)GPR_U32(ctx, 4));
    // 0x59df6c: 0xa0400004  sb          $zero, 0x4($v0)
    ctx->pc = 0x59df6cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    // 0x59df70: 0x3e00008  jr          $ra
    ctx->pc = 0x59DF70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DF70u;
        // 0x59df74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DF70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DF78u;
    // 0x59df78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x59df78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x59df7c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x59df7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x59df80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x59df80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x59df84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59df84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x59df88: 0xc1672d4  jal         func_59CB50
    ctx->pc = 0x59DF88u;
    SET_GPR_U32(ctx, 31, 0x59DF90u);
    ctx->pc = 0x59DF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DF88u;
    // 0x59df8c: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59CB50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59CB50u, 0x59DF88u, 0x59DF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DF90u;
label_59df90:
    // 0x59df90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x59df90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59df94: 0x92220004  lbu         $v0, 0x4($s1)
    ctx->pc = 0x59df94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x59df98: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x59DF98u;
    {
        const bool branch_taken_0x59df98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x59df98) {
            ctx->pc = 0x59DFA8u;
            goto label_59dfa8;
        }
    }
    ctx->pc = 0x59DFA0u;
    // 0x59dfa0: 0xc167822  jal         func_59E088
    ctx->pc = 0x59DFA0u;
    SET_GPR_U32(ctx, 31, 0x59DFA8u);
    ctx->pc = 0x59E088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59E088u, 0x59DFA0u, 0x59DFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DFA8u;
label_59dfa8:
    // 0x59dfa8: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x59DFA8u;
    SET_GPR_U32(ctx, 31, 0x59DFB0u);
    ctx->pc = 0x59DFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DFA8u;
    // 0x59dfac: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x59DFA8u, 0x59DFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DFB0u;
label_59dfb0:
    // 0x59dfb0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x59dfb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dfb4: 0xc148bd2  jal         func_522F48
    ctx->pc = 0x59DFB4u;
    SET_GPR_U32(ctx, 31, 0x59DFBCu);
    ctx->pc = 0x59DFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DFB4u;
    // 0x59dfb8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522F48u, 0x59DFB4u, 0x59DFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DFBCu;
label_59dfbc:
    // 0x59dfbc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x59dfbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x59dfc0: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x59DFC0u;
    SET_GPR_U32(ctx, 31, 0x59DFC8u);
    ctx->pc = 0x59DFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DFC0u;
    // 0x59dfc4: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x59DFC0u, 0x59DFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DFC8u;
label_59dfc8:
    // 0x59dfc8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x59dfc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59dfcc: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x59dfccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x59dfd0: 0xc148c42  jal         func_523108
    ctx->pc = 0x59DFD0u;
    SET_GPR_U32(ctx, 31, 0x59DFD8u);
    ctx->pc = 0x59DFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59DFD0u;
    // 0x59dfd4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x523108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523108u, 0x59DFD0u, 0x59DFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59DFD8u;
label_59dfd8:
    // 0x59dfd8: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x59dfd8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x59dfdc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59dfdcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x59dfe0: 0xa2220004  sb          $v0, 0x4($s1)
    ctx->pc = 0x59dfe0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 4), (uint8_t)GPR_U32(ctx, 2));
    // 0x59dfe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x59dfe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x59dfe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59dfe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x59dfec: 0x3e00008  jr          $ra
    ctx->pc = 0x59DFECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59DFF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59DFECu;
        // 0x59dff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x59DFECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x59DFF4u;
    // 0x59dff4: 0x0  nop
    ctx->pc = 0x59dff4u;
    // NOP
}
