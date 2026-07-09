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

// Function: sub_0081A9F8
// Address: 0x81a9f8 - 0x81aab0
void sub_0081A9F8_0x81a9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081A9F8_0x81a9f8");
#endif

    switch (ctx->pc) {
        case 0x81a9f8u: goto label_81a9f8;
        case 0x81a9fcu: goto label_81a9fc;
        case 0x81aa00u: goto label_81aa00;
        case 0x81aa04u: goto label_81aa04;
        case 0x81aa08u: goto label_81aa08;
        case 0x81aa0cu: goto label_81aa0c;
        case 0x81aa10u: goto label_81aa10;
        case 0x81aa14u: goto label_81aa14;
        case 0x81aa18u: goto label_81aa18;
        case 0x81aa1cu: goto label_81aa1c;
        case 0x81aa20u: goto label_81aa20;
        case 0x81aa24u: goto label_81aa24;
        case 0x81aa28u: goto label_81aa28;
        case 0x81aa2cu: goto label_81aa2c;
        case 0x81aa30u: goto label_81aa30;
        case 0x81aa34u: goto label_81aa34;
        case 0x81aa38u: goto label_81aa38;
        case 0x81aa3cu: goto label_81aa3c;
        case 0x81aa40u: goto label_81aa40;
        case 0x81aa44u: goto label_81aa44;
        case 0x81aa48u: goto label_81aa48;
        case 0x81aa4cu: goto label_81aa4c;
        case 0x81aa50u: goto label_81aa50;
        case 0x81aa54u: goto label_81aa54;
        case 0x81aa58u: goto label_81aa58;
        case 0x81aa5cu: goto label_81aa5c;
        case 0x81aa60u: goto label_81aa60;
        case 0x81aa64u: goto label_81aa64;
        case 0x81aa68u: goto label_81aa68;
        case 0x81aa6cu: goto label_81aa6c;
        case 0x81aa70u: goto label_81aa70;
        case 0x81aa74u: goto label_81aa74;
        case 0x81aa78u: goto label_81aa78;
        case 0x81aa7cu: goto label_81aa7c;
        case 0x81aa80u: goto label_81aa80;
        case 0x81aa84u: goto label_81aa84;
        case 0x81aa88u: goto label_81aa88;
        case 0x81aa8cu: goto label_81aa8c;
        case 0x81aa90u: goto label_81aa90;
        case 0x81aa94u: goto label_81aa94;
        case 0x81aa98u: goto label_81aa98;
        case 0x81aa9cu: goto label_81aa9c;
        case 0x81aaa0u: goto label_81aaa0;
        case 0x81aaa4u: goto label_81aaa4;
        case 0x81aaa8u: goto label_81aaa8;
        case 0x81aaacu: goto label_81aaac;
        default: break;
    }

    ctx->pc = 0x81a9f8u;

label_81a9f8:
    // 0x81a9f8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x81a9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_81a9fc:
    // 0x81a9fc: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81a9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_81aa00:
    // 0x81aa00: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x81aa00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_81aa04:
    // 0x81aa04: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x81aa04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_81aa08:
    // 0x81aa08: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x81aa08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_81aa0c:
    // 0x81aa0c: 0x8c64e4b0  lw          $a0, -0x1B50($v1)
    ctx->pc = 0x81aa0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960304)));
label_81aa10:
    // 0x81aa10: 0x141080  sll         $v0, $s4, 2
    ctx->pc = 0x81aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 20), 2));
label_81aa14:
    // 0x81aa14: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x81aa14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_81aa18:
    // 0x81aa18: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x81aa18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_81aa1c:
    // 0x81aa1c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x81aa1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_81aa20:
    // 0x81aa20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x81aa20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_81aa24:
    // 0x81aa24: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x81aa24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_81aa28:
    // 0x81aa28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81aa28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_81aa2c:
    // 0x81aa2c: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x81aa2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_81aa30:
    // 0x81aa30: 0x8c530000  lw          $s3, 0x0($v0)
    ctx->pc = 0x81aa30u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_81aa34:
    // 0x81aa34: 0x8e63000c  lw          $v1, 0xC($s3)
    ctx->pc = 0x81aa34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_81aa38:
    // 0x81aa38: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
label_81aa3c:
    if (ctx->pc == 0x81AA3Cu) {
        ctx->pc = 0x81AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA38u;
        // 0x81aa3c: 0x30b500ff  andi        $s5, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x81AA40u;
        goto label_81aa40;
    }
    ctx->pc = 0x81AA38u;
    {
        const bool branch_taken_0x81aa38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x81AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA38u;
        // 0x81aa3c: 0x30b500ff  andi        $s5, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 21, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81aa38) {
            ctx->pc = 0x81AA78u;
            goto label_81aa78;
        }
    }
    ctx->pc = 0x81AA40u;
label_81aa40:
    // 0x81aa40: 0x26710010  addiu       $s1, $s3, 0x10
    ctx->pc = 0x81aa40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 16));
label_81aa44:
    // 0x81aa44: 0x0  nop
    ctx->pc = 0x81aa44u;
    // NOP
label_81aa48:
    // 0x81aa48: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x81aa48u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_81aa4c:
    // 0x81aa4c: 0x52000006  beql        $s0, $zero, . + 4 + (0x6 << 2)
label_81aa50:
    if (ctx->pc == 0x81AA50u) {
        ctx->pc = 0x81AA50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA4Cu;
        // 0x81aa50: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81AA54u;
        goto label_81aa54;
    }
    ctx->pc = 0x81AA4Cu;
    {
        const bool branch_taken_0x81aa4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x81aa4c) {
            ctx->pc = 0x81AA50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81AA4Cu;
            // 0x81aa50: 0x8e62000c  lw          $v0, 0xC($s3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81AA68u;
            goto label_81aa68;
        }
    }
    ctx->pc = 0x81AA54u;
label_81aa54:
    // 0x81aa54: 0xc206a62  jal         func_81A988
label_81aa58:
    if (ctx->pc == 0x81AA58u) {
        ctx->pc = 0x81AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA54u;
        // 0x81aa58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81AA5Cu;
        goto label_81aa5c;
    }
    ctx->pc = 0x81AA54u;
    SET_GPR_U32(ctx, 31, 0x81AA5Cu);
    ctx->pc = 0x81AA58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AA54u;
    // 0x81aa58: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A988u, 0x81AA54u, 0x81AA5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AA5Cu;
label_81aa5c:
    // 0x81aa5c: 0x200f809  jalr        $s0
label_81aa60:
    if (ctx->pc == 0x81AA60u) {
        ctx->pc = 0x81AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA5Cu;
        // 0x81aa60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81AA64u;
        goto label_81aa64;
    }
    ctx->pc = 0x81AA5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 16);
        SET_GPR_U32(ctx, 31, 0x81AA64u);
        ctx->pc = 0x81AA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA5Cu;
        // 0x81aa60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AA5Cu, 0x81AA64u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x81AA64u;
label_81aa64:
    // 0x81aa64: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x81aa64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
label_81aa68:
    // 0x81aa68: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x81aa68u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_81aa6c:
    // 0x81aa6c: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x81aa6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_81aa70:
    // 0x81aa70: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
label_81aa74:
    if (ctx->pc == 0x81AA74u) {
        ctx->pc = 0x81AA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA70u;
        // 0x81aa74: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81AA78u;
        goto label_81aa78;
    }
    ctx->pc = 0x81AA70u;
    {
        const bool branch_taken_0x81aa70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81AA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA70u;
        // 0x81aa74: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81aa70) {
            ctx->pc = 0x81AA48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81aa48;
        }
    }
    ctx->pc = 0x81AA78u;
label_81aa78:
    // 0x81aa78: 0x12a00004  beqz        $s5, . + 4 + (0x4 << 2)
label_81aa7c:
    if (ctx->pc == 0x81AA7Cu) {
        ctx->pc = 0x81AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA78u;
        // 0x81aa7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81AA80u;
        goto label_81aa80;
    }
    ctx->pc = 0x81AA78u;
    {
        const bool branch_taken_0x81aa78 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x81AA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AA78u;
        // 0x81aa7c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81aa78) {
            ctx->pc = 0x81AA8Cu;
            goto label_81aa8c;
        }
    }
    ctx->pc = 0x81AA80u;
label_81aa80:
    // 0x81aa80: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x81aa80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_81aa84:
    // 0x81aa84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x81aa84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_81aa88:
    // 0x81aa88: 0xae620004  sw          $v0, 0x4($s3)
    ctx->pc = 0x81aa88u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 2));
label_81aa8c:
    // 0x81aa8c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x81aa8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_81aa90:
    // 0x81aa90: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x81aa90u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_81aa94:
    // 0x81aa94: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x81aa94u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_81aa98:
    // 0x81aa98: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x81aa98u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_81aa9c:
    // 0x81aa9c: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x81aa9cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_81aaa0:
    // 0x81aaa0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81aaa0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_81aaa4:
    // 0x81aaa4: 0x3e00008  jr          $ra
label_81aaa8:
    if (ctx->pc == 0x81AAA8u) {
        ctx->pc = 0x81AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AAA4u;
        // 0x81aaa8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x81AAACu;
        goto label_81aaac;
    }
    ctx->pc = 0x81AAA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AAA4u;
        // 0x81aaa8: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AAA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AAACu;
label_81aaac:
    // 0x81aaac: 0x0  nop
    ctx->pc = 0x81aaacu;
    // NOP
}
