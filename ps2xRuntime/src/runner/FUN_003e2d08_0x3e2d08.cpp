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

// Function: FUN_003e2d08
// Address: 0x3e2d08 - 0x3e2db8
void FUN_003e2d08_0x3e2d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003e2d08_0x3e2d08");
#endif

    switch (ctx->pc) {
        case 0x3e2d48u: goto label_3e2d48;
        case 0x3e2d64u: goto label_3e2d64;
        case 0x3e2d8cu: goto label_3e2d8c;
        default: break;
    }

    ctx->pc = 0x3e2d08u;

    // 0x3e2d08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3e2d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3e2d0c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3e2d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3e2d10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3e2d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3e2d14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3e2d14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2d18: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3e2d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3e2d1c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3e2d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3e2d20: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3e2d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3e2d24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e2d24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e2d28: 0x8e2201bc  lw          $v0, 0x1BC($s1)
    ctx->pc = 0x3e2d28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 444)));
    // 0x3e2d2c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x3E2D2Cu;
    {
        const bool branch_taken_0x3e2d2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E2D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2D2Cu;
        // 0x3e2d30: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2d2c) {
            ctx->pc = 0x3E2D98u;
            goto label_3e2d98;
        }
    }
    ctx->pc = 0x3E2D34u;
    // 0x3e2d34: 0x8e2201c0  lw          $v0, 0x1C0($s1)
    ctx->pc = 0x3e2d34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 448)));
    // 0x3e2d38: 0x1840000f  blez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3E2D38u;
    {
        const bool branch_taken_0x3e2d38 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3E2D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2D38u;
        // 0x3e2d3c: 0x263301c8  addiu       $s3, $s1, 0x1C8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 456));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2d38) {
            ctx->pc = 0x3E2D78u;
            goto label_3e2d78;
        }
    }
    ctx->pc = 0x3E2D40u;
    // 0x3e2d40: 0x3c140010  lui         $s4, 0x10
    ctx->pc = 0x3e2d40u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)16 << 16));
    // 0x3e2d44: 0x260902d  daddu       $s2, $s3, $zero
    ctx->pc = 0x3e2d44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3e2d48:
    // 0x3e2d48: 0x8e220108  lw          $v0, 0x108($s1)
    ctx->pc = 0x3e2d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 264)));
    // 0x3e2d4c: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3E2D4Cu;
    {
        const bool branch_taken_0x3e2d4c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x3E2D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2D4Cu;
        // 0x3e2d50: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2d4c) {
            ctx->pc = 0x3E2D64u;
            goto label_3e2d64;
        }
    }
    ctx->pc = 0x3E2D54u;
    // 0x3e2d54: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x3e2d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2d58: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3e2d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2d5c: 0xc0f86ca  jal         func_3E1B28
    ctx->pc = 0x3E2D5Cu;
    SET_GPR_U32(ctx, 31, 0x3E2D64u);
    ctx->pc = 0x3E2D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2D5Cu;
    // 0x3e2d60: 0x26871178  addiu       $a3, $s4, 0x1178 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 20), 4472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E1B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E1B28u, 0x3E2D5Cu, 0x3E2D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2D64u;
label_3e2d64:
    // 0x3e2d64: 0x8e2201c0  lw          $v0, 0x1C0($s1)
    ctx->pc = 0x3e2d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 448)));
    // 0x3e2d68: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x3e2d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x3e2d6c: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x3e2d6cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3e2d70: 0x1440fff5  bnez        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x3E2D70u;
    {
        const bool branch_taken_0x3e2d70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3E2D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2D70u;
        // 0x3e2d74: 0x265200bc  addiu       $s2, $s2, 0xBC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 188));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e2d70) {
            ctx->pc = 0x3E2D48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3e2d48;
        }
    }
    ctx->pc = 0x3E2D78u;
label_3e2d78:
    // 0x3e2d78: 0xae2001c0  sw          $zero, 0x1C0($s1)
    ctx->pc = 0x3e2d78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 448), GPR_U32(ctx, 0));
    // 0x3e2d7c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3e2d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2d80: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3e2d80u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3e2d84: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3E2D84u;
    SET_GPR_U32(ctx, 31, 0x3E2D8Cu);
    ctx->pc = 0x3E2D88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E2D84u;
    // 0x3e2d88: 0x240600bc  addiu       $a2, $zero, 0xBC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 188));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3E2D84u, 0x3E2D8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E2D8Cu;
label_3e2d8c:
    // 0x3e2d8c: 0xae2001bc  sw          $zero, 0x1BC($s1)
    ctx->pc = 0x3e2d8cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 444), GPR_U32(ctx, 0));
    // 0x3e2d90: 0xae2001b4  sw          $zero, 0x1B4($s1)
    ctx->pc = 0x3e2d90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 436), GPR_U32(ctx, 0));
    // 0x3e2d94: 0xae2001b8  sw          $zero, 0x1B8($s1)
    ctx->pc = 0x3e2d94u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 440), GPR_U32(ctx, 0));
label_3e2d98:
    // 0x3e2d98: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3e2d98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3e2d9c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3e2d9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3e2da0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3e2da0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3e2da4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3e2da4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3e2da8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3e2da8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3e2dac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e2dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e2db0: 0x3e00008  jr          $ra
    ctx->pc = 0x3E2DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E2DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E2DB0u;
        // 0x3e2db4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E2DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E2DB8u;
}
