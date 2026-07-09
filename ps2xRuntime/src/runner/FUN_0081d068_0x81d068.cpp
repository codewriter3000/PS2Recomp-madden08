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

// Function: FUN_0081d068
// Address: 0x81d068 - 0x81d0c8
void FUN_0081d068_0x81d068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0081d068_0x81d068");
#endif

    switch (ctx->pc) {
        case 0x81d07cu: goto label_81d07c;
        default: break;
    }

    ctx->pc = 0x81d068u;

    // 0x81d068: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x81d068u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x81d06c: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x81d06cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x81d070: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81d070u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x81d074: 0xc207432  jal         func_81D0C8
    ctx->pc = 0x81D074u;
    SET_GPR_U32(ctx, 31, 0x81D07Cu);
    ctx->pc = 0x81D078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81D074u;
    // 0x81d078: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81D0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81D0C8u, 0x81D074u, 0x81D07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81D07Cu;
label_81d07c:
    // 0x81d07c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x81d07cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81d080: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x81d080u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x81d084: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x81D084u;
    {
        const bool branch_taken_0x81d084 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x81D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D084u;
        // 0x81d088: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81d084) {
            ctx->pc = 0x81D0B4u;
            goto label_81d0b4;
        }
    }
    ctx->pc = 0x81D08Cu;
    // 0x81d08c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x81d08cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x81d090: 0x244220b0  addiu       $v0, $v0, 0x20B0
    ctx->pc = 0x81d090u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8368));
    // 0x81d094: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x81d094u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x81d098: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x81d098u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x81d09c: 0x800008  jr          $a0
    ctx->pc = 0x81D09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x81D0A4u: goto label_81d0a4;
            case 0x81D0B0u: goto label_81d0b0;
            case 0x81D0B4u: goto label_81d0b4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D09Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x81D0A4u;
label_81d0a4:
    // 0x81d0a4: 0x4842e000  cfc2.ni     $v0, $vi28
    ctx->pc = 0x81d0a4u;
    SET_GPR_U32(ctx, 2, ctx->vu0_itop);
    // 0x81d0a8: 0x34420100  ori         $v0, $v0, 0x100
    ctx->pc = 0x81d0a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
    // 0x81d0ac: 0x48c2e000  ctc2.ni     $v0, $vi28
    ctx->pc = 0x81d0acu;
    ctx->vu0_itop = GPR_U32(ctx, 2) & 0x3FF;
label_81d0b0:
    // 0x81d0b0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x81d0b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_81d0b4:
    // 0x81d0b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x81d0b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81d0b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81d0b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81d0bc: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x81d0bcu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81d0c0: 0x3e00008  jr          $ra
    ctx->pc = 0x81D0C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81D0C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81D0C0u;
        // 0x81d0c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81D0C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81D0C8u;
}
