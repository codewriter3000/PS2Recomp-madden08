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

// Function: sub_005DDC10
// Address: 0x5ddc10 - 0x5ddcf0
void sub_005DDC10_0x5ddc10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005DDC10_0x5ddc10");
#endif

    switch (ctx->pc) {
        case 0x5ddc84u: goto label_5ddc84;
        case 0x5ddca0u: goto label_5ddca0;
        case 0x5ddcbcu: goto label_5ddcbc;
        case 0x5ddcd0u: goto label_5ddcd0;
        default: break;
    }

    ctx->pc = 0x5ddc10u;

    // 0x5ddc10: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5ddc10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5ddc14: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5ddc14u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5ddc18: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5ddc18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5ddc1c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5ddc1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5ddc20: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5ddc20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddc24: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5ddc24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5ddc28: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5ddc28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddc2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5ddc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5ddc30: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x5ddc30u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ddc34: 0x10b20006  beq         $a1, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DDC34u;
    {
        const bool branch_taken_0x5ddc34 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 18));
        ctx->pc = 0x5DDC38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDC34u;
        // 0x5ddc38: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddc34) {
            ctx->pc = 0x5DDC50u;
            goto label_5ddc50;
        }
    }
    ctx->pc = 0x5DDC3Cu;
    // 0x5ddc3c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5ddc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ddc40: 0x10a20006  beq         $a1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DDC40u;
    {
        const bool branch_taken_0x5ddc40 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x5DDC44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDC40u;
        // 0x5ddc44: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddc40) {
            ctx->pc = 0x5DDC5Cu;
            goto label_5ddc5c;
        }
    }
    ctx->pc = 0x5DDC48u;
    // 0x5ddc48: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x5DDC48u;
    {
        const bool branch_taken_0x5ddc48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDC48u;
        // 0x5ddc4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddc48) {
            ctx->pc = 0x5DDCD8u;
            goto label_5ddcd8;
        }
    }
    ctx->pc = 0x5DDC50u;
label_5ddc50:
    // 0x5ddc50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5ddc50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ddc54: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x5DDC54u;
    {
        const bool branch_taken_0x5ddc54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDC54u;
        // 0x5ddc58: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddc54) {
            ctx->pc = 0x5DDCD4u;
            goto label_5ddcd4;
        }
    }
    ctx->pc = 0x5DDC5Cu;
label_5ddc5c:
    // 0x5ddc5c: 0x3c08005e  lui         $t0, 0x5E
    ctx->pc = 0x5ddc5cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)94 << 16));
    // 0x5ddc60: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ddc60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddc64: 0x2508bb10  addiu       $t0, $t0, -0x44F0
    ctx->pc = 0x5ddc64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294949648));
    // 0x5ddc68: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ddc68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddc6c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x5ddc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ddc70: 0x24070024  addiu       $a3, $zero, 0x24
    ctx->pc = 0x5ddc70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x5ddc74: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x5ddc74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddc78: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x5ddc78u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddc7c: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x5DDC7Cu;
    SET_GPR_U32(ctx, 31, 0x5DDC84u);
    ctx->pc = 0x5DDC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDC7Cu;
    // 0x5ddc80: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x5DDC7Cu, 0x5DDC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDC84u;
label_5ddc84:
    // 0x5ddc84: 0x8e020040  lw          $v0, 0x40($s0)
    ctx->pc = 0x5ddc84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x5ddc88: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5DDC88u;
    {
        const bool branch_taken_0x5ddc88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5ddc88) {
            ctx->pc = 0x5DDC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DDC88u;
            // 0x5ddc8c: 0x8e02001c  lw          $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DDCA8u;
            goto label_5ddca8;
        }
    }
    ctx->pc = 0x5DDC90u;
    // 0x5ddc90: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ddc90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddc94: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5ddc94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddc98: 0xc176e36  jal         func_5DB8D8
    ctx->pc = 0x5DDC98u;
    SET_GPR_U32(ctx, 31, 0x5DDCA0u);
    ctx->pc = 0x5DDC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDC98u;
    // 0x5ddc9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB8D8u, 0x5DDC98u, 0x5DDCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDCA0u;
label_5ddca0:
    // 0x5ddca0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5DDCA0u;
    {
        const bool branch_taken_0x5ddca0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDCA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDCA0u;
        // 0x5ddca4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddca0) {
            ctx->pc = 0x5DDCD4u;
            goto label_5ddcd4;
        }
    }
    ctx->pc = 0x5DDCA8u;
label_5ddca8:
    // 0x5ddca8: 0x14520006  bne         $v0, $s2, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DDCA8u;
    {
        const bool branch_taken_0x5ddca8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x5DDCACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDCA8u;
        // 0x5ddcac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddca8) {
            ctx->pc = 0x5DDCC4u;
            goto label_5ddcc4;
        }
    }
    ctx->pc = 0x5DDCB0u;
    // 0x5ddcb0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5ddcb0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddcb4: 0xc176ec0  jal         func_5DBB00
    ctx->pc = 0x5DDCB4u;
    SET_GPR_U32(ctx, 31, 0x5DDCBCu);
    ctx->pc = 0x5DDCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDCB4u;
    // 0x5ddcb8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBB00u, 0x5DDCB4u, 0x5DDCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDCBCu;
label_5ddcbc:
    // 0x5ddcbc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5DDCBCu;
    {
        const bool branch_taken_0x5ddcbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DDCC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDCBCu;
        // 0x5ddcc0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ddcbc) {
            ctx->pc = 0x5DDCD4u;
            goto label_5ddcd4;
        }
    }
    ctx->pc = 0x5DDCC4u;
label_5ddcc4:
    // 0x5ddcc4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5ddcc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ddcc8: 0xc176ebc  jal         func_5DBAF0
    ctx->pc = 0x5DDCC8u;
    SET_GPR_U32(ctx, 31, 0x5DDCD0u);
    ctx->pc = 0x5DDCCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DDCC8u;
    // 0x5ddccc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DBAF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DBAF0u, 0x5DDCC8u, 0x5DDCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DDCD0u;
label_5ddcd0:
    // 0x5ddcd0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5ddcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_5ddcd4:
    // 0x5ddcd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5ddcd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_5ddcd8:
    // 0x5ddcd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5ddcd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5ddcdc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5ddcdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5ddce0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5ddce0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5ddce4: 0x3e00008  jr          $ra
    ctx->pc = 0x5DDCE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DDCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DDCE4u;
        // 0x5ddce8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DDCE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DDCECu;
    // 0x5ddcec: 0x0  nop
    ctx->pc = 0x5ddcecu;
    // NOP
}
