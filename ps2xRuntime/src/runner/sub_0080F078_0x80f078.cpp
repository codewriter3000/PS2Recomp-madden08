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

// Function: sub_0080F078
// Address: 0x80f078 - 0x80f0e8
void sub_0080F078_0x80f078(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0080F078_0x80f078");
#endif

    switch (ctx->pc) {
        case 0x80f0b4u: goto label_80f0b4;
        case 0x80f0ccu: goto label_80f0cc;
        default: break;
    }

    ctx->pc = 0x80f078u;

    // 0x80f078: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x80f078u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x80f07c: 0x528c2  srl         $a1, $a1, 3
    ctx->pc = 0x80f07cu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 3));
    // 0x80f080: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x80f080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x80f084: 0x680c2  srl         $s0, $a2, 3
    ctx->pc = 0x80f084u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 6), 3));
    // 0x80f088: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x80f088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x80f08c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x80f08cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x80f090: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x80f090u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f094: 0x110102b  sltu        $v0, $t0, $s0
    ctx->pc = 0x80f094u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x80f098: 0x858821  addu        $s1, $a0, $a1
    ctx->pc = 0x80f098u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x80f09c: 0x102800b  movn        $s0, $t0, $v0
    ctx->pc = 0x80f09cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 8));
    // 0x80f0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x80f0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x80f0a4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x80f0a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f0a8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x80f0a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x80f0ac: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x80F0ACu;
    SET_GPR_U32(ctx, 31, 0x80F0B4u);
    ctx->pc = 0x80F0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F0ACu;
    // 0x80f0b0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x80F0ACu, 0x80F0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F0B4u;
label_80f0b4:
    // 0x80f0b4: 0x212182b  sltu        $v1, $s0, $s2
    ctx->pc = 0x80f0b4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x80f0b8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x80F0B8u;
    {
        const bool branch_taken_0x80f0b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x80F0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F0B8u;
        // 0x80f0bc: 0x2503023  subu        $a2, $s2, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80f0b8) {
            ctx->pc = 0x80F0CCu;
            goto label_80f0cc;
        }
    }
    ctx->pc = 0x80F0C0u;
    // 0x80f0c0: 0x2302021  addu        $a0, $s1, $s0
    ctx->pc = 0x80f0c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x80f0c4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x80F0C4u;
    SET_GPR_U32(ctx, 31, 0x80F0CCu);
    ctx->pc = 0x80F0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x80F0C4u;
    // 0x80f0c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x80F0C4u, 0x80F0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80F0CCu;
label_80f0cc:
    // 0x80f0cc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x80f0ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x80f0d0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x80f0d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x80f0d4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x80f0d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x80f0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x80f0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x80f0dc: 0x3e00008  jr          $ra
    ctx->pc = 0x80F0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x80F0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80F0DCu;
        // 0x80f0e0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x80F0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x80F0E4u;
    // 0x80f0e4: 0x0  nop
    ctx->pc = 0x80f0e4u;
    // NOP
}
