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

// Function: FUN_003a3250
// Address: 0x3a3250 - 0x3a32d4
void FUN_003a3250_0x3a3250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3250_0x3a3250");
#endif

    switch (ctx->pc) {
        case 0x3a3250u: goto label_3a3250;
        case 0x3a3254u: goto label_3a3254;
        case 0x3a3258u: goto label_3a3258;
        case 0x3a325cu: goto label_3a325c;
        case 0x3a3260u: goto label_3a3260;
        case 0x3a3264u: goto label_3a3264;
        case 0x3a3268u: goto label_3a3268;
        case 0x3a326cu: goto label_3a326c;
        case 0x3a3270u: goto label_3a3270;
        case 0x3a3274u: goto label_3a3274;
        case 0x3a3278u: goto label_3a3278;
        case 0x3a327cu: goto label_3a327c;
        case 0x3a3280u: goto label_3a3280;
        case 0x3a3284u: goto label_3a3284;
        case 0x3a3288u: goto label_3a3288;
        case 0x3a328cu: goto label_3a328c;
        case 0x3a3290u: goto label_3a3290;
        case 0x3a3294u: goto label_3a3294;
        case 0x3a3298u: goto label_3a3298;
        case 0x3a329cu: goto label_3a329c;
        case 0x3a32a0u: goto label_3a32a0;
        case 0x3a32a4u: goto label_3a32a4;
        case 0x3a32a8u: goto label_3a32a8;
        case 0x3a32acu: goto label_3a32ac;
        case 0x3a32b0u: goto label_3a32b0;
        case 0x3a32b4u: goto label_3a32b4;
        case 0x3a32b8u: goto label_3a32b8;
        case 0x3a32bcu: goto label_3a32bc;
        case 0x3a32c0u: goto label_3a32c0;
        case 0x3a32c4u: goto label_3a32c4;
        case 0x3a32c8u: goto label_3a32c8;
        case 0x3a32ccu: goto label_3a32cc;
        case 0x3a32d0u: goto label_3a32d0;
        default: break;
    }

    ctx->pc = 0x3a3250u;

label_3a3250:
    // 0x3a3250: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3a3250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3a3254:
    // 0x3a3254: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a3254u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a3258:
    // 0x3a3258: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3a3258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3a325c:
    // 0x3a325c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3a325cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3a3260:
    // 0x3a3260: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3a3260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3a3264:
    // 0x3a3264: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_3a3268:
    if (ctx->pc == 0x3A3268u) {
        ctx->pc = 0x3A3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3264u;
        // 0x3a3268: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A326Cu;
        goto label_3a326c;
    }
    ctx->pc = 0x3A3264u;
    {
        const bool branch_taken_0x3a3264 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3264u;
        // 0x3a3268: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3264) {
            ctx->pc = 0x3A32B4u;
            goto label_3a32b4;
        }
    }
    ctx->pc = 0x3A326Cu;
label_3a326c:
    // 0x3a326c: 0x8c900010  lw          $s0, 0x10($a0)
    ctx->pc = 0x3a326cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_3a3270:
    // 0x3a3270: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3a3270u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3a3274:
    // 0x3a3274: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3a3274u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3a3278:
    // 0x3a3278: 0x86020010  lh          $v0, 0x10($s0)
    ctx->pc = 0x3a3278u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
label_3a327c:
    // 0x3a327c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x3a327cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
label_3a3280:
    // 0x3a3280: 0xc0e94d2  jal         func_3A5348
label_3a3284:
    if (ctx->pc == 0x3A3284u) {
        ctx->pc = 0x3A3284u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3280u;
        // 0x3a3284: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3288u;
        goto label_3a3288;
    }
    ctx->pc = 0x3A3280u;
    SET_GPR_U32(ctx, 31, 0x3A3288u);
    ctx->pc = 0x3A3284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3280u;
    // 0x3a3284: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3280u, 0x3A3288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3288u;
label_3a3288:
    // 0x3a3288: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x3a3288u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a328c:
    // 0x3a328c: 0xc0e94b8  jal         func_3A52E0
label_3a3290:
    if (ctx->pc == 0x3A3290u) {
        ctx->pc = 0x3A3290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A328Cu;
        // 0x3a3290: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A3294u;
        goto label_3a3294;
    }
    ctx->pc = 0x3A328Cu;
    SET_GPR_U32(ctx, 31, 0x3A3294u);
    ctx->pc = 0x3A3290u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A328Cu;
    // 0x3a3290: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A328Cu, 0x3A3294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3294u;
label_3a3294:
    // 0x3a3294: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3a3294u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3a3298:
    // 0x3a3298: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3a3298u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3a329c:
    // 0x3a329c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3a329cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3a32a0:
    // 0x3a32a0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x3a32a0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3a32a4:
    // 0x3a32a4: 0x60f809  jalr        $v1
label_3a32a8:
    if (ctx->pc == 0x3A32A8u) {
        ctx->pc = 0x3A32A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32A4u;
        // 0x3a32a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A32ACu;
        goto label_3a32ac;
    }
    ctx->pc = 0x3A32A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3A32ACu);
        ctx->pc = 0x3A32A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32A4u;
        // 0x3a32a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A32A4u, 0x3A32ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A32ACu;
label_3a32ac:
    // 0x3a32ac: 0x10000003  b           . + 4 + (0x3 << 2)
label_3a32b0:
    if (ctx->pc == 0x3A32B0u) {
        ctx->pc = 0x3A32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32ACu;
        // 0x3a32b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A32B4u;
        goto label_3a32b4;
    }
    ctx->pc = 0x3A32ACu;
    {
        const bool branch_taken_0x3a32ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A32B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32ACu;
        // 0x3a32b0: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a32ac) {
            ctx->pc = 0x3A32BCu;
            goto label_3a32bc;
        }
    }
    ctx->pc = 0x3A32B4u;
label_3a32b4:
    // 0x3a32b4: 0xc0e94f0  jal         func_3A53C0
label_3a32b8:
    if (ctx->pc == 0x3A32B8u) {
        ctx->pc = 0x3A32BCu;
        goto label_3a32bc;
    }
    ctx->pc = 0x3A32B4u;
    SET_GPR_U32(ctx, 31, 0x3A32BCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A32B4u, 0x3A32BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A32BCu;
label_3a32bc:
    // 0x3a32bc: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3a32bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3a32c0:
    // 0x3a32c0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3a32c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a32c4:
    // 0x3a32c4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3a32c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3a32c8:
    // 0x3a32c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a32c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3a32cc:
    // 0x3a32cc: 0x3e00008  jr          $ra
label_3a32d0:
    if (ctx->pc == 0x3A32D0u) {
        ctx->pc = 0x3A32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32CCu;
        // 0x3a32d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A32D4u;
        goto label_fallthrough_0x3a32cc;
    }
    ctx->pc = 0x3A32CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A32D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A32CCu;
        // 0x3a32d0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A32CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a32cc:
    ctx->pc = 0x3A32D4u;
}
