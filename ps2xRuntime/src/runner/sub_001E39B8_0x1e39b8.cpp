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

// Function: sub_001E39B8
// Address: 0x1e39b8 - 0x1e3ab8
void sub_001E39B8_0x1e39b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001E39B8_0x1e39b8");
#endif

    switch (ctx->pc) {
        case 0x1e39ecu: goto label_1e39ec;
        case 0x1e3a1cu: goto label_1e3a1c;
        case 0x1e3a3cu: goto label_1e3a3c;
        case 0x1e3a68u: goto label_1e3a68;
        default: break;
    }

    ctx->pc = 0x1e39b8u;

    // 0x1e39b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1e39b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1e39bc: 0x2402000f  addiu       $v0, $zero, 0xF
    ctx->pc = 0x1e39bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x1e39c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1e39c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1e39c4: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x1e39c4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x1e39c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1e39c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1e39cc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1e39ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e39d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1e39d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e39d4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e39d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e39d8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e39d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e39dc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e39dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e39e0: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x1e39e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x1e39e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E39E4u;
    SET_GPR_U32(ctx, 31, 0x1E39ECu);
    ctx->pc = 0x1E39E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E39E4u;
    // 0x1e39e8: 0x24a5a1a8  addiu       $a1, $a1, -0x5E58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E39E4u, 0x1E39ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E39ECu;
label_1e39ec:
    // 0x1e39ec: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1e39ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e39f0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e39f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e39f4: 0x14800024  bnez        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x1E39F4u;
    {
        const bool branch_taken_0x1e39f4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E39F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E39F4u;
        // 0x1e39f8: 0xafa30008  sw          $v1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e39f4) {
            ctx->pc = 0x1E3A88u;
            goto label_1e3a88;
        }
    }
    ctx->pc = 0x1E39FCu;
    // 0x1e39fc: 0x8f82d838  lw          $v0, -0x27C8($gp)
    ctx->pc = 0x1e39fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957112)));
    // 0x1e3a00: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x1E3A00u;
    {
        const bool branch_taken_0x1e3a00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A00u;
        // 0x1e3a04: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a00) {
            ctx->pc = 0x1E3A40u;
            goto label_1e3a40;
        }
    }
    ctx->pc = 0x1E3A08u;
    // 0x1e3a08: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1e3a08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1e3a0c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1e3a0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3a10: 0x24a5a4e0  addiu       $a1, $a1, -0x5B20
    ctx->pc = 0x1e3a10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943968));
    // 0x1e3a14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1E3A14u;
    SET_GPR_U32(ctx, 31, 0x1E3A1Cu);
    ctx->pc = 0x1E3A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3A14u;
    // 0x1e3a18: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1E3A14u, 0x1E3A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A1Cu;
label_1e3a1c:
    // 0x1e3a1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e3a1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3a20: 0x14800019  bnez        $a0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1E3A20u;
    {
        const bool branch_taken_0x1e3a20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A20u;
        // 0x1e3a24: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a20) {
            ctx->pc = 0x1E3A88u;
            goto label_1e3a88;
        }
    }
    ctx->pc = 0x1E3A28u;
    // 0x1e3a28: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3A28u;
    {
        const bool branch_taken_0x1e3a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A28u;
        // 0x1e3a2c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a28) {
            ctx->pc = 0x1E3A40u;
            goto label_1e3a40;
        }
    }
    ctx->pc = 0x1E3A30u;
    // 0x1e3a30: 0x37a40008  ori         $a0, $sp, 0x8
    ctx->pc = 0x1e3a30u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1e3a34: 0xc078114  jal         func_1E0450
    ctx->pc = 0x1E3A34u;
    SET_GPR_U32(ctx, 31, 0x1E3A3Cu);
    ctx->pc = 0x1E3A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3A34u;
    // 0x1e3a38: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E0450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E0450u, 0x1E3A34u, 0x1E3A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A3Cu;
label_1e3a3c:
    // 0x1e3a3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e3a3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e3a40:
    // 0x1e3a40: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1E3A40u;
    {
        const bool branch_taken_0x1e3a40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A40u;
        // 0x1e3a44: 0x8fa30008  lw          $v1, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a40) {
            ctx->pc = 0x1E3A88u;
            goto label_1e3a88;
        }
    }
    ctx->pc = 0x1E3A48u;
    // 0x1e3a48: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e3a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1e3a4c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1E3A4Cu;
    {
        const bool branch_taken_0x1e3a4c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A4Cu;
        // 0x1e3a50: 0x37a5000c  ori         $a1, $sp, 0xC (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a4c) {
            ctx->pc = 0x1E3A6Cu;
            goto label_1e3a6c;
        }
    }
    ctx->pc = 0x1E3A54u;
    // 0x1e3a54: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1e3a54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e3a58: 0x37a60008  ori         $a2, $sp, 0x8
    ctx->pc = 0x1e3a58u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x1e3a5c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1e3a5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3a60: 0xc077f6c  jal         func_1DFDB0
    ctx->pc = 0x1E3A60u;
    SET_GPR_U32(ctx, 31, 0x1E3A68u);
    ctx->pc = 0x1E3A64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E3A60u;
    // 0x1e3a64: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DFDB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DFDB0u, 0x1E3A60u, 0x1E3A68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E3A68u;
label_1e3a68:
    // 0x1e3a68: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e3a68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1e3a6c:
    // 0x1e3a6c: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E3A6Cu;
    {
        const bool branch_taken_0x1e3a6c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1e3a6c) {
            ctx->pc = 0x1E3A88u;
            goto label_1e3a88;
        }
    }
    ctx->pc = 0x1E3A74u;
    // 0x1e3a74: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3A74u;
    {
        const bool branch_taken_0x1e3a74 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A74u;
        // 0x1e3a78: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a74) {
            ctx->pc = 0x1E3A80u;
            goto label_1e3a80;
        }
    }
    ctx->pc = 0x1E3A7Cu;
    // 0x1e3a7c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1e3a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1e3a80:
    // 0x1e3a80: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1E3A80u;
    {
        const bool branch_taken_0x1e3a80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A80u;
        // 0x1e3a84: 0x8fa20008  lw          $v0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a80) {
            ctx->pc = 0x1E3A98u;
            goto label_1e3a98;
        }
    }
    ctx->pc = 0x1E3A88u;
label_1e3a88:
    // 0x1e3a88: 0x12000002  beqz        $s0, . + 4 + (0x2 << 2)
    ctx->pc = 0x1E3A88u;
    {
        const bool branch_taken_0x1e3a88 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1E3A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3A88u;
        // 0x1e3a8c: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e3a88) {
            ctx->pc = 0x1E3A94u;
            goto label_1e3a94;
        }
    }
    ctx->pc = 0x1E3A90u;
    // 0x1e3a90: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1e3a90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1e3a94:
    // 0x1e3a94: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x1e3a94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
label_1e3a98:
    // 0x1e3a98: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x1e3a98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x1e3a9c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1e3a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1e3aa0: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e3aa0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e3aa4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1e3aa4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1e3aa8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e3aa8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1e3aac: 0x3e00008  jr          $ra
    ctx->pc = 0x1E3AACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E3AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E3AACu;
        // 0x1e3ab0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E3AACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E3AB4u;
    // 0x1e3ab4: 0x0  nop
    ctx->pc = 0x1e3ab4u;
    // NOP
}
