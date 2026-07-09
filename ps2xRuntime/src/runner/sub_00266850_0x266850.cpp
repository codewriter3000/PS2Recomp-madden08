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

// Function: sub_00266850
// Address: 0x266850 - 0x2668b0
void sub_00266850_0x266850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00266850_0x266850");
#endif

    switch (ctx->pc) {
        case 0x26688cu: goto label_26688c;
        case 0x26689cu: goto label_26689c;
        default: break;
    }

    ctx->pc = 0x266850u;

    // 0x266850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x266850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x266854: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x266854u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x266858: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x266858u;
    {
        const bool branch_taken_0x266858 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x26685Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266858u;
        // 0x26685c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266858) {
            ctx->pc = 0x266894u;
            goto label_266894;
        }
    }
    ctx->pc = 0x266860u;
    // 0x266860: 0x28820002  slti        $v0, $a0, 0x2
    ctx->pc = 0x266860u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x266864: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x266864u;
    {
        const bool branch_taken_0x266864 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x266868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266864u;
        // 0x266868: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266864) {
            ctx->pc = 0x26687Cu;
            goto label_26687c;
        }
    }
    ctx->pc = 0x26686Cu;
    // 0x26686c: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x26686Cu;
    {
        const bool branch_taken_0x26686c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x266870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26686Cu;
        // 0x266870: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26686c) {
            ctx->pc = 0x266884u;
            goto label_266884;
        }
    }
    ctx->pc = 0x266874u;
    // 0x266874: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x266874u;
    {
        const bool branch_taken_0x266874 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266874u;
        // 0x266878: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266874) {
            ctx->pc = 0x2668A4u;
            goto label_2668a4;
        }
    }
    ctx->pc = 0x26687Cu;
label_26687c:
    // 0x26687c: 0x14820008  bne         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x26687Cu;
    {
        const bool branch_taken_0x26687c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x266880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26687Cu;
        // 0x266880: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26687c) {
            ctx->pc = 0x2668A0u;
            goto label_2668a0;
        }
    }
    ctx->pc = 0x266884u;
label_266884:
    // 0x266884: 0xc150e4e  jal         func_543938
    ctx->pc = 0x266884u;
    SET_GPR_U32(ctx, 31, 0x26688Cu);
    ctx->pc = 0x266888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266884u;
    // 0x266888: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543938u, 0x266884u, 0x26688Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26688Cu;
label_26688c:
    // 0x26688c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x26688Cu;
    {
        const bool branch_taken_0x26688c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x266890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26688Cu;
        // 0x266890: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26688c) {
            ctx->pc = 0x2668A0u;
            goto label_2668a0;
        }
    }
    ctx->pc = 0x266894u;
label_266894:
    // 0x266894: 0xc150e4e  jal         func_543938
    ctx->pc = 0x266894u;
    SET_GPR_U32(ctx, 31, 0x26689Cu);
    ctx->pc = 0x266898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x266894u;
    // 0x266898: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x543938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x543938u, 0x266894u, 0x26689Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26689Cu;
label_26689c:
    // 0x26689c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26689cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2668a0:
    // 0x2668a0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2668a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2668a4:
    // 0x2668a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2668A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2668A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2668A4u;
        // 0x2668a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2668A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2668ACu;
    // 0x2668ac: 0x0  nop
    ctx->pc = 0x2668acu;
    // NOP
}
