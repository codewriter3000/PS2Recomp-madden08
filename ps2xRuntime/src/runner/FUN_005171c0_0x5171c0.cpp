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

// Function: FUN_005171c0
// Address: 0x5171c0 - 0x51722c
void FUN_005171c0_0x5171c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005171c0_0x5171c0");
#endif

    switch (ctx->pc) {
        case 0x5171e8u: goto label_5171e8;
        case 0x517210u: goto label_517210;
        default: break;
    }

    ctx->pc = 0x5171c0u;

    // 0x5171c0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5171c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5171c4: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5171c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5171c8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5171c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5171cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5171ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5171d0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5171d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5171d4: 0x92020162  lbu         $v0, 0x162($s0)
    ctx->pc = 0x5171d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 354)));
    // 0x5171d8: 0x54430010  bnel        $v0, $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5171D8u;
    {
        const bool branch_taken_0x5171d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5171d8) {
            ctx->pc = 0x5171DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5171D8u;
            // 0x5171dc: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x51721Cu;
            goto label_51721c;
        }
    }
    ctx->pc = 0x5171E0u;
    // 0x5171e0: 0xc14df66  jal         func_537D98
    ctx->pc = 0x5171E0u;
    SET_GPR_U32(ctx, 31, 0x5171E8u);
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x5171E0u, 0x5171E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5171E8u;
label_5171e8:
    // 0x5171e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5171e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5171ec: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x5171ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x5171f0: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x5171f0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x5171f4: 0x2407001b  addiu       $a3, $zero, 0x1B
    ctx->pc = 0x5171f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 27));
    // 0x5171f8: 0x8e06032c  lw          $a2, 0x32C($s0)
    ctx->pc = 0x5171f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x5171fc: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x5171fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517200: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517204: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x517204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517208: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517208u;
    SET_GPR_U32(ctx, 31, 0x517210u);
    ctx->pc = 0x51720Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517208u;
    // 0x51720c: 0xa20203fc  sb          $v0, 0x3FC($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517208u, 0x517210u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517210u;
label_517210:
    // 0x517210: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x517210u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x517214: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x517214u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x517218: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x517218u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_51721c:
    // 0x51721c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x51721cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517220: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x517220u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x517224: 0x3e00008  jr          $ra
    ctx->pc = 0x517224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x517228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517224u;
        // 0x517228: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x517224u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51722Cu;
}
