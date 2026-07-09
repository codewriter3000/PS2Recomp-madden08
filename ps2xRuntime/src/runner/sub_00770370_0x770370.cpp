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

// Function: sub_00770370
// Address: 0x770370 - 0x7703d8
void sub_00770370_0x770370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00770370_0x770370");
#endif

    switch (ctx->pc) {
        case 0x7703acu: goto label_7703ac;
        case 0x7703b8u: goto label_7703b8;
        default: break;
    }

    ctx->pc = 0x770370u;

    // 0x770370: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x770370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x770374: 0x9382d2fe  lbu         $v0, -0x2D02($gp)
    ctx->pc = 0x770374u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955774)));
    // 0x770378: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x770378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x77037c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x77037cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x770380: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x770380u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x770384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x770388: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x770388u;
    {
        const bool branch_taken_0x770388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77038Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770388u;
        // 0x77038c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770388) {
            ctx->pc = 0x7703BCu;
            goto label_7703bc;
        }
    }
    ctx->pc = 0x770390u;
    // 0x770390: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x770390u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x770394: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
    ctx->pc = 0x770394u;
    {
        const bool branch_taken_0x770394 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x770398u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770394u;
        // 0x770398: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770394) {
            ctx->pc = 0x7703C0u;
            goto label_7703c0;
        }
    }
    ctx->pc = 0x77039Cu;
    // 0x77039c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x77039cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7703a0: 0x8c842db8  lw          $a0, 0x2DB8($a0)
    ctx->pc = 0x7703a0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912DB8u));
    // 0x7703a4: 0xc1dc0bc  jal         func_7702F0
    ctx->pc = 0x7703A4u;
    SET_GPR_U32(ctx, 31, 0x7703ACu);
    ctx->pc = 0x7703A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7703A4u;
    // 0x7703a8: 0x8f85564c  lw          $a1, 0x564C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22092)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7702F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7702F0u, 0x7703A4u, 0x7703ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7703ACu;
label_7703ac:
    // 0x7703ac: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x7703acu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x7703b0: 0xc1dc04c  jal         func_770130
    ctx->pc = 0x7703B0u;
    SET_GPR_U32(ctx, 31, 0x7703B8u);
    ctx->pc = 0x7703B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7703B0u;
    // 0x7703b4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770130u, 0x7703B0u, 0x7703B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7703B8u;
label_7703b8:
    // 0x7703b8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7703b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7703bc:
    // 0x7703bc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7703bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7703c0:
    // 0x7703c0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7703c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7703c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7703c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7703c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7703c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7703cc: 0x3e00008  jr          $ra
    ctx->pc = 0x7703CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7703D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7703CCu;
        // 0x7703d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7703CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7703D4u;
    // 0x7703d4: 0x0  nop
    ctx->pc = 0x7703d4u;
    // NOP
}
