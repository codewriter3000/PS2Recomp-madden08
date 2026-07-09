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

// Function: sub_007DE2D8
// Address: 0x7de2d8 - 0x7de350
void sub_007DE2D8_0x7de2d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DE2D8_0x7de2d8");
#endif

    switch (ctx->pc) {
        case 0x7de304u: goto label_7de304;
        case 0x7de338u: goto label_7de338;
        default: break;
    }

    ctx->pc = 0x7de2d8u;

    // 0x7de2d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7de2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7de2dc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7de2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7de2e0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7de2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7de2e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7de2e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7de2e8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7de2e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de2ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de2ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de2f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7de2f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de2f4: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x7de2f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x7de2f8: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x7de2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x7de2fc: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DE2FCu;
    SET_GPR_U32(ctx, 31, 0x7DE304u);
    ctx->pc = 0x7DE300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE2FCu;
    // 0x7de300: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DE2FCu, 0x7DE304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE304u;
label_7de304:
    // 0x7de304: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x7de304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x7de308: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DE308u;
    {
        const bool branch_taken_0x7de308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7de308) {
            ctx->pc = 0x7DE30Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE308u;
            // 0x7de30c: 0xae020008  sw          $v0, 0x8($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE324u;
            goto label_7de324;
        }
    }
    ctx->pc = 0x7DE310u;
    // 0x7de310: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x7de310u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x7de314: 0xae300058  sw          $s0, 0x58($s1)
    ctx->pc = 0x7de314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 16));
    // 0x7de318: 0xae300050  sw          $s0, 0x50($s1)
    ctx->pc = 0x7de318u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 16));
    // 0x7de31c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE31Cu;
    {
        const bool branch_taken_0x7de31c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE31Cu;
        // 0x7de320: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de31c) {
            ctx->pc = 0x7DE330u;
            goto label_7de330;
        }
    }
    ctx->pc = 0x7DE324u;
label_7de324:
    // 0x7de324: 0x8e220058  lw          $v0, 0x58($s1)
    ctx->pc = 0x7de324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    // 0x7de328: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x7de328u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
    // 0x7de32c: 0xae300058  sw          $s0, 0x58($s1)
    ctx->pc = 0x7de32cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 16));
label_7de330:
    // 0x7de330: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DE330u;
    SET_GPR_U32(ctx, 31, 0x7DE338u);
    ctx->pc = 0x7DE334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE330u;
    // 0x7de334: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DE330u, 0x7DE338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE338u;
label_7de338:
    // 0x7de338: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7de338u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7de33c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7de33cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7de340: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7de340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7de344: 0x3e00008  jr          $ra
    ctx->pc = 0x7DE344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DE348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE344u;
        // 0x7de348: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DE344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DE34Cu;
    // 0x7de34c: 0x0  nop
    ctx->pc = 0x7de34cu;
    // NOP
}
