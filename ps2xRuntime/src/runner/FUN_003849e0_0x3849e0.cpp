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

// Function: FUN_003849e0
// Address: 0x3849e0 - 0x384a70
void FUN_003849e0_0x3849e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003849e0_0x3849e0");
#endif

    switch (ctx->pc) {
        case 0x3849e0u: goto label_3849e0;
        case 0x3849e4u: goto label_3849e4;
        case 0x3849e8u: goto label_3849e8;
        case 0x3849ecu: goto label_3849ec;
        case 0x3849f0u: goto label_3849f0;
        case 0x3849f4u: goto label_3849f4;
        case 0x3849f8u: goto label_3849f8;
        case 0x3849fcu: goto label_3849fc;
        case 0x384a00u: goto label_384a00;
        case 0x384a04u: goto label_384a04;
        case 0x384a08u: goto label_384a08;
        case 0x384a0cu: goto label_384a0c;
        case 0x384a10u: goto label_384a10;
        case 0x384a14u: goto label_384a14;
        case 0x384a18u: goto label_384a18;
        case 0x384a1cu: goto label_384a1c;
        case 0x384a20u: goto label_384a20;
        case 0x384a24u: goto label_384a24;
        case 0x384a28u: goto label_384a28;
        case 0x384a2cu: goto label_384a2c;
        case 0x384a30u: goto label_384a30;
        case 0x384a34u: goto label_384a34;
        case 0x384a38u: goto label_384a38;
        case 0x384a3cu: goto label_384a3c;
        case 0x384a40u: goto label_384a40;
        case 0x384a44u: goto label_384a44;
        case 0x384a48u: goto label_384a48;
        case 0x384a4cu: goto label_384a4c;
        case 0x384a50u: goto label_384a50;
        case 0x384a54u: goto label_384a54;
        case 0x384a58u: goto label_384a58;
        case 0x384a5cu: goto label_384a5c;
        case 0x384a60u: goto label_384a60;
        case 0x384a64u: goto label_384a64;
        case 0x384a68u: goto label_384a68;
        case 0x384a6cu: goto label_384a6c;
        default: break;
    }

    ctx->pc = 0x3849e0u;

label_3849e0:
    // 0x3849e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3849e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3849e4:
    // 0x3849e4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3849e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3849e8:
    // 0x3849e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3849e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3849ec:
    // 0x3849ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3849ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3849f0:
    // 0x3849f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3849f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3849f4:
    // 0x3849f4: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x3849f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3849f8:
    // 0x3849f8: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3849f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3849fc:
    // 0x3849fc: 0x84640110  lh          $a0, 0x110($v1)
    ctx->pc = 0x3849fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 272)));
label_384a00:
    // 0x384a00: 0x8c620114  lw          $v0, 0x114($v1)
    ctx->pc = 0x384a00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 276)));
label_384a04:
    // 0x384a04: 0x40f809  jalr        $v0
label_384a08:
    if (ctx->pc == 0x384A08u) {
        ctx->pc = 0x384A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A04u;
        // 0x384a08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384A0Cu;
        goto label_384a0c;
    }
    ctx->pc = 0x384A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384A0Cu);
        ctx->pc = 0x384A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A04u;
        // 0x384a08: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384A04u, 0x384A0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384A0Cu;
label_384a0c:
    // 0x384a0c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x384a0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384a10:
    // 0x384a10: 0x10c0000c  beqz        $a2, . + 4 + (0xC << 2)
label_384a14:
    if (ctx->pc == 0x384A14u) {
        ctx->pc = 0x384A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A10u;
        // 0x384a14: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384A18u;
        goto label_384a18;
    }
    ctx->pc = 0x384A10u;
    {
        const bool branch_taken_0x384a10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x384A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A10u;
        // 0x384a14: 0x2625001c  addiu       $a1, $s1, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384a10) {
            ctx->pc = 0x384A44u;
            goto label_384a44;
        }
    }
    ctx->pc = 0x384A18u;
label_384a18:
    // 0x384a18: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x384a18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_384a1c:
    // 0x384a1c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x384a1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_384a20:
    // 0x384a20: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x384a20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_384a24:
    // 0x384a24: 0x40f809  jalr        $v0
label_384a28:
    if (ctx->pc == 0x384A28u) {
        ctx->pc = 0x384A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A24u;
        // 0x384a28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384A2Cu;
        goto label_384a2c;
    }
    ctx->pc = 0x384A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384A2Cu);
        ctx->pc = 0x384A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A24u;
        // 0x384a28: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384A24u, 0x384A2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384A2Cu;
label_384a2c:
    // 0x384a2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x384a2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384a30:
    // 0x384a30: 0x8e240040  lw          $a0, 0x40($s1)
    ctx->pc = 0x384a30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 64)));
label_384a34:
    // 0x384a34: 0xc115d5a  jal         func_457568
label_384a38:
    if (ctx->pc == 0x384A38u) {
        ctx->pc = 0x384A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A34u;
        // 0x384a38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384A3Cu;
        goto label_384a3c;
    }
    ctx->pc = 0x384A34u;
    SET_GPR_U32(ctx, 31, 0x384A3Cu);
    ctx->pc = 0x384A38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384A34u;
    // 0x384a38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384A34u, 0x384A3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384A3Cu;
label_384a3c:
    // 0x384a3c: 0x10000007  b           . + 4 + (0x7 << 2)
label_384a40:
    if (ctx->pc == 0x384A40u) {
        ctx->pc = 0x384A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A3Cu;
        // 0x384a40: 0xae300040  sw          $s0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384A44u;
        goto label_384a44;
    }
    ctx->pc = 0x384A3Cu;
    {
        const bool branch_taken_0x384a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x384A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A3Cu;
        // 0x384a40: 0xae300040  sw          $s0, 0x40($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 64), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x384a3c) {
            ctx->pc = 0x384A5Cu;
            goto label_384a5c;
        }
    }
    ctx->pc = 0x384A44u;
label_384a44:
    // 0x384a44: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x384a44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_384a48:
    // 0x384a48: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x384a48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_384a4c:
    // 0x384a4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x384a4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_384a50:
    // 0x384a50: 0x24a50518  addiu       $a1, $a1, 0x518
    ctx->pc = 0x384a50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1304));
label_384a54:
    // 0x384a54: 0xc0e3cea  jal         func_38F3A8
label_384a58:
    if (ctx->pc == 0x384A58u) {
        ctx->pc = 0x384A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A54u;
        // 0x384a58: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384A5Cu;
        goto label_384a5c;
    }
    ctx->pc = 0x384A54u;
    SET_GPR_U32(ctx, 31, 0x384A5Cu);
    ctx->pc = 0x384A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384A54u;
    // 0x384a58: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x384A54u, 0x384A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384A5Cu;
label_384a5c:
    // 0x384a5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x384a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384a60:
    // 0x384a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x384a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384a64:
    // 0x384a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384a68:
    // 0x384a68: 0x3e00008  jr          $ra
label_384a6c:
    if (ctx->pc == 0x384A6Cu) {
        ctx->pc = 0x384A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A68u;
        // 0x384a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384A70u;
        goto label_fallthrough_0x384a68;
    }
    ctx->pc = 0x384A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384A68u;
        // 0x384a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x384a68:
    ctx->pc = 0x384A70u;
}
