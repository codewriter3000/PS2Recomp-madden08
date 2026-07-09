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

// Function: sub_002D3BD0
// Address: 0x2d3bd0 - 0x2d3cc0
void sub_002D3BD0_0x2d3bd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002D3BD0_0x2d3bd0");
#endif

    switch (ctx->pc) {
        case 0x2d3be0u: goto label_2d3be0;
        case 0x2d3be8u: goto label_2d3be8;
        case 0x2d3c00u: goto label_2d3c00;
        case 0x2d3c0cu: goto label_2d3c0c;
        case 0x2d3c20u: goto label_2d3c20;
        case 0x2d3c30u: goto label_2d3c30;
        case 0x2d3c44u: goto label_2d3c44;
        case 0x2d3c4cu: goto label_2d3c4c;
        case 0x2d3c58u: goto label_2d3c58;
        case 0x2d3c78u: goto label_2d3c78;
        case 0x2d3c80u: goto label_2d3c80;
        case 0x2d3c88u: goto label_2d3c88;
        case 0x2d3c90u: goto label_2d3c90;
        case 0x2d3c98u: goto label_2d3c98;
        case 0x2d3cacu: goto label_2d3cac;
        default: break;
    }

    ctx->pc = 0x2d3bd0u;

    // 0x2d3bd0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2d3bd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2d3bd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2d3bd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2d3bd8: 0xc0b501a  jal         func_2D4068
    ctx->pc = 0x2D3BD8u;
    SET_GPR_U32(ctx, 31, 0x2D3BE0u);
    ctx->pc = 0x2D4068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D4068u, 0x2D3BD8u, 0x2D3BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3BE0u;
label_2d3be0:
    // 0x2d3be0: 0xc1d4038  jal         func_7500E0
    ctx->pc = 0x2D3BE0u;
    SET_GPR_U32(ctx, 31, 0x2D3BE8u);
    ctx->pc = 0x7500E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7500E0u, 0x2D3BE0u, 0x2D3BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3BE8u;
label_2d3be8:
    // 0x2d3be8: 0x93830875  lbu         $v1, 0x875($gp)
    ctx->pc = 0x2d3be8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2165)));
    // 0x2d3bec: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2D3BECu;
    {
        const bool branch_taken_0x2d3bec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2D3BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3BECu;
        // 0x2d3bf0: 0x9382087e  lbu         $v0, 0x87E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2174)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3bec) {
            ctx->pc = 0x2D3C10u;
            goto label_2d3c10;
        }
    }
    ctx->pc = 0x2D3BF4u;
    // 0x2d3bf4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2d3bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2d3bf8: 0xc1ec73e  jal         func_7B1CF8
    ctx->pc = 0x2D3BF8u;
    SET_GPR_U32(ctx, 31, 0x2D3C00u);
    ctx->pc = 0x2D3BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3BF8u;
    // 0x2d3bfc: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1CF8u, 0x2D3BF8u, 0x2D3C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C00u;
label_2d3c00:
    // 0x2d3c00: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x2d3c00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x2d3c04: 0xc1ec76a  jal         func_7B1DA8
    ctx->pc = 0x2D3C04u;
    SET_GPR_U32(ctx, 31, 0x2D3C0Cu);
    ctx->pc = 0x2D3C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C04u;
    // 0x2d3c08: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1DA8u, 0x2D3C04u, 0x2D3C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C0Cu;
label_2d3c0c:
    // 0x2d3c0c: 0x9382087e  lbu         $v0, 0x87E($gp)
    ctx->pc = 0x2d3c0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2174)));
label_2d3c10:
    // 0x2d3c10: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2D3C10u;
    {
        const bool branch_taken_0x2d3c10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3c10) {
            ctx->pc = 0x2D3C28u;
            goto label_2d3c28;
        }
    }
    ctx->pc = 0x2D3C18u;
    // 0x2d3c18: 0xc1d3a34  jal         func_74E8D0
    ctx->pc = 0x2D3C18u;
    SET_GPR_U32(ctx, 31, 0x2D3C20u);
    ctx->pc = 0x2D3C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C18u;
    // 0x2d3c1c: 0xa380087e  sb          $zero, 0x87E($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 2174), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74E8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74E8D0u, 0x2D3C18u, 0x2D3C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C20u;
label_2d3c20:
    // 0x2d3c20: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2D3C20u;
    {
        const bool branch_taken_0x2d3c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2d3c20) {
            ctx->pc = 0x2D3C44u;
            goto label_2d3c44;
        }
    }
    ctx->pc = 0x2D3C28u;
label_2d3c28:
    // 0x2d3c28: 0xc1c075a  jal         func_701D68
    ctx->pc = 0x2D3C28u;
    SET_GPR_U32(ctx, 31, 0x2D3C30u);
    ctx->pc = 0x701D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D68u, 0x2D3C28u, 0x2D3C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C30u;
label_2d3c30:
    // 0x2d3c30: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x2d3c30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2d3c34: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D3C34u;
    {
        const bool branch_taken_0x2d3c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2d3c34) {
            ctx->pc = 0x2D3C44u;
            goto label_2d3c44;
        }
    }
    ctx->pc = 0x2D3C3Cu;
    // 0x2d3c3c: 0xc1d3ab6  jal         func_74EAD8
    ctx->pc = 0x2D3C3Cu;
    SET_GPR_U32(ctx, 31, 0x2D3C44u);
    ctx->pc = 0x74EAD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EAD8u, 0x2D3C3Cu, 0x2D3C44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C44u;
label_2d3c44:
    // 0x2d3c44: 0xc1c0758  jal         func_701D60
    ctx->pc = 0x2D3C44u;
    SET_GPR_U32(ctx, 31, 0x2D3C4Cu);
    ctx->pc = 0x2D3C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C44u;
    // 0x2d3c48: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701D60u, 0x2D3C44u, 0x2D3C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C4Cu;
label_2d3c4c:
    // 0x2d3c4c: 0x8f84086c  lw          $a0, 0x86C($gp)
    ctx->pc = 0x2d3c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2156)));
    // 0x2d3c50: 0xc0cacd4  jal         func_32B350
    ctx->pc = 0x2D3C50u;
    SET_GPR_U32(ctx, 31, 0x2D3C58u);
    ctx->pc = 0x2D3C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C50u;
    // 0x2d3c54: 0x24050010  addiu       $a1, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32B350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32B350u, 0x2D3C50u, 0x2D3C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C58u;
label_2d3c58:
    // 0x2d3c58: 0x93820885  lbu         $v0, 0x885($gp)
    ctx->pc = 0x2d3c58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2181)));
    // 0x2d3c5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2D3C5Cu;
    {
        const bool branch_taken_0x2d3c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3C5Cu;
        // 0x2d3c60: 0x8f820888  lw          $v0, 0x888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2184)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3c5c) {
            ctx->pc = 0x2D3C78u;
            goto label_2d3c78;
        }
    }
    ctx->pc = 0x2D3C64u;
    // 0x2d3c64: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2d3c64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2d3c68: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2D3C68u;
    {
        const bool branch_taken_0x2d3c68 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x2D3C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3C68u;
        // 0x2d3c6c: 0xaf820888  sw          $v0, 0x888($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 2184), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3c68) {
            ctx->pc = 0x2D3C78u;
            goto label_2d3c78;
        }
    }
    ctx->pc = 0x2D3C70u;
    // 0x2d3c70: 0xc0b4be8  jal         func_2D2FA0
    ctx->pc = 0x2D3C70u;
    SET_GPR_U32(ctx, 31, 0x2D3C78u);
    ctx->pc = 0x2D2FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D2FA0u, 0x2D3C70u, 0x2D3C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C78u;
label_2d3c78:
    // 0x2d3c78: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2D3C78u;
    SET_GPR_U32(ctx, 31, 0x2D3C80u);
    ctx->pc = 0x2D3C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2D3C78u;
    // 0x2d3c7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2D3C78u, 0x2D3C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C80u;
label_2d3c80:
    // 0x2d3c80: 0xc1d3fcc  jal         func_74FF30
    ctx->pc = 0x2D3C80u;
    SET_GPR_U32(ctx, 31, 0x2D3C88u);
    ctx->pc = 0x74FF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FF30u, 0x2D3C80u, 0x2D3C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C88u;
label_2d3c88:
    // 0x2d3c88: 0xc1fd256  jal         func_7F4958
    ctx->pc = 0x2D3C88u;
    SET_GPR_U32(ctx, 31, 0x2D3C90u);
    ctx->pc = 0x7F4958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F4958u, 0x2D3C88u, 0x2D3C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C90u;
label_2d3c90:
    // 0x2d3c90: 0xc1efd82  jal         func_7BF608
    ctx->pc = 0x2D3C90u;
    SET_GPR_U32(ctx, 31, 0x2D3C98u);
    ctx->pc = 0x7BF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF608u, 0x2D3C90u, 0x2D3C98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3C98u;
label_2d3c98:
    // 0x2d3c98: 0x93820874  lbu         $v0, 0x874($gp)
    ctx->pc = 0x2d3c98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 2164)));
    // 0x2d3c9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2D3C9Cu;
    {
        const bool branch_taken_0x2d3c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2D3CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3C9Cu;
        // 0x2d3ca0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2d3c9c) {
            ctx->pc = 0x2D3CB0u;
            goto label_2d3cb0;
        }
    }
    ctx->pc = 0x2D3CA4u;
    // 0x2d3ca4: 0xc0b4e54  jal         func_2D3950
    ctx->pc = 0x2D3CA4u;
    SET_GPR_U32(ctx, 31, 0x2D3CACu);
    ctx->pc = 0x2D3950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D3950u, 0x2D3CA4u, 0x2D3CACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2D3CACu;
label_2d3cac:
    // 0x2d3cac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2d3cacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2d3cb0:
    // 0x2d3cb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2d3cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2d3cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x2D3CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2D3CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2D3CB4u;
        // 0x2d3cb8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2D3CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2D3CBCu;
    // 0x2d3cbc: 0x0  nop
    ctx->pc = 0x2d3cbcu;
    // NOP
}
