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

// Function: FUN_00551ed0
// Address: 0x551ed0 - 0x551f70
void FUN_00551ed0_0x551ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00551ed0_0x551ed0");
#endif

    switch (ctx->pc) {
        case 0x551f00u: goto label_551f00;
        case 0x551f28u: goto label_551f28;
        case 0x551f48u: goto label_551f48;
        case 0x551f50u: goto label_551f50;
        case 0x551f5cu: goto label_551f5c;
        default: break;
    }

    ctx->pc = 0x551ed0u;

    // 0x551ed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x551ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x551ed4: 0x3c086a6d  lui         $t0, 0x6A6D
    ctx->pc = 0x551ed4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)27245 << 16));
    // 0x551ed8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x551ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x551edc: 0x27858f2c  addiu       $a1, $gp, -0x70D4
    ctx->pc = 0x551edcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938412));
    // 0x551ee0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x551ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551ee4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x551ee4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x551ee8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x551ee8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x551eec: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x551eecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x551ef0: 0x35087367  ori         $t0, $t0, 0x7367
    ctx->pc = 0x551ef0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29543);
    // 0x551ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x551ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551ef8: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x551EF8u;
    SET_GPR_U32(ctx, 31, 0x551F00u);
    ctx->pc = 0x551EFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551EF8u;
    // 0x551efc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x551EF8u, 0x551F00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551F00u;
label_551f00:
    // 0x551f00: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x551f00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551f04: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x551f04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x551f08: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x551f08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x551f0c: 0x3c080055  lui         $t0, 0x55
    ctx->pc = 0x551f0cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)85 << 16));
    // 0x551f10: 0x25081d00  addiu       $t0, $t0, 0x1D00
    ctx->pc = 0x551f10u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 7424));
    // 0x551f14: 0x24a51c98  addiu       $a1, $a1, 0x1C98
    ctx->pc = 0x551f14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7320));
    // 0x551f18: 0x24c61ce0  addiu       $a2, $a2, 0x1CE0
    ctx->pc = 0x551f18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7392));
    // 0x551f1c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x551f1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x551f20: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x551F20u;
    SET_GPR_U32(ctx, 31, 0x551F28u);
    ctx->pc = 0x551F24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551F20u;
    // 0x551f24: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x551F20u, 0x551F28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551F28u;
label_551f28:
    // 0x551f28: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x551f28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x551f2c: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x551f2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x551f30: 0x3c070055  lui         $a3, 0x55
    ctx->pc = 0x551f30u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)85 << 16));
    // 0x551f34: 0x24a51d98  addiu       $a1, $a1, 0x1D98
    ctx->pc = 0x551f34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7576));
    // 0x551f38: 0x24c61e50  addiu       $a2, $a2, 0x1E50
    ctx->pc = 0x551f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 7760));
    // 0x551f3c: 0x24e71e00  addiu       $a3, $a3, 0x1E00
    ctx->pc = 0x551f3cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 7680));
    // 0x551f40: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x551F40u;
    SET_GPR_U32(ctx, 31, 0x551F48u);
    ctx->pc = 0x551F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551F40u;
    // 0x551f44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x551F40u, 0x551F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551F48u;
label_551f48:
    // 0x551f48: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x551F48u;
    SET_GPR_U32(ctx, 31, 0x551F50u);
    ctx->pc = 0x551F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551F48u;
    // 0x551f4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x551F48u, 0x551F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551F50u;
label_551f50:
    // 0x551f50: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x551f50u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x551f54: 0xc206862  jal         func_81A188
    ctx->pc = 0x551F54u;
    SET_GPR_U32(ctx, 31, 0x551F5Cu);
    ctx->pc = 0x551F58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x551F54u;
    // 0x551f58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x551F54u, 0x551F5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x551F5Cu;
label_551f5c:
    // 0x551f5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x551f5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x551f60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x551f60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x551f64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x551f64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x551f68: 0x3e00008  jr          $ra
    ctx->pc = 0x551F68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x551F6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x551F68u;
        // 0x551f6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x551F68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x551F70u;
}
