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

// Function: sub_00471A58
// Address: 0x471a58 - 0x471b18
void sub_00471A58_0x471a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00471A58_0x471a58");
#endif

    switch (ctx->pc) {
        case 0x471a74u: goto label_471a74;
        default: break;
    }

    ctx->pc = 0x471a58u;

    // 0x471a58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x471a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x471a5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x471a5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x471a60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x471a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x471a64: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x471a64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471a68: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x471a68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x471a6c: 0xc11c688  jal         func_471A20
    ctx->pc = 0x471A6Cu;
    SET_GPR_U32(ctx, 31, 0x471A74u);
    ctx->pc = 0x471A70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x471A6Cu;
    // 0x471a70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471A20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471A20u, 0x471A6Cu, 0x471A74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x471A74u;
label_471a74:
    // 0x471a74: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x471a74u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471a78: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x471a78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x471a7c: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x471A7Cu;
    {
        const bool branch_taken_0x471a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x471A80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471A7Cu;
        // 0x471a80: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471a7c) {
            ctx->pc = 0x471AC0u;
            goto label_471ac0;
        }
    }
    ctx->pc = 0x471A84u;
    // 0x471a84: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x471a84u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x471a88: 0x244261f0  addiu       $v0, $v0, 0x61F0
    ctx->pc = 0x471a88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25072));
    // 0x471a8c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x471a8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x471a90: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x471a90u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x471a94: 0x800008  jr          $a0
    ctx->pc = 0x471A94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x471A9Cu: goto label_471a9c;
            case 0x471AA4u: goto label_471aa4;
            case 0x471AACu: goto label_471aac;
            case 0x471AB4u: goto label_471ab4;
            case 0x471ABCu: goto label_471abc;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471A94u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x471A9Cu;
label_471a9c:
    // 0x471a9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x471A9Cu;
    {
        const bool branch_taken_0x471a9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471A9Cu;
        // 0x471aa0: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471a9c) {
            ctx->pc = 0x471AC0u;
            goto label_471ac0;
        }
    }
    ctx->pc = 0x471AA4u;
label_471aa4:
    // 0x471aa4: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x471AA4u;
    {
        const bool branch_taken_0x471aa4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471AA4u;
        // 0x471aa8: 0x24100003  addiu       $s0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471aa4) {
            ctx->pc = 0x471AC0u;
            goto label_471ac0;
        }
    }
    ctx->pc = 0x471AACu;
label_471aac:
    // 0x471aac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x471AACu;
    {
        const bool branch_taken_0x471aac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471AACu;
        // 0x471ab0: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471aac) {
            ctx->pc = 0x471AC0u;
            goto label_471ac0;
        }
    }
    ctx->pc = 0x471AB4u;
label_471ab4:
    // 0x471ab4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x471AB4u;
    {
        const bool branch_taken_0x471ab4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471AB4u;
        // 0x471ab8: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471ab4) {
            ctx->pc = 0x471AC0u;
            goto label_471ac0;
        }
    }
    ctx->pc = 0x471ABCu;
label_471abc:
    // 0x471abc: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x471abcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_471ac0:
    // 0x471ac0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x471ac0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x471ac4: 0x5222000d  beql        $s1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x471AC4u;
    {
        const bool branch_taken_0x471ac4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x471ac4) {
            ctx->pc = 0x471AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x471AC4u;
            // 0x471ac8: 0x108040  sll         $s0, $s0, 1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x471AFCu;
            goto label_471afc;
        }
    }
    ctx->pc = 0x471ACCu;
    // 0x471acc: 0x1220000b  beqz        $s1, . + 4 + (0xB << 2)
    ctx->pc = 0x471ACCu;
    {
        const bool branch_taken_0x471acc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x471AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471ACCu;
        // 0x471ad0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471acc) {
            ctx->pc = 0x471AFCu;
            goto label_471afc;
        }
    }
    ctx->pc = 0x471AD4u;
    // 0x471ad4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x471AD4u;
    {
        const bool branch_taken_0x471ad4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x471AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471AD4u;
        // 0x471ad8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471ad4) {
            ctx->pc = 0x471AECu;
            goto label_471aec;
        }
    }
    ctx->pc = 0x471ADCu;
    // 0x471adc: 0x12220006  beq         $s1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x471ADCu;
    {
        const bool branch_taken_0x471adc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x471AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471ADCu;
        // 0x471ae0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471adc) {
            ctx->pc = 0x471AF8u;
            goto label_471af8;
        }
    }
    ctx->pc = 0x471AE4u;
    // 0x471ae4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x471AE4u;
    {
        const bool branch_taken_0x471ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471AE4u;
        // 0x471ae8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471ae4) {
            ctx->pc = 0x471B04u;
            goto label_471b04;
        }
    }
    ctx->pc = 0x471AECu;
label_471aec:
    // 0x471aec: 0x101040  sll         $v0, $s0, 1
    ctx->pc = 0x471aecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 1));
    // 0x471af0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x471AF0u;
    {
        const bool branch_taken_0x471af0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x471AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471AF0u;
        // 0x471af4: 0x508021  addu        $s0, $v0, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x471af0) {
            ctx->pc = 0x471AFCu;
            goto label_471afc;
        }
    }
    ctx->pc = 0x471AF8u;
label_471af8:
    // 0x471af8: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x471af8u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_471afc:
    // 0x471afc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x471afcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x471b00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x471b00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_471b04:
    // 0x471b04: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x471b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x471b08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x471b08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x471b0c: 0x3e00008  jr          $ra
    ctx->pc = 0x471B0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x471B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x471B0Cu;
        // 0x471b10: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x471B0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x471B14u;
    // 0x471b14: 0x0  nop
    ctx->pc = 0x471b14u;
    // NOP
}
