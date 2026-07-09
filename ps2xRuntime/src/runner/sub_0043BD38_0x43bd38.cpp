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

// Function: sub_0043BD38
// Address: 0x43bd38 - 0x43bde8
void sub_0043BD38_0x43bd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043BD38_0x43bd38");
#endif

    switch (ctx->pc) {
        case 0x43bd98u: goto label_43bd98;
        case 0x43bdb0u: goto label_43bdb0;
        case 0x43bdc8u: goto label_43bdc8;
        default: break;
    }

    ctx->pc = 0x43bd38u;

    // 0x43bd38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x43bd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x43bd3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bd40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x43bd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x43bd44: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x43bd44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x43bd48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43bd48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43bd4c: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x43BD4Cu;
    {
        const bool branch_taken_0x43bd4c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BD4Cu;
        // 0x43bd50: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bd4c) {
            ctx->pc = 0x43BD90u;
            goto label_43bd90;
        }
    }
    ctx->pc = 0x43BD54u;
    // 0x43bd54: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x43bd54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x43bd58: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BD58u;
    {
        const bool branch_taken_0x43bd58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x43bd58) {
            ctx->pc = 0x43BD78u;
            goto label_43bd78;
        }
    }
    ctx->pc = 0x43BD60u;
    // 0x43bd60: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bd60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bd64: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x43bd64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x43bd68: 0x10820019  beq         $a0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x43BD68u;
    {
        const bool branch_taken_0x43bd68 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BD68u;
        // 0x43bd6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bd68) {
            ctx->pc = 0x43BDD0u;
            goto label_43bdd0;
        }
    }
    ctx->pc = 0x43BD70u;
    // 0x43bd70: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x43BD70u;
    {
        const bool branch_taken_0x43bd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BD70u;
        // 0x43bd74: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bd70) {
            ctx->pc = 0x43BDD8u;
            goto label_43bdd8;
        }
    }
    ctx->pc = 0x43BD78u;
label_43bd78:
    // 0x43bd78: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x43bd78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x43bd7c: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x43bd7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x43bd80: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x43BD80u;
    {
        const bool branch_taken_0x43bd80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x43BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BD80u;
        // 0x43bd84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bd80) {
            ctx->pc = 0x43BDA0u;
            goto label_43bda0;
        }
    }
    ctx->pc = 0x43BD88u;
    // 0x43bd88: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x43BD88u;
    {
        const bool branch_taken_0x43bd88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BD88u;
        // 0x43bd8c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bd88) {
            ctx->pc = 0x43BDD8u;
            goto label_43bdd8;
        }
    }
    ctx->pc = 0x43BD90u;
label_43bd90:
    // 0x43bd90: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x43BD90u;
    SET_GPR_U32(ctx, 31, 0x43BD98u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x43BD90u, 0x43BD98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BD98u;
label_43bd98:
    // 0x43bd98: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x43BD98u;
    {
        const bool branch_taken_0x43bd98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BD98u;
        // 0x43bd9c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bd98) {
            ctx->pc = 0x43BDD4u;
            goto label_43bdd4;
        }
    }
    ctx->pc = 0x43BDA0u;
label_43bda0:
    // 0x43bda0: 0x3c048000  lui         $a0, 0x8000
    ctx->pc = 0x43bda0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)32768 << 16));
    // 0x43bda4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x43bda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43bda8: 0xc10ee0e  jal         func_43B838
    ctx->pc = 0x43BDA8u;
    SET_GPR_U32(ctx, 31, 0x43BDB0u);
    ctx->pc = 0x43BDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BDA8u;
    // 0x43bdac: 0x34840003  ori         $a0, $a0, 0x3 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)3);
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B838u, 0x43BDA8u, 0x43BDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BDB0u;
label_43bdb0:
    // 0x43bdb0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x43bdb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43bdb4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43bdb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43bdb8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x43bdb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x43bdbc: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x43bdbcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43bdc0: 0xc10ed8e  jal         func_43B638
    ctx->pc = 0x43BDC0u;
    SET_GPR_U32(ctx, 31, 0x43BDC8u);
    ctx->pc = 0x43BDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43BDC0u;
    // 0x43bdc4: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43B638u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43B638u, 0x43BDC0u, 0x43BDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43BDC8u;
label_43bdc8:
    // 0x43bdc8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43BDC8u;
    {
        const bool branch_taken_0x43bdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43BDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BDC8u;
        // 0x43bdcc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43bdc8) {
            ctx->pc = 0x43BDD4u;
            goto label_43bdd4;
        }
    }
    ctx->pc = 0x43BDD0u;
label_43bdd0:
    // 0x43bdd0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43bdd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43bdd4:
    // 0x43bdd4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x43bdd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_43bdd8:
    // 0x43bdd8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43bdd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43bddc: 0x3e00008  jr          $ra
    ctx->pc = 0x43BDDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43BDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43BDDCu;
        // 0x43bde0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43BDDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43BDE4u;
    // 0x43bde4: 0x0  nop
    ctx->pc = 0x43bde4u;
    // NOP
}
