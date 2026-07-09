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

// Function: sub_002C7B00
// Address: 0x2c7b00 - 0x2c7b68
void sub_002C7B00_0x2c7b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002C7B00_0x2c7b00");
#endif

    switch (ctx->pc) {
        case 0x2c7b00u: goto label_2c7b00;
        case 0x2c7b04u: goto label_2c7b04;
        case 0x2c7b08u: goto label_2c7b08;
        case 0x2c7b0cu: goto label_2c7b0c;
        case 0x2c7b10u: goto label_2c7b10;
        case 0x2c7b14u: goto label_2c7b14;
        case 0x2c7b18u: goto label_2c7b18;
        case 0x2c7b1cu: goto label_2c7b1c;
        case 0x2c7b20u: goto label_2c7b20;
        case 0x2c7b24u: goto label_2c7b24;
        case 0x2c7b28u: goto label_2c7b28;
        case 0x2c7b2cu: goto label_2c7b2c;
        case 0x2c7b30u: goto label_2c7b30;
        case 0x2c7b34u: goto label_2c7b34;
        case 0x2c7b38u: goto label_2c7b38;
        case 0x2c7b3cu: goto label_2c7b3c;
        case 0x2c7b40u: goto label_2c7b40;
        case 0x2c7b44u: goto label_2c7b44;
        case 0x2c7b48u: goto label_2c7b48;
        case 0x2c7b4cu: goto label_2c7b4c;
        case 0x2c7b50u: goto label_2c7b50;
        case 0x2c7b54u: goto label_2c7b54;
        case 0x2c7b58u: goto label_2c7b58;
        case 0x2c7b5cu: goto label_2c7b5c;
        case 0x2c7b60u: goto label_2c7b60;
        case 0x2c7b64u: goto label_2c7b64;
        default: break;
    }

    ctx->pc = 0x2c7b00u;

label_2c7b00:
    // 0x2c7b00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2c7b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2c7b04:
    // 0x2c7b04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7b04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c7b08:
    // 0x2c7b08: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x2c7b08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_2c7b0c:
    // 0x2c7b0c: 0xc1fd478  jal         func_7F51E0
label_2c7b10:
    if (ctx->pc == 0x2C7B10u) {
        ctx->pc = 0x2C7B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B0Cu;
        // 0x2c7b10: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7B14u;
        goto label_2c7b14;
    }
    ctx->pc = 0x2C7B0Cu;
    SET_GPR_U32(ctx, 31, 0x2C7B14u);
    ctx->pc = 0x2C7B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7B0Cu;
    // 0x2c7b10: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F51E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F51E0u, 0x2C7B0Cu, 0x2C7B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B14u;
label_2c7b14:
    // 0x2c7b14: 0xc1fd4a8  jal         func_7F52A0
label_2c7b18:
    if (ctx->pc == 0x2C7B18u) {
        ctx->pc = 0x2C7B1Cu;
        goto label_2c7b1c;
    }
    ctx->pc = 0x2C7B14u;
    SET_GPR_U32(ctx, 31, 0x2C7B1Cu);
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x2C7B14u, 0x2C7B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B1Cu;
label_2c7b1c:
    // 0x2c7b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7b20:
    // 0x2c7b20: 0x3e00008  jr          $ra
label_2c7b24:
    if (ctx->pc == 0x2C7B24u) {
        ctx->pc = 0x2C7B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B20u;
        // 0x2c7b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7B28u;
        goto label_2c7b28;
    }
    ctx->pc = 0x2C7B20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B20u;
        // 0x2c7b24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7B20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C7B28u;
label_2c7b28:
    // 0x2c7b28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2c7b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2c7b2c:
    // 0x2c7b2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c7b2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2c7b30:
    // 0x2c7b30: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2c7b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2c7b34:
    // 0x2c7b34: 0x8c900080  lw          $s0, 0x80($a0)
    ctx->pc = 0x2c7b34u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
label_2c7b38:
    // 0x2c7b38: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2c7b38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2c7b3c:
    // 0x2c7b3c: 0x8c430010  lw          $v1, 0x10($v0)
    ctx->pc = 0x2c7b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
label_2c7b40:
    // 0x2c7b40: 0x60f809  jalr        $v1
label_2c7b44:
    if (ctx->pc == 0x2C7B44u) {
        ctx->pc = 0x2C7B48u;
        goto label_2c7b48;
    }
    ctx->pc = 0x2C7B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2C7B48u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7B40u, 0x2C7B48u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2C7B48u;
label_2c7b48:
    // 0x2c7b48: 0xc1f1cd8  jal         func_7C7360
label_2c7b4c:
    if (ctx->pc == 0x2C7B4Cu) {
        ctx->pc = 0x2C7B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B48u;
        // 0x2c7b4c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7B50u;
        goto label_2c7b50;
    }
    ctx->pc = 0x2C7B48u;
    SET_GPR_U32(ctx, 31, 0x2C7B50u);
    ctx->pc = 0x2C7B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7B48u;
    // 0x2c7b4c: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C7B48u, 0x2C7B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B50u;
label_2c7b50:
    // 0x2c7b50: 0xc1f1cd8  jal         func_7C7360
label_2c7b54:
    if (ctx->pc == 0x2C7B54u) {
        ctx->pc = 0x2C7B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B50u;
        // 0x2c7b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7B58u;
        goto label_2c7b58;
    }
    ctx->pc = 0x2C7B50u;
    SET_GPR_U32(ctx, 31, 0x2C7B58u);
    ctx->pc = 0x2C7B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C7B50u;
    // 0x2c7b54: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x2C7B50u, 0x2C7B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C7B58u;
label_2c7b58:
    // 0x2c7b58: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2c7b58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2c7b5c:
    // 0x2c7b5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c7b5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2c7b60:
    // 0x2c7b60: 0x3e00008  jr          $ra
label_2c7b64:
    if (ctx->pc == 0x2C7B64u) {
        ctx->pc = 0x2C7B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B60u;
        // 0x2c7b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2C7B68u;
        goto label_fallthrough_0x2c7b60;
    }
    ctx->pc = 0x2C7B60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C7B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C7B60u;
        // 0x2c7b64: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C7B60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2c7b60:
    ctx->pc = 0x2C7B68u;
}
