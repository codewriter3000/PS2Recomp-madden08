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

// Function: FUN_00262f08
// Address: 0x262f08 - 0x262f90
void FUN_00262f08_0x262f08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00262f08_0x262f08");
#endif

    switch (ctx->pc) {
        case 0x262f30u: goto label_262f30;
        case 0x262f40u: goto label_262f40;
        case 0x262f48u: goto label_262f48;
        case 0x262f60u: goto label_262f60;
        case 0x262f74u: goto label_262f74;
        case 0x262f84u: goto label_262f84;
        default: break;
    }

    ctx->pc = 0x262f08u;

    // 0x262f08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x262f08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x262f0c: 0x9382ed08  lbu         $v0, -0x12F8($gp)
    ctx->pc = 0x262f0cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962440)));
    // 0x262f10: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x262F10u;
    {
        const bool branch_taken_0x262f10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x262F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F10u;
        // 0x262f14: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262f10) {
            ctx->pc = 0x262F50u;
            goto label_262f50;
        }
    }
    ctx->pc = 0x262F18u;
    // 0x262f18: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x262f18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x262f1c: 0x8c6253a0  lw          $v0, 0x53A0($v1)
    ctx->pc = 0x262f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x8853A0u));
    // 0x262f20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x262F20u;
    {
        const bool branch_taken_0x262f20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x262F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F20u;
        // 0x262f24: 0x246453a0  addiu       $a0, $v1, 0x53A0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 21408));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262f20) {
            ctx->pc = 0x262F30u;
            goto label_262f30;
        }
    }
    ctx->pc = 0x262F28u;
    // 0x262f28: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x262F28u;
    SET_GPR_U32(ctx, 31, 0x262F30u);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x262F28u, 0x262F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F30u;
label_262f30:
    // 0x262f30: 0x3c054c48  lui         $a1, 0x4C48
    ctx->pc = 0x262f30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19528 << 16));
    // 0x262f34: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262f34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f38: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x262F38u;
    SET_GPR_U32(ctx, 31, 0x262F40u);
    ctx->pc = 0x262F3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F38u;
    // 0x262f3c: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x262F38u, 0x262F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F40u;
label_262f40:
    // 0x262f40: 0xc07178a  jal         func_1C5E28
    ctx->pc = 0x262F40u;
    SET_GPR_U32(ctx, 31, 0x262F48u);
    ctx->pc = 0x1C5E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C5E28u, 0x262F40u, 0x262F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F48u;
label_262f48:
    // 0x262f48: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x262F48u;
    {
        const bool branch_taken_0x262f48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x262F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F48u;
        // 0x262f4c: 0x3c05474c  lui         $a1, 0x474C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18252 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x262f48) {
            ctx->pc = 0x262F78u;
            goto label_262f78;
        }
    }
    ctx->pc = 0x262F50u;
label_262f50:
    // 0x262f50: 0x3c054c48  lui         $a1, 0x4C48
    ctx->pc = 0x262f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19528 << 16));
    // 0x262f54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f58: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x262F58u;
    SET_GPR_U32(ctx, 31, 0x262F60u);
    ctx->pc = 0x262F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F58u;
    // 0x262f5c: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x262F58u, 0x262F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F60u;
label_262f60:
    // 0x262f60: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x262f60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x262f64: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x262f64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x262f68: 0xaf83ed04  sw          $v1, -0x12FC($gp)
    ctx->pc = 0x262f68u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962436), GPR_U32(ctx, 3));
    // 0x262f6c: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x262F6Cu;
    SET_GPR_U32(ctx, 31, 0x262F74u);
    ctx->pc = 0x262F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F6Cu;
    // 0x262f70: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x262F6Cu, 0x262F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F74u;
label_262f74:
    // 0x262f74: 0x3c05474c  lui         $a1, 0x474C
    ctx->pc = 0x262f74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18252 << 16));
label_262f78:
    // 0x262f78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x262f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x262f7c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x262F7Cu;
    SET_GPR_U32(ctx, 31, 0x262F84u);
    ctx->pc = 0x262F80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x262F7Cu;
    // 0x262f80: 0x34a55443  ori         $a1, $a1, 0x5443 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21571);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x262F7Cu, 0x262F84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x262F84u;
label_262f84:
    // 0x262f84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x262f84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x262f88: 0x3e00008  jr          $ra
    ctx->pc = 0x262F88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262F88u;
        // 0x262f8c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262F88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262F90u;
}
