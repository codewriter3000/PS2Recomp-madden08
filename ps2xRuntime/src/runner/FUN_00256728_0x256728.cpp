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

// Function: FUN_00256728
// Address: 0x256728 - 0x2567a0
void FUN_00256728_0x256728(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00256728_0x256728");
#endif

    switch (ctx->pc) {
        case 0x256748u: goto label_256748;
        case 0x256788u: goto label_256788;
        case 0x256790u: goto label_256790;
        default: break;
    }

    ctx->pc = 0x256728u;

    // 0x256728: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x256728u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x25672c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x25672cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x256730: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x256730u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256734: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x256734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x256738: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x256738u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x25673c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x25673cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x256740: 0xc063156  jal         func_18C558
    ctx->pc = 0x256740u;
    SET_GPR_U32(ctx, 31, 0x256748u);
    ctx->pc = 0x256744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256740u;
    // 0x256744: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x256740u, 0x256748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256748u;
label_256748:
    // 0x256748: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x256748u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x25674c: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x25674cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256750: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x256750u;
    {
        const bool branch_taken_0x256750 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x256754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256750u;
        // 0x256754: 0x34c6ffff  ori         $a2, $a2, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x256750) {
            ctx->pc = 0x256764u;
            goto label_256764;
        }
    }
    ctx->pc = 0x256758u;
    // 0x256758: 0x3c064c41  lui         $a2, 0x4C41
    ctx->pc = 0x256758u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19521 << 16));
    // 0x25675c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x25675Cu;
    {
        const bool branch_taken_0x25675c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x256760u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25675Cu;
        // 0x256760: 0x34c65450  ori         $a2, $a2, 0x5450 (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)21584);
        ctx->in_delay_slot = false;
        if (branch_taken_0x25675c) {
            ctx->pc = 0x256774u;
            goto label_256774;
        }
    }
    ctx->pc = 0x256764u;
label_256764:
    // 0x256764: 0x3c025241  lui         $v0, 0x5241
    ctx->pc = 0x256764u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21057 << 16));
    // 0x256768: 0x3a030001  xori        $v1, $s0, 0x1
    ctx->pc = 0x256768u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) ^ (uint64_t)(uint16_t)1);
    // 0x25676c: 0x34425450  ori         $v0, $v0, 0x5450
    ctx->pc = 0x25676cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21584);
    // 0x256770: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x256770u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
label_256774:
    // 0x256774: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x256774u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x256778: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x256778u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25677c: 0x24a520c0  addiu       $a1, $a1, 0x20C0
    ctx->pc = 0x25677cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8384));
    // 0x256780: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256780u;
    SET_GPR_U32(ctx, 31, 0x256788u);
    ctx->pc = 0x256784u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256780u;
    // 0x256784: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256780u, 0x256788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256788u;
label_256788:
    // 0x256788: 0xc0958b2  jal         func_2562C8
    ctx->pc = 0x256788u;
    SET_GPR_U32(ctx, 31, 0x256790u);
    ctx->pc = 0x25678Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256788u;
    // 0x25678c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2562C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2562C8u, 0x256788u, 0x256790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x256790u;
label_256790:
    // 0x256790: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x256790u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256794: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x256794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256798: 0x3e00008  jr          $ra
    ctx->pc = 0x256798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25679Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256798u;
        // 0x25679c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2567A0u;
}
