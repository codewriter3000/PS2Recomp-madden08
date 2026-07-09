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

// Function: FUN_007839e8
// Address: 0x7839e8 - 0x783aa0
void FUN_007839e8_0x7839e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007839e8_0x7839e8");
#endif

    switch (ctx->pc) {
        case 0x783a68u: goto label_783a68;
        case 0x783a94u: goto label_783a94;
        default: break;
    }

    ctx->pc = 0x7839e8u;

    // 0x7839e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7839e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7839ec: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x7839ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7839f0: 0x41fc2  srl         $v1, $a0, 31
    ctx->pc = 0x7839f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 4), 31));
    // 0x7839f4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7839f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7839f8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x7839f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x7839fc: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7839FCu;
    {
        const bool branch_taken_0x7839fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x783A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7839FCu;
        // 0x783a00: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7839fc) {
            ctx->pc = 0x783A10u;
            goto label_783a10;
        }
    }
    ctx->pc = 0x783A04u;
    // 0x783a04: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x783a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x783a08: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x783A08u;
    {
        const bool branch_taken_0x783a08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783A08u;
        // 0x783a0c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783a08) {
            ctx->pc = 0x783A8Cu;
            goto label_783a8c;
        }
    }
    ctx->pc = 0x783A10u;
label_783a10:
    // 0x783a10: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x783a10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x783a14: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x783A14u;
    {
        const bool branch_taken_0x783a14 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x783A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783A14u;
        // 0x783a18: 0xafa20008  sw          $v0, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783a14) {
            ctx->pc = 0x783A40u;
            goto label_783a40;
        }
    }
    ctx->pc = 0x783A1Cu;
    // 0x783a1c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x783a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x783a20: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x783A20u;
    {
        const bool branch_taken_0x783a20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x783A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783A20u;
        // 0x783a24: 0x41023  negu        $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783a20) {
            ctx->pc = 0x783A38u;
            goto label_783a38;
        }
    }
    ctx->pc = 0x783A28u;
    // 0x783a28: 0x3402c1e0  ori         $v0, $zero, 0xC1E0
    ctx->pc = 0x783a28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)49632);
    // 0x783a2c: 0x2143c  dsll32      $v0, $v0, 16
    ctx->pc = 0x783a2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 16));
    // 0x783a30: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x783A30u;
    {
        const bool branch_taken_0x783a30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783A30u;
        // 0x783a34: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783a30) {
            ctx->pc = 0x783A98u;
            goto label_783a98;
        }
    }
    ctx->pc = 0x783A38u;
label_783a38:
    // 0x783a38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x783A38u;
    {
        const bool branch_taken_0x783a38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x783A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783A38u;
        // 0x783a3c: 0xffa20010  sd          $v0, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783a38) {
            ctx->pc = 0x783A44u;
            goto label_783a44;
        }
    }
    ctx->pc = 0x783A40u;
label_783a40:
    // 0x783a40: 0xffa40010  sd          $a0, 0x10($sp)
    ctx->pc = 0x783a40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 4));
label_783a44:
    // 0x783a44: 0xdfa50010  ld          $a1, 0x10($sp)
    ctx->pc = 0x783a44u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x783a48: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x783a48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783a4c: 0x2113a  dsrl        $v0, $v0, 4
    ctx->pc = 0x783a4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 4);
    // 0x783a50: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x783a50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x783a54: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x783A54u;
    {
        const bool branch_taken_0x783a54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x783A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783A54u;
        // 0x783a58: 0x8fa40008  lw          $a0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x783a54) {
            ctx->pc = 0x783A8Cu;
            goto label_783a8c;
        }
    }
    ctx->pc = 0x783A5Cu;
    // 0x783a5c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x783a5cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x783a60: 0x6313a  dsrl        $a2, $a2, 4
    ctx->pc = 0x783a60u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) >> 4);
    // 0x783a64: 0x0  nop
    ctx->pc = 0x783a64u;
    // NOP
label_783a68:
    // 0x783a68: 0x51878  dsll        $v1, $a1, 1
    ctx->pc = 0x783a68u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) << 1);
    // 0x783a6c: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x783a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x783a70: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x783a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783a74: 0xc3102b  sltu        $v0, $a2, $v1
    ctx->pc = 0x783a74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x783a78: 0x0  nop
    ctx->pc = 0x783a78u;
    // NOP
    // 0x783a7c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x783A7Cu;
    {
        const bool branch_taken_0x783a7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x783a7c) {
            ctx->pc = 0x783A68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_783a68;
        }
    }
    ctx->pc = 0x783A84u;
    // 0x783a84: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x783a84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x783a88: 0xffa30010  sd          $v1, 0x10($sp)
    ctx->pc = 0x783a88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 3));
label_783a8c:
    // 0x783a8c: 0xc1e0be8  jal         func_782FA0
    ctx->pc = 0x783A8Cu;
    SET_GPR_U32(ctx, 31, 0x783A94u);
    ctx->pc = 0x783A90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783A8Cu;
    // 0x783a90: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x782FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x782FA0u, 0x783A8Cu, 0x783A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783A94u;
label_783a94:
    // 0x783a94: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x783a94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_783a98:
    // 0x783a98: 0x3e00008  jr          $ra
    ctx->pc = 0x783A98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783A98u;
        // 0x783a9c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783A98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783AA0u;
}
