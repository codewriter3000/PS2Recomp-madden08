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

// Function: FUN_0023ecd8
// Address: 0x23ecd8 - 0x23ed88
void FUN_0023ecd8_0x23ecd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023ecd8_0x23ecd8");
#endif

    switch (ctx->pc) {
        case 0x23ed00u: goto label_23ed00;
        case 0x23ed48u: goto label_23ed48;
        case 0x23ed5cu: goto label_23ed5c;
        case 0x23ed70u: goto label_23ed70;
        default: break;
    }

    ctx->pc = 0x23ecd8u;

    // 0x23ecd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x23ecd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x23ecdc: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x23ecdcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x23ece0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x23ece0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x23ece4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x23ece4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x23ece8: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x23ece8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x23ecec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x23ececu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x23ecf0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x23ecf0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ecf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23ecf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23ecf8: 0xc08face  jal         func_23EB38
    ctx->pc = 0x23ECF8u;
    SET_GPR_U32(ctx, 31, 0x23ED00u);
    ctx->pc = 0x23ECFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ECF8u;
    // 0x23ecfc: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23EB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23EB38u, 0x23ECF8u, 0x23ED00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ED00u;
label_23ed00:
    // 0x23ed00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x23ed00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ed04: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23ed04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x23ed08: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x23ED08u;
    {
        const bool branch_taken_0x23ed08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23ED0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED08u;
        // 0x23ed0c: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed08) {
            ctx->pc = 0x23ED50u;
            goto label_23ed50;
        }
    }
    ctx->pc = 0x23ED10u;
    // 0x23ed10: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x23ed10u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x23ed14: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x23ED14u;
    {
        const bool branch_taken_0x23ed14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x23ed14) {
            ctx->pc = 0x23ED18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x23ED14u;
            // 0x23ed18: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x23ED2Cu;
            goto label_23ed2c;
        }
    }
    ctx->pc = 0x23ED1Cu;
    // 0x23ed1c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23ED1Cu;
    {
        const bool branch_taken_0x23ed1c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED1Cu;
        // 0x23ed20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed1c) {
            ctx->pc = 0x23ED3Cu;
            goto label_23ed3c;
        }
    }
    ctx->pc = 0x23ED24u;
    // 0x23ed24: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x23ED24u;
    {
        const bool branch_taken_0x23ed24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED24u;
        // 0x23ed28: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed24) {
            ctx->pc = 0x23ED78u;
            goto label_23ed78;
        }
    }
    ctx->pc = 0x23ED2Cu;
label_23ed2c:
    // 0x23ed2c: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x23ED2Cu;
    {
        const bool branch_taken_0x23ed2c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x23ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED2Cu;
        // 0x23ed30: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed2c) {
            ctx->pc = 0x23ED64u;
            goto label_23ed64;
        }
    }
    ctx->pc = 0x23ED34u;
    // 0x23ed34: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x23ED34u;
    {
        const bool branch_taken_0x23ed34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED34u;
        // 0x23ed38: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed34) {
            ctx->pc = 0x23ED78u;
            goto label_23ed78;
        }
    }
    ctx->pc = 0x23ED3Cu;
label_23ed3c:
    // 0x23ed3c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23ed3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ed40: 0xc1b84d4  jal         func_6E1350
    ctx->pc = 0x23ED40u;
    SET_GPR_U32(ctx, 31, 0x23ED48u);
    ctx->pc = 0x23ED44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ED40u;
    // 0x23ed44: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1350u, 0x23ED40u, 0x23ED48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ED48u;
label_23ed48:
    // 0x23ed48: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23ED48u;
    {
        const bool branch_taken_0x23ed48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED48u;
        // 0x23ed4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed48) {
            ctx->pc = 0x23ED74u;
            goto label_23ed74;
        }
    }
    ctx->pc = 0x23ED50u;
label_23ed50:
    // 0x23ed50: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23ed50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ed54: 0xc1b8496  jal         func_6E1258
    ctx->pc = 0x23ED54u;
    SET_GPR_U32(ctx, 31, 0x23ED5Cu);
    ctx->pc = 0x23ED58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ED54u;
    // 0x23ed58: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E1258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E1258u, 0x23ED54u, 0x23ED5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ED5Cu;
label_23ed5c:
    // 0x23ed5c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23ED5Cu;
    {
        const bool branch_taken_0x23ed5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23ED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED5Cu;
        // 0x23ed60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23ed5c) {
            ctx->pc = 0x23ED74u;
            goto label_23ed74;
        }
    }
    ctx->pc = 0x23ED64u;
label_23ed64:
    // 0x23ed64: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23ed64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23ed68: 0xc1b8538  jal         func_6E14E0
    ctx->pc = 0x23ED68u;
    SET_GPR_U32(ctx, 31, 0x23ED70u);
    ctx->pc = 0x23ED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23ED68u;
    // 0x23ed6c: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E14E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E14E0u, 0x23ED68u, 0x23ED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23ED70u;
label_23ed70:
    // 0x23ed70: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x23ed70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_23ed74:
    // 0x23ed74: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x23ed74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_23ed78:
    // 0x23ed78: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x23ed78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23ed7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23ed7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23ed80: 0x3e00008  jr          $ra
    ctx->pc = 0x23ED80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23ED84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23ED80u;
        // 0x23ed84: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23ED80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23ED88u;
}
