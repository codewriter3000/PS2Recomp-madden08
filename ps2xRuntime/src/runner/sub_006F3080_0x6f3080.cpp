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

// Function: sub_006F3080
// Address: 0x6f3080 - 0x6f3150
void sub_006F3080_0x6f3080(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F3080_0x6f3080");
#endif

    switch (ctx->pc) {
        case 0x6f30c8u: goto label_6f30c8;
        case 0x6f30e0u: goto label_6f30e0;
        case 0x6f30f4u: goto label_6f30f4;
        case 0x6f30fcu: goto label_6f30fc;
        case 0x6f3118u: goto label_6f3118;
        case 0x6f3128u: goto label_6f3128;
        default: break;
    }

    ctx->pc = 0x6f3080u;

    // 0x6f3080: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6f3080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6f3084: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6f3084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6f3088: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6f3088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6f308c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6f308cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3090: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6f3090u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6f3094: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6f3094u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3098: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6f3098u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6f309c: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x6f309cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30a0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6f30a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6f30a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6f30a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30a8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6f30a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6f30ac: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6f30acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6f30b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6f30b4: 0x120a82d  daddu       $s5, $t1, $zero
    ctx->pc = 0x6f30b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30b8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6f30b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30bc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6f30bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30c0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6F30C0u;
    SET_GPR_U32(ctx, 31, 0x6F30C8u);
    ctx->pc = 0x6F30C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F30C0u;
    // 0x6f30c4: 0x24061588  addiu       $a2, $zero, 0x1588 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 5512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6F30C0u, 0x6F30C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F30C8u;
label_6f30c8:
    // 0x6f30c8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6f30c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f30ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30d0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6f30d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30d4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x6f30d4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f30d8: 0xc1bc31e  jal         func_6F0C78
    ctx->pc = 0x6F30D8u;
    SET_GPR_U32(ctx, 31, 0x6F30E0u);
    ctx->pc = 0x6F30DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F30D8u;
    // 0x6f30dc: 0x240402d  daddu       $t0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0C78u, 0x6F30D8u, 0x6F30E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F30E0u;
label_6f30e0:
    // 0x6f30e0: 0x8e451554  lw          $a1, 0x1554($s2)
    ctx->pc = 0x6f30e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5460)));
    // 0x6f30e4: 0x10a00010  beqz        $a1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F30E4u;
    {
        const bool branch_taken_0x6f30e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F30E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F30E4u;
        // 0x6f30e8: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f30e4) {
            ctx->pc = 0x6F3128u;
            goto label_6f3128;
        }
    }
    ctx->pc = 0x6F30ECu;
    // 0x6f30ec: 0xc1bc38a  jal         func_6F0E28
    ctx->pc = 0x6F30ECu;
    SET_GPR_U32(ctx, 31, 0x6F30F4u);
    ctx->pc = 0x6F30F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F30ECu;
    // 0x6f30f0: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0E28u, 0x6F30ECu, 0x6F30F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F30F4u;
label_6f30f4:
    // 0x6f30f4: 0xc16a7b2  jal         func_5A9EC8
    ctx->pc = 0x6F30F4u;
    SET_GPR_U32(ctx, 31, 0x6F30FCu);
    ctx->pc = 0x5A9EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EC8u, 0x6F30F4u, 0x6F30FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F30FCu;
label_6f30fc:
    // 0x6f30fc: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x6F30FCu;
    {
        const bool branch_taken_0x6f30fc = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F3100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F30FCu;
        // 0x6f3100: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f30fc) {
            ctx->pc = 0x6F3118u;
            goto label_6f3118;
        }
    }
    ctx->pc = 0x6F3104u;
    // 0x6f3104: 0x8e451554  lw          $a1, 0x1554($s2)
    ctx->pc = 0x6f3104u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5460)));
    // 0x6f3108: 0x2a0402d  daddu       $t0, $s5, $zero
    ctx->pc = 0x6f3108u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f310c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6f310cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3110: 0xc1bc3f4  jal         func_6F0FD0
    ctx->pc = 0x6F3110u;
    SET_GPR_U32(ctx, 31, 0x6F3118u);
    ctx->pc = 0x6F3114u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3110u;
    // 0x6f3114: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F0FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F0FD0u, 0x6F3110u, 0x6F3118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3118u;
label_6f3118:
    // 0x6f3118: 0x8e451554  lw          $a1, 0x1554($s2)
    ctx->pc = 0x6f3118u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 5460)));
    // 0x6f311c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6f311cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f3120: 0xc1bc61e  jal         func_6F1878
    ctx->pc = 0x6F3120u;
    SET_GPR_U32(ctx, 31, 0x6F3128u);
    ctx->pc = 0x6F3124u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F3120u;
    // 0x6f3124: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F1878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F1878u, 0x6F3120u, 0x6F3128u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F3128u;
label_6f3128:
    // 0x6f3128: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x6f3128u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6f312c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x6f312cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6f3130: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x6f3130u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f3134: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x6f3134u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f3138: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x6f3138u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f313c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x6f313cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f3140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6f3140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f3144: 0x3e00008  jr          $ra
    ctx->pc = 0x6F3144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F3148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F3144u;
        // 0x6f3148: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F3144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F314Cu;
    // 0x6f314c: 0x0  nop
    ctx->pc = 0x6f314cu;
    // NOP
}
