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

// Function: sub_005ABF38
// Address: 0x5abf38 - 0x5abfe0
void sub_005ABF38_0x5abf38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005ABF38_0x5abf38");
#endif

    switch (ctx->pc) {
        case 0x5abf74u: goto label_5abf74;
        case 0x5abf88u: goto label_5abf88;
        case 0x5abf9cu: goto label_5abf9c;
        case 0x5abfb8u: goto label_5abfb8;
        default: break;
    }

    ctx->pc = 0x5abf38u;

    // 0x5abf38: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5abf38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5abf3c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5abf3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5abf40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5abf40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5abf44: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x5abf44u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5abf48: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5abf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5abf4c: 0x30f000ff  andi        $s0, $a3, 0xFF
    ctx->pc = 0x5abf4cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x5abf50: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5abf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5abf54: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x5abf54u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5abf58: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5abf58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5abf5c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5abf5cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abf60: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5abf60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5abf64: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5abf64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abf68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5abf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5abf6c: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5ABF6Cu;
    SET_GPR_U32(ctx, 31, 0x5ABF74u);
    ctx->pc = 0x5ABF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABF6Cu;
    // 0x5abf70: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5ABF6Cu, 0x5ABF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABF74u;
label_5abf74:
    // 0x5abf74: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ABF74u;
    {
        const bool branch_taken_0x5abf74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5ABF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABF74u;
        // 0x5abf78: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abf74) {
            ctx->pc = 0x5ABF8Cu;
            goto label_5abf8c;
        }
    }
    ctx->pc = 0x5ABF7Cu;
    // 0x5abf7c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5abf7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abf80: 0xc169f70  jal         func_5A7DC0
    ctx->pc = 0x5ABF80u;
    SET_GPR_U32(ctx, 31, 0x5ABF88u);
    ctx->pc = 0x5ABF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABF80u;
    // 0x5abf84: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7DC0u, 0x5ABF80u, 0x5ABF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABF88u;
label_5abf88:
    // 0x5abf88: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5abf88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_5abf8c:
    // 0x5abf8c: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5ABF8Cu;
    {
        const bool branch_taken_0x5abf8c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x5ABF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABF8Cu;
        // 0x5abf90: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5abf8c) {
            ctx->pc = 0x5ABFA4u;
            goto label_5abfa4;
        }
    }
    ctx->pc = 0x5ABF94u;
    // 0x5abf94: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x5ABF94u;
    SET_GPR_U32(ctx, 31, 0x5ABF9Cu);
    ctx->pc = 0x5ABF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABF94u;
    // 0x5abf98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x5ABF94u, 0x5ABF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABF9Cu;
label_5abf9c:
    // 0x5abf9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5abf9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abfa0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5abfa0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_5abfa4:
    // 0x5abfa4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5abfa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abfa8: 0x9088156b  lbu         $t0, 0x156B($a0)
    ctx->pc = 0x5abfa8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 5483)));
    // 0x5abfac: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x5abfacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5abfb0: 0xc1686f6  jal         func_5A1BD8
    ctx->pc = 0x5ABFB0u;
    SET_GPR_U32(ctx, 31, 0x5ABFB8u);
    ctx->pc = 0x5ABFB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5ABFB0u;
    // 0x5abfb4: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1BD8u, 0x5ABFB0u, 0x5ABFB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5ABFB8u;
label_5abfb8:
    // 0x5abfb8: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5abfb8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5abfbc: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5abfbcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5abfc0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5abfc0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5abfc4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5abfc4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5abfc8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5abfc8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5abfcc: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5abfccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5abfd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5abfd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5abfd4: 0x3e00008  jr          $ra
    ctx->pc = 0x5ABFD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5ABFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5ABFD4u;
        // 0x5abfd8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5ABFD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5ABFDCu;
    // 0x5abfdc: 0x0  nop
    ctx->pc = 0x5abfdcu;
    // NOP
}
