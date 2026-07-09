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

// Function: FUN_00741cb8
// Address: 0x741cb8 - 0x741d34
void FUN_00741cb8_0x741cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00741cb8_0x741cb8");
#endif

    switch (ctx->pc) {
        case 0x741ce8u: goto label_741ce8;
        case 0x741d00u: goto label_741d00;
        case 0x741d1cu: goto label_741d1c;
        default: break;
    }

    ctx->pc = 0x741cb8u;

    // 0x741cb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x741cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x741cbc: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x741cbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x741cc0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x741cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x741cc4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x741cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x741cc8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x741cc8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741ccc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x741cccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x741cd0: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x741cd0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741cd4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x741cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x741cd8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x741cd8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x741cdc: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x741CDCu;
    {
        const bool branch_taken_0x741cdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x741CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741CDCu;
        // 0x741ce0: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741cdc) {
            ctx->pc = 0x741D14u;
            goto label_741d14;
        }
    }
    ctx->pc = 0x741CE4u;
    // 0x741ce4: 0x241100ff  addiu       $s1, $zero, 0xFF
    ctx->pc = 0x741ce4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_741ce8:
    // 0x741ce8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x741ce8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741cec: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x741cecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x741cf0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x741cf0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x741cf4: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x741cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x741cf8: 0xc1f0af8  jal         func_7C2BE0
    ctx->pc = 0x741CF8u;
    SET_GPR_U32(ctx, 31, 0x741D00u);
    ctx->pc = 0x741CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741CF8u;
    // 0x741cfc: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C2BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2BE0u, 0x741CF8u, 0x741D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741D00u;
label_741d00:
    // 0x741d00: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x741d00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x741d04: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x741d04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x741d08: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x741d08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x741d0c: 0x1451fff6  bne         $v0, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x741D0Cu;
    {
        const bool branch_taken_0x741d0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x741D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741D0Cu;
        // 0x741d10: 0xa2030000  sb          $v1, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x741d0c) {
            ctx->pc = 0x741CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_741ce8;
        }
    }
    ctx->pc = 0x741D14u;
label_741d14:
    // 0x741d14: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x741D14u;
    SET_GPR_U32(ctx, 31, 0x741D1Cu);
    ctx->pc = 0x741D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x741D14u;
    // 0x741d18: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x741D14u, 0x741D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x741D1Cu;
label_741d1c:
    // 0x741d1c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x741d1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x741d20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x741d20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x741d24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x741d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x741d28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x741d28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x741d2c: 0x3e00008  jr          $ra
    ctx->pc = 0x741D2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x741D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x741D2Cu;
        // 0x741d30: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x741D2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x741D34u;
}
