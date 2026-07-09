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

// Function: FUN_007f3128
// Address: 0x7f3128 - 0x7f31e0
void FUN_007f3128_0x7f3128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007f3128_0x7f3128");
#endif

    switch (ctx->pc) {
        case 0x7f3168u: goto label_7f3168;
        case 0x7f317cu: goto label_7f317c;
        case 0x7f31a4u: goto label_7f31a4;
        case 0x7f31b0u: goto label_7f31b0;
        case 0x7f31b8u: goto label_7f31b8;
        default: break;
    }

    ctx->pc = 0x7f3128u;

    // 0x7f3128: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f3128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f312c: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x7f312cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x7f3130: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f3130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f3134: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x7f3134u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x7f3138: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f3138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f313c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7f313cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3140: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f3140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f3144: 0x58c03  sra         $s1, $a1, 16
    ctx->pc = 0x7f3144u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7f3148: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7f3148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7f314c: 0x69403  sra         $s2, $a2, 16
    ctx->pc = 0x7f314cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7f3150: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f3150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f3154: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f3154u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f3158: 0x30f400ff  andi        $s4, $a3, 0xFF
    ctx->pc = 0x7f3158u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x7f315c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f315cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3160: 0xc1fadce  jal         func_7EB738
    ctx->pc = 0x7F3160u;
    SET_GPR_U32(ctx, 31, 0x7F3168u);
    ctx->pc = 0x7F3164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3160u;
    // 0x7f3164: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EB738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EB738u, 0x7F3160u, 0x7F3168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F3168u;
label_7f3168:
    // 0x7f3168: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7f3168u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f316c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7f316cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3170: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7f3170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3174: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7F3174u;
    SET_GPR_U32(ctx, 31, 0x7F317Cu);
    ctx->pc = 0x7F3178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F3174u;
    // 0x7f3178: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7F3174u, 0x7F317Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F317Cu;
label_7f317c:
    // 0x7f317c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7f317cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f3180: 0x56000001  bnel        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x7F3180u;
    {
        const bool branch_taken_0x7f3180 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7f3180) {
            ctx->pc = 0x7F3184u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F3180u;
            // 0x7f3184: 0x8e130000  lw          $s3, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F3188u;
            goto label_7f3188;
        }
    }
    ctx->pc = 0x7F3188u;
label_7f3188:
    // 0x7f3188: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7f3188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f318c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7F318Cu;
    {
        const bool branch_taken_0x7f318c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F318Cu;
        // 0x7f3190: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f318c) {
            ctx->pc = 0x7F31C0u;
            goto label_7f31c0;
        }
    }
    ctx->pc = 0x7F3194u;
    // 0x7f3194: 0x1280000a  beqz        $s4, . + 4 + (0xA << 2)
    ctx->pc = 0x7F3194u;
    {
        const bool branch_taken_0x7f3194 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F3198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F3194u;
        // 0x7f3198: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f3194) {
            ctx->pc = 0x7F31C0u;
            goto label_7f31c0;
        }
    }
    ctx->pc = 0x7F319Cu;
    // 0x7f319c: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7F319Cu;
    SET_GPR_U32(ctx, 31, 0x7F31A4u);
    ctx->pc = 0x7F31A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F319Cu;
    // 0x7f31a0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7F319Cu, 0x7F31A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F31A4u;
label_7f31a4:
    // 0x7f31a4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7f31a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f31a8: 0xc1ef23e  jal         func_7BC8F8
    ctx->pc = 0x7F31A8u;
    SET_GPR_U32(ctx, 31, 0x7F31B0u);
    ctx->pc = 0x7F31ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F31A8u;
    // 0x7f31ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BC8F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BC8F8u, 0x7F31A8u, 0x7F31B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F31B0u;
label_7f31b0:
    // 0x7f31b0: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7F31B0u;
    SET_GPR_U32(ctx, 31, 0x7F31B8u);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7F31B0u, 0x7F31B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F31B8u;
label_7f31b8:
    // 0x7f31b8: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x7f31b8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x7f31bc: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x7f31bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7f31c0:
    // 0x7f31c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f31c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f31c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f31c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f31c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f31c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f31cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f31ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f31d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7f31d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f31d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f31d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f31d8: 0x3e00008  jr          $ra
    ctx->pc = 0x7F31D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F31DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F31D8u;
        // 0x7f31dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F31D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F31E0u;
}
