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

// Function: sub_00271540
// Address: 0x271540 - 0x2715a8
void sub_00271540_0x271540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00271540_0x271540");
#endif

    switch (ctx->pc) {
        case 0x271588u: goto label_271588;
        default: break;
    }

    ctx->pc = 0x271540u;

    // 0x271540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x271540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x271544: 0x30c300ff  andi        $v1, $a2, 0xFF
    ctx->pc = 0x271544u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x271548: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x271548u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x27154c: 0x10e00009  beqz        $a3, . + 4 + (0x9 << 2)
    ctx->pc = 0x27154Cu;
    {
        const bool branch_taken_0x27154c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x271550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27154Cu;
        // 0x271550: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27154c) {
            ctx->pc = 0x271574u;
            goto label_271574;
        }
    }
    ctx->pc = 0x271554u;
    // 0x271554: 0x8f82efc4  lw          $v0, -0x103C($gp)
    ctx->pc = 0x271554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963140)));
    // 0x271558: 0x54440004  bnel        $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x271558u;
    {
        const bool branch_taken_0x271558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x271558) {
            ctx->pc = 0x27155Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x271558u;
            // 0x27155c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x27156Cu;
            goto label_27156c;
        }
    }
    ctx->pc = 0x271560u;
    // 0x271560: 0x8f82efc8  lw          $v0, -0x1038($gp)
    ctx->pc = 0x271560u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963144)));
    // 0x271564: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x271564u;
    {
        const bool branch_taken_0x271564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x271568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x271564u;
        // 0x271568: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x271564) {
            ctx->pc = 0x271570u;
            goto label_271570;
        }
    }
    ctx->pc = 0x27156Cu;
label_27156c:
    // 0x27156c: 0xaf84efc4  sw          $a0, -0x103C($gp)
    ctx->pc = 0x27156cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963140), GPR_U32(ctx, 4));
label_271570:
    // 0x271570: 0xaf82efc8  sw          $v0, -0x1038($gp)
    ctx->pc = 0x271570u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294963144), GPR_U32(ctx, 2));
label_271574:
    // 0x271574: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x271574u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x271578: 0x8f86efc4  lw          $a2, -0x103C($gp)
    ctx->pc = 0x271578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963140)));
    // 0x27157c: 0x8f87efc8  lw          $a3, -0x1038($gp)
    ctx->pc = 0x27157cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963144)));
    // 0x271580: 0xc09c574  jal         func_2715D0
    ctx->pc = 0x271580u;
    SET_GPR_U32(ctx, 31, 0x271588u);
    ctx->pc = 0x271584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x271580u;
    // 0x271584: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2715D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2715D0u, 0x271580u, 0x271588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x271588u;
label_271588:
    // 0x271588: 0x8f84efc8  lw          $a0, -0x1038($gp)
    ctx->pc = 0x271588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294963144)));
    // 0x27158c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x27158cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x271590: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x271590u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x271594: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x271594u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x271598: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x271598u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x27159c: 0x3e00008  jr          $ra
    ctx->pc = 0x27159Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2715A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27159Cu;
        // 0x2715a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27159Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2715A4u;
    // 0x2715a4: 0x0  nop
    ctx->pc = 0x2715a4u;
    // NOP
}
