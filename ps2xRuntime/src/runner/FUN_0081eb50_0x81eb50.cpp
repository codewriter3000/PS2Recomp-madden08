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

// Function: FUN_0081eb50
// Address: 0x81eb50 - 0x81ebd8
void FUN_0081eb50_0x81eb50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081eb50_0x81eb50");
#endif

    ctx->pc = 0x81eb50u;

    // 0x81eb50: 0xdc820030  ld          $v0, 0x30($a0)
    ctx->pc = 0x81eb50u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 4), 48)));
    // 0x81eb54: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x81eb54u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x81eb58: 0x63400  sll         $a2, $a2, 16
    ctx->pc = 0x81eb58u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 16));
    // 0x81eb5c: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x81eb5cu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x81eb60: 0x21c3a  dsrl        $v1, $v0, 16
    ctx->pc = 0x81eb60u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) >> 16);
    // 0x81eb64: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x81eb64u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x81eb68: 0x2143e  dsrl32      $v0, $v0, 16
    ctx->pc = 0x81eb68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 16));
    // 0x81eb6c: 0x306307ff  andi        $v1, $v1, 0x7FF
    ctx->pc = 0x81eb6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2047);
    // 0x81eb70: 0x304207ff  andi        $v0, $v0, 0x7FF
    ctx->pc = 0x81eb70u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2047);
    // 0x81eb74: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x81eb74u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x81eb78: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x81eb78u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x81eb7c: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x81eb7cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x81eb80: 0x2103f  dsra32      $v0, $v0, 0
    ctx->pc = 0x81eb80u;
    SET_GPR_S64(ctx, 2, GPR_S64(ctx, 2) >> (32 + 0));
    // 0x81eb84: 0x6343c  dsll32      $a2, $a2, 16
    ctx->pc = 0x81eb84u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << (32 + 16));
    // 0x81eb88: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x81eb88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x81eb8c: 0x52c3c  dsll32      $a1, $a1, 16
    ctx->pc = 0x81eb8cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << (32 + 16));
    // 0x81eb90: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x81eb90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x81eb94: 0x2107a  dsrl        $v0, $v0, 1
    ctx->pc = 0x81eb94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> 1);
    // 0x81eb98: 0x6343f  dsra32      $a2, $a2, 16
    ctx->pc = 0x81eb98u;
    SET_GPR_S64(ctx, 6, GPR_S64(ctx, 6) >> (32 + 16));
    // 0x81eb9c: 0x52c3f  dsra32      $a1, $a1, 16
    ctx->pc = 0x81eb9cu;
    SET_GPR_S64(ctx, 5, GPR_S64(ctx, 5) >> (32 + 16));
    // 0x81eba0: 0x3187a  dsrl        $v1, $v1, 1
    ctx->pc = 0x81eba0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> 1);
    // 0x81eba4: 0xc2302f  dsubu       $a2, $a2, $v0
    ctx->pc = 0x81eba4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) - GPR_U64(ctx, 2));
    // 0x81eba8: 0xa3282f  dsubu       $a1, $a1, $v1
    ctx->pc = 0x81eba8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) - GPR_U64(ctx, 3));
    // 0x81ebac: 0x61138  dsll        $v0, $a2, 4
    ctx->pc = 0x81ebacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << 4);
    // 0x81ebb0: 0x73c00  sll         $a3, $a3, 16
    ctx->pc = 0x81ebb0u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
    // 0x81ebb4: 0x10e00004  beqz        $a3, . + 4 + (0x4 << 2)
    ctx->pc = 0x81EBB4u;
    {
        const bool branch_taken_0x81ebb4 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x81EBB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81EBB4u;
        // 0x81ebb8: 0x52938  dsll        $a1, $a1, 4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) << 4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ebb4) {
            ctx->pc = 0x81EBC8u;
            goto label_81ebc8;
        }
    }
    ctx->pc = 0x81EBBCu;
    // 0x81ebbc: 0x64420008  daddiu      $v0, $v0, 0x8
    ctx->pc = 0x81ebbcu;
    SET_GPR_S64(ctx, 2, (int64_t)GPR_S64(ctx, 2) + (int64_t)(int32_t)8);
    // 0x81ebc0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x81EBC0u;
    {
        const bool branch_taken_0x81ebc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81EBC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81EBC0u;
        // 0x81ebc4: 0x2103c  dsll32      $v0, $v0, 0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ebc0) {
            ctx->pc = 0x81EBCCu;
            goto label_81ebcc;
        }
    }
    ctx->pc = 0x81EBC8u;
label_81ebc8:
    // 0x81ebc8: 0x6113c  dsll32      $v0, $a2, 4
    ctx->pc = 0x81ebc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) << (32 + 4));
label_81ebcc:
    // 0x81ebcc: 0xa21025  or          $v0, $a1, $v0
    ctx->pc = 0x81ebccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x81ebd0: 0x3e00008  jr          $ra
    ctx->pc = 0x81EBD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81EBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81EBD0u;
        // 0x81ebd4: 0xfc820020  sd          $v0, 0x20($a0) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 4), 32), GPR_U64(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81EBD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81EBD8u;
}
