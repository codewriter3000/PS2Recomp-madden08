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

// Function: FUN_0039ba78
// Address: 0x39ba78 - 0x39bae4
void FUN_0039ba78_0x39ba78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0039ba78_0x39ba78");
#endif

    switch (ctx->pc) {
        case 0x39ba98u: goto label_39ba98;
        case 0x39baa4u: goto label_39baa4;
        case 0x39bab0u: goto label_39bab0;
        case 0x39bac8u: goto label_39bac8;
        case 0x39bad0u: goto label_39bad0;
        default: break;
    }

    ctx->pc = 0x39ba78u;

    // 0x39ba78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x39ba78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x39ba7c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x39ba7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x39ba80: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x39ba80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x39ba84: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39ba84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x39ba88: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x39BA88u;
    {
        const bool branch_taken_0x39ba88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x39BA8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BA88u;
        // 0x39ba8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39ba88) {
            ctx->pc = 0x39BAC8u;
            goto label_39bac8;
        }
    }
    ctx->pc = 0x39BA90u;
    // 0x39ba90: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39BA90u;
    SET_GPR_U32(ctx, 31, 0x39BA98u);
    ctx->pc = 0x39BA94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA90u;
    // 0x39ba94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BA90u, 0x39BA98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BA98u;
label_39ba98:
    // 0x39ba98: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x39ba98u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39ba9c: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39BA9Cu;
    SET_GPR_U32(ctx, 31, 0x39BAA4u);
    ctx->pc = 0x39BAA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BA9Cu;
    // 0x39baa0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BA9Cu, 0x39BAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BAA4u;
label_39baa4:
    // 0x39baa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x39baa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39baa8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x39BAA8u;
    SET_GPR_U32(ctx, 31, 0x39BAB0u);
    ctx->pc = 0x39BAACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BAA8u;
    // 0x39baac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x39BAA8u, 0x39BAB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BAB0u;
label_39bab0:
    // 0x39bab0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x39bab0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bab4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39bab4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bab8: 0x8f823900  lw          $v0, 0x3900($gp)
    ctx->pc = 0x39bab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14592)));
    // 0x39babc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x39babcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39bac0: 0xc0e1840  jal         func_386100
    ctx->pc = 0x39BAC0u;
    SET_GPR_U32(ctx, 31, 0x39BAC8u);
    ctx->pc = 0x39BAC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39BAC0u;
    // 0x39bac4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386100u, 0x39BAC0u, 0x39BAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BAC8u;
label_39bac8:
    // 0x39bac8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39BAC8u;
    SET_GPR_U32(ctx, 31, 0x39BAD0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39BAC8u, 0x39BAD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39BAD0u;
label_39bad0:
    // 0x39bad0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39bad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39bad4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x39bad4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39bad8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39bad8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39badc: 0x3e00008  jr          $ra
    ctx->pc = 0x39BADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39BAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39BADCu;
        // 0x39bae0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39BADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39BAE4u;
}
