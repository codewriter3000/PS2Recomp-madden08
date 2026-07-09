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

// Function: sub_007196A8
// Address: 0x7196a8 - 0x719718
void sub_007196A8_0x7196a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007196A8_0x7196a8");
#endif

    switch (ctx->pc) {
        case 0x7196e4u: goto label_7196e4;
        case 0x7196ecu: goto label_7196ec;
        case 0x7196fcu: goto label_7196fc;
        case 0x719704u: goto label_719704;
        default: break;
    }

    ctx->pc = 0x7196a8u;

    // 0x7196a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7196a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7196ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7196acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7196b0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7196b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7196b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7196b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7196b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7196b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7196bc: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x7196bcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7196c0: 0x30a300ff  andi        $v1, $a1, 0xFF
    ctx->pc = 0x7196c0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7196c4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7196C4u;
    {
        const bool branch_taken_0x7196c4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x7196C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7196C4u;
        // 0x7196c8: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7196c4) {
            ctx->pc = 0x7196DCu;
            goto label_7196dc;
        }
    }
    ctx->pc = 0x7196CCu;
    // 0x7196cc: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7196CCu;
    {
        const bool branch_taken_0x7196cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7196cc) {
            ctx->pc = 0x7196F4u;
            goto label_7196f4;
        }
    }
    ctx->pc = 0x7196D4u;
    // 0x7196d4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x7196D4u;
    {
        const bool branch_taken_0x7196d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7196D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7196D4u;
        // 0x7196d8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7196d4) {
            ctx->pc = 0x719708u;
            goto label_719708;
        }
    }
    ctx->pc = 0x7196DCu;
label_7196dc:
    // 0x7196dc: 0xc1c8aea  jal         func_722BA8
    ctx->pc = 0x7196DCu;
    SET_GPR_U32(ctx, 31, 0x7196E4u);
    ctx->pc = 0x7196E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7196DCu;
    // 0x7196e0: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BA8u, 0x7196DCu, 0x7196E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7196E4u;
label_7196e4:
    // 0x7196e4: 0xc1c6598  jal         func_719660
    ctx->pc = 0x7196E4u;
    SET_GPR_U32(ctx, 31, 0x7196ECu);
    ctx->pc = 0x7196E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7196E4u;
    // 0x7196e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719660u, 0x7196E4u, 0x7196ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7196ECu;
label_7196ec:
    // 0x7196ec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7196ECu;
    {
        const bool branch_taken_0x7196ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7196F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7196ECu;
        // 0x7196f0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7196ec) {
            ctx->pc = 0x719708u;
            goto label_719708;
        }
    }
    ctx->pc = 0x7196F4u;
label_7196f4:
    // 0x7196f4: 0xc1c8aea  jal         func_722BA8
    ctx->pc = 0x7196F4u;
    SET_GPR_U32(ctx, 31, 0x7196FCu);
    ctx->pc = 0x7196F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7196F4u;
    // 0x7196f8: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BA8u, 0x7196F4u, 0x7196FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7196FCu;
label_7196fc:
    // 0x7196fc: 0xc1c6562  jal         func_719588
    ctx->pc = 0x7196FCu;
    SET_GPR_U32(ctx, 31, 0x719704u);
    ctx->pc = 0x719700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7196FCu;
    // 0x719700: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719588u, 0x7196FCu, 0x719704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719704u;
label_719704:
    // 0x719704: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x719704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_719708:
    // 0x719708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x719708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71970c: 0x3e00008  jr          $ra
    ctx->pc = 0x71970Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71970Cu;
        // 0x719710: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71970Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719714u;
    // 0x719714: 0x0  nop
    ctx->pc = 0x719714u;
    // NOP
}
