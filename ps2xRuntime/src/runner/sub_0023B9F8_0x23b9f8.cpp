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

// Function: sub_0023B9F8
// Address: 0x23b9f8 - 0x23bab0
void sub_0023B9F8_0x23b9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023B9F8_0x23b9f8");
#endif

    switch (ctx->pc) {
        case 0x23ba18u: goto label_23ba18;
        case 0x23ba30u: goto label_23ba30;
        case 0x23ba40u: goto label_23ba40;
        case 0x23ba4cu: goto label_23ba4c;
        case 0x23ba54u: goto label_23ba54;
        case 0x23ba5cu: goto label_23ba5c;
        case 0x23ba64u: goto label_23ba64;
        case 0x23ba94u: goto label_23ba94;
        default: break;
    }

    ctx->pc = 0x23b9f8u;

    // 0x23b9f8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23b9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23b9fc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23b9fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23ba00: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x23ba00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x23ba04: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x23ba04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ba08: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23ba08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23ba0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ba0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ba10: 0xc1f29d0  jal         func_7CA740
    ctx->pc = 0x23BA10u;
    SET_GPR_U32(ctx, 31, 0x23BA18u);
    ctx->pc = 0x23BA14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BA10u;
    // 0x23ba14: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA740u, 0x23BA10u, 0x23BA18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA18u;
label_23ba18:
    // 0x23ba18: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23ba18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ba1c: 0x9382dea8  lbu         $v0, -0x2158($gp)
    ctx->pc = 0x23ba1cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958760)));
    // 0x23ba20: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x23BA20u;
    {
        const bool branch_taken_0x23ba20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ba20) {
            ctx->pc = 0x23BA44u;
            goto label_23ba44;
        }
    }
    ctx->pc = 0x23BA28u;
    // 0x23ba28: 0xc1f22be  jal         func_7C8AF8
    ctx->pc = 0x23BA28u;
    SET_GPR_U32(ctx, 31, 0x23BA30u);
    ctx->pc = 0x23BA2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BA28u;
    // 0x23ba2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8AF8u, 0x23BA28u, 0x23BA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA30u;
label_23ba30:
    // 0x23ba30: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x23ba30u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x23ba34: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x23ba34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ba38: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x23BA38u;
    SET_GPR_U32(ctx, 31, 0x23BA40u);
    ctx->pc = 0x23BA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BA38u;
    // 0x23ba3c: 0x2484acd0  addiu       $a0, $a0, -0x5330 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x23BA38u, 0x23BA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA40u;
label_23ba40:
    // 0x23ba40: 0xa380dea8  sb          $zero, -0x2158($gp)
    ctx->pc = 0x23ba40u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958760), (uint8_t)GPR_U32(ctx, 0));
label_23ba44:
    // 0x23ba44: 0xc1f29a8  jal         func_7CA6A0
    ctx->pc = 0x23BA44u;
    SET_GPR_U32(ctx, 31, 0x23BA4Cu);
    ctx->pc = 0x23BA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BA44u;
    // 0x23ba48: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA6A0u, 0x23BA44u, 0x23BA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA4Cu;
label_23ba4c:
    // 0x23ba4c: 0xc1f29ce  jal         func_7CA738
    ctx->pc = 0x23BA4Cu;
    SET_GPR_U32(ctx, 31, 0x23BA54u);
    ctx->pc = 0x23BA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BA4Cu;
    // 0x23ba50: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA738u, 0x23BA4Cu, 0x23BA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA54u;
label_23ba54:
    // 0x23ba54: 0xc08ee7c  jal         func_23B9F0
    ctx->pc = 0x23BA54u;
    SET_GPR_U32(ctx, 31, 0x23BA5Cu);
    ctx->pc = 0x23B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B9F0u, 0x23BA54u, 0x23BA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA5Cu;
label_23ba5c:
    // 0x23ba5c: 0xc1f2960  jal         func_7CA580
    ctx->pc = 0x23BA5Cu;
    SET_GPR_U32(ctx, 31, 0x23BA64u);
    ctx->pc = 0x23BA60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BA5Cu;
    // 0x23ba60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA580u, 0x23BA5Cu, 0x23BA64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA64u;
label_23ba64:
    // 0x23ba64: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x23ba64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x23ba68: 0x8c632e94  lw          $v1, 0x2E94($v1)
    ctx->pc = 0x23ba68u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E94u));
    // 0x23ba6c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x23ba6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x23ba70: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x23BA70u;
    {
        const bool branch_taken_0x23ba70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x23BA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA70u;
        // 0x23ba74: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ba70) {
            ctx->pc = 0x23BA98u;
            goto label_23ba98;
        }
    }
    ctx->pc = 0x23BA78u;
    // 0x23ba78: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ba78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ba7c: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23BA7Cu;
    {
        const bool branch_taken_0x23ba7c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x23BA80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BA7Cu;
        // 0x23ba80: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ba7c) {
            ctx->pc = 0x23BA9Cu;
            goto label_23ba9c;
        }
    }
    ctx->pc = 0x23BA84u;
    // 0x23ba84: 0x16400005  bnez        $s2, . + 4 + (0x5 << 2)
    ctx->pc = 0x23BA84u;
    {
        const bool branch_taken_0x23ba84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x23ba84) {
            ctx->pc = 0x23BA9Cu;
            goto label_23ba9c;
        }
    }
    ctx->pc = 0x23BA8Cu;
    // 0x23ba8c: 0xc1c1eb6  jal         func_707AD8
    ctx->pc = 0x23BA8Cu;
    SET_GPR_U32(ctx, 31, 0x23BA94u);
    ctx->pc = 0x707AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707AD8u, 0x23BA8Cu, 0x23BA94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BA94u;
label_23ba94:
    // 0x23ba94: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23ba94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23ba98:
    // 0x23ba98: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23ba98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23ba9c:
    // 0x23ba9c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x23ba9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23baa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23baa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23baa4: 0x3e00008  jr          $ra
    ctx->pc = 0x23BAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BAA4u;
        // 0x23baa8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BAACu;
    // 0x23baac: 0x0  nop
    ctx->pc = 0x23baacu;
    // NOP
}
