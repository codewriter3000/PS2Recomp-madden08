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

// Function: FUN_0057d2b8
// Address: 0x57d2b8 - 0x57d348
void FUN_0057d2b8_0x57d2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057d2b8_0x57d2b8");
#endif

    switch (ctx->pc) {
        case 0x57d308u: goto label_57d308;
        case 0x57d310u: goto label_57d310;
        case 0x57d324u: goto label_57d324;
        default: break;
    }

    ctx->pc = 0x57d2b8u;

    // 0x57d2b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x57d2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x57d2bc: 0x2403002c  addiu       $v1, $zero, 0x2C
    ctx->pc = 0x57d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x57d2c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x57d2c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x57d2c4: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x57d2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x57d2c8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x57d2c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57d2cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x57d2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x57d2d0: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x57d2d0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x57d2d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57d2d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57d2d8: 0x244205f0  addiu       $v0, $v0, 0x5F0
    ctx->pc = 0x57d2d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1520));
    // 0x57d2dc: 0x628021  addu        $s0, $v1, $v0
    ctx->pc = 0x57d2dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x57d2e0: 0x92040029  lbu         $a0, 0x29($s0)
    ctx->pc = 0x57d2e0u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 41)));
    // 0x57d2e4: 0x54800014  bnel        $a0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x57D2E4u;
    {
        const bool branch_taken_0x57d2e4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x57d2e4) {
            ctx->pc = 0x57D2E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D2E4u;
            // 0x57d2e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D338u;
            goto label_57d338;
        }
    }
    ctx->pc = 0x57D2ECu;
    // 0x57d2ec: 0x92030028  lbu         $v1, 0x28($s0)
    ctx->pc = 0x57d2ecu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x57d2f0: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x57D2F0u;
    {
        const bool branch_taken_0x57d2f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57D2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D2F0u;
        // 0x57d2f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57d2f0) {
            ctx->pc = 0x57D334u;
            goto label_57d334;
        }
    }
    ctx->pc = 0x57D2F8u;
    // 0x57d2f8: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x57D2F8u;
    {
        const bool branch_taken_0x57d2f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x57d2f8) {
            ctx->pc = 0x57D308u;
            goto label_57d308;
        }
    }
    ctx->pc = 0x57D300u;
    // 0x57d300: 0xc1f6302  jal         func_7D8C08
    ctx->pc = 0x57D300u;
    SET_GPR_U32(ctx, 31, 0x57D308u);
    ctx->pc = 0x57D304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D300u;
    // 0x57d304: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8C08u, 0x57D300u, 0x57D308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D308u;
label_57d308:
    // 0x57d308: 0xc1d8104  jal         func_760410
    ctx->pc = 0x57D308u;
    SET_GPR_U32(ctx, 31, 0x57D310u);
    ctx->pc = 0x57D30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57D308u;
    // 0x57d30c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x760410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x760410u, 0x57D308u, 0x57D310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D310u;
label_57d310:
    // 0x57d310: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x57d310u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x57d314: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x57D314u;
    {
        const bool branch_taken_0x57d314 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x57d314) {
            ctx->pc = 0x57D318u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57D314u;
            // 0x57d318: 0xa2000028  sb          $zero, 0x28($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57D328u;
            goto label_57d328;
        }
    }
    ctx->pc = 0x57D31Cu;
    // 0x57d31c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x57D31Cu;
    SET_GPR_U32(ctx, 31, 0x57D324u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x57D31Cu, 0x57D324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57D324u;
label_57d324:
    // 0x57d324: 0xa2000028  sb          $zero, 0x28($s0)
    ctx->pc = 0x57d324u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 40), (uint8_t)GPR_U32(ctx, 0));
label_57d328:
    // 0x57d328: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x57d328u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x57d32c: 0xa6000024  sh          $zero, 0x24($s0)
    ctx->pc = 0x57d32cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x57d330: 0xa6000026  sh          $zero, 0x26($s0)
    ctx->pc = 0x57d330u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 38), (uint16_t)GPR_U32(ctx, 0));
label_57d334:
    // 0x57d334: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x57d334u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_57d338:
    // 0x57d338: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x57d338u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x57d33c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57d33cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x57d340: 0x3e00008  jr          $ra
    ctx->pc = 0x57D340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57D344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57D340u;
        // 0x57d344: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57D340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57D348u;
}
