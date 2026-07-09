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

// Function: sub_007CFC18
// Address: 0x7cfc18 - 0x7cfcf8
void sub_007CFC18_0x7cfc18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007CFC18_0x7cfc18");
#endif

    switch (ctx->pc) {
        case 0x7cfc70u: goto label_7cfc70;
        case 0x7cfc84u: goto label_7cfc84;
        case 0x7cfc94u: goto label_7cfc94;
        case 0x7cfca4u: goto label_7cfca4;
        default: break;
    }

    ctx->pc = 0x7cfc18u;

    // 0x7cfc18: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7cfc18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7cfc1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7cfc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7cfc20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7cfc20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7cfc24: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7cfc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7cfc28: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x7cfc28u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7cfc2c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7cfc2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7cfc30: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7cfc30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfc34: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7cfc34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7cfc38: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7cfc38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfc3c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7cfc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x7cfc40: 0x10c20007  beq         $a2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CFC40u;
    {
        const bool branch_taken_0x7cfc40 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CFC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFC40u;
        // 0x7cfc44: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfc40) {
            ctx->pc = 0x7CFC60u;
            goto label_7cfc60;
        }
    }
    ctx->pc = 0x7CFC48u;
    // 0x7cfc48: 0x10c00016  beqz        $a2, . + 4 + (0x16 << 2)
    ctx->pc = 0x7CFC48u;
    {
        const bool branch_taken_0x7cfc48 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFC48u;
        // 0x7cfc4c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfc48) {
            ctx->pc = 0x7CFCA4u;
            goto label_7cfca4;
        }
    }
    ctx->pc = 0x7CFC50u;
    // 0x7cfc50: 0x10c20009  beq         $a2, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CFC50u;
    {
        const bool branch_taken_0x7cfc50 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x7CFC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFC50u;
        // 0x7cfc54: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfc50) {
            ctx->pc = 0x7CFC78u;
            goto label_7cfc78;
        }
    }
    ctx->pc = 0x7CFC58u;
    // 0x7cfc58: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x7CFC58u;
    {
        const bool branch_taken_0x7cfc58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFC58u;
        // 0x7cfc5c: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfc58) {
            ctx->pc = 0x7CFCA8u;
            goto label_7cfca8;
        }
    }
    ctx->pc = 0x7CFC60u;
label_7cfc60:
    // 0x7cfc60: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7cfc60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfc64: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7cfc64u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfc68: 0xc1f3e2a  jal         func_7CF8A8
    ctx->pc = 0x7CFC68u;
    SET_GPR_U32(ctx, 31, 0x7CFC70u);
    ctx->pc = 0x7CFC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFC68u;
    // 0x7cfc6c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF8A8u, 0x7CFC68u, 0x7CFC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFC70u;
label_7cfc70:
    // 0x7cfc70: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x7CFC70u;
    {
        const bool branch_taken_0x7cfc70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CFC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFC70u;
        // 0x7cfc74: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cfc70) {
            ctx->pc = 0x7CFCA8u;
            goto label_7cfca8;
        }
    }
    ctx->pc = 0x7CFC78u;
label_7cfc78:
    // 0x7cfc78: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7cfc78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfc7c: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFC7Cu;
    SET_GPR_U32(ctx, 31, 0x7CFC84u);
    ctx->pc = 0x7CFC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFC7Cu;
    // 0x7cfc80: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFC7Cu, 0x7CFC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFC84u;
label_7cfc84:
    // 0x7cfc84: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7cfc84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfc88: 0x2625000c  addiu       $a1, $s1, 0xC
    ctx->pc = 0x7cfc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x7cfc8c: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFC8Cu;
    SET_GPR_U32(ctx, 31, 0x7CFC94u);
    ctx->pc = 0x7CFC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFC8Cu;
    // 0x7cfc90: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFC8Cu, 0x7CFC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFC94u;
label_7cfc94:
    // 0x7cfc94: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x7cfc94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
    // 0x7cfc98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7cfc98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cfc9c: 0xc1f3e4c  jal         func_7CF930
    ctx->pc = 0x7CFC9Cu;
    SET_GPR_U32(ctx, 31, 0x7CFCA4u);
    ctx->pc = 0x7CFCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CFC9Cu;
    // 0x7cfca0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF930u, 0x7CFC9Cu, 0x7CFCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CFCA4u;
label_7cfca4:
    // 0x7cfca4: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7cfca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7cfca8:
    // 0x7cfca8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7cfca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cfcac: 0x24420080  addiu       $v0, $v0, 0x80
    ctx->pc = 0x7cfcacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 128));
    // 0x7cfcb0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7cfcb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cfcb4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x7cfcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
    // 0x7cfcb8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7cfcb8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cfcbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7cfcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cfcc0: 0x3e00008  jr          $ra
    ctx->pc = 0x7CFCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CFCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CFCC0u;
        // 0x7cfcc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CFCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CFCC8u;
    // 0x7cfcc8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7cfcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7cfccc: 0x0  nop
    ctx->pc = 0x7cfcccu;
    // NOP
    // 0x7cfcd0: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7cfcd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7cfcd4: 0x0  nop
    ctx->pc = 0x7cfcd4u;
    // NOP
    // 0x7cfcd8: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x7cfcd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x7cfcdc: 0x0  nop
    ctx->pc = 0x7cfcdcu;
    // NOP
    // 0x7cfce0: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x7cfce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x7cfce4: 0x0  nop
    ctx->pc = 0x7cfce4u;
    // NOP
    // 0x7cfce8: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7cfce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7cfcec: 0x0  nop
    ctx->pc = 0x7cfcecu;
    // NOP
    // 0x7cfcf0: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x7cfcf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x7cfcf4: 0x0  nop
    ctx->pc = 0x7cfcf4u;
    // NOP
}
