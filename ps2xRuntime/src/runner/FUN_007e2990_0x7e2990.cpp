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

// Function: FUN_007e2990
// Address: 0x7e2990 - 0x7e2a80
void FUN_007e2990_0x7e2990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007e2990_0x7e2990");
#endif

    switch (ctx->pc) {
        case 0x7e29d8u: goto label_7e29d8;
        case 0x7e29fcu: goto label_7e29fc;
        case 0x7e2a28u: goto label_7e2a28;
        case 0x7e2a50u: goto label_7e2a50;
        default: break;
    }

    ctx->pc = 0x7e2990u;

    // 0x7e2990: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7e2990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7e2994: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7e2994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7e2998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7e2998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7e299c: 0x2464b010  addiu       $a0, $v1, -0x4FF0
    ctx->pc = 0x7e299cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 4294946832));
    // 0x7e29a0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7e29a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7e29a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e29a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e29a8: 0x90820020  lbu         $v0, 0x20($a0)
    ctx->pc = 0x7e29a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x95B030u));
    // 0x7e29ac: 0x1040002f  beqz        $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x7E29ACu;
    {
        const bool branch_taken_0x7e29ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E29B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E29ACu;
        // 0x7e29b0: 0x60882d  daddu       $s1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e29ac) {
            ctx->pc = 0x7E2A6Cu;
            goto label_7e2a6c;
        }
    }
    ctx->pc = 0x7E29B4u;
    // 0x7e29b4: 0x8c820024  lw          $v0, 0x24($a0)
    ctx->pc = 0x7e29b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x7e29b8: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x7E29B8u;
    {
        const bool branch_taken_0x7e29b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7E29BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E29B8u;
        // 0x7e29bc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e29b8) {
            ctx->pc = 0x7E2A68u;
            goto label_7e2a68;
        }
    }
    ctx->pc = 0x7E29C0u;
    // 0x7e29c0: 0x8c830018  lw          $v1, 0x18($a0)
    ctx->pc = 0x7e29c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x7e29c4: 0x8c820014  lw          $v0, 0x14($a0)
    ctx->pc = 0x7e29c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x7e29c8: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x7E29C8u;
    {
        const bool branch_taken_0x7e29c8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E29CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E29C8u;
        // 0x7e29cc: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e29c8) {
            ctx->pc = 0x7E2A0Cu;
            goto label_7e2a0c;
        }
    }
    ctx->pc = 0x7E29D0u;
    // 0x7e29d0: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7e29d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7e29d4: 0x0  nop
    ctx->pc = 0x7e29d4u;
    // NOP
label_7e29d8:
    // 0x7e29d8: 0x8e05001c  lw          $a1, 0x1C($s0)
    ctx->pc = 0x7e29d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7e29dc: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7e29dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7e29e0: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x7e29e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7e29e4: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7e29e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7e29e8: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x7e29e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7e29ec: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7e29ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7e29f0: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7e29f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7e29f4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7E29F4u;
    SET_GPR_U32(ctx, 31, 0x7E29FCu);
    ctx->pc = 0x7E29F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E29F4u;
    // 0x7e29f8: 0x8c640004  lw          $a0, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7E29F4u, 0x7E29FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E29FCu;
label_7e29fc:
    // 0x7e29fc: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x7e29fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7e2a00: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x7e2a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7e2a04: 0x5462fff4  bnel        $v1, $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x7E2A04u;
    {
        const bool branch_taken_0x7e2a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e2a04) {
            ctx->pc = 0x7E2A08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2A04u;
            // 0x7e2a08: 0x8e040018  lw          $a0, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E29D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e29d8;
        }
    }
    ctx->pc = 0x7E2A0Cu;
label_7e2a0c:
    // 0x7e2a0c: 0x2624b010  addiu       $a0, $s1, -0x4FF0
    ctx->pc = 0x7e2a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 4294946832));
    // 0x7e2a10: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x7e2a10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7e2a14: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7e2a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7e2a18: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7E2A18u;
    {
        const bool branch_taken_0x7e2a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7E2A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2A18u;
        // 0x7e2a1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2a18) {
            ctx->pc = 0x7E2A6Cu;
            goto label_7e2a6c;
        }
    }
    ctx->pc = 0x7E2A20u;
    // 0x7e2a20: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7e2a20u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e2a24: 0x0  nop
    ctx->pc = 0x7e2a24u;
    // NOP
label_7e2a28:
    // 0x7e2a28: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7e2a28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7e2a2c: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x7e2a2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x7e2a30: 0x8e23b010  lw          $v1, -0x4FF0($s1)
    ctx->pc = 0x7e2a30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4294946832)));
    // 0x7e2a34: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x7e2a34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x7e2a38: 0x420c0  sll         $a0, $a0, 3
    ctx->pc = 0x7e2a38u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x7e2a3c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x7e2a3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x7e2a40: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7e2a40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7e2a44: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x7e2a44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7e2a48: 0xc1ed1be  jal         func_7B46F8
    ctx->pc = 0x7E2A48u;
    SET_GPR_U32(ctx, 31, 0x7E2A50u);
    ctx->pc = 0x7E2A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E2A48u;
    // 0x7e2a4c: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B46F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B46F8u, 0x7E2A48u, 0x7E2A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E2A50u;
label_7e2a50:
    // 0x7e2a50: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x7e2a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7e2a54: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x7e2a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7e2a58: 0x5462fff3  bnel        $v1, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x7E2A58u;
    {
        const bool branch_taken_0x7e2a58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7e2a58) {
            ctx->pc = 0x7E2A5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E2A58u;
            // 0x7e2a5c: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E2A28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7e2a28;
        }
    }
    ctx->pc = 0x7E2A60u;
    // 0x7e2a60: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7E2A60u;
    {
        const bool branch_taken_0x7e2a60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7E2A64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2A60u;
        // 0x7e2a64: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7e2a60) {
            ctx->pc = 0x7E2A70u;
            goto label_7e2a70;
        }
    }
    ctx->pc = 0x7E2A68u;
label_7e2a68:
    // 0x7e2a68: 0xac820024  sw          $v0, 0x24($a0)
    ctx->pc = 0x7e2a68u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 36), GPR_U32(ctx, 2));
label_7e2a6c:
    // 0x7e2a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7e2a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7e2a70:
    // 0x7e2a70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7e2a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e2a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e2a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e2a78: 0x3e00008  jr          $ra
    ctx->pc = 0x7E2A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E2A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E2A78u;
        // 0x7e2a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E2A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E2A80u;
}
