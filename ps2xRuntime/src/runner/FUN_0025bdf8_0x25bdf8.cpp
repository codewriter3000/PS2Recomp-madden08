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

// Function: FUN_0025bdf8
// Address: 0x25bdf8 - 0x25be90
void FUN_0025bdf8_0x25bdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0025bdf8_0x25bdf8");
#endif

    switch (ctx->pc) {
        case 0x25be30u: goto label_25be30;
        case 0x25be54u: goto label_25be54;
        case 0x25be5cu: goto label_25be5c;
        default: break;
    }

    ctx->pc = 0x25bdf8u;

    // 0x25bdf8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x25bdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x25bdfc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x25bdfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x25be00: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x25be00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x25be04: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x25be04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be08: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x25be08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x25be0c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x25be0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be10: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x25be10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x25be14: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x25be14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be18: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x25be18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x25be1c: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x25be1cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be20: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x25be20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x25be24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25be24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25be28: 0xc096f6a  jal         func_25BDA8
    ctx->pc = 0x25BE28u;
    SET_GPR_U32(ctx, 31, 0x25BE30u);
    ctx->pc = 0x25BE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE28u;
    // 0x25be2c: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BDA8u, 0x25BE28u, 0x25BE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE30u;
label_25be30:
    // 0x25be30: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x25be30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be34: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x25be34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be38: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x25be38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x25be3c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x25be3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x25be40: 0x24425020  addiu       $v0, $v0, 0x5020
    ctx->pc = 0x25be40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20512));
    // 0x25be44: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25be44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25be48: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25be48u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25be4c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25BE4Cu;
    SET_GPR_U32(ctx, 31, 0x25BE54u);
    ctx->pc = 0x25BE50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE4Cu;
    // 0x25be50: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25BE4Cu, 0x25BE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE54u;
label_25be54:
    // 0x25be54: 0xc096f52  jal         func_25BD48
    ctx->pc = 0x25BE54u;
    SET_GPR_U32(ctx, 31, 0x25BE5Cu);
    ctx->pc = 0x25BE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25BE54u;
    // 0x25be58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25BD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25BD48u, 0x25BE54u, 0x25BE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25BE5Cu;
label_25be5c:
    // 0x25be5c: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x25be5cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x25be60: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x25be60u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x25be64: 0x24020063  addiu       $v0, $zero, 0x63
    ctx->pc = 0x25be64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x25be68: 0xaea20000  sw          $v0, 0x0($s5)
    ctx->pc = 0x25be68u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 2));
    // 0x25be6c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x25be6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25be70: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x25be70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25be74: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x25be74u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25be78: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x25be78u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25be7c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x25be7cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25be80: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x25be80u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25be84: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25be84u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25be88: 0x3e00008  jr          $ra
    ctx->pc = 0x25BE88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25BE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25BE88u;
        // 0x25be8c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25BE88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25BE90u;
}
