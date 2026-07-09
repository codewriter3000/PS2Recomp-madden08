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

// Function: sub_005A5B30
// Address: 0x5a5b30 - 0x5a5c28
void sub_005A5B30_0x5a5b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005A5B30_0x5a5b30");
#endif

    switch (ctx->pc) {
        case 0x5a5bfcu: goto label_5a5bfc;
        case 0x5a5c0cu: goto label_5a5c0c;
        default: break;
    }

    ctx->pc = 0x5a5b30u;

    // 0x5a5b30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5a5b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5a5b34: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x5a5b34u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5b38: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5a5b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5a5b3c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5a5b3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5b40: 0x93839817  lbu         $v1, -0x67E9($gp)
    ctx->pc = 0x5a5b40u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294940695)));
    // 0x5a5b44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5a5b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5b48: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5a5b48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5a5b4c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5a5b4cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5a5b50: 0x10620030  beq         $v1, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x5A5B50u;
    {
        const bool branch_taken_0x5a5b50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5A5B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5B50u;
        // 0x5a5b54: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5b50) {
            ctx->pc = 0x5A5C14u;
            goto label_5a5c14;
        }
    }
    ctx->pc = 0x5A5B58u;
    // 0x5a5b58: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x5a5b58u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x5a5b5c: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5A5B5Cu;
    {
        const bool branch_taken_0x5a5b5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5B5Cu;
        // 0x5a5b60: 0x3c02008c  lui         $v0, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5b5c) {
            ctx->pc = 0x5A5BDCu;
            goto label_5a5bdc;
        }
    }
    ctx->pc = 0x5A5B64u;
    // 0x5a5b64: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x5a5b64u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x5a5b68: 0x24429ed0  addiu       $v0, $v0, -0x6130
    ctx->pc = 0x5a5b68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942416));
    // 0x5a5b6c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5a5b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5a5b70: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x5a5b70u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5a5b74: 0x800008  jr          $a0
    ctx->pc = 0x5A5B74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x5A5B7Cu: goto label_5a5b7c;
            case 0x5A5BA8u: goto label_5a5ba8;
            case 0x5A5BD0u: goto label_5a5bd0;
            case 0x5A5BDCu: goto label_5a5bdc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5B74u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x5A5B7Cu;
label_5a5b7c:
    // 0x5a5b7c: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x5a5b7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x5a5b80: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x5a5b80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x5a5b84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a5b84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a5b88: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x5a5b88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x5a5b8c: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5a5b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5a5b90: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x5a5b90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x5a5b94: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5a5b94u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a5b98: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5a5b98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5a5b9c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5a5b9cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5a5ba0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x5A5BA0u;
    {
        const bool branch_taken_0x5a5ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5BA0u;
        // 0x5a5ba4: 0x3280b  movn        $a1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5ba0) {
            ctx->pc = 0x5A5BDCu;
            goto label_5a5bdc;
        }
    }
    ctx->pc = 0x5A5BA8u;
label_5a5ba8:
    // 0x5a5ba8: 0x3c02ffbf  lui         $v0, 0xFFBF
    ctx->pc = 0x5a5ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65471 << 16));
    // 0x5a5bac: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x5a5bacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x5a5bb0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5a5bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5a5bb4: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x5a5bb4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x5a5bb8: 0xc21021  addu        $v0, $a2, $v0
    ctx->pc = 0x5a5bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x5a5bbc: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5a5bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5a5bc0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5a5bc0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5a5bc4: 0x62182b  sltu        $v1, $v1, $v0
    ctx->pc = 0x5a5bc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5a5bc8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5A5BC8u;
    {
        const bool branch_taken_0x5a5bc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A5BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5BC8u;
        // 0x5a5bcc: 0x32dc0  sll         $a1, $v1, 23 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 3), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5bc8) {
            ctx->pc = 0x5A5BDCu;
            goto label_5a5bdc;
        }
    }
    ctx->pc = 0x5A5BD0u;
label_5a5bd0:
    // 0x5a5bd0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x5a5bd0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x5a5bd4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5a5bd4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5a5bd8: 0x3c0500c0  lui         $a1, 0xC0
    ctx->pc = 0x5a5bd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
label_5a5bdc:
    // 0x5a5bdc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5a5bdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5a5be0: 0x0  nop
    ctx->pc = 0x5a5be0u;
    // NOP
    // 0x5a5be4: 0x46006032  c.eq.s      $f12, $f0
    ctx->pc = 0x5a5be4u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5a5be8: 0x0  nop
    ctx->pc = 0x5a5be8u;
    // NOP
    // 0x5a5bec: 0x45010008  bc1t        . + 4 + (0x8 << 2)
    ctx->pc = 0x5A5BECu;
    {
        const bool branch_taken_0x5a5bec = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5A5BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5BECu;
        // 0x5a5bf0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a5bec) {
            ctx->pc = 0x5A5C10u;
            goto label_5a5c10;
        }
    }
    ctx->pc = 0x5A5BF4u;
    // 0x5a5bf4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x5A5BF4u;
    SET_GPR_U32(ctx, 31, 0x5A5BFCu);
    ctx->pc = 0x5A5BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5BF4u;
    // 0x5a5bf8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x5A5BF4u, 0x5A5BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5BFCu;
label_5a5bfc:
    // 0x5a5bfc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5a5bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5c00: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5a5c00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a5c04: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x5A5C04u;
    SET_GPR_U32(ctx, 31, 0x5A5C0Cu);
    ctx->pc = 0x5A5C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A5C04u;
    // 0x5a5c08: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x5A5C04u, 0x5A5C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A5C0Cu;
label_5a5c0c:
    // 0x5a5c0c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x5a5c0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_5a5c10:
    // 0x5a5c10: 0xa3829817  sb          $v0, -0x67E9($gp)
    ctx->pc = 0x5a5c10u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294940695), (uint8_t)GPR_U32(ctx, 2));
label_5a5c14:
    // 0x5a5c14: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5a5c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a5c18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5a5c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a5c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x5A5C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A5C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A5C1Cu;
        // 0x5a5c20: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A5C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A5C24u;
    // 0x5a5c24: 0x0  nop
    ctx->pc = 0x5a5c24u;
    // NOP
}
