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

// Function: sub_00387D18
// Address: 0x387d18 - 0x387d88
void sub_00387D18_0x387d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00387D18_0x387d18");
#endif

    switch (ctx->pc) {
        case 0x387d18u: goto label_387d18;
        case 0x387d1cu: goto label_387d1c;
        case 0x387d20u: goto label_387d20;
        case 0x387d24u: goto label_387d24;
        case 0x387d28u: goto label_387d28;
        case 0x387d2cu: goto label_387d2c;
        case 0x387d30u: goto label_387d30;
        case 0x387d34u: goto label_387d34;
        case 0x387d38u: goto label_387d38;
        case 0x387d3cu: goto label_387d3c;
        case 0x387d40u: goto label_387d40;
        case 0x387d44u: goto label_387d44;
        case 0x387d48u: goto label_387d48;
        case 0x387d4cu: goto label_387d4c;
        case 0x387d50u: goto label_387d50;
        case 0x387d54u: goto label_387d54;
        case 0x387d58u: goto label_387d58;
        case 0x387d5cu: goto label_387d5c;
        case 0x387d60u: goto label_387d60;
        case 0x387d64u: goto label_387d64;
        case 0x387d68u: goto label_387d68;
        case 0x387d6cu: goto label_387d6c;
        case 0x387d70u: goto label_387d70;
        case 0x387d74u: goto label_387d74;
        case 0x387d78u: goto label_387d78;
        case 0x387d7cu: goto label_387d7c;
        case 0x387d80u: goto label_387d80;
        case 0x387d84u: goto label_387d84;
        default: break;
    }

    ctx->pc = 0x387d18u;

label_387d18:
    // 0x387d18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387d1c:
    // 0x387d1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_387d20:
    // 0x387d20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_387d24:
    // 0x387d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x387d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387d28:
    // 0x387d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387d2c:
    // 0x387d2c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x387d2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_387d30:
    // 0x387d30: 0xc116efa  jal         func_45BBE8
label_387d34:
    if (ctx->pc == 0x387D34u) {
        ctx->pc = 0x387D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387D30u;
        // 0x387d34: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387D38u;
        goto label_387d38;
    }
    ctx->pc = 0x387D30u;
    SET_GPR_U32(ctx, 31, 0x387D38u);
    ctx->pc = 0x387D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387D30u;
    // 0x387d34: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387D30u, 0x387D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387D38u;
label_387d38:
    // 0x387d38: 0x8e110030  lw          $s1, 0x30($s0)
    ctx->pc = 0x387d38u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_387d3c:
    // 0x387d3c: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x387d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387d40:
    // 0x387d40: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x387d40u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_387d44:
    // 0x387d44: 0x84a40020  lh          $a0, 0x20($a1)
    ctx->pc = 0x387d44u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 32)));
label_387d48:
    // 0x387d48: 0x86060018  lh          $a2, 0x18($s0)
    ctx->pc = 0x387d48u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_387d4c:
    // 0x387d4c: 0x8ca30024  lw          $v1, 0x24($a1)
    ctx->pc = 0x387d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 36)));
label_387d50:
    // 0x387d50: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x387d50u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_387d54:
    // 0x387d54: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x387d54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_387d58:
    // 0x387d58: 0x60f809  jalr        $v1
label_387d5c:
    if (ctx->pc == 0x387D5Cu) {
        ctx->pc = 0x387D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387D58u;
        // 0x387d5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387D60u;
        goto label_387d60;
    }
    ctx->pc = 0x387D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x387D60u);
        ctx->pc = 0x387D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387D58u;
        // 0x387d5c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387D58u, 0x387D60u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387D60u;
label_387d60:
    // 0x387d60: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x387d60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_387d64:
    // 0x387d64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387d68:
    // 0x387d68: 0xc0f809  jalr        $a2
label_387d6c:
    if (ctx->pc == 0x387D6Cu) {
        ctx->pc = 0x387D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387D68u;
        // 0x387d6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387D70u;
        goto label_387d70;
    }
    ctx->pc = 0x387D68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387D70u);
        ctx->pc = 0x387D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387D68u;
        // 0x387d6c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387D68u, 0x387D70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387D70u;
label_387d70:
    // 0x387d70: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387d70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387d74:
    // 0x387d74: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x387d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387d78:
    // 0x387d78: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387d78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387d7c:
    // 0x387d7c: 0x3e00008  jr          $ra
label_387d80:
    if (ctx->pc == 0x387D80u) {
        ctx->pc = 0x387D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387D7Cu;
        // 0x387d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387D84u;
        goto label_387d84;
    }
    ctx->pc = 0x387D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387D7Cu;
        // 0x387d80: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387D84u;
label_387d84:
    // 0x387d84: 0x0  nop
    ctx->pc = 0x387d84u;
    // NOP
}
