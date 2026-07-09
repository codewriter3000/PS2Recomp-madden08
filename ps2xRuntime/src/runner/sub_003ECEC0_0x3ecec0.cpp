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

// Function: sub_003ECEC0
// Address: 0x3ecec0 - 0x3ecf18
void sub_003ECEC0_0x3ecec0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003ECEC0_0x3ecec0");
#endif

    switch (ctx->pc) {
        case 0x3ecee4u: goto label_3ecee4;
        case 0x3eceecu: goto label_3eceec;
        case 0x3ecf00u: goto label_3ecf00;
        default: break;
    }

    ctx->pc = 0x3ecec0u;

    // 0x3ecec0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ecec0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ecec4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ecec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ecec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ecec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ececc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ececcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eced0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3eced0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3eced4: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ECED4u;
    {
        const bool branch_taken_0x3eced4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3eced4) {
            ctx->pc = 0x3ECEE4u;
            goto label_3ecee4;
        }
    }
    ctx->pc = 0x3ECEDCu;
    // 0x3ecedc: 0xc0f572a  jal         func_3D5CA8
    ctx->pc = 0x3ECEDCu;
    SET_GPR_U32(ctx, 31, 0x3ECEE4u);
    ctx->pc = 0x3ECEE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECEDCu;
    // 0x3ecee0: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x3ECEDCu, 0x3ECEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECEE4u;
label_3ecee4:
    // 0x3ecee4: 0xc0fcdb8  jal         func_3F36E0
    ctx->pc = 0x3ECEE4u;
    SET_GPR_U32(ctx, 31, 0x3ECEECu);
    ctx->pc = 0x3ECEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECEE4u;
    // 0x3ecee8: 0x8e040004  lw          $a0, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F36E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F36E0u, 0x3ECEE4u, 0x3ECEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECEECu;
label_3eceec:
    // 0x3eceec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3eceecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ecef0: 0x3c056c6c  lui         $a1, 0x6C6C
    ctx->pc = 0x3ecef0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27756 << 16));
    // 0x3ecef4: 0x8c860008  lw          $a2, 0x8($a0)
    ctx->pc = 0x3ecef4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x3ecef8: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3ECEF8u;
    SET_GPR_U32(ctx, 31, 0x3ECF00u);
    ctx->pc = 0x3ECEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ECEF8u;
    // 0x3ecefc: 0x34a56772  ori         $a1, $a1, 0x6772 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)26482);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3ECEF8u, 0x3ECF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ECF00u;
label_3ecf00:
    // 0x3ecf00: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ecf00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ecf04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ecf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ecf08: 0x3e00008  jr          $ra
    ctx->pc = 0x3ECF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ECF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ECF08u;
        // 0x3ecf0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ECF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ECF10u;
    // 0x3ecf10: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3ecf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3ecf14: 0x0  nop
    ctx->pc = 0x3ecf14u;
    // NOP
}
