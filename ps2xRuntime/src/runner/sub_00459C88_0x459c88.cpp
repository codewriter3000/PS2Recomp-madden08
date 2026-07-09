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

// Function: sub_00459C88
// Address: 0x459c88 - 0x459da8
void sub_00459C88_0x459c88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00459C88_0x459c88");
#endif

    switch (ctx->pc) {
        case 0x459ca8u: goto label_459ca8;
        case 0x459cd4u: goto label_459cd4;
        case 0x459cdcu: goto label_459cdc;
        case 0x459ce4u: goto label_459ce4;
        case 0x459cf8u: goto label_459cf8;
        case 0x459d08u: goto label_459d08;
        case 0x459d14u: goto label_459d14;
        case 0x459d58u: goto label_459d58;
        case 0x459d78u: goto label_459d78;
        case 0x459d90u: goto label_459d90;
        default: break;
    }

    ctx->pc = 0x459c88u;

    // 0x459c88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x459c88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x459c8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x459c8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x459c90: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x459c90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x459c94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x459c94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459c98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x459c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x459c9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459c9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x459ca0: 0xc0f8b6e  jal         func_3E2DB8
    ctx->pc = 0x459CA0u;
    SET_GPR_U32(ctx, 31, 0x459CA8u);
    ctx->pc = 0x459CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459CA0u;
    // 0x459ca4: 0x8c840080  lw          $a0, 0x80($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E2DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E2DB8u, 0x459CA0u, 0x459CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459CA8u;
label_459ca8:
    // 0x459ca8: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x459ca8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x459cac: 0x240300bc  addiu       $v1, $zero, 0xBC
    ctx->pc = 0x459cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    // 0x459cb0: 0x2038018  mult        $s0, $s0, $v1
    ctx->pc = 0x459cb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x459cb4: 0x8ca40018  lw          $a0, 0x18($a1)
    ctx->pc = 0x459cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x459cb8: 0x8c830034  lw          $v1, 0x34($a0)
    ctx->pc = 0x459cb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 52)));
    // 0x459cbc: 0x26100008  addiu       $s0, $s0, 0x8
    ctx->pc = 0x459cbcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x459cc0: 0x8c640028  lw          $a0, 0x28($v1)
    ctx->pc = 0x459cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
    // 0x459cc4: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x459cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x459cc8: 0x24450050  addiu       $a1, $v0, 0x50
    ctx->pc = 0x459cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 80));
    // 0x459ccc: 0xc0dab3e  jal         func_36ACF8
    ctx->pc = 0x459CCCu;
    SET_GPR_U32(ctx, 31, 0x459CD4u);
    ctx->pc = 0x459CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459CCCu;
    // 0x459cd0: 0x845200b4  lh          $s2, 0xB4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 180)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36ACF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36ACF8u, 0x459CCCu, 0x459CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459CD4u;
label_459cd4:
    // 0x459cd4: 0xc117a02  jal         func_45E808
    ctx->pc = 0x459CD4u;
    SET_GPR_U32(ctx, 31, 0x459CDCu);
    ctx->pc = 0x459CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459CD4u;
    // 0x459cd8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x459CD4u, 0x459CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459CDCu;
label_459cdc:
    // 0x459cdc: 0xc117188  jal         func_45C620
    ctx->pc = 0x459CDCu;
    SET_GPR_U32(ctx, 31, 0x459CE4u);
    ctx->pc = 0x459CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459CDCu;
    // 0x459ce0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x459CDCu, 0x459CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459CE4u;
label_459ce4:
    // 0x459ce4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x459ce4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459ce8: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x459ce8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x459cec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x459cecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459cf0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x459CF0u;
    SET_GPR_U32(ctx, 31, 0x459CF8u);
    ctx->pc = 0x459CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459CF0u;
    // 0x459cf4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x459CF0u, 0x459CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459CF8u;
label_459cf8:
    // 0x459cf8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x459cf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459cfc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x459cfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459d00: 0xc117b8c  jal         func_45EE30
    ctx->pc = 0x459D00u;
    SET_GPR_U32(ctx, 31, 0x459D08u);
    ctx->pc = 0x459D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459D00u;
    // 0x459d04: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EE30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EE30u, 0x459D00u, 0x459D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459D08u;
label_459d08:
    // 0x459d08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x459d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459d0c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x459D0Cu;
    SET_GPR_U32(ctx, 31, 0x459D14u);
    ctx->pc = 0x459D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459D0Cu;
    // 0x459d10: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x459D0Cu, 0x459D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459D14u;
label_459d14:
    // 0x459d14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x459d14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x459d18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x459d18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x459d1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x459d1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x459d20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459d20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x459d24: 0x3e00008  jr          $ra
    ctx->pc = 0x459D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459D24u;
        // 0x459d28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459D2Cu;
    // 0x459d2c: 0x0  nop
    ctx->pc = 0x459d2cu;
    // NOP
    // 0x459d30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x459d30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x459d34: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x459d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x459d38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x459d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x459d3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x459d3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459d40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x459d40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x459d44: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x459d44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x459d48: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x459D48u;
    {
        const bool branch_taken_0x459d48 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x459D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459D48u;
        // 0x459d4c: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459d48) {
            ctx->pc = 0x459D60u;
            goto label_459d60;
        }
    }
    ctx->pc = 0x459D50u;
    // 0x459d50: 0xc1167e2  jal         func_459F88
    ctx->pc = 0x459D50u;
    SET_GPR_U32(ctx, 31, 0x459D58u);
    ctx->pc = 0x459D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459D50u;
    // 0x459d54: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459F88u, 0x459D50u, 0x459D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459D58u;
label_459d58:
    // 0x459d58: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x459D58u;
    {
        const bool branch_taken_0x459d58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x459D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459D58u;
        // 0x459d5c: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459d58) {
            ctx->pc = 0x459D7Cu;
            goto label_459d7c;
        }
    }
    ctx->pc = 0x459D60u;
label_459d60:
    // 0x459d60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x459d60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x459d64: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x459D64u;
    {
        const bool branch_taken_0x459d64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x459d64) {
            ctx->pc = 0x459D68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x459D64u;
            // 0x459d68: 0x8e03000c  lw          $v1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x459D7Cu;
            goto label_459d7c;
        }
    }
    ctx->pc = 0x459D6Cu;
    // 0x459d6c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x459d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x459d70: 0xc11676a  jal         func_459DA8
    ctx->pc = 0x459D70u;
    SET_GPR_U32(ctx, 31, 0x459D78u);
    ctx->pc = 0x459D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459D70u;
    // 0x459d74: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459DA8u, 0x459D70u, 0x459D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459D78u;
label_459d78:
    // 0x459d78: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x459d78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_459d7c:
    // 0x459d7c: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x459d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x459d80: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x459D80u;
    {
        const bool branch_taken_0x459d80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x459D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459D80u;
        // 0x459d84: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x459d80) {
            ctx->pc = 0x459D94u;
            goto label_459d94;
        }
    }
    ctx->pc = 0x459D88u;
    // 0x459d88: 0xc1168a8  jal         func_45A2A0
    ctx->pc = 0x459D88u;
    SET_GPR_U32(ctx, 31, 0x459D90u);
    ctx->pc = 0x459D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x459D88u;
    // 0x459d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45A2A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45A2A0u, 0x459D88u, 0x459D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x459D90u;
label_459d90:
    // 0x459d90: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x459d90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_459d94:
    // 0x459d94: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x459d94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x459d98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x459d98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x459d9c: 0x3e00008  jr          $ra
    ctx->pc = 0x459D9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x459DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x459D9Cu;
        // 0x459da0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x459D9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x459DA4u;
    // 0x459da4: 0x0  nop
    ctx->pc = 0x459da4u;
    // NOP
}
