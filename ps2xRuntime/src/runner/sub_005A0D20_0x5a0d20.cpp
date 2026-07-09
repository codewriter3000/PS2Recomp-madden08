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

// Function: sub_005A0D20
// Address: 0x5a0d20 - 0x5a0dd0
void sub_005A0D20_0x5a0d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A0D20_0x5a0d20");
#endif

    switch (ctx->pc) {
        case 0x5a0d40u: goto label_5a0d40;
        case 0x5a0d60u: goto label_5a0d60;
        case 0x5a0d80u: goto label_5a0d80;
        case 0x5a0d90u: goto label_5a0d90;
        case 0x5a0da0u: goto label_5a0da0;
        default: break;
    }

    ctx->pc = 0x5a0d20u;

    // 0x5a0d20: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5a0d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5a0d24: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5a0d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5a0d28: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5a0d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5a0d2c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5a0d2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a0d30: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5a0d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5a0d34: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a0d34u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a0d38: 0xc187908  jal         func_61E420
    ctx->pc = 0x5A0D38u;
    SET_GPR_U32(ctx, 31, 0x5A0D40u);
    ctx->pc = 0x5A0D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0D38u;
    // 0x5a0d3c: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E420u, 0x5A0D38u, 0x5A0D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0D40u;
label_5a0d40:
    // 0x5a0d40: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x5A0D40u;
    {
        const bool branch_taken_0x5a0d40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A0D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0D40u;
        // 0x5a0d44: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a0d40) {
            ctx->pc = 0x5A0DB8u;
            goto label_5a0db8;
        }
    }
    ctx->pc = 0x5A0D48u;
    // 0x5a0d48: 0x90500b2f  lbu         $s0, 0xB2F($v0)
    ctx->pc = 0x5a0d48u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2863)));
    // 0x5a0d4c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5a0d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a0d50: 0x56020019  bnel        $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x5A0D50u;
    {
        const bool branch_taken_0x5a0d50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a0d50) {
            ctx->pc = 0x5A0D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0D50u;
            // 0x5a0d54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0DB8u;
            goto label_5a0db8;
        }
    }
    ctx->pc = 0x5A0D58u;
    // 0x5a0d58: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A0D58u;
    SET_GPR_U32(ctx, 31, 0x5A0D60u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A0D58u, 0x5A0D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0D60u;
label_5a0d60:
    // 0x5a0d60: 0x56420014  bnel        $s2, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5A0D60u;
    {
        const bool branch_taken_0x5a0d60 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x5a0d60) {
            ctx->pc = 0x5A0D64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0D60u;
            // 0x5a0d64: 0xa230156b  sb          $s0, 0x156B($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 5483), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0DB4u;
            goto label_5a0db4;
        }
    }
    ctx->pc = 0x5A0D68u;
    // 0x5a0d68: 0x8e231554  lw          $v1, 0x1554($s1)
    ctx->pc = 0x5a0d68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 5460)));
    // 0x5a0d6c: 0x24020046  addiu       $v0, $zero, 0x46
    ctx->pc = 0x5a0d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x5a0d70: 0x50620010  beql        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5A0D70u;
    {
        const bool branch_taken_0x5a0d70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5a0d70) {
            ctx->pc = 0x5A0D74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0D70u;
            // 0x5a0d74: 0xa230156b  sb          $s0, 0x156B($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 5483), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0DB4u;
            goto label_5a0db4;
        }
    }
    ctx->pc = 0x5A0D78u;
    // 0x5a0d78: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A0D78u;
    SET_GPR_U32(ctx, 31, 0x5A0D80u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A0D78u, 0x5A0D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0D80u;
label_5a0d80:
    // 0x5a0d80: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x5A0D80u;
    {
        const bool branch_taken_0x5a0d80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5a0d80) {
            ctx->pc = 0x5A0D84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0D80u;
            // 0x5a0d84: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0DB8u;
            goto label_5a0db8;
        }
    }
    ctx->pc = 0x5A0D88u;
    // 0x5a0d88: 0xc16b364  jal         func_5ACD90
    ctx->pc = 0x5A0D88u;
    SET_GPR_U32(ctx, 31, 0x5A0D90u);
    ctx->pc = 0x5A0D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A0D88u;
    // 0x5a0d8c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ACD90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ACD90u, 0x5A0D88u, 0x5A0D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0D90u;
label_5a0d90:
    // 0x5a0d90: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x5A0D90u;
    {
        const bool branch_taken_0x5a0d90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5a0d90) {
            ctx->pc = 0x5A0D94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0D90u;
            // 0x5a0d94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0DB8u;
            goto label_5a0db8;
        }
    }
    ctx->pc = 0x5A0D98u;
    // 0x5a0d98: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x5A0D98u;
    SET_GPR_U32(ctx, 31, 0x5A0DA0u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x5A0D98u, 0x5A0DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A0DA0u;
label_5a0da0:
    // 0x5a0da0: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x5a0da0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x5a0da4: 0x2402fffe  addiu       $v0, $zero, -0x2
    ctx->pc = 0x5a0da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x5a0da8: 0x50620003  beql        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5A0DA8u;
    {
        const bool branch_taken_0x5a0da8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5a0da8) {
            ctx->pc = 0x5A0DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5A0DA8u;
            // 0x5a0dac: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5A0DB8u;
            goto label_5a0db8;
        }
    }
    ctx->pc = 0x5A0DB0u;
    // 0x5a0db0: 0xa230156b  sb          $s0, 0x156B($s1)
    ctx->pc = 0x5a0db0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 5483), (uint8_t)GPR_U32(ctx, 16));
label_5a0db4:
    // 0x5a0db4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5a0db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5a0db8:
    // 0x5a0db8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5a0db8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a0dbc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5a0dbcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a0dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a0dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a0dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x5A0DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A0DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A0DC4u;
        // 0x5a0dc8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A0DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A0DCCu;
    // 0x5a0dcc: 0x0  nop
    ctx->pc = 0x5a0dccu;
    // NOP
}
