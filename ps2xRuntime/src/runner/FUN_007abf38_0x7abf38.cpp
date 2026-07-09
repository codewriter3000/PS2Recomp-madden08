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

// Function: FUN_007abf38
// Address: 0x7abf38 - 0x7ac028
void FUN_007abf38_0x7abf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007abf38_0x7abf38");
#endif

    switch (ctx->pc) {
        case 0x7abf7cu: goto label_7abf7c;
        case 0x7abfb0u: goto label_7abfb0;
        case 0x7abfdcu: goto label_7abfdc;
        case 0x7ac000u: goto label_7ac000;
        default: break;
    }

    ctx->pc = 0x7abf38u;

    // 0x7abf38: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x7abf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x7abf3c: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x7abf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x7abf40: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x7abf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x7abf44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7abf44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abf48: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x7abf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x7abf4c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7abf4cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abf50: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x7abf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x7abf54: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7abf54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abf58: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x7abf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x7abf5c: 0x3134ffff  andi        $s4, $t1, 0xFFFF
    ctx->pc = 0x7abf5cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)65535);
    // 0x7abf60: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x7abf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x7abf64: 0x30b500ff  andi        $s5, $a1, 0xFF
    ctx->pc = 0x7abf64u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7abf68: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x7abf68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x7abf6c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x7abf6cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abf70: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7abf70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7abf74: 0xc1e9fb2  jal         func_7A7EC8
    ctx->pc = 0x7ABF74u;
    SET_GPR_U32(ctx, 31, 0x7ABF7Cu);
    ctx->pc = 0x7ABF78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABF74u;
    // 0x7abf78: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7EC8u, 0x7ABF74u, 0x7ABF7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABF7Cu;
label_7abf7c:
    // 0x7abf7c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7abf7cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abf80: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x7abf80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x7abf84: 0x2431024  and         $v0, $s2, $v1
    ctx->pc = 0x7abf84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) & GPR_U64(ctx, 3));
    // 0x7abf88: 0x14430016  bne         $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x7ABF88u;
    {
        const bool branch_taken_0x7abf88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7ABF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABF88u;
        // 0x7abf8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abf88) {
            ctx->pc = 0x7ABFE4u;
            goto label_7abfe4;
        }
    }
    ctx->pc = 0x7ABF90u;
    // 0x7abf90: 0x96270006  lhu         $a3, 0x6($s1)
    ctx->pc = 0x7abf90u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x7abf94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7abf94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abf98: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x7abf98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abf9c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x7abf9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfa0: 0x73882  srl         $a3, $a3, 2
    ctx->pc = 0x7abfa0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 2));
    // 0x7abfa4: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7abfa4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfa8: 0xc1eaec8  jal         func_7ABB20
    ctx->pc = 0x7ABFA8u;
    SET_GPR_U32(ctx, 31, 0x7ABFB0u);
    ctx->pc = 0x7ABFACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABFA8u;
    // 0x7abfac: 0x30e70001  andi        $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABB20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABB20u, 0x7ABFA8u, 0x7ABFB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABFB0u;
label_7abfb0:
    // 0x7abfb0: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x7abfb0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7abfb4: 0x54600013  bnel        $v1, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x7ABFB4u;
    {
        const bool branch_taken_0x7abfb4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7abfb4) {
            ctx->pc = 0x7ABFB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7ABFB4u;
            // 0x7abfb8: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AC004u;
            goto label_7ac004;
        }
    }
    ctx->pc = 0x7ABFBCu;
    // 0x7abfbc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7abfbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfc0: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7abfc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfc4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7abfc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfc8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7abfc8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfcc: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7abfccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfd0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x7abfd0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfd4: 0xc1eaf5c  jal         func_7ABD70
    ctx->pc = 0x7ABFD4u;
    SET_GPR_U32(ctx, 31, 0x7ABFDCu);
    ctx->pc = 0x7ABFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABFD4u;
    // 0x7abfd8: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABD70u, 0x7ABFD4u, 0x7ABFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7ABFDCu;
label_7abfdc:
    // 0x7abfdc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7ABFDCu;
    {
        const bool branch_taken_0x7abfdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7ABFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7ABFDCu;
        // 0x7abfe0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7abfdc) {
            ctx->pc = 0x7AC004u;
            goto label_7ac004;
        }
    }
    ctx->pc = 0x7ABFE4u;
label_7abfe4:
    // 0x7abfe4: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7abfe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfe8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7abfe8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abfec: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7abfecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abff0: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x7abff0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abff4: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x7abff4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7abff8: 0xc1eaf5c  jal         func_7ABD70
    ctx->pc = 0x7ABFF8u;
    SET_GPR_U32(ctx, 31, 0x7AC000u);
    ctx->pc = 0x7ABFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7ABFF8u;
    // 0x7abffc: 0x280502d  daddu       $t2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ABD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ABD70u, 0x7ABFF8u, 0x7AC000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AC000u;
label_7ac000:
    // 0x7ac000: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x7ac000u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7ac004:
    // 0x7ac004: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x7ac004u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7ac008: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x7ac008u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7ac00c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x7ac00cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7ac010: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x7ac010u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ac014: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x7ac014u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ac018: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x7ac018u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ac01c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ac01cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ac020: 0x3e00008  jr          $ra
    ctx->pc = 0x7AC020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AC024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AC020u;
        // 0x7ac024: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AC020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AC028u;
}
