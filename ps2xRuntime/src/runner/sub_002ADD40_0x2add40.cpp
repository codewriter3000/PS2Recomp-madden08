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

// Function: sub_002ADD40
// Address: 0x2add40 - 0x2ade28
void sub_002ADD40_0x2add40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002ADD40_0x2add40");
#endif

    switch (ctx->pc) {
        case 0x2add64u: goto label_2add64;
        case 0x2add6cu: goto label_2add6c;
        case 0x2add74u: goto label_2add74;
        case 0x2addb0u: goto label_2addb0;
        case 0x2addccu: goto label_2addcc;
        case 0x2adddcu: goto label_2adddc;
        case 0x2addf8u: goto label_2addf8;
        case 0x2ade08u: goto label_2ade08;
        default: break;
    }

    ctx->pc = 0x2add40u;

    // 0x2add40: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2add40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2add44: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2add44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2add48: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2add48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2add4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2add4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2add50: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2add50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2add54: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2add54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2add58: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x2add58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x2add5c: 0xc0aadfa  jal         func_2AB7E8
    ctx->pc = 0x2ADD5Cu;
    SET_GPR_U32(ctx, 31, 0x2ADD64u);
    ctx->pc = 0x2ADD60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADD5Cu;
    // 0x2add60: 0x100902d  daddu       $s2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB7E8u, 0x2ADD5Cu, 0x2ADD64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADD64u;
label_2add64:
    // 0x2add64: 0xc0aae08  jal         func_2AB820
    ctx->pc = 0x2ADD64u;
    SET_GPR_U32(ctx, 31, 0x2ADD6Cu);
    ctx->pc = 0x2ADD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADD64u;
    // 0x2add68: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB820u, 0x2ADD64u, 0x2ADD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADD6Cu;
label_2add6c:
    // 0x2add6c: 0xc0aae16  jal         func_2AB858
    ctx->pc = 0x2ADD6Cu;
    SET_GPR_U32(ctx, 31, 0x2ADD74u);
    ctx->pc = 0x2ADD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADD6Cu;
    // 0x2add70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AB858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AB858u, 0x2ADD6Cu, 0x2ADD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADD74u;
label_2add74:
    // 0x2add74: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2add74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2add78: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x2add78u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2add7c: 0x24a50718  addiu       $a1, $a1, 0x718
    ctx->pc = 0x2add7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1816));
    // 0x2add80: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x2add80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x2add84: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x2add84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    // 0x2add88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2add88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2add8c: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x2add8cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x2add90: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2add90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2add94: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2add94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2add98: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x2add98u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2add9c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2add9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2adda0: 0x37a80008  ori         $t0, $sp, 0x8
    ctx->pc = 0x2adda0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x2adda4: 0x37a9000c  ori         $t1, $sp, 0xC
    ctx->pc = 0x2adda4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x2adda8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2ADDA8u;
    SET_GPR_U32(ctx, 31, 0x2ADDB0u);
    ctx->pc = 0x2ADDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADDA8u;
    // 0x2addac: 0x27aa0010  addiu       $t2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2ADDA8u, 0x2ADDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADDB0u;
label_2addb0:
    // 0x2addb0: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x2ADDB0u;
    {
        const bool branch_taken_0x2addb0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ADDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADDB0u;
        // 0x2addb4: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2addb0) {
            ctx->pc = 0x2ADDE4u;
            goto label_2adde4;
        }
    }
    ctx->pc = 0x2ADDB8u;
    // 0x2addb8: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2addb8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2addbc: 0x2610d848  addiu       $s0, $s0, -0x27B8
    ctx->pc = 0x2addbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957128));
    // 0x2addc0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2addc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2addc4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ADDC4u;
    SET_GPR_U32(ctx, 31, 0x2ADDCCu);
    ctx->pc = 0x2ADDC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADDC4u;
    // 0x2addc8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ADDC4u, 0x2ADDCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADDCCu;
label_2addcc:
    // 0x2addcc: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x2addccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2addd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2addd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2addd4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ADDD4u;
    SET_GPR_U32(ctx, 31, 0x2ADDDCu);
    ctx->pc = 0x2ADDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADDD4u;
    // 0x2addd8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ADDD4u, 0x2ADDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADDDCu;
label_2adddc:
    // 0x2adddc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x2ADDDCu;
    {
        const bool branch_taken_0x2adddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ADDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADDDCu;
        // 0x2adde0: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2adddc) {
            ctx->pc = 0x2ADE0Cu;
            goto label_2ade0c;
        }
    }
    ctx->pc = 0x2ADDE4u;
label_2adde4:
    // 0x2adde4: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x2adde4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2adde8: 0x2610d848  addiu       $s0, $s0, -0x27B8
    ctx->pc = 0x2adde8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294957128));
    // 0x2addec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2addecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2addf0: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ADDF0u;
    SET_GPR_U32(ctx, 31, 0x2ADDF8u);
    ctx->pc = 0x2ADDF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADDF0u;
    // 0x2addf4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ADDF0u, 0x2ADDF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADDF8u;
label_2addf8:
    // 0x2addf8: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x2addf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2addfc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2addfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ade00: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2ADE00u;
    SET_GPR_U32(ctx, 31, 0x2ADE08u);
    ctx->pc = 0x2ADE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ADE00u;
    // 0x2ade04: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2ADE00u, 0x2ADE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ADE08u;
label_2ade08:
    // 0x2ade08: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x2ade08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_2ade0c:
    // 0x2ade0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2ade0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2ade10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2ade10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2ade14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2ade14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2ade18: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x2ade18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2ade1c: 0x3e00008  jr          $ra
    ctx->pc = 0x2ADE1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ADE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ADE1Cu;
        // 0x2ade20: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ADE1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2ADE24u;
    // 0x2ade24: 0x0  nop
    ctx->pc = 0x2ade24u;
    // NOP
}
