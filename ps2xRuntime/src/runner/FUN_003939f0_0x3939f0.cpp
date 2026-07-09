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

// Function: FUN_003939f0
// Address: 0x3939f0 - 0x393a70
void FUN_003939f0_0x3939f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003939f0_0x3939f0");
#endif

    switch (ctx->pc) {
        case 0x3939f0u: goto label_3939f0;
        case 0x3939f4u: goto label_3939f4;
        case 0x3939f8u: goto label_3939f8;
        case 0x3939fcu: goto label_3939fc;
        case 0x393a00u: goto label_393a00;
        case 0x393a04u: goto label_393a04;
        case 0x393a08u: goto label_393a08;
        case 0x393a0cu: goto label_393a0c;
        case 0x393a10u: goto label_393a10;
        case 0x393a14u: goto label_393a14;
        case 0x393a18u: goto label_393a18;
        case 0x393a1cu: goto label_393a1c;
        case 0x393a20u: goto label_393a20;
        case 0x393a24u: goto label_393a24;
        case 0x393a28u: goto label_393a28;
        case 0x393a2cu: goto label_393a2c;
        case 0x393a30u: goto label_393a30;
        case 0x393a34u: goto label_393a34;
        case 0x393a38u: goto label_393a38;
        case 0x393a3cu: goto label_393a3c;
        case 0x393a40u: goto label_393a40;
        case 0x393a44u: goto label_393a44;
        case 0x393a48u: goto label_393a48;
        case 0x393a4cu: goto label_393a4c;
        case 0x393a50u: goto label_393a50;
        case 0x393a54u: goto label_393a54;
        case 0x393a58u: goto label_393a58;
        case 0x393a5cu: goto label_393a5c;
        case 0x393a60u: goto label_393a60;
        case 0x393a64u: goto label_393a64;
        case 0x393a68u: goto label_393a68;
        case 0x393a6cu: goto label_393a6c;
        default: break;
    }

    ctx->pc = 0x3939f0u;

label_3939f0:
    // 0x3939f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3939f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3939f4:
    // 0x3939f4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3939f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3939f8:
    // 0x3939f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3939f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3939fc:
    // 0x3939fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3939fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_393a00:
    // 0x393a00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x393a00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_393a04:
    // 0x393a04: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x393a04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_393a08:
    // 0x393a08: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
label_393a0c:
    if (ctx->pc == 0x393A0Cu) {
        ctx->pc = 0x393A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A08u;
        // 0x393a0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393A10u;
        goto label_393a10;
    }
    ctx->pc = 0x393A08u;
    {
        const bool branch_taken_0x393a08 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x393A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A08u;
        // 0x393a0c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393a08) {
            ctx->pc = 0x393A5Cu;
            goto label_393a5c;
        }
    }
    ctx->pc = 0x393A10u;
label_393a10:
    // 0x393a10: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x393a10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_393a14:
    // 0x393a14: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x393a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_393a18:
    // 0x393a18: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_393a1c:
    if (ctx->pc == 0x393A1Cu) {
        ctx->pc = 0x393A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A18u;
        // 0x393a1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393A20u;
        goto label_393a20;
    }
    ctx->pc = 0x393A18u;
    {
        const bool branch_taken_0x393a18 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x393A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A18u;
        // 0x393a1c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x393a18) {
            ctx->pc = 0x393A5Cu;
            goto label_393a5c;
        }
    }
    ctx->pc = 0x393A20u;
label_393a20:
    // 0x393a20: 0xc116efa  jal         func_45BBE8
label_393a24:
    if (ctx->pc == 0x393A24u) {
        ctx->pc = 0x393A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A20u;
        // 0x393a24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393A28u;
        goto label_393a28;
    }
    ctx->pc = 0x393A20u;
    SET_GPR_U32(ctx, 31, 0x393A28u);
    ctx->pc = 0x393A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393A20u;
    // 0x393a24: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x393A20u, 0x393A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393A28u;
label_393a28:
    // 0x393a28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x393a28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_393a2c:
    // 0x393a2c: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x393a2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_393a30:
    // 0x393a30: 0xc115d5a  jal         func_457568
label_393a34:
    if (ctx->pc == 0x393A34u) {
        ctx->pc = 0x393A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A30u;
        // 0x393a34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393A38u;
        goto label_393a38;
    }
    ctx->pc = 0x393A30u;
    SET_GPR_U32(ctx, 31, 0x393A38u);
    ctx->pc = 0x393A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x393A30u;
    // 0x393a34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x393A30u, 0x393A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x393A38u;
label_393a38:
    // 0x393a38: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x393a38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_393a3c:
    // 0x393a3c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x393a3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_393a40:
    // 0x393a40: 0x8e260024  lw          $a2, 0x24($s1)
    ctx->pc = 0x393a40u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_393a44:
    // 0x393a44: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x393a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_393a48:
    // 0x393a48: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x393a48u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_393a4c:
    // 0x393a4c: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x393a4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_393a50:
    // 0x393a50: 0x60f809  jalr        $v1
label_393a54:
    if (ctx->pc == 0x393A54u) {
        ctx->pc = 0x393A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A50u;
        // 0x393a54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393A58u;
        goto label_393a58;
    }
    ctx->pc = 0x393A50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x393A58u);
        ctx->pc = 0x393A54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A50u;
        // 0x393a54: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393A50u, 0x393A58u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x393A58u;
label_393a58:
    // 0x393a58: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x393a58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_393a5c:
    // 0x393a5c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x393a5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_393a60:
    // 0x393a60: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x393a60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_393a64:
    // 0x393a64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x393a64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_393a68:
    // 0x393a68: 0x3e00008  jr          $ra
label_393a6c:
    if (ctx->pc == 0x393A6Cu) {
        ctx->pc = 0x393A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A68u;
        // 0x393a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x393A70u;
        goto label_fallthrough_0x393a68;
    }
    ctx->pc = 0x393A68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x393A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x393A68u;
        // 0x393a6c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x393A68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x393a68:
    ctx->pc = 0x393A70u;
}
