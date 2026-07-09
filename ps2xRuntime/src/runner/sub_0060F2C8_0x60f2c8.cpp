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

// Function: sub_0060F2C8
// Address: 0x60f2c8 - 0x60f330
void sub_0060F2C8_0x60f2c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0060F2C8_0x60f2c8");
#endif

    switch (ctx->pc) {
        case 0x60f2dcu: goto label_60f2dc;
        case 0x60f2f8u: goto label_60f2f8;
        default: break;
    }

    ctx->pc = 0x60f2c8u;

    // 0x60f2c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x60f2c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x60f2cc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x60f2ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x60f2d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x60f2d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x60f2d4: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60F2D4u;
    SET_GPR_U32(ctx, 31, 0x60F2DCu);
    ctx->pc = 0x60F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F2D4u;
    // 0x60f2d8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60F2D4u, 0x60F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F2DCu;
label_60f2dc:
    // 0x60f2dc: 0x9043014d  lbu         $v1, 0x14D($v0)
    ctx->pc = 0x60f2dcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 333)));
    // 0x60f2e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x60f2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f2e4: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x60F2E4u;
    {
        const bool branch_taken_0x60f2e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F2E4u;
        // 0x60f2e8: 0x92070002  lbu         $a3, 0x2($s0) (Delay Slot)
        SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f2e4) {
            ctx->pc = 0x60F318u;
            goto label_60f318;
        }
    }
    ctx->pc = 0x60F2ECu;
    // 0x60f2ec: 0x24460150  addiu       $a2, $v0, 0x150
    ctx->pc = 0x60f2ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
    // 0x60f2f0: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x60f2f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f2f4: 0xc41021  addu        $v0, $a2, $a0
    ctx->pc = 0x60f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
label_60f2f8:
    // 0x60f2f8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x60f2f8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x60f2fc: 0x10e30007  beq         $a3, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x60F2FCu;
    {
        const bool branch_taken_0x60f2fc = (GPR_U64(ctx, 7) == GPR_U64(ctx, 3));
        ctx->pc = 0x60F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F2FCu;
        // 0x60f300: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f2fc) {
            ctx->pc = 0x60F31Cu;
            goto label_60f31c;
        }
    }
    ctx->pc = 0x60F304u;
    // 0x60f304: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x60f304u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x60f308: 0x304400ff  andi        $a0, $v0, 0xFF
    ctx->pc = 0x60f308u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x60f30c: 0x85182b  sltu        $v1, $a0, $a1
    ctx->pc = 0x60f30cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x60f310: 0x1460fff9  bnez        $v1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x60F310u;
    {
        const bool branch_taken_0x60f310 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x60F314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F310u;
        // 0x60f314: 0xc41021  addu        $v0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f310) {
            ctx->pc = 0x60F2F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60f2f8;
        }
    }
    ctx->pc = 0x60F318u;
label_60f318:
    // 0x60f318: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x60f318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_60f31c:
    // 0x60f31c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x60f31cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x60f320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x60f320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x60f324: 0x3e00008  jr          $ra
    ctx->pc = 0x60F324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F324u;
        // 0x60f328: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60F324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60F32Cu;
    // 0x60f32c: 0x0  nop
    ctx->pc = 0x60f32cu;
    // NOP
}
