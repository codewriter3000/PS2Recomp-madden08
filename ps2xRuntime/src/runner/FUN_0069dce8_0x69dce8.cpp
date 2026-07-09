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

// Function: FUN_0069dce8
// Address: 0x69dce8 - 0x69dd40
void FUN_0069dce8_0x69dce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069dce8_0x69dce8");
#endif

    switch (ctx->pc) {
        case 0x69dd28u: goto label_69dd28;
        default: break;
    }

    ctx->pc = 0x69dce8u;

    // 0x69dce8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69dce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69dcec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x69dcecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69dcf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69dcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69dcf4: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x69dcf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x69dcf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69dcf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69dcfc: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x69DCFCu;
    {
        const bool branch_taken_0x69dcfc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69DD00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DCFCu;
        // 0x69dd00: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dcfc) {
            ctx->pc = 0x69DD0Cu;
            goto label_69dd0c;
        }
    }
    ctx->pc = 0x69DD04u;
    // 0x69dd04: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x69DD04u;
    {
        const bool branch_taken_0x69dd04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69DD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DD04u;
        // 0x69dd08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69dd04) {
            ctx->pc = 0x69DD30u;
            goto label_69dd30;
        }
    }
    ctx->pc = 0x69DD0Cu;
label_69dd0c:
    // 0x69dd0c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x69dd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x69dd10: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x69dd10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69dd14: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x69dd14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x69dd18: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x69dd18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x69dd1c: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x69dd1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69dd20: 0xc11d7a6  jal         func_475E98
    ctx->pc = 0x69DD20u;
    SET_GPR_U32(ctx, 31, 0x69DD28u);
    ctx->pc = 0x69DD24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69DD20u;
    // 0x69dd24: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x475E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x475E98u, 0x69DD20u, 0x69DD28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69DD28u;
label_69dd28:
    // 0x69dd28: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x69dd28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x69dd2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69dd2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69dd30:
    // 0x69dd30: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69dd30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69dd34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69dd34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69dd38: 0x3e00008  jr          $ra
    ctx->pc = 0x69DD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69DD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69DD38u;
        // 0x69dd3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69DD38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69DD40u;
}
