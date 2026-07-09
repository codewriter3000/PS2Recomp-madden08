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

// Function: sub_00387C00
// Address: 0x387c00 - 0x387c70
void sub_00387C00_0x387c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00387C00_0x387c00");
#endif

    switch (ctx->pc) {
        case 0x387c00u: goto label_387c00;
        case 0x387c04u: goto label_387c04;
        case 0x387c08u: goto label_387c08;
        case 0x387c0cu: goto label_387c0c;
        case 0x387c10u: goto label_387c10;
        case 0x387c14u: goto label_387c14;
        case 0x387c18u: goto label_387c18;
        case 0x387c1cu: goto label_387c1c;
        case 0x387c20u: goto label_387c20;
        case 0x387c24u: goto label_387c24;
        case 0x387c28u: goto label_387c28;
        case 0x387c2cu: goto label_387c2c;
        case 0x387c30u: goto label_387c30;
        case 0x387c34u: goto label_387c34;
        case 0x387c38u: goto label_387c38;
        case 0x387c3cu: goto label_387c3c;
        case 0x387c40u: goto label_387c40;
        case 0x387c44u: goto label_387c44;
        case 0x387c48u: goto label_387c48;
        case 0x387c4cu: goto label_387c4c;
        case 0x387c50u: goto label_387c50;
        case 0x387c54u: goto label_387c54;
        case 0x387c58u: goto label_387c58;
        case 0x387c5cu: goto label_387c5c;
        case 0x387c60u: goto label_387c60;
        case 0x387c64u: goto label_387c64;
        case 0x387c68u: goto label_387c68;
        case 0x387c6cu: goto label_387c6c;
        default: break;
    }

    ctx->pc = 0x387c00u;

label_387c00:
    // 0x387c00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x387c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_387c04:
    // 0x387c04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x387c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_387c08:
    // 0x387c08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x387c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_387c0c:
    // 0x387c0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x387c0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387c10:
    // 0x387c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_387c14:
    // 0x387c14: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x387c14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
label_387c18:
    // 0x387c18: 0xc116efa  jal         func_45BBE8
label_387c1c:
    if (ctx->pc == 0x387C1Cu) {
        ctx->pc = 0x387C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387C18u;
        // 0x387c1c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387C20u;
        goto label_387c20;
    }
    ctx->pc = 0x387C18u;
    SET_GPR_U32(ctx, 31, 0x387C20u);
    ctx->pc = 0x387C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387C18u;
    // 0x387c1c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387C18u, 0x387C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387C20u;
label_387c20:
    // 0x387c20: 0x8e110030  lw          $s1, 0x30($s0)
    ctx->pc = 0x387c20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 48)));
label_387c24:
    // 0x387c24: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x387c24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387c28:
    // 0x387c28: 0x8e300004  lw          $s0, 0x4($s1)
    ctx->pc = 0x387c28u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_387c2c:
    // 0x387c2c: 0x84a40028  lh          $a0, 0x28($a1)
    ctx->pc = 0x387c2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 40)));
label_387c30:
    // 0x387c30: 0x86060018  lh          $a2, 0x18($s0)
    ctx->pc = 0x387c30u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_387c34:
    // 0x387c34: 0x8ca3002c  lw          $v1, 0x2C($a1)
    ctx->pc = 0x387c34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 44)));
label_387c38:
    // 0x387c38: 0x26100018  addiu       $s0, $s0, 0x18
    ctx->pc = 0x387c38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
label_387c3c:
    // 0x387c3c: 0x2268821  addu        $s1, $s1, $a2
    ctx->pc = 0x387c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 6)));
label_387c40:
    // 0x387c40: 0x60f809  jalr        $v1
label_387c44:
    if (ctx->pc == 0x387C44u) {
        ctx->pc = 0x387C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387C40u;
        // 0x387c44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387C48u;
        goto label_387c48;
    }
    ctx->pc = 0x387C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x387C48u);
        ctx->pc = 0x387C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387C40u;
        // 0x387c44: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387C40u, 0x387C48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387C48u;
label_387c48:
    // 0x387c48: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x387c48u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_387c4c:
    // 0x387c4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x387c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_387c50:
    // 0x387c50: 0xc0f809  jalr        $a2
label_387c54:
    if (ctx->pc == 0x387C54u) {
        ctx->pc = 0x387C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387C50u;
        // 0x387c54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387C58u;
        goto label_387c58;
    }
    ctx->pc = 0x387C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387C58u);
        ctx->pc = 0x387C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387C50u;
        // 0x387c54: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387C50u, 0x387C58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387C58u;
label_387c58:
    // 0x387c58: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x387c58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_387c5c:
    // 0x387c5c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x387c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387c60:
    // 0x387c60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387c60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387c64:
    // 0x387c64: 0x3e00008  jr          $ra
label_387c68:
    if (ctx->pc == 0x387C68u) {
        ctx->pc = 0x387C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387C64u;
        // 0x387c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387C6Cu;
        goto label_387c6c;
    }
    ctx->pc = 0x387C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387C64u;
        // 0x387c68: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387C64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x387C6Cu;
label_387c6c:
    // 0x387c6c: 0x0  nop
    ctx->pc = 0x387c6cu;
    // NOP
}
