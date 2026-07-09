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

// Function: sub_0045B660
// Address: 0x45b660 - 0x45b6c8
void sub_0045B660_0x45b660(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0045B660_0x45b660");
#endif

    switch (ctx->pc) {
        case 0x45b674u: goto label_45b674;
        case 0x45b690u: goto label_45b690;
        case 0x45b698u: goto label_45b698;
        case 0x45b6b4u: goto label_45b6b4;
        default: break;
    }

    ctx->pc = 0x45b660u;

    // 0x45b660: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45b660u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45b664: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45b664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45b668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45b668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45b66c: 0xc116e86  jal         func_45BA18
    ctx->pc = 0x45B66Cu;
    SET_GPR_U32(ctx, 31, 0x45B674u);
    ctx->pc = 0x45B670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B66Cu;
    // 0x45b670: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BA18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BA18u, 0x45B66Cu, 0x45B674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B674u;
label_45b674:
    // 0x45b674: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x45B674u;
    {
        const bool branch_taken_0x45b674 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b674) {
            ctx->pc = 0x45B678u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B674u;
            // 0x45b678: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B6B8u;
            goto label_45b6b8;
        }
    }
    ctx->pc = 0x45B67Cu;
    // 0x45b67c: 0x8c4400a8  lw          $a0, 0xA8($v0)
    ctx->pc = 0x45b67cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 168)));
    // 0x45b680: 0x5080000d  beql        $a0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x45B680u;
    {
        const bool branch_taken_0x45b680 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x45b680) {
            ctx->pc = 0x45B684u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45B680u;
            // 0x45b684: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45B6B8u;
            goto label_45b6b8;
        }
    }
    ctx->pc = 0x45B688u;
    // 0x45b688: 0xc0f502a  jal         func_3D40A8
    ctx->pc = 0x45B688u;
    SET_GPR_U32(ctx, 31, 0x45B690u);
    ctx->pc = 0x3D40A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D40A8u, 0x45B688u, 0x45B690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B690u;
label_45b690:
    // 0x45b690: 0xc116e5a  jal         func_45B968
    ctx->pc = 0x45B690u;
    SET_GPR_U32(ctx, 31, 0x45B698u);
    ctx->pc = 0x45B694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B690u;
    // 0x45b694: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B968u, 0x45B690u, 0x45B698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B698u;
label_45b698:
    // 0x45b698: 0x3c056469  lui         $a1, 0x6469
    ctx->pc = 0x45b698u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25705 << 16));
    // 0x45b69c: 0x8e040024  lw          $a0, 0x24($s0)
    ctx->pc = 0x45b69cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x45b6a0: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x45b6a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45b6a4: 0x34a57374  ori         $a1, $a1, 0x7374
    ctx->pc = 0x45b6a4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29556);
    // 0x45b6a8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x45b6a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45b6ac: 0xc0f8be2  jal         func_3E2F88
    ctx->pc = 0x45B6ACu;
    SET_GPR_U32(ctx, 31, 0x45B6B4u);
    ctx->pc = 0x45B6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45B6ACu;
    // 0x45b6b0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2F88u, 0x45B6ACu, 0x45B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45B6B4u;
label_45b6b4:
    // 0x45b6b4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45b6b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45b6b8:
    // 0x45b6b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45b6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45b6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x45B6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45B6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45B6BCu;
        // 0x45b6c0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45B6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45B6C4u;
    // 0x45b6c4: 0x0  nop
    ctx->pc = 0x45b6c4u;
    // NOP
}
