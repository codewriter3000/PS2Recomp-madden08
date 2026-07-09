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

// Function: sub_00383AA8
// Address: 0x383aa8 - 0x383bf0
void sub_00383AA8_0x383aa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00383AA8_0x383aa8");
#endif

    switch (ctx->pc) {
        case 0x383ae4u: goto label_383ae4;
        case 0x383b00u: goto label_383b00;
        case 0x383b1cu: goto label_383b1c;
        case 0x383b64u: goto label_383b64;
        case 0x383b88u: goto label_383b88;
        case 0x383bb8u: goto label_383bb8;
        case 0x383bd4u: goto label_383bd4;
        default: break;
    }

    ctx->pc = 0x383aa8u;

    // 0x383aa8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x383aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x383aac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x383aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x383ab0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x383ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x383ab4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x383ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x383ab8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x383ab8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383abc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383abcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x383ac0: 0x27935a68  addiu       $s3, $gp, 0x5A68
    ctx->pc = 0x383ac0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 28), 23144));
    // 0x383ac4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x383ac4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x383ac8: 0x8e220018  lw          $v0, 0x18($s1)
    ctx->pc = 0x383ac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x383acc: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x383accu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x383ad0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x383ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x383ad4: 0x531021  addu        $v0, $v0, $s3
    ctx->pc = 0x383ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 19)));
    // 0x383ad8: 0x8c520000  lw          $s2, 0x0($v0)
    ctx->pc = 0x383ad8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x383adc: 0xc115d5a  jal         func_457568
    ctx->pc = 0x383ADCu;
    SET_GPR_U32(ctx, 31, 0x383AE4u);
    ctx->pc = 0x383AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383ADCu;
    // 0x383ae0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383ADCu, 0x383AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383AE4u;
label_383ae4:
    // 0x383ae4: 0x8e300018  lw          $s0, 0x18($s1)
    ctx->pc = 0x383ae4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x383ae8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x383ae8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383aec: 0xae32001c  sw          $s2, 0x1C($s1)
    ctx->pc = 0x383aecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 18));
    // 0x383af0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x383af0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x383af4: 0x2138021  addu        $s0, $s0, $s3
    ctx->pc = 0x383af4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
    // 0x383af8: 0xc115d5a  jal         func_457568
    ctx->pc = 0x383AF8u;
    SET_GPR_U32(ctx, 31, 0x383B00u);
    ctx->pc = 0x383AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383AF8u;
    // 0x383afc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383AF8u, 0x383B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383B00u;
label_383b00:
    // 0x383b00: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383b00u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383b04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383b04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383b08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x383b08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383b0c: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x383b0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x383b10: 0x24a502f0  addiu       $a1, $a1, 0x2F0
    ctx->pc = 0x383b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 752));
    // 0x383b14: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383B14u;
    SET_GPR_U32(ctx, 31, 0x383B1Cu);
    ctx->pc = 0x383B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383B14u;
    // 0x383b18: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383B14u, 0x383B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383B1Cu;
label_383b1c:
    // 0x383b1c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x383b1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x383b20: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x383b20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x383b24: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x383b24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x383b28: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x383b28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x383b2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383b2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x383b30: 0x3e00008  jr          $ra
    ctx->pc = 0x383B30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383B30u;
        // 0x383b34: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383B30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383B38u;
    // 0x383b38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x383b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x383b3c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x383b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x383b40: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x383b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x383b44: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x383b44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383b48: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x383b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x383b4c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x383b4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383b50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x383b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x383b54: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x383b54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383b58: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x383b58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383b5c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x383B5Cu;
    SET_GPR_U32(ctx, 31, 0x383B64u);
    ctx->pc = 0x383B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383B5Cu;
    // 0x383b60: 0x8e040020  lw          $a0, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383B5Cu, 0x383B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383B64u;
label_383b64:
    // 0x383b64: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x383b64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x383b68: 0x1222000d  beq         $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x383B68u;
    {
        const bool branch_taken_0x383b68 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x383B6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383B68u;
        // 0x383b6c: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383b68) {
            ctx->pc = 0x383BA0u;
            goto label_383ba0;
        }
    }
    ctx->pc = 0x383B70u;
    // 0x383b70: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x383b70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x383b74: 0x56220012  bnel        $s1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x383B74u;
    {
        const bool branch_taken_0x383b74 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x383b74) {
            ctx->pc = 0x383B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x383B74u;
            // 0x383b78: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x383BC0u;
            goto label_383bc0;
        }
    }
    ctx->pc = 0x383B7Cu;
    // 0x383b7c: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x383b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x383b80: 0xc115d5a  jal         func_457568
    ctx->pc = 0x383B80u;
    SET_GPR_U32(ctx, 31, 0x383B88u);
    ctx->pc = 0x383B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383B80u;
    // 0x383b84: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x383B80u, 0x383B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383B88u;
label_383b88:
    // 0x383b88: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383b88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383b8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383b8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383b90: 0xae12001c  sw          $s2, 0x1C($s0)
    ctx->pc = 0x383b90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 18));
    // 0x383b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383b98: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x383B98u;
    {
        const bool branch_taken_0x383b98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383B98u;
        // 0x383b9c: 0x24a50260  addiu       $a1, $a1, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 608));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383b98) {
            ctx->pc = 0x383BB0u;
            goto label_383bb0;
        }
    }
    ctx->pc = 0x383BA0u;
label_383ba0:
    // 0x383ba0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x383ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
    // 0x383ba4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383ba4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383ba8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383bac: 0x24a50270  addiu       $a1, $a1, 0x270
    ctx->pc = 0x383bacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 624));
label_383bb0:
    // 0x383bb0: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383BB0u;
    SET_GPR_U32(ctx, 31, 0x383BB8u);
    ctx->pc = 0x383BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383BB0u;
    // 0x383bb4: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383BB0u, 0x383BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383BB8u;
label_383bb8:
    // 0x383bb8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x383BB8u;
    {
        const bool branch_taken_0x383bb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x383BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383BB8u;
        // 0x383bbc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x383bb8) {
            ctx->pc = 0x383BD8u;
            goto label_383bd8;
        }
    }
    ctx->pc = 0x383BC0u;
label_383bc0:
    // 0x383bc0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x383bc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x383bc4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x383bc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x383bc8: 0x24a50280  addiu       $a1, $a1, 0x280
    ctx->pc = 0x383bc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 640));
    // 0x383bcc: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x383BCCu;
    SET_GPR_U32(ctx, 31, 0x383BD4u);
    ctx->pc = 0x383BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x383BCCu;
    // 0x383bd0: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x383BCCu, 0x383BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x383BD4u;
label_383bd4:
    // 0x383bd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x383bd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_383bd8:
    // 0x383bd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x383bd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x383bdc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x383bdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x383be0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x383be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x383be4: 0x3e00008  jr          $ra
    ctx->pc = 0x383BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x383BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x383BE4u;
        // 0x383be8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x383BE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x383BECu;
    // 0x383bec: 0x0  nop
    ctx->pc = 0x383becu;
    // NOP
}
