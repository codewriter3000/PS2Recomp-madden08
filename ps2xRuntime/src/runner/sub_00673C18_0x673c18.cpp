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

// Function: sub_00673C18
// Address: 0x673c18 - 0x673d90
void sub_00673C18_0x673c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00673C18_0x673c18");
#endif

    switch (ctx->pc) {
        case 0x673c30u: goto label_673c30;
        case 0x673c50u: goto label_673c50;
        case 0x673c60u: goto label_673c60;
        case 0x673c70u: goto label_673c70;
        case 0x673c90u: goto label_673c90;
        case 0x673cb4u: goto label_673cb4;
        case 0x673cc8u: goto label_673cc8;
        case 0x673cecu: goto label_673cec;
        case 0x673d00u: goto label_673d00;
        case 0x673d3cu: goto label_673d3c;
        case 0x673d5cu: goto label_673d5c;
        case 0x673d70u: goto label_673d70;
        default: break;
    }

    ctx->pc = 0x673c18u;

label_673c18:
    // 0x673c18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x673c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x673c1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x673c1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x673c20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x673c20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673c24: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x673c24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x673c28: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x673C28u;
    SET_GPR_U32(ctx, 31, 0x673C30u);
    ctx->pc = 0x673C2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673C28u;
    // 0x673c2c: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x673C28u, 0x673C30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673C30u;
label_673c30:
    // 0x673c30: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673c30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673c34: 0x16000033  bnez        $s0, . + 4 + (0x33 << 2)
    ctx->pc = 0x673C34u;
    {
        const bool branch_taken_0x673c34 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673C34u;
        // 0x673c38: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673c34) {
            ctx->pc = 0x673D04u;
            goto label_673d04;
        }
    }
    ctx->pc = 0x673C3Cu;
    // 0x673c3c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x673c3cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673c40: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x673C40u;
    {
        const bool branch_taken_0x673c40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x673c40) {
            ctx->pc = 0x673CF0u;
            goto label_673cf0;
        }
    }
    ctx->pc = 0x673C48u;
    // 0x673c48: 0xc19ded0  jal         func_677B40
    ctx->pc = 0x673C48u;
    SET_GPR_U32(ctx, 31, 0x673C50u);
    ctx->pc = 0x677B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677B40u, 0x673C48u, 0x673C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673C50u;
label_673c50:
    // 0x673c50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x673C50u;
    {
        const bool branch_taken_0x673c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x673c50) {
            ctx->pc = 0x673C68u;
            goto label_673c68;
        }
    }
    ctx->pc = 0x673C58u;
    // 0x673c58: 0xc0706ae  jal         func_1C1AB8
    ctx->pc = 0x673C58u;
    SET_GPR_U32(ctx, 31, 0x673C60u);
    ctx->pc = 0x1C1AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1AB8u, 0x673C58u, 0x673C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673C60u;
label_673c60:
    // 0x673c60: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x673C60u;
    {
        const bool branch_taken_0x673c60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x673C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673C60u;
        // 0x673c64: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673c60) {
            ctx->pc = 0x673CCCu;
            goto label_673ccc;
        }
    }
    ctx->pc = 0x673C68u;
label_673c68:
    // 0x673c68: 0xc0700f4  jal         func_1C03D0
    ctx->pc = 0x673C68u;
    SET_GPR_U32(ctx, 31, 0x673C70u);
    ctx->pc = 0x1C03D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C03D0u, 0x673C68u, 0x673C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673C70u;
label_673c70:
    // 0x673c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673c74: 0x16000022  bnez        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x673C74u;
    {
        const bool branch_taken_0x673c74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673C74u;
        // 0x673c78: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673c74) {
            ctx->pc = 0x673D00u;
            goto label_673d00;
        }
    }
    ctx->pc = 0x673C7Cu;
    // 0x673c7c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673c80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673c80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673c84: 0x24a56ac0  addiu       $a1, $a1, 0x6AC0
    ctx->pc = 0x673c84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27328));
    // 0x673c88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673C88u;
    SET_GPR_U32(ctx, 31, 0x673C90u);
    ctx->pc = 0x673C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673C88u;
    // 0x673c8c: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673C88u, 0x673C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673C90u;
label_673c90:
    // 0x673c90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673c90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673c94: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x673C94u;
    {
        const bool branch_taken_0x673c94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673C94u;
        // 0x673c98: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673c94) {
            ctx->pc = 0x673D04u;
            goto label_673d04;
        }
    }
    ctx->pc = 0x673C9Cu;
    // 0x673c9c: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x673c9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x673ca0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x673ca0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x673ca4: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673CA4u;
    {
        const bool branch_taken_0x673ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x673ca4) {
            ctx->pc = 0x673CB8u;
            goto label_673cb8;
        }
    }
    ctx->pc = 0x673CACu;
    // 0x673cac: 0xc0673be  jal         func_19CEF8
    ctx->pc = 0x673CACu;
    SET_GPR_U32(ctx, 31, 0x673CB4u);
    ctx->pc = 0x673CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673CACu;
    // 0x673cb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19CEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19CEF8u, 0x673CACu, 0x673CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673CB4u;
label_673cb4:
    // 0x673cb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673cb8:
    // 0x673cb8: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x673CB8u;
    {
        const bool branch_taken_0x673cb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673CB8u;
        // 0x673cbc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673cb8) {
            ctx->pc = 0x673D04u;
            goto label_673d04;
        }
    }
    ctx->pc = 0x673CC0u;
    // 0x673cc0: 0xc066c70  jal         func_19B1C0
    ctx->pc = 0x673CC0u;
    SET_GPR_U32(ctx, 31, 0x673CC8u);
    ctx->pc = 0x19B1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B1C0u, 0x673CC0u, 0x673CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673CC8u;
label_673cc8:
    // 0x673cc8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673ccc:
    // 0x673ccc: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x673CCCu;
    {
        const bool branch_taken_0x673ccc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673CCCu;
        // 0x673cd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673ccc) {
            ctx->pc = 0x673D04u;
            goto label_673d04;
        }
    }
    ctx->pc = 0x673CD4u;
    // 0x673cd4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x673cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x673cd8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x673cd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673cdc: 0x24a569a0  addiu       $a1, $a1, 0x69A0
    ctx->pc = 0x673cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27040));
    // 0x673ce0: 0x24060003  addiu       $a2, $zero, 0x3
    ctx->pc = 0x673ce0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x673ce4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x673CE4u;
    SET_GPR_U32(ctx, 31, 0x673CECu);
    ctx->pc = 0x673CE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673CE4u;
    // 0x673ce8: 0x2407001f  addiu       $a3, $zero, 0x1F (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x673CE4u, 0x673CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673CECu;
label_673cec:
    // 0x673cec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x673cecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673cf0:
    // 0x673cf0: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673CF0u;
    {
        const bool branch_taken_0x673cf0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x673CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673CF0u;
        // 0x673cf4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673cf0) {
            ctx->pc = 0x673D04u;
            goto label_673d04;
        }
    }
    ctx->pc = 0x673CF8u;
    // 0x673cf8: 0xc19b66e  jal         func_66D9B8
    ctx->pc = 0x673CF8u;
    SET_GPR_U32(ctx, 31, 0x673D00u);
    ctx->pc = 0x66D9B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D9B8u, 0x673CF8u, 0x673D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673D00u;
label_673d00:
    // 0x673d00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x673d00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_673d04:
    // 0x673d04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x673d04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x673d08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x673d08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x673d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x673D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D0Cu;
        // 0x673d10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673D14u;
    // 0x673d14: 0x0  nop
    ctx->pc = 0x673d14u;
    // NOP
    // 0x673d18: 0x3e00008  jr          $ra
    ctx->pc = 0x673D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D18u;
        // 0x673d1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673D20u;
    // 0x673d20: 0x3e00008  jr          $ra
    ctx->pc = 0x673D20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673D24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D20u;
        // 0x673d24: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673D20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673D28u;
    // 0x673d28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x673d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x673d2c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x673d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x673d30: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x673d30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673d34: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x673D34u;
    SET_GPR_U32(ctx, 31, 0x673D3Cu);
    ctx->pc = 0x673D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x673D34u;
    // 0x673d38: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x673D34u, 0x673D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673D3Cu;
label_673d3c:
    // 0x673d3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x673d3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673d40: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x673D40u;
    {
        const bool branch_taken_0x673d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x673D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D40u;
        // 0x673d44: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673d40) {
            ctx->pc = 0x673D78u;
            goto label_673d78;
        }
    }
    ctx->pc = 0x673D48u;
    // 0x673d48: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x673d48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x673d4c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x673D4Cu;
    {
        const bool branch_taken_0x673d4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x673d4c) {
            ctx->pc = 0x673D60u;
            goto label_673d60;
        }
    }
    ctx->pc = 0x673D54u;
    // 0x673d54: 0xc19cf06  jal         func_673C18
    ctx->pc = 0x673D54u;
    SET_GPR_U32(ctx, 31, 0x673D5Cu);
    ctx->pc = 0x673C18u;
    goto label_673c18;
    ctx->pc = 0x673D5Cu;
label_673d5c:
    // 0x673d5c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x673d5cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_673d60:
    // 0x673d60: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x673D60u;
    {
        const bool branch_taken_0x673d60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x673D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D60u;
        // 0x673d64: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x673d60) {
            ctx->pc = 0x673D78u;
            goto label_673d78;
        }
    }
    ctx->pc = 0x673D68u;
    // 0x673d68: 0xc19cf64  jal         func_673D90
    ctx->pc = 0x673D68u;
    SET_GPR_U32(ctx, 31, 0x673D70u);
    ctx->pc = 0x673D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x673D90u, 0x673D68u, 0x673D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x673D70u;
label_673d70:
    // 0x673d70: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x673d70u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673d74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x673d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_673d78:
    // 0x673d78: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x673d78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x673d7c: 0x3e00008  jr          $ra
    ctx->pc = 0x673D7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D7Cu;
        // 0x673d80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673D7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673D84u;
    // 0x673d84: 0x0  nop
    ctx->pc = 0x673d84u;
    // NOP
    // 0x673d88: 0x3e00008  jr          $ra
    ctx->pc = 0x673D88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x673D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x673D88u;
        // 0x673d8c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x673D88u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x673D90u;
}
