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

// Function: sub_0022E540
// Address: 0x22e540 - 0x22e5a0
void sub_0022E540_0x22e540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022E540_0x22e540");
#endif

    switch (ctx->pc) {
        case 0x22e580u: goto label_22e580;
        default: break;
    }

    ctx->pc = 0x22e540u;

    // 0x22e540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x22e540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x22e544: 0x9782db92  lhu         $v0, -0x246E($gp)
    ctx->pc = 0x22e544u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957970)));
    // 0x22e548: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x22e548u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22e54c: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x22E54Cu;
    {
        const bool branch_taken_0x22e54c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x22E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E54Cu;
        // 0x22e550: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e54c) {
            ctx->pc = 0x22E56Cu;
            goto label_22e56c;
        }
    }
    ctx->pc = 0x22E554u;
    // 0x22e554: 0x8f82db70  lw          $v0, -0x2490($gp)
    ctx->pc = 0x22e554u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957936)));
    // 0x22e558: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22e558u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e55c: 0x54430006  bnel        $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x22E55Cu;
    {
        const bool branch_taken_0x22e55c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x22e55c) {
            ctx->pc = 0x22E560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x22E55Cu;
            // 0x22e560: 0xaf83db70  sw          $v1, -0x2490($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294957936), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x22E578u;
            goto label_22e578;
        }
    }
    ctx->pc = 0x22E564u;
    // 0x22e564: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x22E564u;
    {
        const bool branch_taken_0x22e564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22E568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E564u;
        // 0x22e568: 0xaf80db70  sw          $zero, -0x2490($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294957936), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22e564) {
            ctx->pc = 0x22E578u;
            goto label_22e578;
        }
    }
    ctx->pc = 0x22E56Cu;
label_22e56c:
    // 0x22e56c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x22e56cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e570: 0xa784db92  sh          $a0, -0x246E($gp)
    ctx->pc = 0x22e570u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294957970), (uint16_t)GPR_U32(ctx, 4));
    // 0x22e574: 0xaf82db70  sw          $v0, -0x2490($gp)
    ctx->pc = 0x22e574u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957936), GPR_U32(ctx, 2));
label_22e578:
    // 0x22e578: 0xc08bc98  jal         func_22F260
    ctx->pc = 0x22E578u;
    SET_GPR_U32(ctx, 31, 0x22E580u);
    ctx->pc = 0x22F260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22F260u, 0x22E578u, 0x22E580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22E580u;
label_22e580:
    // 0x22e580: 0x8f84db70  lw          $a0, -0x2490($gp)
    ctx->pc = 0x22e580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957936)));
    // 0x22e584: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22e584u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22e588: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x22e588u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x22e58c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x22e58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22e590: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x22e590u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x22e594: 0x3e00008  jr          $ra
    ctx->pc = 0x22E594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22E598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22E594u;
        // 0x22e598: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22E594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22E59Cu;
    // 0x22e59c: 0x0  nop
    ctx->pc = 0x22e59cu;
    // NOP
}
