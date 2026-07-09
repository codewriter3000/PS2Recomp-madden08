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

// Function: FUN_00426ec0
// Address: 0x426ec0 - 0x426fa4
void FUN_00426ec0_0x426ec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00426ec0_0x426ec0");
#endif

    switch (ctx->pc) {
        case 0x426ee0u: goto label_426ee0;
        case 0x426eecu: goto label_426eec;
        case 0x426ef4u: goto label_426ef4;
        case 0x426f08u: goto label_426f08;
        case 0x426f18u: goto label_426f18;
        case 0x426f20u: goto label_426f20;
        case 0x426f28u: goto label_426f28;
        case 0x426f30u: goto label_426f30;
        case 0x426f38u: goto label_426f38;
        case 0x426f40u: goto label_426f40;
        case 0x426f48u: goto label_426f48;
        case 0x426f50u: goto label_426f50;
        case 0x426f58u: goto label_426f58;
        case 0x426f60u: goto label_426f60;
        case 0x426f74u: goto label_426f74;
        case 0x426f80u: goto label_426f80;
        case 0x426f90u: goto label_426f90;
        default: break;
    }

    ctx->pc = 0x426ec0u;

    // 0x426ec0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x426ec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x426ec4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x426ec4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x426ec8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x426ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x426ecc: 0x24513a68  addiu       $s1, $v0, 0x3A68
    ctx->pc = 0x426eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 14952));
    // 0x426ed0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x426ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x426ed4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x426ed4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x426ed8: 0xc1c3df4  jal         func_70F7D0
    ctx->pc = 0x426ED8u;
    SET_GPR_U32(ctx, 31, 0x426EE0u);
    ctx->pc = 0x426EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426ED8u;
    // 0x426edc: 0xa2200057  sb          $zero, 0x57($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 87), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F7D0u, 0x426ED8u, 0x426EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426EE0u;
label_426ee0:
    // 0x426ee0: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x426ee0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x426ee4: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x426EE4u;
    SET_GPR_U32(ctx, 31, 0x426EECu);
    ctx->pc = 0x426EE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426EE4u;
    // 0x426ee8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x426EE4u, 0x426EECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426EECu;
label_426eec:
    // 0x426eec: 0xc10f4c8  jal         func_43D320
    ctx->pc = 0x426EECu;
    SET_GPR_U32(ctx, 31, 0x426EF4u);
    ctx->pc = 0x43D320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D320u, 0x426EECu, 0x426EF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426EF4u;
label_426ef4:
    // 0x426ef4: 0x9222004c  lbu         $v0, 0x4C($s1)
    ctx->pc = 0x426ef4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x426ef8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x426EF8u;
    {
        const bool branch_taken_0x426ef8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x426ef8) {
            ctx->pc = 0x426F10u;
            goto label_426f10;
        }
    }
    ctx->pc = 0x426F00u;
    // 0x426f00: 0xc105ae4  jal         func_416B90
    ctx->pc = 0x426F00u;
    SET_GPR_U32(ctx, 31, 0x426F08u);
    ctx->pc = 0x416B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416B90u, 0x426F00u, 0x426F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F08u;
label_426f08:
    // 0x426f08: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x426f08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x426f0c: 0xa222004c  sb          $v0, 0x4C($s1)
    ctx->pc = 0x426f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 76), (uint8_t)GPR_U32(ctx, 2));
label_426f10:
    // 0x426f10: 0xc16db9a  jal         func_5B6E68
    ctx->pc = 0x426F10u;
    SET_GPR_U32(ctx, 31, 0x426F18u);
    ctx->pc = 0x5B6E68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6E68u, 0x426F10u, 0x426F18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F18u;
label_426f18:
    // 0x426f18: 0xc183542  jal         func_60D508
    ctx->pc = 0x426F18u;
    SET_GPR_U32(ctx, 31, 0x426F20u);
    ctx->pc = 0x60D508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D508u, 0x426F18u, 0x426F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F20u;
label_426f20:
    // 0x426f20: 0xc10984e  jal         func_426138
    ctx->pc = 0x426F20u;
    SET_GPR_U32(ctx, 31, 0x426F28u);
    ctx->pc = 0x426138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x426138u, 0x426F20u, 0x426F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F28u;
label_426f28:
    // 0x426f28: 0xc14faba  jal         func_53EAE8
    ctx->pc = 0x426F28u;
    SET_GPR_U32(ctx, 31, 0x426F30u);
    ctx->pc = 0x53EAE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53EAE8u, 0x426F28u, 0x426F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F30u;
label_426f30:
    // 0x426f30: 0xc18a7aa  jal         func_629EA8
    ctx->pc = 0x426F30u;
    SET_GPR_U32(ctx, 31, 0x426F38u);
    ctx->pc = 0x629EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x629EA8u, 0x426F30u, 0x426F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F38u;
label_426f38:
    // 0x426f38: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426F38u;
    SET_GPR_U32(ctx, 31, 0x426F40u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426F38u, 0x426F40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F40u;
label_426f40:
    // 0x426f40: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x426F40u;
    SET_GPR_U32(ctx, 31, 0x426F48u);
    ctx->pc = 0x426F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F40u;
    // 0x426f44: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x426F40u, 0x426F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F48u;
label_426f48:
    // 0x426f48: 0xc1822e4  jal         func_608B90
    ctx->pc = 0x426F48u;
    SET_GPR_U32(ctx, 31, 0x426F50u);
    ctx->pc = 0x426F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F48u;
    // 0x426f4c: 0x8c4401e0  lw          $a0, 0x1E0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x608B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x608B90u, 0x426F48u, 0x426F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F50u;
label_426f50:
    // 0x426f50: 0xc12076a  jal         func_481DA8
    ctx->pc = 0x426F50u;
    SET_GPR_U32(ctx, 31, 0x426F58u);
    ctx->pc = 0x426F54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F50u;
    // 0x426f54: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DA8u, 0x426F50u, 0x426F58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F58u;
label_426f58:
    // 0x426f58: 0xc1094fe  jal         func_4253F8
    ctx->pc = 0x426F58u;
    SET_GPR_U32(ctx, 31, 0x426F60u);
    ctx->pc = 0x426F5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F58u;
    // 0x426f5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4253F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4253F8u, 0x426F58u, 0x426F60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F60u;
label_426f60:
    // 0x426f60: 0xa220004e  sb          $zero, 0x4E($s1)
    ctx->pc = 0x426f60u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 78), (uint8_t)GPR_U32(ctx, 0));
    // 0x426f64: 0x3c100090  lui         $s0, 0x90
    ctx->pc = 0x426f64u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)144 << 16));
    // 0x426f68: 0x8e107574  lw          $s0, 0x7574($s0)
    ctx->pc = 0x426f68u;
    SET_GPR_S32(ctx, 16, (int32_t)FAST_READ32(0x907574u));
    // 0x426f6c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x426F6Cu;
    SET_GPR_U32(ctx, 31, 0x426F74u);
    ctx->pc = 0x426F70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F6Cu;
    // 0x426f70: 0xa220004f  sb          $zero, 0x4F($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 79), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x426F6Cu, 0x426F74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F74u;
label_426f74:
    // 0x426f74: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x426f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426f78: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x426F78u;
    SET_GPR_U32(ctx, 31, 0x426F80u);
    ctx->pc = 0x426F7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F78u;
    // 0x426f7c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x426F78u, 0x426F80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F80u;
label_426f80:
    // 0x426f80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x426f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426f84: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x426f84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x426f88: 0xc18c66c  jal         func_6319B0
    ctx->pc = 0x426F88u;
    SET_GPR_U32(ctx, 31, 0x426F90u);
    ctx->pc = 0x426F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x426F88u;
    // 0x426f8c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6319B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6319B0u, 0x426F88u, 0x426F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x426F90u;
label_426f90:
    // 0x426f90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x426f90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x426f94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x426f94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x426f98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x426f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x426f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x426F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x426FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x426F9Cu;
        // 0x426fa0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x426F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x426FA4u;
}
