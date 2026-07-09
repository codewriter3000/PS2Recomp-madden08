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

// Function: FUN_00385a00
// Address: 0x385a00 - 0x385a80
void FUN_00385a00_0x385a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00385a00_0x385a00");
#endif

    switch (ctx->pc) {
        case 0x385a00u: goto label_385a00;
        case 0x385a04u: goto label_385a04;
        case 0x385a08u: goto label_385a08;
        case 0x385a0cu: goto label_385a0c;
        case 0x385a10u: goto label_385a10;
        case 0x385a14u: goto label_385a14;
        case 0x385a18u: goto label_385a18;
        case 0x385a1cu: goto label_385a1c;
        case 0x385a20u: goto label_385a20;
        case 0x385a24u: goto label_385a24;
        case 0x385a28u: goto label_385a28;
        case 0x385a2cu: goto label_385a2c;
        case 0x385a30u: goto label_385a30;
        case 0x385a34u: goto label_385a34;
        case 0x385a38u: goto label_385a38;
        case 0x385a3cu: goto label_385a3c;
        case 0x385a40u: goto label_385a40;
        case 0x385a44u: goto label_385a44;
        case 0x385a48u: goto label_385a48;
        case 0x385a4cu: goto label_385a4c;
        case 0x385a50u: goto label_385a50;
        case 0x385a54u: goto label_385a54;
        case 0x385a58u: goto label_385a58;
        case 0x385a5cu: goto label_385a5c;
        case 0x385a60u: goto label_385a60;
        case 0x385a64u: goto label_385a64;
        case 0x385a68u: goto label_385a68;
        case 0x385a6cu: goto label_385a6c;
        case 0x385a70u: goto label_385a70;
        case 0x385a74u: goto label_385a74;
        case 0x385a78u: goto label_385a78;
        case 0x385a7cu: goto label_385a7c;
        default: break;
    }

    ctx->pc = 0x385a00u;

label_385a00:
    // 0x385a00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_385a04:
    // 0x385a04: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_385a08:
    // 0x385a08: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x385a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_385a0c:
    // 0x385a0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385a0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385a10:
    // 0x385a10: 0xc0e1312  jal         func_384C48
label_385a14:
    if (ctx->pc == 0x385A14u) {
        ctx->pc = 0x385A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A10u;
        // 0x385a14: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385A18u;
        goto label_385a18;
    }
    ctx->pc = 0x385A10u;
    SET_GPR_U32(ctx, 31, 0x385A18u);
    ctx->pc = 0x385A14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385A10u;
    // 0x385a14: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384C48u, 0x385A10u, 0x385A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385A18u;
label_385a18:
    // 0x385a18: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x385a18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385a1c:
    // 0x385a1c: 0x10e0000d  beqz        $a3, . + 4 + (0xD << 2)
label_385a20:
    if (ctx->pc == 0x385A20u) {
        ctx->pc = 0x385A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A1Cu;
        // 0x385a20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385A24u;
        goto label_385a24;
    }
    ctx->pc = 0x385A1Cu;
    {
        const bool branch_taken_0x385a1c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x385A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A1Cu;
        // 0x385a20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385a1c) {
            ctx->pc = 0x385A54u;
            goto label_385a54;
        }
    }
    ctx->pc = 0x385A24u;
label_385a24:
    // 0x385a24: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x385a24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_385a28:
    // 0x385a28: 0x26260020  addiu       $a2, $s1, 0x20
    ctx->pc = 0x385a28u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_385a2c:
    // 0x385a2c: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x385a2cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_385a30:
    // 0x385a30: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x385a30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_385a34:
    // 0x385a34: 0x40f809  jalr        $v0
label_385a38:
    if (ctx->pc == 0x385A38u) {
        ctx->pc = 0x385A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A34u;
        // 0x385a38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385A3Cu;
        goto label_385a3c;
    }
    ctx->pc = 0x385A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385A3Cu);
        ctx->pc = 0x385A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A34u;
        // 0x385a38: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385A34u, 0x385A3Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385A3Cu;
label_385a3c:
    // 0x385a3c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x385a3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385a40:
    // 0x385a40: 0x8e240050  lw          $a0, 0x50($s1)
    ctx->pc = 0x385a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_385a44:
    // 0x385a44: 0xc115d5a  jal         func_457568
label_385a48:
    if (ctx->pc == 0x385A48u) {
        ctx->pc = 0x385A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A44u;
        // 0x385a48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385A4Cu;
        goto label_385a4c;
    }
    ctx->pc = 0x385A44u;
    SET_GPR_U32(ctx, 31, 0x385A4Cu);
    ctx->pc = 0x385A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385A44u;
    // 0x385a48: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385A44u, 0x385A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385A4Cu;
label_385a4c:
    // 0x385a4c: 0x10000007  b           . + 4 + (0x7 << 2)
label_385a50:
    if (ctx->pc == 0x385A50u) {
        ctx->pc = 0x385A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A4Cu;
        // 0x385a50: 0xae300050  sw          $s0, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385A54u;
        goto label_385a54;
    }
    ctx->pc = 0x385A4Cu;
    {
        const bool branch_taken_0x385a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A4Cu;
        // 0x385a50: 0xae300050  sw          $s0, 0x50($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 80), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385a4c) {
            ctx->pc = 0x385A6Cu;
            goto label_385a6c;
        }
    }
    ctx->pc = 0x385A54u;
label_385a54:
    // 0x385a54: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x385a54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_385a58:
    // 0x385a58: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385a58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385a5c:
    // 0x385a5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385a5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385a60:
    // 0x385a60: 0x24a50610  addiu       $a1, $a1, 0x610
    ctx->pc = 0x385a60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1552));
label_385a64:
    // 0x385a64: 0xc0e3cea  jal         func_38F3A8
label_385a68:
    if (ctx->pc == 0x385A68u) {
        ctx->pc = 0x385A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A64u;
        // 0x385a68: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385A6Cu;
        goto label_385a6c;
    }
    ctx->pc = 0x385A64u;
    SET_GPR_U32(ctx, 31, 0x385A6Cu);
    ctx->pc = 0x385A68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385A64u;
    // 0x385a68: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385A64u, 0x385A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385A6Cu;
label_385a6c:
    // 0x385a6c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x385a6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385a70:
    // 0x385a70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385a70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385a74:
    // 0x385a74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385a74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385a78:
    // 0x385a78: 0x3e00008  jr          $ra
label_385a7c:
    if (ctx->pc == 0x385A7Cu) {
        ctx->pc = 0x385A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A78u;
        // 0x385a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385A80u;
        goto label_fallthrough_0x385a78;
    }
    ctx->pc = 0x385A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385A78u;
        // 0x385a7c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x385a78:
    ctx->pc = 0x385A80u;
}
