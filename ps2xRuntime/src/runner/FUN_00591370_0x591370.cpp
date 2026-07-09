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

// Function: FUN_00591370
// Address: 0x591370 - 0x5913d0
void FUN_00591370_0x591370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00591370_0x591370");
#endif

    switch (ctx->pc) {
        case 0x591388u: goto label_591388;
        case 0x5913c0u: goto label_5913c0;
        default: break;
    }

    ctx->pc = 0x591370u;

    // 0x591370: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x591370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x591374: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x591374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x591378: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x591378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59137c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x59137cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x591380: 0xc205f86  jal         func_817E18
    ctx->pc = 0x591380u;
    SET_GPR_U32(ctx, 31, 0x591388u);
    ctx->pc = 0x591384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x591380u;
    // 0x591384: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817E18u, 0x591380u, 0x591388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x591388u;
label_591388:
    // 0x591388: 0x8e020028  lw          $v0, 0x28($s0)
    ctx->pc = 0x591388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x59138c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x59138cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x591390: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x591390u;
    {
        const bool branch_taken_0x591390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x591390) {
            ctx->pc = 0x591394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x591390u;
            // 0x591394: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5913C4u;
            goto label_5913c4;
        }
    }
    ctx->pc = 0x591398u;
    // 0x591398: 0x8e0200c0  lw          $v0, 0xC0($s0)
    ctx->pc = 0x591398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 192)));
    // 0x59139c: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x59139Cu;
    {
        const bool branch_taken_0x59139c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5913A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59139Cu;
        // 0x5913a0: 0x24020082  addiu       $v0, $zero, 0x82 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 130));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59139c) {
            ctx->pc = 0x5913C0u;
            goto label_5913c0;
        }
    }
    ctx->pc = 0x5913A4u;
    // 0x5913a4: 0x8e030024  lw          $v1, 0x24($s0)
    ctx->pc = 0x5913a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x5913a8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5913A8u;
    {
        const bool branch_taken_0x5913a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5913ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5913A8u;
        // 0x5913ac: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5913a8) {
            ctx->pc = 0x5913C4u;
            goto label_5913c4;
        }
    }
    ctx->pc = 0x5913B0u;
    // 0x5913b0: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5913b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5913b4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5913b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5913b8: 0xc205bc2  jal         func_816F08
    ctx->pc = 0x5913B8u;
    SET_GPR_U32(ctx, 31, 0x5913C0u);
    ctx->pc = 0x5913BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5913B8u;
    // 0x5913bc: 0x2484dac0  addiu       $a0, $a0, -0x2540 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957760));
    ctx->in_delay_slot = false;
    ctx->pc = 0x816F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x816F08u, 0x5913B8u, 0x5913C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5913C0u;
label_5913c0:
    // 0x5913c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5913c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5913c4:
    // 0x5913c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5913c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5913c8: 0x3e00008  jr          $ra
    ctx->pc = 0x5913C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5913CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5913C8u;
        // 0x5913cc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5913C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5913D0u;
}
