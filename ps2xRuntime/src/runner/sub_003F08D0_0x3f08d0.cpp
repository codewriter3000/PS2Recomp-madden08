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

// Function: sub_003F08D0
// Address: 0x3f08d0 - 0x3f0940
void sub_003F08D0_0x3f08d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F08D0_0x3f08d0");
#endif

    switch (ctx->pc) {
        case 0x3f091cu: goto label_3f091c;
        default: break;
    }

    ctx->pc = 0x3f08d0u;

    // 0x3f08d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3f08d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3f08d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3f08d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3f08d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f08d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3f08dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3f08dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3f08e0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x3f08e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3f08e4: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x3F08E4u;
    {
        const bool branch_taken_0x3f08e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3F08E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F08E4u;
        // 0x3f08e8: 0xa0182d  daddu       $v1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f08e4) {
            ctx->pc = 0x3F0928u;
            goto label_3f0928;
        }
    }
    ctx->pc = 0x3F08ECu;
    // 0x3f08ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3f08ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3f08f0: 0xae060010  sw          $a2, 0x10($s0)
    ctx->pc = 0x3f08f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 6));
    // 0x3f08f4: 0x3c07003f  lui         $a3, 0x3F
    ctx->pc = 0x3f08f4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)63 << 16));
    // 0x3f08f8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3f08f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3f08fc: 0x3c057573  lui         $a1, 0x7573
    ctx->pc = 0x3f08fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30067 << 16));
    // 0x3f0900: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x3f0900u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x3f0904: 0x24e70710  addiu       $a3, $a3, 0x710
    ctx->pc = 0x3f0904u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1808));
    // 0x3f0908: 0x34a57376  ori         $a1, $a1, 0x7376
    ctx->pc = 0x3f0908u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29558);
    // 0x3f090c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x3f090cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x3f0910: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x3f0910u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x3f0914: 0xc0f5786  jal         func_3D5E18
    ctx->pc = 0x3F0914u;
    SET_GPR_U32(ctx, 31, 0x3F091Cu);
    ctx->pc = 0x3F0918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0914u;
    // 0x3f0918: 0x200402d  daddu       $t0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x3F0914u, 0x3F091Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F091Cu;
label_3f091c:
    // 0x3f091c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x3f091cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x3f0920: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3F0920u;
    {
        const bool branch_taken_0x3f0920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0920u;
        // 0x3f0924: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f0920) {
            ctx->pc = 0x3F092Cu;
            goto label_3f092c;
        }
    }
    ctx->pc = 0x3F0928u;
label_3f0928:
    // 0x3f0928: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3f0928u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3f092c:
    // 0x3f092c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3f092cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3f0930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3f0934: 0x3e00008  jr          $ra
    ctx->pc = 0x3F0934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F0938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0934u;
        // 0x3f0938: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F093Cu;
    // 0x3f093c: 0x0  nop
    ctx->pc = 0x3f093cu;
    // NOP
}
