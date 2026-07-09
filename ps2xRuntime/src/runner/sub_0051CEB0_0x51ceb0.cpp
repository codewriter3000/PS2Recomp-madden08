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

// Function: sub_0051CEB0
// Address: 0x51ceb0 - 0x51cf58
void sub_0051CEB0_0x51ceb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051CEB0_0x51ceb0");
#endif

    switch (ctx->pc) {
        case 0x51ced8u: goto label_51ced8;
        case 0x51cee0u: goto label_51cee0;
        case 0x51cef0u: goto label_51cef0;
        case 0x51cef8u: goto label_51cef8;
        case 0x51cf04u: goto label_51cf04;
        case 0x51cf18u: goto label_51cf18;
        case 0x51cf24u: goto label_51cf24;
        default: break;
    }

    ctx->pc = 0x51ceb0u;

    // 0x51ceb0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51ceb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51ceb4: 0x8f828d10  lw          $v0, -0x72F0($gp)
    ctx->pc = 0x51ceb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51ceb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51ceb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51cebc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51cebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51cec0: 0xe7b40030  swc1        $f20, 0x30($sp)
    ctx->pc = 0x51cec0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x51cec4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x51cec4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51cec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51cecc: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x51ceccu;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x51ced0: 0xc153ea2  jal         func_54FA88
    ctx->pc = 0x51CED0u;
    SET_GPR_U32(ctx, 31, 0x51CED8u);
    ctx->pc = 0x51CED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CED0u;
    // 0x51ced4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FA88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FA88u, 0x51CED0u, 0x51CED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CED8u;
label_51ced8:
    // 0x51ced8: 0xc14fc94  jal         func_53F250
    ctx->pc = 0x51CED8u;
    SET_GPR_U32(ctx, 31, 0x51CEE0u);
    ctx->pc = 0x53F250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F250u, 0x51CED8u, 0x51CEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CEE0u;
label_51cee0:
    // 0x51cee0: 0x8f838d10  lw          $v1, -0x72F0($gp)
    ctx->pc = 0x51cee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cee4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x51cee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51cee8: 0xc153ebc  jal         func_54FAF0
    ctx->pc = 0x51CEE8u;
    SET_GPR_U32(ctx, 31, 0x51CEF0u);
    ctx->pc = 0x51CEECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CEE8u;
    // 0x51ceec: 0x8c650004  lw          $a1, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FAF0u, 0x51CEE8u, 0x51CEF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CEF0u;
label_51cef0:
    // 0x51cef0: 0xc1546b6  jal         func_551AD8
    ctx->pc = 0x51CEF0u;
    SET_GPR_U32(ctx, 31, 0x51CEF8u);
    ctx->pc = 0x51CEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CEF0u;
    // 0x51cef4: 0x8f908d10  lw          $s0, -0x72F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551AD8u, 0x51CEF0u, 0x51CEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CEF8u;
label_51cef8:
    // 0x51cef8: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x51cef8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x51cefc: 0xc153ebc  jal         func_54FAF0
    ctx->pc = 0x51CEFCu;
    SET_GPR_U32(ctx, 31, 0x51CF04u);
    ctx->pc = 0x51CF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CEFCu;
    // 0x51cf00: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54FAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54FAF0u, 0x51CEFCu, 0x51CF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CF04u;
label_51cf04:
    // 0x51cf04: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51cf04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cf08: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51cf08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51cf0c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x51CF0Cu;
    {
        const bool branch_taken_0x51cf0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51CF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CF0Cu;
        // 0x51cf10: 0x24100008  addiu       $s0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cf0c) {
            ctx->pc = 0x51CF3Cu;
            goto label_51cf3c;
        }
    }
    ctx->pc = 0x51CF14u;
    // 0x51cf14: 0x0  nop
    ctx->pc = 0x51cf14u;
    // NOP
label_51cf18:
    // 0x51cf18: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x51cf18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x51cf1c: 0xc147f9a  jal         func_51FE68
    ctx->pc = 0x51CF1Cu;
    SET_GPR_U32(ctx, 31, 0x51CF24u);
    ctx->pc = 0x51CF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51CF1Cu;
    // 0x51cf20: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x51FE68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51FE68u, 0x51CF1Cu, 0x51CF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51CF24u;
label_51cf24:
    // 0x51cf24: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x51cf24u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x51cf28: 0x8f848d10  lw          $a0, -0x72F0($gp)
    ctx->pc = 0x51cf28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937872)));
    // 0x51cf2c: 0x90820000  lbu         $v0, 0x0($a0)
    ctx->pc = 0x51cf2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x51cf30: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x51cf30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x51cf34: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x51CF34u;
    {
        const bool branch_taken_0x51cf34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51CF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CF34u;
        // 0x51cf38: 0x261000f4  addiu       $s0, $s0, 0xF4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 244));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51cf34) {
            ctx->pc = 0x51CF18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_51cf18;
        }
    }
    ctx->pc = 0x51CF3Cu;
label_51cf3c:
    // 0x51cf3c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51cf3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51cf40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51cf40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51cf44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51cf44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51cf48: 0xc7b40030  lwc1        $f20, 0x30($sp)
    ctx->pc = 0x51cf48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51cf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x51CF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51CF4Cu;
        // 0x51cf50: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51CF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51CF54u;
    // 0x51cf54: 0x0  nop
    ctx->pc = 0x51cf54u;
    // NOP
}
