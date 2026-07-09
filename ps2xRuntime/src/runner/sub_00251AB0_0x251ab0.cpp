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

// Function: sub_00251AB0
// Address: 0x251ab0 - 0x251bc0
void sub_00251AB0_0x251ab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00251AB0_0x251ab0");
#endif

    switch (ctx->pc) {
        case 0x251b00u: goto label_251b00;
        case 0x251b20u: goto label_251b20;
        case 0x251b28u: goto label_251b28;
        case 0x251b40u: goto label_251b40;
        case 0x251b50u: goto label_251b50;
        case 0x251b6cu: goto label_251b6c;
        case 0x251b7cu: goto label_251b7c;
        default: break;
    }

    ctx->pc = 0x251ab0u;

    // 0x251ab0: 0x27bdf980  addiu       $sp, $sp, -0x680
    ctx->pc = 0x251ab0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965632));
    // 0x251ab4: 0x7fb00670  sq          $s0, 0x670($sp)
    ctx->pc = 0x251ab4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1648), GPR_VEC(ctx, 16));
    // 0x251ab8: 0x7fb10660  sq          $s1, 0x660($sp)
    ctx->pc = 0x251ab8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1632), GPR_VEC(ctx, 17));
    // 0x251abc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x251abcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ac0: 0x7fb20650  sq          $s2, 0x650($sp)
    ctx->pc = 0x251ac0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1616), GPR_VEC(ctx, 18));
    // 0x251ac4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x251ac4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ac8: 0x7fb30640  sq          $s3, 0x640($sp)
    ctx->pc = 0x251ac8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1600), GPR_VEC(ctx, 19));
    // 0x251acc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x251accu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ad0: 0x7fb40630  sq          $s4, 0x630($sp)
    ctx->pc = 0x251ad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1584), GPR_VEC(ctx, 20));
    // 0x251ad4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x251ad4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ad8: 0x7fb60610  sq          $s6, 0x610($sp)
    ctx->pc = 0x251ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1552), GPR_VEC(ctx, 22));
    // 0x251adc: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x251adcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ae0: 0x7fb50620  sq          $s5, 0x620($sp)
    ctx->pc = 0x251ae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1568), GPR_VEC(ctx, 21));
    // 0x251ae4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x251ae4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251ae8: 0x1220002a  beqz        $s1, . + 4 + (0x2A << 2)
    ctx->pc = 0x251AE8u;
    {
        const bool branch_taken_0x251ae8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x251AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251AE8u;
        // 0x251aec: 0xffbf0600  sd          $ra, 0x600($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251ae8) {
            ctx->pc = 0x251B94u;
            goto label_251b94;
        }
    }
    ctx->pc = 0x251AF0u;
    // 0x251af0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x251af0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251af4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x251af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251af8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x251AF8u;
    SET_GPR_U32(ctx, 31, 0x251B00u);
    ctx->pc = 0x251AFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251AF8u;
    // 0x251afc: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x251AF8u, 0x251B00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B00u;
label_251b00:
    // 0x251b00: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x251b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x251b04: 0x8f82e620  lw          $v0, -0x19E0($gp)
    ctx->pc = 0x251b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960672)));
    // 0x251b08: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x251b08u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x251b0c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x251b0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b10: 0x24060600  addiu       $a2, $zero, 0x600
    ctx->pc = 0x251b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1536));
    // 0x251b14: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x251b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x251b18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x251B18u;
    SET_GPR_U32(ctx, 31, 0x251B20u);
    ctx->pc = 0x251B1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251B18u;
    // 0x251b1c: 0x8c45001c  lw          $a1, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x251B18u, 0x251B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B20u;
label_251b20:
    // 0x251b20: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x251B20u;
    SET_GPR_U32(ctx, 31, 0x251B28u);
    ctx->pc = 0x251B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251B20u;
    // 0x251b24: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x251B20u, 0x251B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B28u;
label_251b28:
    // 0x251b28: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x251B28u;
    {
        const bool branch_taken_0x251b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x251B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B28u;
        // 0x251b2c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251b28) {
            ctx->pc = 0x251B94u;
            goto label_251b94;
        }
    }
    ctx->pc = 0x251B30u;
    // 0x251b30: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x251b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x251b34: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x251b34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b38: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x251B38u;
    SET_GPR_U32(ctx, 31, 0x251B40u);
    ctx->pc = 0x251B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251B38u;
    // 0x251b3c: 0x24a5bd98  addiu       $a1, $a1, -0x4268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x251B38u, 0x251B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B40u;
label_251b40:
    // 0x251b40: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x251b40u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b44: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x251B44u;
    {
        const bool branch_taken_0x251b44 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x251b44) {
            ctx->pc = 0x251B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251B44u;
            // 0x251b48: 0x7bb00670  lq          $s0, 0x670($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251B98u;
            goto label_251b98;
        }
    }
    ctx->pc = 0x251B4Cu;
    // 0x251b4c: 0x0  nop
    ctx->pc = 0x251b4cu;
    // NOP
label_251b50:
    // 0x251b50: 0x16760008  bne         $s3, $s6, . + 4 + (0x8 << 2)
    ctx->pc = 0x251B50u;
    {
        const bool branch_taken_0x251b50 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 22));
        ctx->pc = 0x251B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251B50u;
        // 0x251b54: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x251b50) {
            ctx->pc = 0x251B74u;
            goto label_251b74;
        }
    }
    ctx->pc = 0x251B58u;
    // 0x251b58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x251b58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b5c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x251b5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x251b60: 0x2646ffff  addiu       $a2, $s2, -0x1
    ctx->pc = 0x251b60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x251b64: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x251B64u;
    SET_GPR_U32(ctx, 31, 0x251B6Cu);
    ctx->pc = 0x251B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251B64u;
    // 0x251b68: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x251B64u, 0x251B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B6Cu;
label_251b6c:
    // 0x251b6c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x251B6Cu;
    {
        const bool branch_taken_0x251b6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x251b6c) {
            ctx->pc = 0x251B84u;
            goto label_251b84;
        }
    }
    ctx->pc = 0x251B74u;
label_251b74:
    // 0x251b74: 0xc1eb9ac  jal         func_7AE6B0
    ctx->pc = 0x251B74u;
    SET_GPR_U32(ctx, 31, 0x251B7Cu);
    ctx->pc = 0x251B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x251B74u;
    // 0x251b78: 0x26a5bd98  addiu       $a1, $s5, -0x4268 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294950296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE6B0u, 0x251B74u, 0x251B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x251B7Cu;
label_251b7c:
    // 0x251b7c: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x251b7cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x251b80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x251b80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_251b84:
    // 0x251b84: 0x56800004  bnel        $s4, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x251B84u;
    {
        const bool branch_taken_0x251b84 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        if (branch_taken_0x251b84) {
            ctx->pc = 0x251B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x251B84u;
            // 0x251b88: 0x7bb00670  lq          $s0, 0x670($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x251B98u;
            goto label_251b98;
        }
    }
    ctx->pc = 0x251B8Cu;
    // 0x251b8c: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x251B8Cu;
    {
        const bool branch_taken_0x251b8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x251b8c) {
            ctx->pc = 0x251B50u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_251b50;
        }
    }
    ctx->pc = 0x251B94u;
label_251b94:
    // 0x251b94: 0x7bb00670  lq          $s0, 0x670($sp)
    ctx->pc = 0x251b94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1648)));
label_251b98:
    // 0x251b98: 0x7bb10660  lq          $s1, 0x660($sp)
    ctx->pc = 0x251b98u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1632)));
    // 0x251b9c: 0x7bb20650  lq          $s2, 0x650($sp)
    ctx->pc = 0x251b9cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1616)));
    // 0x251ba0: 0x7bb30640  lq          $s3, 0x640($sp)
    ctx->pc = 0x251ba0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x251ba4: 0x7bb40630  lq          $s4, 0x630($sp)
    ctx->pc = 0x251ba4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x251ba8: 0x7bb50620  lq          $s5, 0x620($sp)
    ctx->pc = 0x251ba8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x251bac: 0x7bb60610  lq          $s6, 0x610($sp)
    ctx->pc = 0x251bacu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x251bb0: 0xdfbf0600  ld          $ra, 0x600($sp)
    ctx->pc = 0x251bb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x251bb4: 0x3e00008  jr          $ra
    ctx->pc = 0x251BB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x251BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x251BB4u;
        // 0x251bb8: 0x27bd0680  addiu       $sp, $sp, 0x680 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1664));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x251BB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x251BBCu;
    // 0x251bbc: 0x0  nop
    ctx->pc = 0x251bbcu;
    // NOP
}
