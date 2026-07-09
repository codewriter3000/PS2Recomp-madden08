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

// Function: sub_00327C88
// Address: 0x327c88 - 0x327d30
void sub_00327C88_0x327c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00327C88_0x327c88");
#endif

    switch (ctx->pc) {
        case 0x327c88u: goto label_327c88;
        case 0x327c8cu: goto label_327c8c;
        case 0x327c90u: goto label_327c90;
        case 0x327c94u: goto label_327c94;
        case 0x327c98u: goto label_327c98;
        case 0x327c9cu: goto label_327c9c;
        case 0x327ca0u: goto label_327ca0;
        case 0x327ca4u: goto label_327ca4;
        case 0x327ca8u: goto label_327ca8;
        case 0x327cacu: goto label_327cac;
        case 0x327cb0u: goto label_327cb0;
        case 0x327cb4u: goto label_327cb4;
        case 0x327cb8u: goto label_327cb8;
        case 0x327cbcu: goto label_327cbc;
        case 0x327cc0u: goto label_327cc0;
        case 0x327cc4u: goto label_327cc4;
        case 0x327cc8u: goto label_327cc8;
        case 0x327cccu: goto label_327ccc;
        case 0x327cd0u: goto label_327cd0;
        case 0x327cd4u: goto label_327cd4;
        case 0x327cd8u: goto label_327cd8;
        case 0x327cdcu: goto label_327cdc;
        case 0x327ce0u: goto label_327ce0;
        case 0x327ce4u: goto label_327ce4;
        case 0x327ce8u: goto label_327ce8;
        case 0x327cecu: goto label_327cec;
        case 0x327cf0u: goto label_327cf0;
        case 0x327cf4u: goto label_327cf4;
        case 0x327cf8u: goto label_327cf8;
        case 0x327cfcu: goto label_327cfc;
        case 0x327d00u: goto label_327d00;
        case 0x327d04u: goto label_327d04;
        case 0x327d08u: goto label_327d08;
        case 0x327d0cu: goto label_327d0c;
        case 0x327d10u: goto label_327d10;
        case 0x327d14u: goto label_327d14;
        case 0x327d18u: goto label_327d18;
        case 0x327d1cu: goto label_327d1c;
        case 0x327d20u: goto label_327d20;
        case 0x327d24u: goto label_327d24;
        case 0x327d28u: goto label_327d28;
        case 0x327d2cu: goto label_327d2c;
        default: break;
    }

    ctx->pc = 0x327c88u;

label_327c88:
    // 0x327c88: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x327c88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_327c8c:
    // 0x327c8c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x327c8cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_327c90:
    // 0x327c90: 0x8c433060  lw          $v1, 0x3060($v0)
    ctx->pc = 0x327c90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12384)));
label_327c94:
    // 0x327c94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x327c94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_327c98:
    // 0x327c98: 0x60f809  jalr        $v1
label_327c9c:
    if (ctx->pc == 0x327C9Cu) {
        ctx->pc = 0x327CA0u;
        goto label_327ca0;
    }
    ctx->pc = 0x327C98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x327CA0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327C98u, 0x327CA0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x327CA0u;
label_327ca0:
    // 0x327ca0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x327ca0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_327ca4:
    // 0x327ca4: 0x3e00008  jr          $ra
label_327ca8:
    if (ctx->pc == 0x327CA8u) {
        ctx->pc = 0x327CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CA4u;
        // 0x327ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327CACu;
        goto label_327cac;
    }
    ctx->pc = 0x327CA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327CA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CA4u;
        // 0x327ca8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327CA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327CACu;
label_327cac:
    // 0x327cac: 0x0  nop
    ctx->pc = 0x327cacu;
    // NOP
label_327cb0:
    // 0x327cb0: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x327cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
label_327cb4:
    // 0x327cb4: 0x3c03fffd  lui         $v1, 0xFFFD
    ctx->pc = 0x327cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65533 << 16));
label_327cb8:
    // 0x327cb8: 0x5282b  sltu        $a1, $zero, $a1
    ctx->pc = 0x327cb8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_327cbc:
    // 0x327cbc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x327cbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_327cc0:
    // 0x327cc0: 0x52c40  sll         $a1, $a1, 17
    ctx->pc = 0x327cc0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 17));
label_327cc4:
    // 0x327cc4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x327cc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
label_327cc8:
    // 0x327cc8: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x327cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
label_327ccc:
    // 0x327ccc: 0x3e00008  jr          $ra
label_327cd0:
    if (ctx->pc == 0x327CD0u) {
        ctx->pc = 0x327CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CCCu;
        // 0x327cd0: 0xac820058  sw          $v0, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x327CD4u;
        goto label_327cd4;
    }
    ctx->pc = 0x327CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CCCu;
        // 0x327cd0: 0xac820058  sw          $v0, 0x58($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327CD4u;
label_327cd4:
    // 0x327cd4: 0x0  nop
    ctx->pc = 0x327cd4u;
    // NOP
label_327cd8:
    // 0x327cd8: 0x8c820058  lw          $v0, 0x58($a0)
    ctx->pc = 0x327cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 88)));
label_327cdc:
    // 0x327cdc: 0x21442  srl         $v0, $v0, 17
    ctx->pc = 0x327cdcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 17));
label_327ce0:
    // 0x327ce0: 0x3e00008  jr          $ra
label_327ce4:
    if (ctx->pc == 0x327CE4u) {
        ctx->pc = 0x327CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CE0u;
        // 0x327ce4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x327CE8u;
        goto label_327ce8;
    }
    ctx->pc = 0x327CE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x327CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x327CE0u;
        // 0x327ce4: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x327CE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x327CE8u;
label_327ce8:
    // 0x327ce8: 0xac820058  sw          $v0, 0x58($a0)
    ctx->pc = 0x327ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
label_327cec:
    // 0x327cec: 0x0  nop
    ctx->pc = 0x327cecu;
    // NOP
label_327cf0:
    // 0x327cf0: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x327cf0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_327cf4:
    // 0x327cf4: 0x0  nop
    ctx->pc = 0x327cf4u;
    // NOP
label_327cf8:
    // 0x327cf8: 0xac820058  sw          $v0, 0x58($a0)
    ctx->pc = 0x327cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 88), GPR_U32(ctx, 2));
label_327cfc:
    // 0x327cfc: 0x0  nop
    ctx->pc = 0x327cfcu;
    // NOP
label_327d00:
    // 0x327d00: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x327d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_327d04:
    // 0x327d04: 0x0  nop
    ctx->pc = 0x327d04u;
    // NOP
label_327d08:
    // 0x327d08: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x327d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_327d0c:
    // 0x327d0c: 0x0  nop
    ctx->pc = 0x327d0cu;
    // NOP
label_327d10:
    // 0x327d10: 0x27bd0030  addiu       $sp, $sp, 0x30
    ctx->pc = 0x327d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
label_327d14:
    // 0x327d14: 0x0  nop
    ctx->pc = 0x327d14u;
    // NOP
label_327d18:
    // 0x327d18: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x327d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_327d1c:
    // 0x327d1c: 0x0  nop
    ctx->pc = 0x327d1cu;
    // NOP
label_327d20:
    // 0x327d20: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x327d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
label_327d24:
    // 0x327d24: 0x0  nop
    ctx->pc = 0x327d24u;
    // NOP
label_327d28:
    // 0x327d28: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x327d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
label_327d2c:
    // 0x327d2c: 0x0  nop
    ctx->pc = 0x327d2cu;
    // NOP
}
