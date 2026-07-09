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

// Function: FUN_00705ad0
// Address: 0x705ad0 - 0x705bb0
void FUN_00705ad0_0x705ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00705ad0_0x705ad0");
#endif

    switch (ctx->pc) {
        case 0x705ae8u: goto label_705ae8;
        case 0x705b1cu: goto label_705b1c;
        case 0x705b34u: goto label_705b34;
        case 0x705b50u: goto label_705b50;
        case 0x705b74u: goto label_705b74;
        case 0x705b8cu: goto label_705b8c;
        case 0x705b9cu: goto label_705b9c;
        default: break;
    }

    ctx->pc = 0x705ad0u;

    // 0x705ad0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x705ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x705ad4: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x705ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x705ad8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x705ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x705adc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x705adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x705ae0: 0xc1c15da  jal         func_705768
    ctx->pc = 0x705AE0u;
    SET_GPR_U32(ctx, 31, 0x705AE8u);
    ctx->pc = 0x705AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705AE0u;
    // 0x705ae4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705768u, 0x705AE0u, 0x705AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705AE8u;
label_705ae8:
    // 0x705ae8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x705ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x705aec: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x705aecu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x705af0: 0x8c842b20  lw          $a0, 0x2B20($a0)
    ctx->pc = 0x705af0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912B20u));
    // 0x705af4: 0x24518490  addiu       $s1, $v0, -0x7B70
    ctx->pc = 0x705af4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935696));
    // 0x705af8: 0x2783c8d8  addiu       $v1, $gp, -0x3728
    ctx->pc = 0x705af8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 28), 4294953176));
    // 0x705afc: 0x24024000  addiu       $v0, $zero, 0x4000
    ctx->pc = 0x705afcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16384));
    // 0x705b00: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x705b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x705b04: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x705b04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x705b08: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x705b08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x705b0c: 0xa3b00010  sb          $s0, 0x10($sp)
    ctx->pc = 0x705b0cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 16));
    // 0x705b10: 0xafb1000c  sw          $s1, 0xC($sp)
    ctx->pc = 0x705b10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 17));
    // 0x705b14: 0xc1ba5a0  jal         func_6E9680
    ctx->pc = 0x705B14u;
    SET_GPR_U32(ctx, 31, 0x705B1Cu);
    ctx->pc = 0x705B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705B14u;
    // 0x705b18: 0xa230000c  sb          $s0, 0xC($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 12), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9680u, 0x705B14u, 0x705B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705B1Cu;
label_705b1c:
    // 0x705b1c: 0x3c060071  lui         $a2, 0x71
    ctx->pc = 0x705b1cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)113 << 16));
    // 0x705b20: 0x2407001f  addiu       $a3, $zero, 0x1F
    ctx->pc = 0x705b20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x705b24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x705b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705b28: 0x24c697c8  addiu       $a2, $a2, -0x6838
    ctx->pc = 0x705b28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940616));
    // 0x705b2c: 0xc1fd1fc  jal         func_7F47F0
    ctx->pc = 0x705B2Cu;
    SET_GPR_U32(ctx, 31, 0x705B34u);
    ctx->pc = 0x705B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705B2Cu;
    // 0x705b30: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F47F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F47F0u, 0x705B2Cu, 0x705B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705B34u;
label_705b34:
    // 0x705b34: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x705b34u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x705b38: 0xa390c8dc  sb          $s0, -0x3724($gp)
    ctx->pc = 0x705b38u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953180), (uint8_t)GPR_U32(ctx, 16));
    // 0x705b3c: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x705b3cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x705b40: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x705b40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x705b44: 0xaf80c8d8  sw          $zero, -0x3728($gp)
    ctx->pc = 0x705b44u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294953176), GPR_U32(ctx, 0));
    // 0x705b48: 0xc1c24a6  jal         func_709298
    ctx->pc = 0x705B48u;
    SET_GPR_U32(ctx, 31, 0x705B50u);
    ctx->pc = 0x705B4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705B48u;
    // 0x705b4c: 0x27a50024  addiu       $a1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709298u, 0x705B48u, 0x705B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705B50u;
label_705b50:
    // 0x705b50: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x705b50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x705b54: 0x18800011  blez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x705B54u;
    {
        const bool branch_taken_0x705b54 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x705B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705B54u;
        // 0x705b58: 0x28820005  slti        $v0, $a0, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x705b54) {
            ctx->pc = 0x705B9Cu;
            goto label_705b9c;
        }
    }
    ctx->pc = 0x705B5Cu;
    // 0x705b5c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x705B5Cu;
    {
        const bool branch_taken_0x705b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x705B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705B5Cu;
        // 0x705b60: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705b5c) {
            ctx->pc = 0x705B6Cu;
            goto label_705b6c;
        }
    }
    ctx->pc = 0x705B64u;
    // 0x705b64: 0x1482000e  bne         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x705B64u;
    {
        const bool branch_taken_0x705b64 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x705B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705B64u;
        // 0x705b68: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x705b64) {
            ctx->pc = 0x705BA0u;
            goto label_705ba0;
        }
    }
    ctx->pc = 0x705B6Cu;
label_705b6c:
    // 0x705b6c: 0xc1c1fcc  jal         func_707F30
    ctx->pc = 0x705B6Cu;
    SET_GPR_U32(ctx, 31, 0x705B74u);
    ctx->pc = 0x705B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705B6Cu;
    // 0x705b70: 0x3c100087  lui         $s0, 0x87 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)135 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707F30u, 0x705B6Cu, 0x705B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705B74u;
label_705b74:
    // 0x705b74: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x705b74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705b78: 0x26100ff8  addiu       $s0, $s0, 0xFF8
    ctx->pc = 0x705b78u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4088));
    // 0x705b7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x705b7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705b80: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x705b80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705b84: 0xc19b580  jal         func_66D600
    ctx->pc = 0x705B84u;
    SET_GPR_U32(ctx, 31, 0x705B8Cu);
    ctx->pc = 0x705B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705B84u;
    // 0x705b88: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D600u, 0x705B84u, 0x705B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705B8Cu;
label_705b8c:
    // 0x705b8c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x705b8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705b90: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x705b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x705b94: 0xc19b588  jal         func_66D620
    ctx->pc = 0x705B94u;
    SET_GPR_U32(ctx, 31, 0x705B9Cu);
    ctx->pc = 0x705B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x705B94u;
    // 0x705b98: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D620u, 0x705B94u, 0x705B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x705B9Cu;
label_705b9c:
    // 0x705b9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x705b9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_705ba0:
    // 0x705ba0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x705ba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x705ba4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x705ba4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x705ba8: 0x3e00008  jr          $ra
    ctx->pc = 0x705BA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x705BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x705BA8u;
        // 0x705bac: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x705BA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x705BB0u;
}
