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

// Function: FUN_00333190
// Address: 0x333190 - 0x33321c
void FUN_00333190_0x333190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00333190_0x333190");
#endif

    switch (ctx->pc) {
        case 0x3331c8u: goto label_3331c8;
        case 0x3331ecu: goto label_3331ec;
        case 0x333200u: goto label_333200;
        default: break;
    }

    ctx->pc = 0x333190u;

    // 0x333190: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x333190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x333194: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x333194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x333198: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x333198u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x33319c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33319cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3331a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3331a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3331a4: 0x92220038  lbu         $v0, 0x38($s1)
    ctx->pc = 0x3331a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x3331a8: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x3331A8u;
    {
        const bool branch_taken_0x3331a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3331ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3331A8u;
        // 0x3331ac: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3331a8) {
            ctx->pc = 0x33320Cu;
            goto label_33320c;
        }
    }
    ctx->pc = 0x3331B0u;
    // 0x3331b0: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x3331b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3331b4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3331b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x3331b8: 0x50600015  beql        $v1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x3331B8u;
    {
        const bool branch_taken_0x3331b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x3331b8) {
            ctx->pc = 0x3331BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3331B8u;
            // 0x3331bc: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x333210u;
            goto label_333210;
        }
    }
    ctx->pc = 0x3331C0u;
    // 0x3331c0: 0xc0ccc88  jal         func_333220
    ctx->pc = 0x3331C0u;
    SET_GPR_U32(ctx, 31, 0x3331C8u);
    ctx->pc = 0x333220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333220u, 0x3331C0u, 0x3331C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3331C8u;
label_3331c8:
    // 0x3331c8: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3331C8u;
    {
        const bool branch_taken_0x3331c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3331CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3331C8u;
        // 0x3331cc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3331c8) {
            ctx->pc = 0x333204u;
            goto label_333204;
        }
    }
    ctx->pc = 0x3331D0u;
    // 0x3331d0: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x3331d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x3331d4: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x3331d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
    // 0x3331d8: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x3331d8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x3331dc: 0x50900004  beql        $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3331DCu;
    {
        const bool branch_taken_0x3331dc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        if (branch_taken_0x3331dc) {
            ctx->pc = 0x3331E0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3331DCu;
            // 0x3331e0: 0x8e240034  lw          $a0, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3331F0u;
            goto label_3331f0;
        }
    }
    ctx->pc = 0x3331E4u;
    // 0x3331e4: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x3331E4u;
    SET_GPR_U32(ctx, 31, 0x3331ECu);
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x3331E4u, 0x3331ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3331ECu;
label_3331ec:
    // 0x3331ec: 0x8e240034  lw          $a0, 0x34($s1)
    ctx->pc = 0x3331ecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3331f0:
    // 0x3331f0: 0x10900004  beq         $a0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3331F0u;
    {
        const bool branch_taken_0x3331f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 16));
        ctx->pc = 0x3331F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3331F0u;
        // 0x3331f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3331f0) {
            ctx->pc = 0x333204u;
            goto label_333204;
        }
    }
    ctx->pc = 0x3331F8u;
    // 0x3331f8: 0xc1fd666  jal         func_7F5998
    ctx->pc = 0x3331F8u;
    SET_GPR_U32(ctx, 31, 0x333200u);
    ctx->pc = 0x7F5998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F5998u, 0x3331F8u, 0x333200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x333200u;
label_333200:
    // 0x333200: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x333200u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_333204:
    // 0x333204: 0xa2220038  sb          $v0, 0x38($s1)
    ctx->pc = 0x333204u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 56), (uint8_t)GPR_U32(ctx, 2));
    // 0x333208: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x333208u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33320c:
    // 0x33320c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x33320cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_333210:
    // 0x333210: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x333210u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x333214: 0x3e00008  jr          $ra
    ctx->pc = 0x333214u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x333218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x333214u;
        // 0x333218: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x333214u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33321Cu;
}
