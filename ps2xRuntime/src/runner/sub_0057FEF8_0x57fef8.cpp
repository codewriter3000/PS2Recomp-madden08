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

// Function: sub_0057FEF8
// Address: 0x57fef8 - 0x57ff60
void sub_0057FEF8_0x57fef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0057FEF8_0x57fef8");
#endif

    switch (ctx->pc) {
        case 0x57ff28u: goto label_57ff28;
        default: break;
    }

    ctx->pc = 0x57fef8u;

    // 0x57fef8: 0x8f8593b0  lw          $a1, -0x6C50($gp)
    ctx->pc = 0x57fef8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939568)));
    // 0x57fefc: 0x10a00015  beqz        $a1, . + 4 + (0x15 << 2)
    ctx->pc = 0x57FEFCu;
    {
        const bool branch_taken_0x57fefc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x57FF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FEFCu;
        // 0x57ff00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57fefc) {
            ctx->pc = 0x57FF54u;
            goto label_57ff54;
        }
    }
    ctx->pc = 0x57FF04u;
    // 0x57ff04: 0x24840208  addiu       $a0, $a0, 0x208
    ctx->pc = 0x57ff04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 520));
    // 0x57ff08: 0x24030213  addiu       $v1, $zero, 0x213
    ctx->pc = 0x57ff08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 531));
    // 0x57ff0c: 0x2c820214  sltiu       $v0, $a0, 0x214
    ctx->pc = 0x57ff0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)532) ? 1 : 0);
    // 0x57ff10: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x57ff10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x57ff14: 0x62200a  movz        $a0, $v1, $v0
    ctx->pc = 0x57ff14u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 3));
    // 0x57ff18: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x57ff18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x57ff1c: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x57ff1cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x57ff20: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x57ff20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x57ff24: 0x0  nop
    ctx->pc = 0x57ff24u;
    // NOP
label_57ff28:
    // 0x57ff28: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57FF28u;
    {
        const bool branch_taken_0x57ff28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x57FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FF28u;
        // 0x57ff2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ff28) {
            ctx->pc = 0x57FF3Cu;
            goto label_57ff3c;
        }
    }
    ctx->pc = 0x57FF30u;
    // 0x57ff30: 0x90a20015  lbu         $v0, 0x15($a1)
    ctx->pc = 0x57ff30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 21)));
    // 0x57ff34: 0x38420003  xori        $v0, $v0, 0x3
    ctx->pc = 0x57ff34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)3);
    // 0x57ff38: 0xe2180a  movz        $v1, $a3, $v0
    ctx->pc = 0x57ff38u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 7));
label_57ff3c:
    // 0x57ff3c: 0x24a50018  addiu       $a1, $a1, 0x18
    ctx->pc = 0x57ff3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24));
    // 0x57ff40: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x57FF40u;
    {
        const bool branch_taken_0x57ff40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x57FF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FF40u;
        // 0x57ff44: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57ff40) {
            ctx->pc = 0x57FF54u;
            goto label_57ff54;
        }
    }
    ctx->pc = 0x57FF48u;
    // 0x57ff48: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x57ff48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x57ff4c: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x57FF4Cu;
    {
        const bool branch_taken_0x57ff4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x57ff4c) {
            ctx->pc = 0x57FF50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x57FF4Cu;
            // 0x57ff50: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x57FF28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_57ff28;
        }
    }
    ctx->pc = 0x57FF54u;
label_57ff54:
    // 0x57ff54: 0x3e00008  jr          $ra
    ctx->pc = 0x57FF54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57FF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57FF54u;
        // 0x57ff58: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57FF54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57FF5Cu;
    // 0x57ff5c: 0x0  nop
    ctx->pc = 0x57ff5cu;
    // NOP
}
