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

// Function: FUN_007c4d68
// Address: 0x7c4d68 - 0x7c4dc8
void FUN_007c4d68_0x7c4d68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c4d68_0x7c4d68");
#endif

    switch (ctx->pc) {
        case 0x7c4dacu: goto label_7c4dac;
        case 0x7c4dbcu: goto label_7c4dbc;
        default: break;
    }

    ctx->pc = 0x7c4d68u;

    // 0x7c4d68: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c4d68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c4d6c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x7c4d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x7c4d70: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x7c4d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x7c4d74: 0xfba50010  sqc2        $vf5, 0x10($sp)
    ctx->pc = 0x7c4d74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x7c4d78: 0xfba60020  sqc2        $vf6, 0x20($sp)
    ctx->pc = 0x7c4d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x7c4d7c: 0xfba70030  sqc2        $vf7, 0x30($sp)
    ctx->pc = 0x7c4d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x7c4d80: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c4d84: 0x10a2000e  beq         $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7C4D84u;
    {
        const bool branch_taken_0x7c4d84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x7C4D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4D84u;
        // 0x7c4d88: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4d84) {
            ctx->pc = 0x7C4DC0u;
            goto label_7c4dc0;
        }
    }
    ctx->pc = 0x7C4D8Cu;
    // 0x7c4d8c: 0x10a00005  beqz        $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7C4D8Cu;
    {
        const bool branch_taken_0x7c4d8c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4D8Cu;
        // 0x7c4d90: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4d8c) {
            ctx->pc = 0x7C4DA4u;
            goto label_7c4da4;
        }
    }
    ctx->pc = 0x7C4D94u;
    // 0x7c4d94: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C4D94u;
    {
        const bool branch_taken_0x7c4d94 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7c4d94) {
            ctx->pc = 0x7C4DB4u;
            goto label_7c4db4;
        }
    }
    ctx->pc = 0x7C4D9Cu;
    // 0x7c4d9c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7C4D9Cu;
    {
        const bool branch_taken_0x7c4d9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c4d9c) {
            ctx->pc = 0x7C4DC0u;
            goto label_7c4dc0;
        }
    }
    ctx->pc = 0x7C4DA4u;
label_7c4da4:
    // 0x7c4da4: 0xc1f12e2  jal         func_7C4B88
    ctx->pc = 0x7C4DA4u;
    SET_GPR_U32(ctx, 31, 0x7C4DACu);
    ctx->pc = 0x7C4DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4DA4u;
    // 0x7c4da8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4B88u, 0x7C4DA4u, 0x7C4DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4DACu;
label_7c4dac:
    // 0x7c4dac: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7C4DACu;
    {
        const bool branch_taken_0x7c4dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4DACu;
        // 0x7c4db0: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4dac) {
            ctx->pc = 0x7C4DC0u;
            goto label_7c4dc0;
        }
    }
    ctx->pc = 0x7C4DB4u;
label_7c4db4:
    // 0x7c4db4: 0xc1f1320  jal         func_7C4C80
    ctx->pc = 0x7C4DB4u;
    SET_GPR_U32(ctx, 31, 0x7C4DBCu);
    ctx->pc = 0x7C4DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4DB4u;
    // 0x7c4db8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4C80u, 0x7C4DB4u, 0x7C4DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4DBCu;
label_7c4dbc:
    // 0x7c4dbc: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7c4dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7c4dc0:
    // 0x7c4dc0: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4DC0u;
        // 0x7c4dc4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4DC8u;
}
