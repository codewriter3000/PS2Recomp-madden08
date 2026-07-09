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

// Function: sub_003C0B00
// Address: 0x3c0b00 - 0x3c0b70
void sub_003C0B00_0x3c0b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003C0B00_0x3c0b00");
#endif

    switch (ctx->pc) {
        case 0x3c0b00u: goto label_3c0b00;
        case 0x3c0b04u: goto label_3c0b04;
        case 0x3c0b08u: goto label_3c0b08;
        case 0x3c0b0cu: goto label_3c0b0c;
        case 0x3c0b10u: goto label_3c0b10;
        case 0x3c0b14u: goto label_3c0b14;
        case 0x3c0b18u: goto label_3c0b18;
        case 0x3c0b1cu: goto label_3c0b1c;
        case 0x3c0b20u: goto label_3c0b20;
        case 0x3c0b24u: goto label_3c0b24;
        case 0x3c0b28u: goto label_3c0b28;
        case 0x3c0b2cu: goto label_3c0b2c;
        case 0x3c0b30u: goto label_3c0b30;
        case 0x3c0b34u: goto label_3c0b34;
        case 0x3c0b38u: goto label_3c0b38;
        case 0x3c0b3cu: goto label_3c0b3c;
        case 0x3c0b40u: goto label_3c0b40;
        case 0x3c0b44u: goto label_3c0b44;
        case 0x3c0b48u: goto label_3c0b48;
        case 0x3c0b4cu: goto label_3c0b4c;
        case 0x3c0b50u: goto label_3c0b50;
        case 0x3c0b54u: goto label_3c0b54;
        case 0x3c0b58u: goto label_3c0b58;
        case 0x3c0b5cu: goto label_3c0b5c;
        case 0x3c0b60u: goto label_3c0b60;
        case 0x3c0b64u: goto label_3c0b64;
        case 0x3c0b68u: goto label_3c0b68;
        case 0x3c0b6cu: goto label_3c0b6c;
        default: break;
    }

    ctx->pc = 0x3c0b00u;

label_3c0b00:
    // 0x3c0b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c0b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c0b04:
    // 0x3c0b04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c0b04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c0b08:
    // 0x3c0b08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c0b08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c0b0c:
    // 0x3c0b0c: 0xc0ef86a  jal         func_3BE1A8
label_3c0b10:
    if (ctx->pc == 0x3C0B10u) {
        ctx->pc = 0x3C0B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B0Cu;
        // 0x3c0b10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0B14u;
        goto label_3c0b14;
    }
    ctx->pc = 0x3C0B0Cu;
    SET_GPR_U32(ctx, 31, 0x3C0B14u);
    ctx->pc = 0x3C0B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0B0Cu;
    // 0x3c0b10: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BE1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BE1A8u, 0x3C0B0Cu, 0x3C0B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0B14u;
label_3c0b14:
    // 0x3c0b14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0b14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0b18:
    // 0x3c0b18: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3c0b18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3c0b1c:
    // 0x3c0b1c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x3c0b1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3c0b20:
    // 0x3c0b20: 0xa0f809  jalr        $a1
label_3c0b24:
    if (ctx->pc == 0x3C0B24u) {
        ctx->pc = 0x3C0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B20u;
        // 0x3c0b24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0B28u;
        goto label_3c0b28;
    }
    ctx->pc = 0x3C0B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0B28u);
        ctx->pc = 0x3C0B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B20u;
        // 0x3c0b24: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0B20u, 0x3C0B28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0B28u;
label_3c0b28:
    // 0x3c0b28: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0b28u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0b2c:
    // 0x3c0b2c: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x3c0b2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_3c0b30:
    // 0x3c0b30: 0x8c65004c  lw          $a1, 0x4C($v1)
    ctx->pc = 0x3c0b30u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_3c0b34:
    // 0x3c0b34: 0xa0f809  jalr        $a1
label_3c0b38:
    if (ctx->pc == 0x3C0B38u) {
        ctx->pc = 0x3C0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B34u;
        // 0x3c0b38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0B3Cu;
        goto label_3c0b3c;
    }
    ctx->pc = 0x3C0B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0B3Cu);
        ctx->pc = 0x3C0B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B34u;
        // 0x3c0b38: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0B34u, 0x3C0B3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0B3Cu;
label_3c0b3c:
    // 0x3c0b3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c0b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c0b40:
    // 0x3c0b40: 0xc116efa  jal         func_45BBE8
label_3c0b44:
    if (ctx->pc == 0x3C0B44u) {
        ctx->pc = 0x3C0B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B40u;
        // 0x3c0b44: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0B48u;
        goto label_3c0b48;
    }
    ctx->pc = 0x3C0B40u;
    SET_GPR_U32(ctx, 31, 0x3C0B48u);
    ctx->pc = 0x3C0B44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C0B40u;
    // 0x3c0b44: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3C0B40u, 0x3C0B48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C0B48u;
label_3c0b48:
    // 0x3c0b48: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3c0b48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3c0b4c:
    // 0x3c0b4c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3c0b4cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3c0b50:
    // 0x3c0b50: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3c0b50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3c0b54:
    // 0x3c0b54: 0xa0f809  jalr        $a1
label_3c0b58:
    if (ctx->pc == 0x3C0B58u) {
        ctx->pc = 0x3C0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B54u;
        // 0x3c0b58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0B5Cu;
        goto label_3c0b5c;
    }
    ctx->pc = 0x3C0B54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3C0B5Cu);
        ctx->pc = 0x3C0B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B54u;
        // 0x3c0b58: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0B54u, 0x3C0B5Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C0B5Cu;
label_3c0b5c:
    // 0x3c0b5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c0b5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c0b60:
    // 0x3c0b60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c0b60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c0b64:
    // 0x3c0b64: 0x3e00008  jr          $ra
label_3c0b68:
    if (ctx->pc == 0x3C0B68u) {
        ctx->pc = 0x3C0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B64u;
        // 0x3c0b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C0B6Cu;
        goto label_3c0b6c;
    }
    ctx->pc = 0x3C0B64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C0B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C0B64u;
        // 0x3c0b68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C0B64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C0B6Cu;
label_3c0b6c:
    // 0x3c0b6c: 0x0  nop
    ctx->pc = 0x3c0b6cu;
    // NOP
}
