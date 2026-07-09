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

// Function: sub_00629DF0
// Address: 0x629df0 - 0x629ea0
void sub_00629DF0_0x629df0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00629DF0_0x629df0");
#endif

    switch (ctx->pc) {
        case 0x629e20u: goto label_629e20;
        case 0x629e48u: goto label_629e48;
        case 0x629e68u: goto label_629e68;
        case 0x629e70u: goto label_629e70;
        case 0x629e88u: goto label_629e88;
        default: break;
    }

    ctx->pc = 0x629df0u;

    // 0x629df0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x629df0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x629df4: 0x3c087075  lui         $t0, 0x7075
    ctx->pc = 0x629df4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28789 << 16));
    // 0x629df8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x629df8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x629dfc: 0x27859cec  addiu       $a1, $gp, -0x6314
    ctx->pc = 0x629dfcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941932));
    // 0x629e00: 0x3091ffff  andi        $s1, $a0, 0xFFFF
    ctx->pc = 0x629e00u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x629e04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x629e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x629e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x629e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x629e0c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x629e0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x629e10: 0x35087273  ori         $t0, $t0, 0x7273
    ctx->pc = 0x629e10u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)29299);
    // 0x629e14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x629e14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629e18: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x629E18u;
    SET_GPR_U32(ctx, 31, 0x629E20u);
    ctx->pc = 0x629E1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629E18u;
    // 0x629e1c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x629E18u, 0x629E20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629E20u;
label_629e20:
    // 0x629e20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x629e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629e24: 0x3c050063  lui         $a1, 0x63
    ctx->pc = 0x629e24u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)99 << 16));
    // 0x629e28: 0x3c060063  lui         $a2, 0x63
    ctx->pc = 0x629e28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)99 << 16));
    // 0x629e2c: 0x3c080063  lui         $t0, 0x63
    ctx->pc = 0x629e2cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)99 << 16));
    // 0x629e30: 0x25088468  addiu       $t0, $t0, -0x7B98
    ctx->pc = 0x629e30u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294935656));
    // 0x629e34: 0x24a583f0  addiu       $a1, $a1, -0x7C10
    ctx->pc = 0x629e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935536));
    // 0x629e38: 0x24c68410  addiu       $a2, $a2, -0x7BF0
    ctx->pc = 0x629e38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294935568));
    // 0x629e3c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x629e3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629e40: 0xc206874  jal         func_81A1D0
    ctx->pc = 0x629E40u;
    SET_GPR_U32(ctx, 31, 0x629E48u);
    ctx->pc = 0x629E44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629E40u;
    // 0x629e44: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1D0u, 0x629E40u, 0x629E48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629E48u;
label_629e48:
    // 0x629e48: 0x3c050063  lui         $a1, 0x63
    ctx->pc = 0x629e48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)99 << 16));
    // 0x629e4c: 0x3c060063  lui         $a2, 0x63
    ctx->pc = 0x629e4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)99 << 16));
    // 0x629e50: 0x3c070063  lui         $a3, 0x63
    ctx->pc = 0x629e50u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)99 << 16));
    // 0x629e54: 0x24a58628  addiu       $a1, $a1, -0x79D8
    ctx->pc = 0x629e54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936104));
    // 0x629e58: 0x24c68798  addiu       $a2, $a2, -0x7868
    ctx->pc = 0x629e58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936472));
    // 0x629e5c: 0x24e786e0  addiu       $a3, $a3, -0x7920
    ctx->pc = 0x629e5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936288));
    // 0x629e60: 0xc20687a  jal         func_81A1E8
    ctx->pc = 0x629E60u;
    SET_GPR_U32(ctx, 31, 0x629E68u);
    ctx->pc = 0x629E64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629E60u;
    // 0x629e64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A1E8u, 0x629E60u, 0x629E68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629E68u;
label_629e68:
    // 0x629e68: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x629E68u;
    SET_GPR_U32(ctx, 31, 0x629E70u);
    ctx->pc = 0x629E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629E68u;
    // 0x629e6c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x629E68u, 0x629E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629E70u;
label_629e70:
    // 0x629e70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x629e70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x629e74: 0xa4510010  sh          $s1, 0x10($v0)
    ctx->pc = 0x629e74u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 17));
    // 0x629e78: 0xa0400014  sb          $zero, 0x14($v0)
    ctx->pc = 0x629e78u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x629e7c: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x629e7cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x629e80: 0xc206862  jal         func_81A188
    ctx->pc = 0x629E80u;
    SET_GPR_U32(ctx, 31, 0x629E88u);
    ctx->pc = 0x629E84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x629E80u;
    // 0x629e84: 0xa0400013  sb          $zero, 0x13($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x629E80u, 0x629E88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x629E88u;
label_629e88:
    // 0x629e88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x629e88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x629e8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x629e8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x629e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x629e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x629e94: 0x3e00008  jr          $ra
    ctx->pc = 0x629E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x629E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x629E94u;
        // 0x629e98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x629E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x629E9Cu;
    // 0x629e9c: 0x0  nop
    ctx->pc = 0x629e9cu;
    // NOP
}
