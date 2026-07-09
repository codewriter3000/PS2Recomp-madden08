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

// Function: sub_0075BB98
// Address: 0x75bb98 - 0x75bc48
void sub_0075BB98_0x75bb98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0075BB98_0x75bb98");
#endif

    switch (ctx->pc) {
        case 0x75bbdcu: goto label_75bbdc;
        case 0x75bbf0u: goto label_75bbf0;
        case 0x75bc08u: goto label_75bc08;
        case 0x75bc20u: goto label_75bc20;
        default: break;
    }

    ctx->pc = 0x75bb98u;

    // 0x75bb98: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x75bb98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x75bb9c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x75bb9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x75bba0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x75bba0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bba4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x75bba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x75bba8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x75bba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x75bbac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x75bbacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bbb0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x75bbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x75bbb4: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x75bbb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bbb8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x75bbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x75bbbc: 0x2682000c  addiu       $v0, $s4, 0xC
    ctx->pc = 0x75bbbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 12));
    // 0x75bbc0: 0x30f500ff  andi        $s5, $a3, 0xFF
    ctx->pc = 0x75bbc0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x75bbc4: 0x26930004  addiu       $s3, $s4, 0x4
    ctx->pc = 0x75bbc4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x75bbc8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x75bbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x75bbcc: 0x55980b  movn        $s3, $v0, $s5
    ctx->pc = 0x75bbccu;
    if (GPR_U64(ctx, 21) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 2));
    // 0x75bbd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x75bbd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x75bbd4: 0xc1d67d2  jal         func_759F48
    ctx->pc = 0x75BBD4u;
    SET_GPR_U32(ctx, 31, 0x75BBDCu);
    ctx->pc = 0x75BBD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BBD4u;
    // 0x75bbd8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x759F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x759F48u, 0x75BBD4u, 0x75BBDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BBDCu;
label_75bbdc:
    // 0x75bbdc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x75bbdcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bbe0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75bbe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bbe4: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x75bbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bbe8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x75BBE8u;
    SET_GPR_U32(ctx, 31, 0x75BBF0u);
    ctx->pc = 0x75BBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BBE8u;
    // 0x75bbec: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x75BBE8u, 0x75BBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BBF0u;
label_75bbf0:
    // 0x75bbf0: 0x2308821  addu        $s1, $s1, $s0
    ctx->pc = 0x75bbf0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x75bbf4: 0x2502821  addu        $a1, $s2, $s0
    ctx->pc = 0x75bbf4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x75bbf8: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x75bbf8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bbfc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75bbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bc00: 0xc1d6880  jal         func_75A200
    ctx->pc = 0x75BC00u;
    SET_GPR_U32(ctx, 31, 0x75BC08u);
    ctx->pc = 0x75BC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BC00u;
    // 0x75bc04: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75A200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75A200u, 0x75BC00u, 0x75BC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BC08u;
label_75bc08:
    // 0x75bc08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x75bc08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bc0c: 0x8e860000  lw          $a2, 0x0($s4)
    ctx->pc = 0x75bc0cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x75bc10: 0x8e680004  lw          $t0, 0x4($s3)
    ctx->pc = 0x75bc10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x75bc14: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x75bc14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75bc18: 0xc1d6e9e  jal         func_75BA78
    ctx->pc = 0x75BC18u;
    SET_GPR_U32(ctx, 31, 0x75BC20u);
    ctx->pc = 0x75BC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75BC18u;
    // 0x75bc1c: 0x8e670000  lw          $a3, 0x0($s3) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x75BA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x75BA78u, 0x75BC18u, 0x75BC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75BC20u;
label_75bc20:
    // 0x75bc20: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x75bc20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x75bc24: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x75bc24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x75bc28: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x75bc28u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x75bc2c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x75bc2cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x75bc30: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x75bc30u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x75bc34: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x75bc34u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x75bc38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x75bc38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75bc3c: 0x3e00008  jr          $ra
    ctx->pc = 0x75BC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x75BC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75BC3Cu;
        // 0x75bc40: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75BC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x75BC44u;
    // 0x75bc44: 0x0  nop
    ctx->pc = 0x75bc44u;
    // NOP
}
