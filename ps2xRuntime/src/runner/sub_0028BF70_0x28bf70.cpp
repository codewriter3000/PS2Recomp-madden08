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

// Function: sub_0028BF70
// Address: 0x28bf70 - 0x28bfe8
void sub_0028BF70_0x28bf70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028BF70_0x28bf70");
#endif

    switch (ctx->pc) {
        case 0x28bfb8u: goto label_28bfb8;
        case 0x28bfccu: goto label_28bfcc;
        default: break;
    }

    ctx->pc = 0x28bf70u;

    // 0x28bf70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x28bf70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x28bf74: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x28bf74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x28bf78: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x28bf78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x28bf7c: 0x24425af0  addiu       $v0, $v0, 0x5AF0
    ctx->pc = 0x28bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23280));
    // 0x28bf80: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x28bf80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x28bf84: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x28bf84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bf88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x28bf88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x28bf8c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x28bf8cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x28bf90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x28bf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x28bf94: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x28bf94u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x28bf98: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x28bf98u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x885AF4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x885AF4u, _value); } while (0);
    // 0x28bf9c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28bf9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28bfa0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x28bfa0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bfa4: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x28bfa4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bfa8: 0x24a54e18  addiu       $a1, $a1, 0x4E18
    ctx->pc = 0x28bfa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19992));
    // 0x28bfac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x28bfacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bfb0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28BFB0u;
    SET_GPR_U32(ctx, 31, 0x28BFB8u);
    ctx->pc = 0x28BFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BFB0u;
    // 0x28bfb4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28BFB0u, 0x28BFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BFB8u;
label_28bfb8:
    // 0x28bfb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x28bfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bfbc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x28bfbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bfc0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x28bfc0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28bfc4: 0xc1b81b0  jal         func_6E06C0
    ctx->pc = 0x28BFC4u;
    SET_GPR_U32(ctx, 31, 0x28BFCCu);
    ctx->pc = 0x28BFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28BFC4u;
    // 0x28bfc8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E06C0u, 0x28BFC4u, 0x28BFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28BFCCu;
label_28bfcc:
    // 0x28bfcc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x28bfccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x28bfd0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x28bfd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x28bfd4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x28bfd4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x28bfd8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x28bfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28bfdc: 0x3e00008  jr          $ra
    ctx->pc = 0x28BFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28BFDCu;
        // 0x28bfe0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28BFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28BFE4u;
    // 0x28bfe4: 0x0  nop
    ctx->pc = 0x28bfe4u;
    // NOP
}
