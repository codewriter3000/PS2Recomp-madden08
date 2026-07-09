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

// Function: FUN_003b09e8
// Address: 0x3b09e8 - 0x3b0a60
void FUN_003b09e8_0x3b09e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b09e8_0x3b09e8");
#endif

    switch (ctx->pc) {
        case 0x3b09e8u: goto label_3b09e8;
        case 0x3b09ecu: goto label_3b09ec;
        case 0x3b09f0u: goto label_3b09f0;
        case 0x3b09f4u: goto label_3b09f4;
        case 0x3b09f8u: goto label_3b09f8;
        case 0x3b09fcu: goto label_3b09fc;
        case 0x3b0a00u: goto label_3b0a00;
        case 0x3b0a04u: goto label_3b0a04;
        case 0x3b0a08u: goto label_3b0a08;
        case 0x3b0a0cu: goto label_3b0a0c;
        case 0x3b0a10u: goto label_3b0a10;
        case 0x3b0a14u: goto label_3b0a14;
        case 0x3b0a18u: goto label_3b0a18;
        case 0x3b0a1cu: goto label_3b0a1c;
        case 0x3b0a20u: goto label_3b0a20;
        case 0x3b0a24u: goto label_3b0a24;
        case 0x3b0a28u: goto label_3b0a28;
        case 0x3b0a2cu: goto label_3b0a2c;
        case 0x3b0a30u: goto label_3b0a30;
        case 0x3b0a34u: goto label_3b0a34;
        case 0x3b0a38u: goto label_3b0a38;
        case 0x3b0a3cu: goto label_3b0a3c;
        case 0x3b0a40u: goto label_3b0a40;
        case 0x3b0a44u: goto label_3b0a44;
        case 0x3b0a48u: goto label_3b0a48;
        case 0x3b0a4cu: goto label_3b0a4c;
        case 0x3b0a50u: goto label_3b0a50;
        case 0x3b0a54u: goto label_3b0a54;
        case 0x3b0a58u: goto label_3b0a58;
        case 0x3b0a5cu: goto label_3b0a5c;
        default: break;
    }

    ctx->pc = 0x3b09e8u;

label_3b09e8:
    // 0x3b09e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b09e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3b09ec:
    // 0x3b09ec: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x3b09ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3b09f0:
    // 0x3b09f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b09f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3b09f4:
    // 0x3b09f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b09f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3b09f8:
    // 0x3b09f8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3b09f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3b09fc:
    // 0x3b09fc: 0x8c900048  lw          $s0, 0x48($a0)
    ctx->pc = 0x3b09fcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_3b0a00:
    // 0x3b0a00: 0x846400a8  lh          $a0, 0xA8($v1)
    ctx->pc = 0x3b0a00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 168)));
label_3b0a04:
    // 0x3b0a04: 0x8c6200ac  lw          $v0, 0xAC($v1)
    ctx->pc = 0x3b0a04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_3b0a08:
    // 0x3b0a08: 0x26100110  addiu       $s0, $s0, 0x110
    ctx->pc = 0x3b0a08u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 272));
label_3b0a0c:
    // 0x3b0a0c: 0x40f809  jalr        $v0
label_3b0a10:
    if (ctx->pc == 0x3B0A10u) {
        ctx->pc = 0x3B0A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A0Cu;
        // 0x3b0a10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0A14u;
        goto label_3b0a14;
    }
    ctx->pc = 0x3B0A0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0A14u);
        ctx->pc = 0x3B0A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A0Cu;
        // 0x3b0a10: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0A0Cu, 0x3B0A14u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0A14u;
label_3b0a14:
    // 0x3b0a14: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b0a14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3b0a18:
    // 0x3b0a18: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b0a18u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3b0a1c:
    // 0x3b0a1c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3b0a1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3b0a20:
    // 0x3b0a20: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3b0a20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3b0a24:
    // 0x3b0a24: 0xc0f809  jalr        $a2
label_3b0a28:
    if (ctx->pc == 0x3B0A28u) {
        ctx->pc = 0x3B0A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A24u;
        // 0x3b0a28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0A2Cu;
        goto label_3b0a2c;
    }
    ctx->pc = 0x3B0A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3B0A2Cu);
        ctx->pc = 0x3B0A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A24u;
        // 0x3b0a28: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0A24u, 0x3B0A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0A2Cu;
label_3b0a2c:
    // 0x3b0a2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b0a2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3b0a30:
    // 0x3b0a30: 0x54a00003  bnel        $a1, $zero, . + 4 + (0x3 << 2)
label_3b0a34:
    if (ctx->pc == 0x3B0A34u) {
        ctx->pc = 0x3B0A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A30u;
        // 0x3b0a34: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0A38u;
        goto label_3b0a38;
    }
    ctx->pc = 0x3B0A30u;
    {
        const bool branch_taken_0x3b0a30 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x3b0a30) {
            ctx->pc = 0x3B0A34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B0A30u;
            // 0x3b0a34: 0x8ca30004  lw          $v1, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B0A40u;
            goto label_3b0a40;
        }
    }
    ctx->pc = 0x3B0A38u;
label_3b0a38:
    // 0x3b0a38: 0x10000005  b           . + 4 + (0x5 << 2)
label_3b0a3c:
    if (ctx->pc == 0x3B0A3Cu) {
        ctx->pc = 0x3B0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A38u;
        // 0x3b0a3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0A40u;
        goto label_3b0a40;
    }
    ctx->pc = 0x3B0A38u;
    {
        const bool branch_taken_0x3b0a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B0A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A38u;
        // 0x3b0a3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b0a38) {
            ctx->pc = 0x3B0A50u;
            goto label_3b0a50;
        }
    }
    ctx->pc = 0x3B0A40u;
label_3b0a40:
    // 0x3b0a40: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x3b0a40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_3b0a44:
    // 0x3b0a44: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x3b0a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_3b0a48:
    // 0x3b0a48: 0x40f809  jalr        $v0
label_3b0a4c:
    if (ctx->pc == 0x3B0A4Cu) {
        ctx->pc = 0x3B0A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A48u;
        // 0x3b0a4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0A50u;
        goto label_3b0a50;
    }
    ctx->pc = 0x3B0A48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3B0A50u);
        ctx->pc = 0x3B0A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A48u;
        // 0x3b0a4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0A48u, 0x3B0A50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3B0A50u;
label_3b0a50:
    // 0x3b0a50: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b0a50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b0a54:
    // 0x3b0a54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0a54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b0a58:
    // 0x3b0a58: 0x3e00008  jr          $ra
label_3b0a5c:
    if (ctx->pc == 0x3B0A5Cu) {
        ctx->pc = 0x3B0A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A58u;
        // 0x3b0a5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3B0A60u;
        goto label_fallthrough_0x3b0a58;
    }
    ctx->pc = 0x3B0A58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0A5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B0A58u;
        // 0x3b0a5c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B0A58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3b0a58:
    ctx->pc = 0x3B0A60u;
}
