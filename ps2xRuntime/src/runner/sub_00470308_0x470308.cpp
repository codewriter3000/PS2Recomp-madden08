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

// Function: sub_00470308
// Address: 0x470308 - 0x470350
void sub_00470308_0x470308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00470308_0x470308");
#endif

    switch (ctx->pc) {
        case 0x470330u: goto label_470330;
        case 0x470340u: goto label_470340;
        default: break;
    }

    ctx->pc = 0x470308u;

    // 0x470308: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x470308u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47030c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x47030cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x470310: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x470310u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470314: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x470314u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x470318: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x470318u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47031c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x47031cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x470320: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x470320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x470324: 0x24a55970  addiu       $a1, $a1, 0x5970
    ctx->pc = 0x470324u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22896));
    // 0x470328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x470328u;
    SET_GPR_U32(ctx, 31, 0x470330u);
    ctx->pc = 0x47032Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470328u;
    // 0x47032c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x470328u, 0x470330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470330u;
label_470330:
    // 0x470330: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x470330u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x470334: 0x3c055655  lui         $a1, 0x5655
    ctx->pc = 0x470334u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22101 << 16));
    // 0x470338: 0xc11bd96  jal         func_46F658
    ctx->pc = 0x470338u;
    SET_GPR_U32(ctx, 31, 0x470340u);
    ctx->pc = 0x47033Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x470338u;
    // 0x47033c: 0x34a5434d  ori         $a1, $a1, 0x434D (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17229);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F658u, 0x470338u, 0x470340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x470340u;
label_470340:
    // 0x470340: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x470340u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x470344: 0x3e00008  jr          $ra
    ctx->pc = 0x470344u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x470348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x470344u;
        // 0x470348: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x470344u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47034Cu;
    // 0x47034c: 0x0  nop
    ctx->pc = 0x47034cu;
    // NOP
}
