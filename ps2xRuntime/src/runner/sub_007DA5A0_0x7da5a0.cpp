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

// Function: sub_007DA5A0
// Address: 0x7da5a0 - 0x7da738
void sub_007DA5A0_0x7da5a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DA5A0_0x7da5a0");
#endif

    switch (ctx->pc) {
        case 0x7da5e4u: goto label_7da5e4;
        case 0x7da5f8u: goto label_7da5f8;
        case 0x7da60cu: goto label_7da60c;
        case 0x7da624u: goto label_7da624;
        case 0x7da63cu: goto label_7da63c;
        case 0x7da658u: goto label_7da658;
        case 0x7da6d8u: goto label_7da6d8;
        case 0x7da720u: goto label_7da720;
        default: break;
    }

    ctx->pc = 0x7da5a0u;

    // 0x7da5a0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7da5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7da5a4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7da5a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7da5a8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7da5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7da5ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7da5acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da5b0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7da5b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7da5b4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7da5b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da5b8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7da5b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7da5bc: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7da5bcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da5c0: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7da5c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7da5c4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7da5c4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da5c8: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7da5c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7da5cc: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x7da5ccu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da5d0: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7da5d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7da5d4: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7da5d4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da5d8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7da5d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7da5dc: 0xc1f68e4  jal         func_7DA390
    ctx->pc = 0x7DA5DCu;
    SET_GPR_U32(ctx, 31, 0x7DA5E4u);
    ctx->pc = 0x7DA5E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA5DCu;
    // 0x7da5e0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA390u, 0x7DA5DCu, 0x7DA5E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA5E4u;
label_7da5e4:
    // 0x7da5e4: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7DA5E4u;
    {
        const bool branch_taken_0x7da5e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA5E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA5E4u;
        // 0x7da5e8: 0x8f821e5c  lw          $v0, 0x1E5C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7772)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da5e4) {
            ctx->pc = 0x7DA684u;
            goto label_7da684;
        }
    }
    ctx->pc = 0x7DA5ECu;
    // 0x7da5ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DA5ECu;
    {
        const bool branch_taken_0x7da5ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA5ECu;
        // 0x7da5f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da5ec) {
            ctx->pc = 0x7DA618u;
            goto label_7da618;
        }
    }
    ctx->pc = 0x7DA5F4u;
    // 0x7da5f4: 0x0  nop
    ctx->pc = 0x7da5f4u;
    // NOP
label_7da5f8:
    // 0x7da5f8: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7da5f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7da5fc: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DA5FCu;
    {
        const bool branch_taken_0x7da5fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA5FCu;
        // 0x7da600: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da5fc) {
            ctx->pc = 0x7DA61Cu;
            goto label_7da61c;
        }
    }
    ctx->pc = 0x7DA604u;
    // 0x7da604: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x7DA604u;
    SET_GPR_U32(ctx, 31, 0x7DA60Cu);
    ctx->pc = 0x7DA608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA604u;
    // 0x7da608: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x7DA604u, 0x7DA60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA60Cu;
label_7da60c:
    // 0x7da60c: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7DA60Cu;
    {
        const bool branch_taken_0x7da60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da60c) {
            ctx->pc = 0x7DA610u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA60Cu;
            // 0x7da610: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA5F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7da5f8;
        }
    }
    ctx->pc = 0x7DA614u;
    // 0x7da614: 0x8e110004  lw          $s1, 0x4($s0)
    ctx->pc = 0x7da614u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_7da618:
    // 0x7da618: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7da618u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7da61c:
    // 0x7da61c: 0xc1f683e  jal         func_7DA0F8
    ctx->pc = 0x7DA61Cu;
    SET_GPR_U32(ctx, 31, 0x7DA624u);
    ctx->pc = 0x7DA620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA61Cu;
    // 0x7da620: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA0F8u, 0x7DA61Cu, 0x7DA624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA624u;
label_7da624:
    // 0x7da624: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7da624u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da628: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x7DA628u;
    {
        const bool branch_taken_0x7da628 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA628u;
        // 0x7da62c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da628) {
            ctx->pc = 0x7DA688u;
            goto label_7da688;
        }
    }
    ctx->pc = 0x7DA630u;
    // 0x7da630: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x7da630u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7da634: 0xc1edc96  jal         func_7B7258
    ctx->pc = 0x7DA634u;
    SET_GPR_U32(ctx, 31, 0x7DA63Cu);
    ctx->pc = 0x7DA638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA634u;
    // 0x7da638: 0x8fb00000  lw          $s0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7258u, 0x7DA634u, 0x7DA63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA63Cu;
label_7da63c:
    // 0x7da63c: 0x8e280014  lw          $t0, 0x14($s1)
    ctx->pc = 0x7da63cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7da640: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7da640u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da644: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x7da644u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x7da648: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7da648u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da64c: 0x484023  subu        $t0, $v0, $t0
    ctx->pc = 0x7da64cu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7da650: 0xc1f688a  jal         func_7DA228
    ctx->pc = 0x7DA650u;
    SET_GPR_U32(ctx, 31, 0x7DA658u);
    ctx->pc = 0x7DA654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA650u;
    // 0x7da654: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA228u, 0x7DA650u, 0x7DA658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA658u;
label_7da658:
    // 0x7da658: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7da658u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da65c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x7DA65Cu;
    {
        const bool branch_taken_0x7da65c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA65Cu;
        // 0x7da660: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da65c) {
            ctx->pc = 0x7DA688u;
            goto label_7da688;
        }
    }
    ctx->pc = 0x7DA664u;
    // 0x7da664: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7da664u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7da668: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x7da668u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7da66c: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x7da66cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
    // 0x7da670: 0x8c630008  lw          $v1, 0x8($v1)
    ctx->pc = 0x7da670u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x7da674: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x7da674u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7da678: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7da678u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7da67c: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x7da67cu;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x7da680: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x7da680u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_7da684:
    // 0x7da684: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x7da684u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7da688:
    // 0x7da688: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7da688u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7da68c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7da68cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7da690: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7da690u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7da694: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7da694u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7da698: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7da698u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7da69c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7da69cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7da6a0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7da6a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7da6a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7da6a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7da6a8: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA6A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA6ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA6A8u;
        // 0x7da6ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA6A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA6B0u;
    // 0x7da6b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7da6b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7da6b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7da6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7da6b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7da6b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7da6bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7da6bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da6c0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7da6c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7da6c4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7da6c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da6c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7da6c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7da6cc: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7da6ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7da6d0: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DA6D0u;
    SET_GPR_U32(ctx, 31, 0x7DA6D8u);
    ctx->pc = 0x7DA6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA6D0u;
    // 0x7da6d4: 0x8e240008  lw          $a0, 0x8($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DA6D0u, 0x7DA6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA6D8u;
label_7da6d8:
    // 0x7da6d8: 0x5600000a  bnel        $s0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7DA6D8u;
    {
        const bool branch_taken_0x7da6d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7da6d8) {
            ctx->pc = 0x7DA6DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DA6D8u;
            // 0x7da6dc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DA704u;
            goto label_7da704;
        }
    }
    ctx->pc = 0x7DA6E0u;
    // 0x7da6e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x7da6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x7da6e4: 0x16420007  bne         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7DA6E4u;
    {
        const bool branch_taken_0x7da6e4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DA6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA6E4u;
        // 0x7da6e8: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da6e4) {
            ctx->pc = 0x7DA704u;
            goto label_7da704;
        }
    }
    ctx->pc = 0x7DA6ECu;
    // 0x7da6ec: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7da6ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7da6f0: 0x8c440094  lw          $a0, 0x94($v0)
    ctx->pc = 0x7da6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x7da6f4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7da6f4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7da6f8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7da6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7da6fc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7DA6FCu;
    {
        const bool branch_taken_0x7da6fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DA700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA6FCu;
        // 0x7da700: 0xac720000  sw          $s2, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7da6fc) {
            ctx->pc = 0x7DA718u;
            goto label_7da718;
        }
    }
    ctx->pc = 0x7DA704u;
label_7da704:
    // 0x7da704: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7da704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7da708: 0x8c440094  lw          $a0, 0x94($v0)
    ctx->pc = 0x7da708u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 148)));
    // 0x7da70c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x7da70cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x7da710: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7da710u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7da714: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7da714u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
label_7da718:
    // 0x7da718: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DA718u;
    SET_GPR_U32(ctx, 31, 0x7DA720u);
    ctx->pc = 0x7DA71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DA718u;
    // 0x7da71c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DA718u, 0x7DA720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DA720u;
label_7da720:
    // 0x7da720: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7da720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7da724: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7da724u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7da728: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7da728u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7da72c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7da72cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7da730: 0x3e00008  jr          $ra
    ctx->pc = 0x7DA730u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DA734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DA730u;
        // 0x7da734: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DA730u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DA738u;
}
