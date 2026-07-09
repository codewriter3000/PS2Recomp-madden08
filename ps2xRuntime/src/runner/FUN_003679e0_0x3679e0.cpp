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

// Function: FUN_003679e0
// Address: 0x3679e0 - 0x367a4c
void FUN_003679e0_0x3679e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003679e0_0x3679e0");
#endif

    switch (ctx->pc) {
        case 0x3679e0u: goto label_3679e0;
        case 0x3679e4u: goto label_3679e4;
        case 0x3679e8u: goto label_3679e8;
        case 0x3679ecu: goto label_3679ec;
        case 0x3679f0u: goto label_3679f0;
        case 0x3679f4u: goto label_3679f4;
        case 0x3679f8u: goto label_3679f8;
        case 0x3679fcu: goto label_3679fc;
        case 0x367a00u: goto label_367a00;
        case 0x367a04u: goto label_367a04;
        case 0x367a08u: goto label_367a08;
        case 0x367a0cu: goto label_367a0c;
        case 0x367a10u: goto label_367a10;
        case 0x367a14u: goto label_367a14;
        case 0x367a18u: goto label_367a18;
        case 0x367a1cu: goto label_367a1c;
        case 0x367a20u: goto label_367a20;
        case 0x367a24u: goto label_367a24;
        case 0x367a28u: goto label_367a28;
        case 0x367a2cu: goto label_367a2c;
        case 0x367a30u: goto label_367a30;
        case 0x367a34u: goto label_367a34;
        case 0x367a38u: goto label_367a38;
        case 0x367a3cu: goto label_367a3c;
        case 0x367a40u: goto label_367a40;
        case 0x367a44u: goto label_367a44;
        case 0x367a48u: goto label_367a48;
        default: break;
    }

    ctx->pc = 0x3679e0u;

label_3679e0:
    // 0x3679e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3679e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3679e4:
    // 0x3679e4: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3679e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3679e8:
    // 0x3679e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3679e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3679ec:
    // 0x3679ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3679ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3679f0:
    // 0x3679f0: 0x24910010  addiu       $s1, $a0, 0x10
    ctx->pc = 0x3679f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
label_3679f4:
    // 0x3679f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3679f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3679f8:
    // 0x3679f8: 0x8c830014  lw          $v1, 0x14($a0)
    ctx->pc = 0x3679f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
label_3679fc:
    // 0x3679fc: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x3679fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_367a00:
    // 0x367a00: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x367a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_367a04:
    // 0x367a04: 0x8c450030  lw          $a1, 0x30($v0)
    ctx->pc = 0x367a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_367a08:
    // 0x367a08: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x367a08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_367a0c:
    // 0x367a0c: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x367a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_367a10:
    // 0x367a10: 0x40f809  jalr        $v0
label_367a14:
    if (ctx->pc == 0x367A14u) {
        ctx->pc = 0x367A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A10u;
        // 0x367a14: 0x8cb000ac  lw          $s0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A18u;
        goto label_367a18;
    }
    ctx->pc = 0x367A10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x367A18u);
        ctx->pc = 0x367A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A10u;
        // 0x367a14: 0x8cb000ac  lw          $s0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367A10u, 0x367A18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x367A18u;
label_367a18:
    // 0x367a18: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x367a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_367a1c:
    // 0x367a1c: 0xc0fa7a4  jal         func_3E9E90
label_367a20:
    if (ctx->pc == 0x367A20u) {
        ctx->pc = 0x367A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A1Cu;
        // 0x367a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A24u;
        goto label_367a24;
    }
    ctx->pc = 0x367A1Cu;
    SET_GPR_U32(ctx, 31, 0x367A24u);
    ctx->pc = 0x367A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367A1Cu;
    // 0x367a20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x367A1Cu, 0x367A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367A24u;
label_367a24:
    // 0x367a24: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_367a28:
    if (ctx->pc == 0x367A28u) {
        ctx->pc = 0x367A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A24u;
        // 0x367a28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A2Cu;
        goto label_367a2c;
    }
    ctx->pc = 0x367A24u;
    {
        const bool branch_taken_0x367a24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x367a24) {
            ctx->pc = 0x367A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x367A24u;
            // 0x367a28: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x367A3Cu;
            goto label_367a3c;
        }
    }
    ctx->pc = 0x367A2Cu;
label_367a2c:
    // 0x367a2c: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x367a2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_367a30:
    // 0x367a30: 0xc0fa962  jal         func_3EA588
label_367a34:
    if (ctx->pc == 0x367A34u) {
        ctx->pc = 0x367A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A30u;
        // 0x367a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A38u;
        goto label_367a38;
    }
    ctx->pc = 0x367A30u;
    SET_GPR_U32(ctx, 31, 0x367A38u);
    ctx->pc = 0x367A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x367A30u;
    // 0x367a34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA588u, 0x367A30u, 0x367A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x367A38u;
label_367a38:
    // 0x367a38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x367a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_367a3c:
    // 0x367a3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x367a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_367a40:
    // 0x367a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x367a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_367a44:
    // 0x367a44: 0x3e00008  jr          $ra
label_367a48:
    if (ctx->pc == 0x367A48u) {
        ctx->pc = 0x367A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A44u;
        // 0x367a48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x367A4Cu;
        goto label_fallthrough_0x367a44;
    }
    ctx->pc = 0x367A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x367A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x367A44u;
        // 0x367a48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x367A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x367a44:
    ctx->pc = 0x367A4Cu;
}
