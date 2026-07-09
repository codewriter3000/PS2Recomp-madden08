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

// Function: FUN_003bdd10
// Address: 0x3bdd10 - 0x3bddd0
void FUN_003bdd10_0x3bdd10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bdd10_0x3bdd10");
#endif

    switch (ctx->pc) {
        case 0x3bddb0u: goto label_3bddb0;
        default: break;
    }

    ctx->pc = 0x3bdd10u;

    // 0x3bdd10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bdd10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bdd14: 0x2ca20006  sltiu       $v0, $a1, 0x6
    ctx->pc = 0x3bdd14u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x3bdd18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bdd18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bdd1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bdd1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bdd20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bdd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bdd24: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x3BDD24u;
    {
        const bool branch_taken_0x3bdd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD24u;
        // 0x3bdd28: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd24) {
            ctx->pc = 0x3BDD70u;
            goto label_3bdd70;
        }
    }
    ctx->pc = 0x3BDD2Cu;
    // 0x3bdd2c: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3bdd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3bdd30: 0x51880  sll         $v1, $a1, 2
    ctx->pc = 0x3bdd30u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x3bdd34: 0x24429400  addiu       $v0, $v0, -0x6C00
    ctx->pc = 0x3bdd34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939648));
    // 0x3bdd38: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3bdd38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3bdd3c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3bdd3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3bdd40: 0x800008  jr          $a0
    ctx->pc = 0x3BDD40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3BDD48u: goto label_3bdd48;
            case 0x3BDD50u: goto label_3bdd50;
            case 0x3BDD58u: goto label_3bdd58;
            case 0x3BDD60u: goto label_3bdd60;
            case 0x3BDD68u: goto label_3bdd68;
            case 0x3BDD70u: goto label_3bdd70;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDD40u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3BDD48u;
label_3bdd48:
    // 0x3bdd48: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3BDD48u;
    {
        const bool branch_taken_0x3bdd48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD48u;
        // 0x3bdd4c: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd48) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD50u;
label_3bdd50:
    // 0x3bdd50: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3BDD50u;
    {
        const bool branch_taken_0x3bdd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD50u;
        // 0x3bdd54: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd50) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD58u;
label_3bdd58:
    // 0x3bdd58: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x3BDD58u;
    {
        const bool branch_taken_0x3bdd58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD58u;
        // 0x3bdd5c: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd58) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD60u;
label_3bdd60:
    // 0x3bdd60: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3BDD60u;
    {
        const bool branch_taken_0x3bdd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD60u;
        // 0x3bdd64: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd60) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD68u;
label_3bdd68:
    // 0x3bdd68: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3BDD68u;
    {
        const bool branch_taken_0x3bdd68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BDD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDD68u;
        // 0x3bdd6c: 0x24070005  addiu       $a3, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bdd68) {
            ctx->pc = 0x3BDD74u;
            goto label_3bdd74;
        }
    }
    ctx->pc = 0x3BDD70u;
label_3bdd70:
    // 0x3bdd70: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x3bdd70u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3bdd74:
    // 0x3bdd74: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x3bdd74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3bdd78: 0x54450003  bnel        $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3BDD78u;
    {
        const bool branch_taken_0x3bdd78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x3bdd78) {
            ctx->pc = 0x3BDD7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3BDD78u;
            // 0x3bdd7c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3BDD88u;
            goto label_3bdd88;
        }
    }
    ctx->pc = 0x3BDD80u;
    // 0x3bdd80: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x3bdd80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3bdd84: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x3bdd84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_3bdd88:
    // 0x3bdd88: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x3bdd88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x3bdd8c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3bdd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3bdd90: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3bdd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3bdd94: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x3bdd94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x3bdd98: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x3bdd98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3bdd9c: 0xae250008  sw          $a1, 0x8($s1)
    ctx->pc = 0x3bdd9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 5));
    // 0x3bdda0: 0x43300a  movz        $a2, $v0, $v1
    ctx->pc = 0x3bdda0u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x3bdda4: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x3bdda4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bdda8: 0xc0ff69a  jal         func_3FDA68
    ctx->pc = 0x3BDDA8u;
    SET_GPR_U32(ctx, 31, 0x3BDDB0u);
    ctx->pc = 0x3BDDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BDDA8u;
    // 0x3bddac: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FDA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FDA68u, 0x3BDDA8u, 0x3BDDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BDDB0u;
label_3bddb0:
    // 0x3bddb0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x3bddb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x3bddb4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3bddb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x3bddb8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bddb8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bddbc: 0x203100b  movn        $v0, $s0, $v1
    ctx->pc = 0x3bddbcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x3bddc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bddc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bddc4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bddc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3bddc8: 0x3e00008  jr          $ra
    ctx->pc = 0x3BDDC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BDDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BDDC8u;
        // 0x3bddcc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BDDC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BDDD0u;
}
