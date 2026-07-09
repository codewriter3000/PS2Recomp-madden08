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

// Function: FUN_0078cf40
// Address: 0x78cf40 - 0x78cf98
void FUN_0078cf40_0x78cf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0078cf40_0x78cf40");
#endif

    switch (ctx->pc) {
        case 0x78cf5cu: goto label_78cf5c;
        case 0x78cf70u: goto label_78cf70;
        default: break;
    }

    ctx->pc = 0x78cf40u;

    // 0x78cf40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x78cf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x78cf44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x78cf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x78cf48: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x78cf48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78cf4c: 0x6000005  bltz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x78CF4Cu;
    {
        const bool branch_taken_0x78cf4c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x78CF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CF4Cu;
        // 0x78cf50: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cf4c) {
            ctx->pc = 0x78CF64u;
            goto label_78cf64;
        }
    }
    ctx->pc = 0x78CF54u;
    // 0x78cf54: 0xc1e2ebe  jal         func_78BAF8
    ctx->pc = 0x78CF54u;
    SET_GPR_U32(ctx, 31, 0x78CF5Cu);
    ctx->pc = 0x78CF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78CF54u;
    // 0x78cf58: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x78BAF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78BAF8u, 0x78CF54u, 0x78CF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78CF5Cu;
label_78cf5c:
    // 0x78cf5c: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78CF5Cu;
    {
        const bool branch_taken_0x78cf5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x78cf5c) {
            ctx->pc = 0x78CF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CF5Cu;
            // 0x78cf60: 0x8c430120  lw          $v1, 0x120($v0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CF70u;
            goto label_78cf70;
        }
    }
    ctx->pc = 0x78CF64u;
label_78cf64:
    // 0x78cf64: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x78CF64u;
    {
        const bool branch_taken_0x78cf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CF64u;
        // 0x78cf68: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cf64) {
            ctx->pc = 0x78CF88u;
            goto label_78cf88;
        }
    }
    ctx->pc = 0x78CF6Cu;
    // 0x78cf6c: 0x0  nop
    ctx->pc = 0x78cf6cu;
    // NOP
label_78cf70:
    // 0x78cf70: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x78CF70u;
    {
        const bool branch_taken_0x78cf70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78CF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CF70u;
        // 0x78cf74: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78cf70) {
            ctx->pc = 0x78CF88u;
            goto label_78cf88;
        }
    }
    ctx->pc = 0x78CF78u;
    // 0x78cf78: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x78cf78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x78cf7c: 0x5450fffc  bnel        $v0, $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x78CF7Cu;
    {
        const bool branch_taken_0x78cf7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        if (branch_taken_0x78cf7c) {
            ctx->pc = 0x78CF80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78CF7Cu;
            // 0x78cf80: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78CF70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78cf70;
        }
    }
    ctx->pc = 0x78CF84u;
    // 0x78cf84: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x78cf84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_78cf88:
    // 0x78cf88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x78cf88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78cf8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78cf8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78cf90: 0x3e00008  jr          $ra
    ctx->pc = 0x78CF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78CF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78CF90u;
        // 0x78cf94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78CF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78CF98u;
}
