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

// Function: FUN_0054a9e0
// Address: 0x54a9e0 - 0x54aa80
void FUN_0054a9e0_0x54a9e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0054a9e0_0x54a9e0");
#endif

    switch (ctx->pc) {
        case 0x54aa08u: goto label_54aa08;
        case 0x54aa34u: goto label_54aa34;
        case 0x54aa54u: goto label_54aa54;
        case 0x54aa5cu: goto label_54aa5c;
        case 0x54aa70u: goto label_54aa70;
        default: break;
    }

    ctx->pc = 0x54a9e0u;

    // 0x54a9e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x54a9e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x54a9e4: 0x3c086367  lui         $t0, 0x6367
    ctx->pc = 0x54a9e4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25447 << 16));
    // 0x54a9e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x54a9e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x54a9ec: 0x27858ee0  addiu       $a1, $gp, -0x7120
    ctx->pc = 0x54a9ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938336));
    // 0x54a9f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x54a9f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x54a9f4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x54a9f4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x54a9f8: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x54a9f8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x54a9fc: 0x35086e67  ori         $t0, $t0, 0x6E67
    ctx->pc = 0x54a9fcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)28263);
    // 0x54aa00: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x54AA00u;
    SET_GPR_U32(ctx, 31, 0x54AA08u);
    ctx->pc = 0x54AA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AA00u;
    // 0x54aa04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x54AA00u, 0x54AA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AA08u;
label_54aa08:
    // 0x54aa08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x54aa08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54aa0c: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x54aa0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x54aa10: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x54aa10u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x54aa14: 0x3c070055  lui         $a3, 0x55
    ctx->pc = 0x54aa14u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)85 << 16));
    // 0x54aa18: 0x3c080055  lui         $t0, 0x55
    ctx->pc = 0x54aa18u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)85 << 16));
    // 0x54aa1c: 0x24a5a1f8  addiu       $a1, $a1, -0x5E08
    ctx->pc = 0x54aa1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943224));
    // 0x54aa20: 0x2508a420  addiu       $t0, $t0, -0x5BE0
    ctx->pc = 0x54aa20u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294943776));
    // 0x54aa24: 0x24c6a378  addiu       $a2, $a2, -0x5C88
    ctx->pc = 0x54aa24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294943608));
    // 0x54aa28: 0x24e7a3a8  addiu       $a3, $a3, -0x5C58
    ctx->pc = 0x54aa28u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943656));
    // 0x54aa2c: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x54AA2Cu;
    SET_GPR_U32(ctx, 31, 0x54AA34u);
    ctx->pc = 0x54AA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AA2Cu;
    // 0x54aa30: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x54AA2Cu, 0x54AA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AA34u;
label_54aa34:
    // 0x54aa34: 0x3c050055  lui         $a1, 0x55
    ctx->pc = 0x54aa34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)85 << 16));
    // 0x54aa38: 0x3c060055  lui         $a2, 0x55
    ctx->pc = 0x54aa38u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)85 << 16));
    // 0x54aa3c: 0x3c070055  lui         $a3, 0x55
    ctx->pc = 0x54aa3cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)85 << 16));
    // 0x54aa40: 0x24a5a558  addiu       $a1, $a1, -0x5AA8
    ctx->pc = 0x54aa40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944088));
    // 0x54aa44: 0x24c6a788  addiu       $a2, $a2, -0x5878
    ctx->pc = 0x54aa44u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294944648));
    // 0x54aa48: 0x24e7a598  addiu       $a3, $a3, -0x5A68
    ctx->pc = 0x54aa48u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294944152));
    // 0x54aa4c: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x54AA4Cu;
    SET_GPR_U32(ctx, 31, 0x54AA54u);
    ctx->pc = 0x54AA50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AA4Cu;
    // 0x54aa50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x54AA4Cu, 0x54AA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AA54u;
label_54aa54:
    // 0x54aa54: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x54AA54u;
    SET_GPR_U32(ctx, 31, 0x54AA5Cu);
    ctx->pc = 0x54AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AA54u;
    // 0x54aa58: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x54AA54u, 0x54AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AA5Cu;
label_54aa5c:
    // 0x54aa5c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x54aa5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x54aa60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x54aa60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54aa64: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x54aa64u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x54aa68: 0xc206862  jal         func_81A188
    ctx->pc = 0x54AA68u;
    SET_GPR_U32(ctx, 31, 0x54AA70u);
    ctx->pc = 0x54AA6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54AA68u;
    // 0x54aa6c: 0xa4400006  sh          $zero, 0x6($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x54AA68u, 0x54AA70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54AA70u;
label_54aa70:
    // 0x54aa70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x54aa70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x54aa74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x54aa74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x54aa78: 0x3e00008  jr          $ra
    ctx->pc = 0x54AA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x54AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54AA78u;
        // 0x54aa7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x54AA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x54AA80u;
}
