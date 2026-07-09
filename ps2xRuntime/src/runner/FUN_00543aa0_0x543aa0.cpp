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

// Function: FUN_00543aa0
// Address: 0x543aa0 - 0x543b2c
void FUN_00543aa0_0x543aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00543aa0_0x543aa0");
#endif

    switch (ctx->pc) {
        case 0x543ac4u: goto label_543ac4;
        case 0x543ae0u: goto label_543ae0;
        default: break;
    }

    ctx->pc = 0x543aa0u;

    // 0x543aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x543aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x543aa4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x543aa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543aa8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x543aa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x543aac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x543aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543ab0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x543ab0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x543ab4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x543ab4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543ab8: 0x92040004  lbu         $a0, 0x4($s0)
    ctx->pc = 0x543ab8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x543abc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x543ABCu;
    SET_GPR_U32(ctx, 31, 0x543AC4u);
    ctx->pc = 0x543AC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x543ABCu;
    // 0x543ac0: 0x42080  sll         $a0, $a0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x543ABCu, 0x543AC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x543AC4u;
label_543ac4:
    // 0x543ac4: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x543ac4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x543ac8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x543ac8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543acc: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x543ACCu;
    {
        const bool branch_taken_0x543acc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x543AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543ACCu;
        // 0x543ad0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x543acc) {
            ctx->pc = 0x543B0Cu;
            goto label_543b0c;
        }
    }
    ctx->pc = 0x543AD4u;
    // 0x543ad4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x543ad4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x543ad8: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x543ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x543adc: 0x0  nop
    ctx->pc = 0x543adcu;
    // NOP
label_543ae0:
    // 0x543ae0: 0x52080  sll         $a0, $a1, 2
    ctx->pc = 0x543ae0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x543ae4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x543ae4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x543ae8: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x543ae8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x543aec: 0xa0660000  sb          $a2, 0x0($v1)
    ctx->pc = 0x543aecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 0), (uint8_t)GPR_U32(ctx, 6));
    // 0x543af0: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x543af0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x543af4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x543af4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x543af8: 0xa0860001  sb          $a2, 0x1($a0)
    ctx->pc = 0x543af8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 1), (uint8_t)GPR_U32(ctx, 6));
    // 0x543afc: 0x92020004  lbu         $v0, 0x4($s0)
    ctx->pc = 0x543afcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x543b00: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x543b00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x543b04: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x543B04u;
    {
        const bool branch_taken_0x543b04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x543b04) {
            ctx->pc = 0x543B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x543B04u;
            // 0x543b08: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x543AE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_543ae0;
        }
    }
    ctx->pc = 0x543B0Cu;
label_543b0c:
    // 0x543b0c: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x543b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x543b10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x543b10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x543b14: 0xa2030007  sb          $v1, 0x7($s0)
    ctx->pc = 0x543b14u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 3));
    // 0x543b18: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x543b18u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x543b1c: 0xa2030006  sb          $v1, 0x6($s0)
    ctx->pc = 0x543b1cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 6), (uint8_t)GPR_U32(ctx, 3));
    // 0x543b20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x543b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x543b24: 0x3e00008  jr          $ra
    ctx->pc = 0x543B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x543B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x543B24u;
        // 0x543b28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x543B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x543B2Cu;
}
