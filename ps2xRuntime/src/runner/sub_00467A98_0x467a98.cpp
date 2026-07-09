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

// Function: sub_00467A98
// Address: 0x467a98 - 0x467b88
void sub_00467A98_0x467a98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00467A98_0x467a98");
#endif

    switch (ctx->pc) {
        case 0x467accu: goto label_467acc;
        case 0x467ad8u: goto label_467ad8;
        case 0x467ae4u: goto label_467ae4;
        case 0x467af8u: goto label_467af8;
        case 0x467b44u: goto label_467b44;
        case 0x467b50u: goto label_467b50;
        case 0x467b5cu: goto label_467b5c;
        case 0x467b70u: goto label_467b70;
        default: break;
    }

    ctx->pc = 0x467a98u;

    // 0x467a98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467a98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467a9c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467aa0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467aa4: 0x24425c48  addiu       $v0, $v0, 0x5C48
    ctx->pc = 0x467aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23624));
    // 0x467aa8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467aac: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467aacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467ab0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467ab4: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467ab4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467ab8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467ab8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x467abc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x467abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467ac0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467ac0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467ac4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467AC4u;
    SET_GPR_U32(ctx, 31, 0x467ACCu);
    ctx->pc = 0x467AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467AC4u;
    // 0x467ac8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467AC4u, 0x467ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467ACCu;
label_467acc:
    // 0x467acc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x467accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467ad0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467AD0u;
    SET_GPR_U32(ctx, 31, 0x467AD8u);
    ctx->pc = 0x467AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467AD0u;
    // 0x467ad4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467AD0u, 0x467AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467AD8u;
label_467ad8:
    // 0x467ad8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467ad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467adc: 0xc115cda  jal         func_457368
    ctx->pc = 0x467ADCu;
    SET_GPR_U32(ctx, 31, 0x467AE4u);
    ctx->pc = 0x467AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467ADCu;
    // 0x467ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467ADCu, 0x467AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467AE4u;
label_467ae4:
    // 0x467ae4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467ae4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467ae8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467AE8u;
    {
        const bool branch_taken_0x467ae8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467AE8u;
        // 0x467aec: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467ae8) {
            ctx->pc = 0x467AFCu;
            goto label_467afc;
        }
    }
    ctx->pc = 0x467AF0u;
    // 0x467af0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467AF0u;
    SET_GPR_U32(ctx, 31, 0x467AF8u);
    ctx->pc = 0x467AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467AF0u;
    // 0x467af4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467AF0u, 0x467AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467AF8u;
label_467af8:
    // 0x467af8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467af8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467afc:
    // 0x467afc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467afcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467b00: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467b00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467b04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467b04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467b08: 0x3e00008  jr          $ra
    ctx->pc = 0x467B08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467B08u;
        // 0x467b0c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467B08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467B10u;
    // 0x467b10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x467b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x467b14: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x467b14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x467b18: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x467b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x467b1c: 0x244259c0  addiu       $v0, $v0, 0x59C0
    ctx->pc = 0x467b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22976));
    // 0x467b20: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x467b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x467b24: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x467b24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467b28: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x467b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x467b2c: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x467b2cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x467b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x467b34: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x467b34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467b38: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x467b38u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x467b3c: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x467B3Cu;
    SET_GPR_U32(ctx, 31, 0x467B44u);
    ctx->pc = 0x467B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467B3Cu;
    // 0x467b40: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x467B3Cu, 0x467B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467B44u;
label_467b44:
    // 0x467b44: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x467b44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467b48: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x467B48u;
    SET_GPR_U32(ctx, 31, 0x467B50u);
    ctx->pc = 0x467B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467B48u;
    // 0x467b4c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x467B48u, 0x467B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467B50u;
label_467b50:
    // 0x467b50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x467b50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x467b54: 0xc115cda  jal         func_457368
    ctx->pc = 0x467B54u;
    SET_GPR_U32(ctx, 31, 0x467B5Cu);
    ctx->pc = 0x467B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467B54u;
    // 0x467b58: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x467B54u, 0x467B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467B5Cu;
label_467b5c:
    // 0x467b5c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x467b5cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x467b60: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x467B60u;
    {
        const bool branch_taken_0x467b60 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x467B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467B60u;
        // 0x467b64: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467b60) {
            ctx->pc = 0x467B74u;
            goto label_467b74;
        }
    }
    ctx->pc = 0x467B68u;
    // 0x467b68: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x467B68u;
    SET_GPR_U32(ctx, 31, 0x467B70u);
    ctx->pc = 0x467B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467B68u;
    // 0x467b6c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x467B68u, 0x467B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467B70u;
label_467b70:
    // 0x467b70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x467b70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467b74:
    // 0x467b74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x467b74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x467b78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x467b78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x467b7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467b7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x467b80: 0x3e00008  jr          $ra
    ctx->pc = 0x467B80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467B80u;
        // 0x467b84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467B80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x467B88u;
}
