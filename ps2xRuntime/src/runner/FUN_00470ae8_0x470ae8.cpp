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

// Function: FUN_00470ae8
// Address: 0x470ae8 - 0x470b30
void FUN_00470ae8_0x470ae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00470ae8_0x470ae8");
#endif

    switch (ctx->pc) {
        case 0x470b00u: goto label_470b00;
        case 0x470b08u: goto label_470b08;
        case 0x470b10u: goto label_470b10;
        case 0x470b24u: goto label_470b24;
        default: break;
    }

    ctx->pc = 0x470ae8u;

    // 0x470ae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x470ae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x470aec: 0x93848272  lbu         $a0, -0x7D8E($gp)
    ctx->pc = 0x470aecu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
    // 0x470af0: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x470AF0u;
    {
        const bool branch_taken_0x470af0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x470AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470AF0u;
        // 0x470af4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470af0) {
            ctx->pc = 0x470B1Cu;
            goto label_470b1c;
        }
    }
    ctx->pc = 0x470AF8u;
    // 0x470af8: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x470af8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x470afc: 0x0  nop
    ctx->pc = 0x470afcu;
    // NOP
label_470b00:
    // 0x470b00: 0xc11c358  jal         func_470D60
    ctx->pc = 0x470B00u;
    SET_GPR_U32(ctx, 31, 0x470B08u);
    ctx->pc = 0x470B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470B00u;
    // 0x470b04: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x470D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470D60u, 0x470B00u, 0x470B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470B08u;
label_470b08:
    // 0x470b08: 0xc11c314  jal         func_470C50
    ctx->pc = 0x470B08u;
    SET_GPR_U32(ctx, 31, 0x470B10u);
    ctx->pc = 0x470B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470B08u;
    // 0x470b0c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x470C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470C50u, 0x470B08u, 0x470B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470B10u;
label_470b10:
    // 0x470b10: 0x93848272  lbu         $a0, -0x7D8E($gp)
    ctx->pc = 0x470b10u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935154)));
    // 0x470b14: 0x1480fffa  bnez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x470B14u;
    {
        const bool branch_taken_0x470b14 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x470B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470B14u;
        // 0x470b18: 0x2484ffff  addiu       $a0, $a0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x470b14) {
            ctx->pc = 0x470B00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_470b00;
        }
    }
    ctx->pc = 0x470B1Cu;
label_470b1c:
    // 0x470b1c: 0xc11c2cc  jal         func_470B30
    ctx->pc = 0x470B1Cu;
    SET_GPR_U32(ctx, 31, 0x470B24u);
    ctx->pc = 0x470B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x470B30u, 0x470B1Cu, 0x470B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470B24u;
label_470b24:
    // 0x470b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x470b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470b28: 0x3e00008  jr          $ra
    ctx->pc = 0x470B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470B28u;
        // 0x470b2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x470B30u;
}
