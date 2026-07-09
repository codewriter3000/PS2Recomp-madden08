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

// Function: FUN_0081cf88
// Address: 0x81cf88 - 0x81cfe8
void FUN_0081cf88_0x81cf88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081cf88_0x81cf88");
#endif

    switch (ctx->pc) {
        case 0x81cf9cu: goto label_81cf9c;
        default: break;
    }

    ctx->pc = 0x81cf88u;

    // 0x81cf88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81cf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81cf8c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x81cf8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x81cf90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81cf90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x81cf94: 0xc2073fa  jal         func_81CFE8
    ctx->pc = 0x81CF94u;
    SET_GPR_U32(ctx, 31, 0x81CF9Cu);
    ctx->pc = 0x81CF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81CF94u;
    // 0x81cf98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CFE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CFE8u, 0x81CF94u, 0x81CF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81CF9Cu;
label_81cf9c:
    // 0x81cf9c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x81cf9cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cfa0: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x81cfa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x81cfa4: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x81CFA4u;
    {
        const bool branch_taken_0x81cfa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81CFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CFA4u;
        // 0x81cfa8: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81cfa4) {
            ctx->pc = 0x81CFD4u;
            goto label_81cfd4;
        }
    }
    ctx->pc = 0x81CFACu;
    // 0x81cfac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x81cfacu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x81cfb0: 0x24422090  addiu       $v0, $v0, 0x2090
    ctx->pc = 0x81cfb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8336));
    // 0x81cfb4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x81cfb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x81cfb8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x81cfb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x81cfbc: 0x800008  jr          $a0
    ctx->pc = 0x81CFBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x81CFC4u: goto label_81cfc4;
            case 0x81CFD0u: goto label_81cfd0;
            case 0x81CFD4u: goto label_81cfd4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81CFBCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x81CFC4u;
label_81cfc4:
    // 0x81cfc4: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x81cfc4u;
    SET_GPR_U32(ctx, 2, ctx->vu0_itop);
    // 0x81cfc8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x81cfc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x81cfcc: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->pc = 0x81cfccu;
    ctx->vu0_itop = GPR_U32(ctx, 2) & 0x3FF;
label_81cfd0:
    // 0x81cfd0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x81cfd0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_81cfd4:
    // 0x81cfd4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x81cfd4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81cfd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81cfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81cfdc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81cfdcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81cfe0: 0x3e00008  jr          $ra
    ctx->pc = 0x81CFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81CFE0u;
        // 0x81cfe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81CFE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81CFE8u;
}
