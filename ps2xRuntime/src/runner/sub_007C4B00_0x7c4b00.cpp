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

// Function: sub_007C4B00
// Address: 0x7c4b00 - 0x7c4b50
void sub_007C4B00_0x7c4b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C4B00_0x7c4b00");
#endif

    switch (ctx->pc) {
        case 0x7c4b28u: goto label_7c4b28;
        default: break;
    }

    ctx->pc = 0x7c4b00u;

    // 0x7c4b00: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7c4b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7c4b04: 0x3082000f  andi        $v0, $a0, 0xF
    ctx->pc = 0x7c4b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)15);
    // 0x7c4b08: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C4B08u;
    {
        const bool branch_taken_0x7c4b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4B08u;
        // 0x7c4b0c: 0xffbf0040  sd          $ra, 0x40($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4b08) {
            ctx->pc = 0x7C4B30u;
            goto label_7c4b30;
        }
    }
    ctx->pc = 0x7C4B10u;
    // 0x7c4b10: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x7c4b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x7c4b14: 0xfba50010  sqc2        $vf5, 0x10($sp)
    ctx->pc = 0x7c4b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x7c4b18: 0xfba60020  sqc2        $vf6, 0x20($sp)
    ctx->pc = 0x7c4b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x7c4b1c: 0xfba70030  sqc2        $vf7, 0x30($sp)
    ctx->pc = 0x7c4b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x7c4b20: 0xc1f1036  jal         func_7C40D8
    ctx->pc = 0x7C4B20u;
    SET_GPR_U32(ctx, 31, 0x7C4B28u);
    ctx->pc = 0x7C4B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C4B20u;
    // 0x7c4b24: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C40D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C40D8u, 0x7C4B20u, 0x7C4B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C4B28u;
label_7c4b28:
    // 0x7c4b28: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7C4B28u;
    {
        const bool branch_taken_0x7c4b28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C4B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4B28u;
        // 0x7c4b2c: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c4b28) {
            ctx->pc = 0x7C4B44u;
            goto label_7c4b44;
        }
    }
    ctx->pc = 0x7C4B30u;
label_7c4b30:
    // 0x7c4b30: 0xf8840000  sqc2        $vf4, 0x0($a0)
    ctx->pc = 0x7c4b30u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x7c4b34: 0xf8850010  sqc2        $vf5, 0x10($a0)
    ctx->pc = 0x7c4b34u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x7c4b38: 0xf8860020  sqc2        $vf6, 0x20($a0)
    ctx->pc = 0x7c4b38u;
    WRITE128(ADD32(GPR_U32(ctx, 4), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x7c4b3c: 0xf8870030  sqc2        $vf7, 0x30($a0)
    ctx->pc = 0x7c4b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 4), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x7c4b40: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x7c4b40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_7c4b44:
    // 0x7c4b44: 0x3e00008  jr          $ra
    ctx->pc = 0x7C4B44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C4B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C4B44u;
        // 0x7c4b48: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C4B44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C4B4Cu;
    // 0x7c4b4c: 0x0  nop
    ctx->pc = 0x7c4b4cu;
    // NOP
}
