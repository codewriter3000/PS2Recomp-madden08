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

// Function: sub_0081AD00
// Address: 0x81ad00 - 0x81ad80
void sub_0081AD00_0x81ad00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081AD00_0x81ad00");
#endif

    switch (ctx->pc) {
        case 0x81ad28u: goto label_81ad28;
        case 0x81ad54u: goto label_81ad54;
        default: break;
    }

    ctx->pc = 0x81ad00u;

    // 0x81ad00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81ad00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81ad04: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81ad04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x81ad08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x81ad08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x81ad0c: 0x2463e4b8  addiu       $v1, $v1, -0x1B48
    ctx->pc = 0x81ad0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294960312));
    // 0x81ad10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81ad10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81ad14: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x81ad14u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x95E548u));
    // 0x81ad18: 0x1840000a  blez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x81AD18u;
    {
        const bool branch_taken_0x81ad18 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x81AD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AD18u;
        // 0x81ad1c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ad18) {
            ctx->pc = 0x81AD44u;
            goto label_81ad44;
        }
    }
    ctx->pc = 0x81AD20u;
    // 0x81ad20: 0x24640094  addiu       $a0, $v1, 0x94
    ctx->pc = 0x81ad20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 148));
    // 0x81ad24: 0x0  nop
    ctx->pc = 0x81ad24u;
    // NOP
label_81ad28:
    // 0x81ad28: 0x9082ff7c  lbu         $v0, -0x84($a0)
    ctx->pc = 0x81ad28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294967164)));
    // 0x81ad2c: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x81ad2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x81ad30: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x81ad30u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x81ad34: 0x8c620090  lw          $v0, 0x90($v1)
    ctx->pc = 0x81ad34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 144)));
    // 0x81ad38: 0xa2102a  slt         $v0, $a1, $v0
    ctx->pc = 0x81ad38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x81ad3c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81AD3Cu;
    {
        const bool branch_taken_0x81ad3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81AD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AD3Cu;
        // 0x81ad40: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81ad3c) {
            ctx->pc = 0x81AD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81ad28;
        }
    }
    ctx->pc = 0x81AD44u;
label_81ad44:
    // 0x81ad44: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81ad44u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81ad48: 0x2450e4c0  addiu       $s0, $v0, -0x1B40
    ctx->pc = 0x81ad48u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960320));
    // 0x81ad4c: 0xc20c59a  jal         func_831668
    ctx->pc = 0x81AD4Cu;
    SET_GPR_U32(ctx, 31, 0x81AD54u);
    ctx->pc = 0x81AD50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AD4Cu;
    // 0x81ad50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831668u, 0x81AD4Cu, 0x81AD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AD54u;
label_81ad54:
    // 0x81ad54: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x81AD54u;
    {
        const bool branch_taken_0x81ad54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81ad54) {
            ctx->pc = 0x81AD58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81AD54u;
            // 0x81ad58: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81AD70u;
            goto label_81ad70;
        }
    }
    ctx->pc = 0x81AD5Cu;
    // 0x81ad5c: 0x2603fff8  addiu       $v1, $s0, -0x8
    ctx->pc = 0x81ad5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x81ad60: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x81ad60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x81ad64: 0xa06200a0  sb          $v0, 0xA0($v1)
    ctx->pc = 0x81ad64u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 160), (uint8_t)GPR_U32(ctx, 2));
    // 0x81ad68: 0xac62009c  sw          $v0, 0x9C($v1)
    ctx->pc = 0x81ad68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 156), GPR_U32(ctx, 2));
    // 0x81ad6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x81ad6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_81ad70:
    // 0x81ad70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81ad70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81ad74: 0x3e00008  jr          $ra
    ctx->pc = 0x81AD74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81AD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AD74u;
        // 0x81ad78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81AD74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81AD7Cu;
    // 0x81ad7c: 0x0  nop
    ctx->pc = 0x81ad7cu;
    // NOP
}
