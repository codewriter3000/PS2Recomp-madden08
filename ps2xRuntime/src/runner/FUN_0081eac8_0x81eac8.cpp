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

// Function: FUN_0081eac8
// Address: 0x81eac8 - 0x81eb50
void FUN_0081eac8_0x81eac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081eac8_0x81eac8");
#endif

    ctx->pc = 0x81eac8u;

    // 0x81eac8: 0xdc820030  ld          $v0, 0x30($a0)
    ctx->pc = 0x81eac8u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x81eacc: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x81eaccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x81ead0: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x81ead0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x81ead4: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x81ead4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x81ead8: 0x21c3a  dsrl        $v1, $v0, 16
    ctx->pc = 0x81ead8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 16);
    // 0x81eadc: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x81eadcu;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x81eae0: 0x2143e  dsrl32      $v0, $v0, 16
    ctx->pc = 0x81eae0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 16));
    // 0x81eae4: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x81eae4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x81eae8: 0x304207ff  andi        $v0, $v0, 0x7FF
    ctx->pc = 0x81eae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x81eaec: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x81eaecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x81eaf0: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x81eaf0u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x81eaf4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x81eaf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x81eaf8: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x81eaf8u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x81eafc: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x81eafcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x81eb00: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x81eb00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x81eb04: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x81eb04u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x81eb08: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x81eb08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x81eb0c: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x81eb0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x81eb10: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x81eb10u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x81eb14: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x81eb14u;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x81eb18: 0x3187a  dsrl        $v1, $v1, 1
    ctx->pc = 0x81eb18u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 1);
    // 0x81eb1c: 0xc2302f  dsubu       $a2, $a2, $v0
    ctx->pc = 0x81eb1cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) - GPR_U64(ctx, 2));
    // 0x81eb20: 0xa3282f  dsubu       $a1, $a1, $v1
    ctx->pc = 0x81eb20u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) - GPR_U64(ctx, 3));
    // 0x81eb24: 0x61138  dsll        $v0, $a2, 4
    ctx->pc = 0x81eb24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << 4);
    // 0x81eb28: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x81eb28u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x81eb2c: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x81EB2Cu;
    {
        const bool branch_taken_0x81eb2c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x81EB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81EB2Cu;
        // 0x81eb30: 0x52938  dsll        $a1, $a1, 4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81eb2c) {
            ctx->pc = 0x81EB40u;
            goto label_81eb40;
        }
    }
    ctx->pc = 0x81EB34u;
    // 0x81eb34: 0x64420008  daddiu      $v0, $v0, 0x8
    ctx->pc = 0x81eb34u;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)8);
    // 0x81eb38: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x81EB38u;
    {
        const bool branch_taken_0x81eb38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81EB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81EB38u;
        // 0x81eb3c: 0x2103c  dsll32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81eb38) {
            ctx->pc = 0x81EB44u;
            goto label_81eb44;
        }
    }
    ctx->pc = 0x81EB40u;
label_81eb40:
    // 0x81eb40: 0x6113c  dsll32      $v0, $a2, 4
    ctx->pc = 0x81eb40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 4));
label_81eb44:
    // 0x81eb44: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x81eb44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x81eb48: 0x3e00008  jr          $ra
    ctx->pc = 0x81EB48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81EB48u;
        // 0x81eb4c: 0xfc820020  sd          $v0, 0x20($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81EB48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81EB50u;
}
