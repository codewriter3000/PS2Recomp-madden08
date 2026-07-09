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

// Function: sub_00596358
// Address: 0x596358 - 0x5963b0
void sub_00596358_0x596358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00596358_0x596358");
#endif

    switch (ctx->pc) {
        case 0x596370u: goto label_596370;
        default: break;
    }

    ctx->pc = 0x596358u;

    // 0x596358: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x596358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x59635c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x59635cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x596360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x596360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x596364: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x596364u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x596368: 0xc16242a  jal         func_5890A8
    ctx->pc = 0x596368u;
    SET_GPR_U32(ctx, 31, 0x596370u);
    ctx->pc = 0x59636Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x596368u;
    // 0x59636c: 0x3610ffff  ori         $s0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5890A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5890A8u, 0x596368u, 0x596370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x596370u;
label_596370:
    // 0x596370: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x596370u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x596374: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x596374u;
    {
        const bool branch_taken_0x596374 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x596378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596374u;
        // 0x596378: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596374) {
            ctx->pc = 0x59638Cu;
            goto label_59638c;
        }
    }
    ctx->pc = 0x59637Cu;
    // 0x59637c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x59637Cu;
    {
        const bool branch_taken_0x59637c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x596380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59637Cu;
        // 0x596380: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59637c) {
            ctx->pc = 0x596394u;
            goto label_596394;
        }
    }
    ctx->pc = 0x596384u;
    // 0x596384: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x596384u;
    {
        const bool branch_taken_0x596384 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x596384u;
        // 0x596388: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x596384) {
            ctx->pc = 0x5963A0u;
            goto label_5963a0;
        }
    }
    ctx->pc = 0x59638Cu;
label_59638c:
    // 0x59638c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x59638Cu;
    {
        const bool branch_taken_0x59638c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x596390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x59638Cu;
        // 0x596390: 0x24100126  addiu       $s0, $zero, 0x126 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x59638c) {
            ctx->pc = 0x596398u;
            goto label_596398;
        }
    }
    ctx->pc = 0x596394u;
label_596394:
    // 0x596394: 0x24100127  addiu       $s0, $zero, 0x127
    ctx->pc = 0x596394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 295));
label_596398:
    // 0x596398: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x596398u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59639c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x59639cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5963a0:
    // 0x5963a0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5963a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5963a4: 0x3e00008  jr          $ra
    ctx->pc = 0x5963A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5963A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5963A4u;
        // 0x5963a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5963A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5963ACu;
    // 0x5963ac: 0x0  nop
    ctx->pc = 0x5963acu;
    // NOP
}
