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

// Function: sub_00745AA0
// Address: 0x745aa0 - 0x745b08
void sub_00745AA0_0x745aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745AA0_0x745aa0");
#endif

    switch (ctx->pc) {
        case 0x745ab4u: goto label_745ab4;
        case 0x745accu: goto label_745acc;
        case 0x745ae4u: goto label_745ae4;
        case 0x745af4u: goto label_745af4;
        default: break;
    }

    ctx->pc = 0x745aa0u;

    // 0x745aa0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x745aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x745aa4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x745aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x745aa8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745aa8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x745aac: 0xc1d148e  jal         func_745238
    ctx->pc = 0x745AACu;
    SET_GPR_U32(ctx, 31, 0x745AB4u);
    ctx->pc = 0x745AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745AACu;
    // 0x745ab0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745238u, 0x745AACu, 0x745AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745AB4u;
label_745ab4:
    // 0x745ab4: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x745ab4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x745ab8: 0x38620004  xori        $v0, $v1, 0x4
    ctx->pc = 0x745ab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)4);
    // 0x745abc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x745ABCu;
    {
        const bool branch_taken_0x745abc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x745AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745ABCu;
        // 0x745ac0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745abc) {
            ctx->pc = 0x745AD4u;
            goto label_745ad4;
        }
    }
    ctx->pc = 0x745AC4u;
    // 0x745ac4: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x745AC4u;
    SET_GPR_U32(ctx, 31, 0x745ACCu);
    ctx->pc = 0x745AC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745AC4u;
    // 0x745ac8: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x745AC4u, 0x745ACCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745ACCu;
label_745acc:
    // 0x745acc: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x745ACCu;
    {
        const bool branch_taken_0x745acc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745AD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745ACCu;
        // 0x745ad0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745acc) {
            ctx->pc = 0x745AF8u;
            goto label_745af8;
        }
    }
    ctx->pc = 0x745AD4u;
label_745ad4:
    // 0x745ad4: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x745AD4u;
    {
        const bool branch_taken_0x745ad4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x745ad4) {
            ctx->pc = 0x745AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x745AD4u;
            // 0x745ad8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x745AECu;
            goto label_745aec;
        }
    }
    ctx->pc = 0x745ADCu;
    // 0x745adc: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x745ADCu;
    SET_GPR_U32(ctx, 31, 0x745AE4u);
    ctx->pc = 0x745AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745ADCu;
    // 0x745ae0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x745ADCu, 0x745AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745AE4u;
label_745ae4:
    // 0x745ae4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x745AE4u;
    {
        const bool branch_taken_0x745ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745AE4u;
        // 0x745ae8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745ae4) {
            ctx->pc = 0x745AF8u;
            goto label_745af8;
        }
    }
    ctx->pc = 0x745AECu;
label_745aec:
    // 0x745aec: 0xc1d14a2  jal         func_745288
    ctx->pc = 0x745AECu;
    SET_GPR_U32(ctx, 31, 0x745AF4u);
    ctx->pc = 0x745AF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x745AECu;
    // 0x745af0: 0x24050006  addiu       $a1, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x745288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x745288u, 0x745AECu, 0x745AF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745AF4u;
label_745af4:
    // 0x745af4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x745af4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_745af8:
    // 0x745af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x745afc: 0x3e00008  jr          $ra
    ctx->pc = 0x745AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745AFCu;
        // 0x745b00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745B04u;
    // 0x745b04: 0x0  nop
    ctx->pc = 0x745b04u;
    // NOP
}
