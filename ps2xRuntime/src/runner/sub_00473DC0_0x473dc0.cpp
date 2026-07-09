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

// Function: sub_00473DC0
// Address: 0x473dc0 - 0x473e88
void sub_00473DC0_0x473dc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00473DC0_0x473dc0");
#endif

    switch (ctx->pc) {
        case 0x473e74u: goto label_473e74;
        default: break;
    }

    ctx->pc = 0x473dc0u;

    // 0x473dc0: 0x3c054352  lui         $a1, 0x4352
    ctx->pc = 0x473dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17234 << 16));
    // 0x473dc4: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x473dc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x473dc8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x473dc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x473dcc: 0x34c6ffff  ori         $a2, $a2, 0xFFFF
    ctx->pc = 0x473dccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
    // 0x473dd0: 0x34a54d53  ori         $a1, $a1, 0x4D53
    ctx->pc = 0x473dd0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19795);
    // 0x473dd4: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x473dd4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x473dd8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x473dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x473ddc: 0x27a9000c  addiu       $t1, $sp, 0xC
    ctx->pc = 0x473ddcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x473de0: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x473de0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x473de4: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x473de4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x473de8: 0xafa80004  sw          $t0, 0x4($sp)
    ctx->pc = 0x473de8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 8));
    // 0x473dec: 0x3442524d  ori         $v0, $v0, 0x524D
    ctx->pc = 0x473decu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21069);
    // 0x473df0: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x473df0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x473df4: 0x27a70030  addiu       $a3, $sp, 0x30
    ctx->pc = 0x473df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x473df8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x473df8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x473dfc: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x473dfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x473e00: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x473e00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x473e04: 0x34630003  ori         $v1, $v1, 0x3
    ctx->pc = 0x473e04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)3);
    // 0x473e08: 0xad280004  sw          $t0, 0x4($t1)
    ctx->pc = 0x473e08u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 8));
    // 0x473e0c: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x473e0cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x473e10: 0xafa50024  sw          $a1, 0x24($sp)
    ctx->pc = 0x473e10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 5));
    // 0x473e14: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x473e14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x473e18: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x473e18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x473e1c: 0x340986a4  ori         $t1, $zero, 0x86A4
    ctx->pc = 0x473e1cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)34468);
    // 0x473e20: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x473e20u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x473e24: 0x35299aa6  ori         $t1, $t1, 0x9AA6
    ctx->pc = 0x473e24u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39590);
    // 0x473e28: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x473e28u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x473e2c: 0x35298892  ori         $t1, $t1, 0x8892
    ctx->pc = 0x473e2cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)34962);
    // 0x473e30: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x473e30u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x473e34: 0x3529524d  ori         $t1, $t1, 0x524D
    ctx->pc = 0x473e34u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)21069);
    // 0x473e38: 0xace60004  sw          $a2, 0x4($a3)
    ctx->pc = 0x473e38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 6));
    // 0x473e3c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x473e3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x473e40: 0xace60008  sw          $a2, 0x8($a3)
    ctx->pc = 0x473e40u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 8), GPR_U32(ctx, 6));
    // 0x473e44: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x473e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473e48: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x473e48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x473e4c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x473e4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473e50: 0xad030020  sw          $v1, 0x20($t0)
    ctx->pc = 0x473e50u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 3));
    // 0x473e54: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x473e54u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x473e58: 0xafa20040  sw          $v0, 0x40($sp)
    ctx->pc = 0x473e58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    // 0x473e5c: 0xffa90048  sd          $t1, 0x48($sp)
    ctx->pc = 0x473e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 72), GPR_U64(ctx, 9));
    // 0x473e60: 0xad0a0010  sw          $t2, 0x10($t0)
    ctx->pc = 0x473e60u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 10));
    // 0x473e64: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x473e64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x473e68: 0x3c045454  lui         $a0, 0x5454
    ctx->pc = 0x473e68u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21588 << 16));
    // 0x473e6c: 0xc1fe9e2  jal         func_7FA788
    ctx->pc = 0x473E6Cu;
    SET_GPR_U32(ctx, 31, 0x473E74u);
    ctx->pc = 0x473E70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473E6Cu;
    // 0x473e70: 0x34844553  ori         $a0, $a0, 0x4553 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17747);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA788u, 0x473E6Cu, 0x473E74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473E74u;
label_473e74:
    // 0x473e74: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x473e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x473e78: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x473e78u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x473e7c: 0x3e00008  jr          $ra
    ctx->pc = 0x473E7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x473E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473E7Cu;
        // 0x473e80: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x473E7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x473E84u;
    // 0x473e84: 0x0  nop
    ctx->pc = 0x473e84u;
    // NOP
}
