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

// Function: FUN_003a35a0
// Address: 0x3a35a0 - 0x3a3634
void FUN_003a35a0_0x3a35a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a35a0_0x3a35a0");
#endif

    switch (ctx->pc) {
        case 0x3a35bcu: goto label_3a35bc;
        case 0x3a35d4u: goto label_3a35d4;
        case 0x3a35e8u: goto label_3a35e8;
        case 0x3a3600u: goto label_3a3600;
        case 0x3a3618u: goto label_3a3618;
        case 0x3a3620u: goto label_3a3620;
        default: break;
    }

    ctx->pc = 0x3a35a0u;

    // 0x3a35a0: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x3a35a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x3a35a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a35a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a35a8: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x3a35a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x3a35ac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A35ACu;
    {
        const bool branch_taken_0x3a35ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35ACu;
        // 0x3a35b0: 0xffbf0110  sd          $ra, 0x110($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 272), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a35ac) {
            ctx->pc = 0x3A35C4u;
            goto label_3a35c4;
        }
    }
    ctx->pc = 0x3A35B4u;
    // 0x3a35b4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A35B4u;
    SET_GPR_U32(ctx, 31, 0x3A35BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A35B4u, 0x3A35BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A35BCu;
label_3a35bc:
    // 0x3a35bc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3A35BCu;
    {
        const bool branch_taken_0x3a35bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A35C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35BCu;
        // 0x3a35c0: 0x7bb00120  lq          $s0, 0x120($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a35bc) {
            ctx->pc = 0x3A3628u;
            goto label_3a3628;
        }
    }
    ctx->pc = 0x3A35C4u;
label_3a35c4:
    // 0x3a35c4: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a35c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a35c8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a35c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a35cc: 0xc0e498e  jal         func_392638
    ctx->pc = 0x3A35CCu;
    SET_GPR_U32(ctx, 31, 0x3A35D4u);
    ctx->pc = 0x3A35D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A35CCu;
    // 0x3a35d0: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392638u, 0x3A35CCu, 0x3A35D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A35D4u;
label_3a35d4:
    // 0x3a35d4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x3a35d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x3a35d8: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x3A35D8u;
    {
        const bool branch_taken_0x3a35d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3A35DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A35D8u;
        // 0x3a35dc: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a35d8) {
            ctx->pc = 0x3A3608u;
            goto label_3a3608;
        }
    }
    ctx->pc = 0x3A35E0u;
    // 0x3a35e0: 0xc0e4b4e  jal         func_392D38
    ctx->pc = 0x3A35E0u;
    SET_GPR_U32(ctx, 31, 0x3A35E8u);
    ctx->pc = 0x3A35E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A35E0u;
    // 0x3a35e4: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392D38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392D38u, 0x3A35E0u, 0x3A35E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A35E8u;
label_3a35e8:
    // 0x3a35e8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3a35e8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3a35ec: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a35ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a35f0: 0x24c617a8  addiu       $a2, $a2, 0x17A8
    ctx->pc = 0x3a35f0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 6056));
    // 0x3a35f4: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a35f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a35f8: 0xc1170f4  jal         func_45C3D0
    ctx->pc = 0x3A35F8u;
    SET_GPR_U32(ctx, 31, 0x3A3600u);
    ctx->pc = 0x3A35FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A35F8u;
    // 0x3a35fc: 0x24050100  addiu       $a1, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C3D0u, 0x3A35F8u, 0x3A3600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3600u;
label_3a3600:
    // 0x3a3600: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A3600u;
    {
        const bool branch_taken_0x3a3600 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3a3600) {
            ctx->pc = 0x3A3618u;
            goto label_3a3618;
        }
    }
    ctx->pc = 0x3A3608u;
label_3a3608:
    // 0x3a3608: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x3a3608u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a360c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a360cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a3610: 0xc0e4a84  jal         func_392A10
    ctx->pc = 0x3A3610u;
    SET_GPR_U32(ctx, 31, 0x3A3618u);
    ctx->pc = 0x3A3614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3610u;
    // 0x3a3614: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392A10u, 0x3A3610u, 0x3A3618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3618u;
label_3a3618:
    // 0x3a3618: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A3618u;
    SET_GPR_U32(ctx, 31, 0x3A3620u);
    ctx->pc = 0x3A361Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3618u;
    // 0x3a361c: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A3618u, 0x3A3620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3620u;
label_3a3620:
    // 0x3a3620: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a3620u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a3624: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x3a3624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
label_3a3628:
    // 0x3a3628: 0xdfbf0110  ld          $ra, 0x110($sp)
    ctx->pc = 0x3a3628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3a362c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A362Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A362Cu;
        // 0x3a3630: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A362Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A3634u;
}
