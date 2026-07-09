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

// Function: FUN_005b43b8
// Address: 0x5b43b8 - 0x5b4468
void FUN_005b43b8_0x5b43b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b43b8_0x5b43b8");
#endif

    switch (ctx->pc) {
        case 0x5b43ecu: goto label_5b43ec;
        case 0x5b4408u: goto label_5b4408;
        case 0x5b4418u: goto label_5b4418;
        case 0x5b4424u: goto label_5b4424;
        default: break;
    }

    ctx->pc = 0x5b43b8u;

    // 0x5b43b8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5b43b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5b43bc: 0x8f829830  lw          $v0, -0x67D0($gp)
    ctx->pc = 0x5b43bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940720)));
    // 0x5b43c0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5b43c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5b43c4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5b43c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5b43c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5b43c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5b43cc: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5b43ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5b43d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5b43d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5b43d4: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5b43d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5b43d8: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5B43D8u;
    {
        const bool branch_taken_0x5b43d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B43DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B43D8u;
        // 0x5b43dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b43d8) {
            ctx->pc = 0x5B4444u;
            goto label_5b4444;
        }
    }
    ctx->pc = 0x5B43E0u;
    // 0x5b43e0: 0x24041de0  addiu       $a0, $zero, 0x1DE0
    ctx->pc = 0x5b43e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7648));
    // 0x5b43e4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x5B43E4u;
    SET_GPR_U32(ctx, 31, 0x5B43ECu);
    ctx->pc = 0x5B43E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B43E4u;
    // 0x5b43e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x5B43E4u, 0x5B43ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B43ECu;
label_5b43ec:
    // 0x5b43ec: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x5b43ecu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5b43f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x5b43f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b43f4: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b43f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b43f8: 0x26840258  addiu       $a0, $s4, 0x258
    ctx->pc = 0x5b43f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 600));
    // 0x5b43fc: 0x2442aca8  addiu       $v0, $v0, -0x5358
    ctx->pc = 0x5b43fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945960));
    // 0x5b4400: 0xae821ddc  sw          $v0, 0x1DDC($s4)
    ctx->pc = 0x5b4400u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 7644), GPR_U32(ctx, 2));
    // 0x5b4404: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5b4404u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5b4408:
    // 0x5b4408: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b4408u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b440c: 0x2453ffff  addiu       $s3, $v0, -0x1
    ctx->pc = 0x5b440cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5b4410: 0x26120dc0  addiu       $s2, $s0, 0xDC0
    ctx->pc = 0x5b4410u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 3520));
    // 0x5b4414: 0x2411004f  addiu       $s1, $zero, 0x4F
    ctx->pc = 0x5b4414u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_5b4418:
    // 0x5b4418: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5b4418u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b441c: 0xc16bf32  jal         func_5AFCC8
    ctx->pc = 0x5B441Cu;
    SET_GPR_U32(ctx, 31, 0x5B4424u);
    ctx->pc = 0x5B4420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B441Cu;
    // 0x5b4420: 0x2631ffff  addiu       $s1, $s1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFCC8u, 0x5B441Cu, 0x5B4424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4424u;
label_5b4424:
    // 0x5b4424: 0x0  nop
    ctx->pc = 0x5b4424u;
    // NOP
    // 0x5b4428: 0x0  nop
    ctx->pc = 0x5b4428u;
    // NOP
    // 0x5b442c: 0x1635fffa  bne         $s1, $s5, . + 4 + (-0x6 << 2)
    ctx->pc = 0x5B442Cu;
    {
        const bool branch_taken_0x5b442c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 21));
        ctx->pc = 0x5B4430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B442Cu;
        // 0x5b4430: 0x2610002c  addiu       $s0, $s0, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b442c) {
            ctx->pc = 0x5B4418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4418;
        }
    }
    ctx->pc = 0x5B4434u;
    // 0x5b4434: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x5b4434u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4438: 0x1455fff3  bne         $v0, $s5, . + 4 + (-0xD << 2)
    ctx->pc = 0x5B4438u;
    {
        const bool branch_taken_0x5b4438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x5B443Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4438u;
        // 0x5b443c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4438) {
            ctx->pc = 0x5B4408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4408;
        }
    }
    ctx->pc = 0x5B4440u;
    // 0x5b4440: 0xaf949830  sw          $s4, -0x67D0($gp)
    ctx->pc = 0x5b4440u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294940720), GPR_U32(ctx, 20));
label_5b4444:
    // 0x5b4444: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5b4444u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b4448: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5b4448u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b444c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5b444cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b4450: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5b4450u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b4454: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5b4454u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b4458: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5b4458u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b445c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b445cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b4460: 0x3e00008  jr          $ra
    ctx->pc = 0x5B4460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B4464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4460u;
        // 0x5b4464: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B4460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B4468u;
}
