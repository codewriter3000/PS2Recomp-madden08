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

// Function: sub_0031E9A8
// Address: 0x31e9a8 - 0x31ea60
void sub_0031E9A8_0x31e9a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031E9A8_0x31e9a8");
#endif

    switch (ctx->pc) {
        case 0x31e9a8u: goto label_31e9a8;
        case 0x31e9acu: goto label_31e9ac;
        case 0x31e9b0u: goto label_31e9b0;
        case 0x31e9b4u: goto label_31e9b4;
        case 0x31e9b8u: goto label_31e9b8;
        case 0x31e9bcu: goto label_31e9bc;
        case 0x31e9c0u: goto label_31e9c0;
        case 0x31e9c4u: goto label_31e9c4;
        case 0x31e9c8u: goto label_31e9c8;
        case 0x31e9ccu: goto label_31e9cc;
        case 0x31e9d0u: goto label_31e9d0;
        case 0x31e9d4u: goto label_31e9d4;
        case 0x31e9d8u: goto label_31e9d8;
        case 0x31e9dcu: goto label_31e9dc;
        case 0x31e9e0u: goto label_31e9e0;
        case 0x31e9e4u: goto label_31e9e4;
        case 0x31e9e8u: goto label_31e9e8;
        case 0x31e9ecu: goto label_31e9ec;
        case 0x31e9f0u: goto label_31e9f0;
        case 0x31e9f4u: goto label_31e9f4;
        case 0x31e9f8u: goto label_31e9f8;
        case 0x31e9fcu: goto label_31e9fc;
        case 0x31ea00u: goto label_31ea00;
        case 0x31ea04u: goto label_31ea04;
        case 0x31ea08u: goto label_31ea08;
        case 0x31ea0cu: goto label_31ea0c;
        case 0x31ea10u: goto label_31ea10;
        case 0x31ea14u: goto label_31ea14;
        case 0x31ea18u: goto label_31ea18;
        case 0x31ea1cu: goto label_31ea1c;
        case 0x31ea20u: goto label_31ea20;
        case 0x31ea24u: goto label_31ea24;
        case 0x31ea28u: goto label_31ea28;
        case 0x31ea2cu: goto label_31ea2c;
        case 0x31ea30u: goto label_31ea30;
        case 0x31ea34u: goto label_31ea34;
        case 0x31ea38u: goto label_31ea38;
        case 0x31ea3cu: goto label_31ea3c;
        case 0x31ea40u: goto label_31ea40;
        case 0x31ea44u: goto label_31ea44;
        case 0x31ea48u: goto label_31ea48;
        case 0x31ea4cu: goto label_31ea4c;
        case 0x31ea50u: goto label_31ea50;
        case 0x31ea54u: goto label_31ea54;
        case 0x31ea58u: goto label_31ea58;
        case 0x31ea5cu: goto label_31ea5c;
        default: break;
    }

    ctx->pc = 0x31e9a8u;

label_31e9a8:
    // 0x31e9a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x31e9a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_31e9ac:
    // 0x31e9ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x31e9acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_31e9b0:
    // 0x31e9b0: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x31e9b0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_31e9b4:
    // 0x31e9b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x31e9b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_31e9b8:
    // 0x31e9b8: 0x8e422cbc  lw          $v0, 0x2CBC($s2)
    ctx->pc = 0x31e9b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 11452)));
label_31e9bc:
    // 0x31e9bc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x31e9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_31e9c0:
    // 0x31e9c0: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
label_31e9c4:
    if (ctx->pc == 0x31E9C4u) {
        ctx->pc = 0x31E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E9C0u;
        // 0x31e9c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E9C8u;
        goto label_31e9c8;
    }
    ctx->pc = 0x31E9C0u;
    {
        const bool branch_taken_0x31e9c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E9C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E9C0u;
        // 0x31e9c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e9c0) {
            ctx->pc = 0x31EA14u;
            goto label_31ea14;
        }
    }
    ctx->pc = 0x31E9C8u;
label_31e9c8:
    // 0x31e9c8: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x31e9c8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_31e9cc:
    // 0x31e9cc: 0x0  nop
    ctx->pc = 0x31e9ccu;
    // NOP
label_31e9d0:
    // 0x31e9d0: 0x8e242cbc  lw          $a0, 0x2CBC($s1)
    ctx->pc = 0x31e9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11452)));
label_31e9d4:
    // 0x31e9d4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x31e9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_31e9d8:
    // 0x31e9d8: 0x8c900008  lw          $s0, 0x8($a0)
    ctx->pc = 0x31e9d8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_31e9dc:
    // 0x31e9dc: 0x84430060  lh          $v1, 0x60($v0)
    ctx->pc = 0x31e9dcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 96)));
label_31e9e0:
    // 0x31e9e0: 0x8c450064  lw          $a1, 0x64($v0)
    ctx->pc = 0x31e9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
label_31e9e4:
    // 0x31e9e4: 0xa0f809  jalr        $a1
label_31e9e8:
    if (ctx->pc == 0x31E9E8u) {
        ctx->pc = 0x31E9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E9E4u;
        // 0x31e9e8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E9ECu;
        goto label_31e9ec;
    }
    ctx->pc = 0x31E9E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x31E9ECu);
        ctx->pc = 0x31E9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E9E4u;
        // 0x31e9e8: 0x832021  addu        $a0, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31E9E4u, 0x31E9ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31E9ECu;
label_31e9ec:
    // 0x31e9ec: 0x8e262cbc  lw          $a2, 0x2CBC($s1)
    ctx->pc = 0x31e9ecu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 11452)));
label_31e9f0:
    // 0x31e9f0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_31e9f4:
    if (ctx->pc == 0x31E9F4u) {
        ctx->pc = 0x31E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E9F0u;
        // 0x31e9f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31E9F8u;
        goto label_31e9f8;
    }
    ctx->pc = 0x31E9F0u;
    {
        const bool branch_taken_0x31e9f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x31E9F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31E9F0u;
        // 0x31e9f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31e9f0) {
            ctx->pc = 0x31EA0Cu;
            goto label_31ea0c;
        }
    }
    ctx->pc = 0x31E9F8u;
label_31e9f8:
    // 0x31e9f8: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x31e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_31e9fc:
    // 0x31e9fc: 0x84440078  lh          $a0, 0x78($v0)
    ctx->pc = 0x31e9fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 120)));
label_31ea00:
    // 0x31ea00: 0x8c43007c  lw          $v1, 0x7C($v0)
    ctx->pc = 0x31ea00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 124)));
label_31ea04:
    // 0x31ea04: 0x60f809  jalr        $v1
label_31ea08:
    if (ctx->pc == 0x31EA08u) {
        ctx->pc = 0x31EA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA04u;
        // 0x31ea08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EA0Cu;
        goto label_31ea0c;
    }
    ctx->pc = 0x31EA04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x31EA0Cu);
        ctx->pc = 0x31EA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA04u;
        // 0x31ea08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EA04u, 0x31EA0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x31EA0Cu;
label_31ea0c:
    // 0x31ea0c: 0x1600fff0  bnez        $s0, . + 4 + (-0x10 << 2)
label_31ea10:
    if (ctx->pc == 0x31EA10u) {
        ctx->pc = 0x31EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA0Cu;
        // 0x31ea10: 0xae502cbc  sw          $s0, 0x2CBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11452), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EA14u;
        goto label_31ea14;
    }
    ctx->pc = 0x31EA0Cu;
    {
        const bool branch_taken_0x31ea0c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x31EA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA0Cu;
        // 0x31ea10: 0xae502cbc  sw          $s0, 0x2CBC($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 11452), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31ea0c) {
            ctx->pc = 0x31E9D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_31e9d0;
        }
    }
    ctx->pc = 0x31EA14u;
label_31ea14:
    // 0x31ea14: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x31ea14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_31ea18:
    // 0x31ea18: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x31ea18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_31ea1c:
    // 0x31ea1c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x31ea1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_31ea20:
    // 0x31ea20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31ea20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_31ea24:
    // 0x31ea24: 0x3e00008  jr          $ra
label_31ea28:
    if (ctx->pc == 0x31EA28u) {
        ctx->pc = 0x31EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA24u;
        // 0x31ea28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EA2Cu;
        goto label_31ea2c;
    }
    ctx->pc = 0x31EA24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA24u;
        // 0x31ea28: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EA24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EA2Cu;
label_31ea2c:
    // 0x31ea2c: 0x0  nop
    ctx->pc = 0x31ea2cu;
    // NOP
label_31ea30:
    // 0x31ea30: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ea34:
    // 0x31ea34: 0x8c622cbc  lw          $v0, 0x2CBC($v1)
    ctx->pc = 0x31ea34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11452)));
label_31ea38:
    // 0x31ea38: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x31ea38u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_31ea3c:
    // 0x31ea3c: 0x3e00008  jr          $ra
label_31ea40:
    if (ctx->pc == 0x31EA40u) {
        ctx->pc = 0x31EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA3Cu;
        // 0x31ea40: 0xac642cbc  sw          $a0, 0x2CBC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11452), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EA44u;
        goto label_31ea44;
    }
    ctx->pc = 0x31EA3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EA40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA3Cu;
        // 0x31ea40: 0xac642cbc  sw          $a0, 0x2CBC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11452), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EA3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EA44u;
label_31ea44:
    // 0x31ea44: 0x0  nop
    ctx->pc = 0x31ea44u;
    // NOP
label_31ea48:
    // 0x31ea48: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31ea48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_31ea4c:
    // 0x31ea4c: 0x8c622cbc  lw          $v0, 0x2CBC($v1)
    ctx->pc = 0x31ea4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 11452)));
label_31ea50:
    // 0x31ea50: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x31ea50u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_31ea54:
    // 0x31ea54: 0x3e00008  jr          $ra
label_31ea58:
    if (ctx->pc == 0x31EA58u) {
        ctx->pc = 0x31EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA54u;
        // 0x31ea58: 0xac642cbc  sw          $a0, 0x2CBC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11452), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x31EA5Cu;
        goto label_31ea5c;
    }
    ctx->pc = 0x31EA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31EA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31EA54u;
        // 0x31ea58: 0xac642cbc  sw          $a0, 0x2CBC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 11452), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31EA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31EA5Cu;
label_31ea5c:
    // 0x31ea5c: 0x0  nop
    ctx->pc = 0x31ea5cu;
    // NOP
}
