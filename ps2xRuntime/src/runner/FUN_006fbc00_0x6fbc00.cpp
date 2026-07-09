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

// Function: FUN_006fbc00
// Address: 0x6fbc00 - 0x6fbc84
void FUN_006fbc00_0x6fbc00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fbc00_0x6fbc00");
#endif

    switch (ctx->pc) {
        case 0x6fbc14u: goto label_6fbc14;
        case 0x6fbc24u: goto label_6fbc24;
        case 0x6fbc48u: goto label_6fbc48;
        default: break;
    }

    ctx->pc = 0x6fbc00u;

    // 0x6fbc00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fbc00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fbc04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fbc04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fbc08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fbc08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fbc0c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FBC0Cu;
    SET_GPR_U32(ctx, 31, 0x6FBC14u);
    ctx->pc = 0x6FBC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FBC0Cu;
    // 0x6fbc10: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FBC0Cu, 0x6FBC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBC14u;
label_6fbc14:
    // 0x6fbc14: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6FBC14u;
    {
        const bool branch_taken_0x6fbc14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBC14u;
        // 0x6fbc18: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbc14) {
            ctx->pc = 0x6FBC74u;
            goto label_6fbc74;
        }
    }
    ctx->pc = 0x6FBC1Cu;
    // 0x6fbc1c: 0xc1bef86  jal         func_6FBE18
    ctx->pc = 0x6FBC1Cu;
    SET_GPR_U32(ctx, 31, 0x6FBC24u);
    ctx->pc = 0x6FBE18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FBE18u, 0x6FBC1Cu, 0x6FBC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FBC24u;
label_6fbc24:
    // 0x6fbc24: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fbc24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fbc28: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x6fbc28u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x6fbc2c: 0x24428208  addiu       $v0, $v0, -0x7DF8
    ctx->pc = 0x6fbc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935048));
    // 0x6fbc30: 0x24638228  addiu       $v1, $v1, -0x7DD8
    ctx->pc = 0x6fbc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935080));
    // 0x6fbc34: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x6fbc34u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fbc38: 0x2447000c  addiu       $a3, $v0, 0xC
    ctx->pc = 0x6fbc38u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x6fbc3c: 0x2466000c  addiu       $a2, $v1, 0xC
    ctx->pc = 0x6fbc3cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
    // 0x6fbc40: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6fbc40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6fbc44: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x6fbc44u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x938214u));
label_6fbc48:
    // 0x6fbc48: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x6fbc48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x6fbc4c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x6fbc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x6fbc50: 0x24e70004  addiu       $a3, $a3, 0x4
    ctx->pc = 0x6fbc50u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
    // 0x6fbc54: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x6fbc54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x6fbc58: 0x2ca30007  sltiu       $v1, $a1, 0x7
    ctx->pc = 0x6fbc58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6fbc5c: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x6fbc5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6fbc60: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6FBC60u;
    {
        const bool branch_taken_0x6fbc60 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FBC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBC60u;
        // 0x6fbc64: 0x2802a  slt         $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fbc60) {
            ctx->pc = 0x6FBC70u;
            goto label_6fbc70;
        }
    }
    ctx->pc = 0x6FBC68u;
    // 0x6fbc68: 0x5208fff7  beql        $s0, $t0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x6FBC68u;
    {
        const bool branch_taken_0x6fbc68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 8));
        if (branch_taken_0x6fbc68) {
            ctx->pc = 0x6FBC6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FBC68u;
            // 0x6fbc6c: 0x8ce20000  lw          $v0, 0x0($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FBC48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fbc48;
        }
    }
    ctx->pc = 0x6FBC70u;
label_6fbc70:
    // 0x6fbc70: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6fbc70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6fbc74:
    // 0x6fbc74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fbc74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fbc78: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fbc78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fbc7c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FBC7Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FBC80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FBC7Cu;
        // 0x6fbc80: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FBC7Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FBC84u;
}
