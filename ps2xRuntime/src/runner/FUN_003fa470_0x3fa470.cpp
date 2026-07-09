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

// Function: FUN_003fa470
// Address: 0x3fa470 - 0x3fa4c0
void FUN_003fa470_0x3fa470(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003fa470_0x3fa470");
#endif

    switch (ctx->pc) {
        case 0x3fa484u: goto label_3fa484;
        case 0x3fa498u: goto label_3fa498;
        case 0x3fa4a8u: goto label_3fa4a8;
        default: break;
    }

    ctx->pc = 0x3fa470u;

    // 0x3fa470: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x3fa470u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x3fa474: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3fa474u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3fa478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3fa478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3fa47c: 0xc0f8010  jal         func_3E0040
    ctx->pc = 0x3FA47Cu;
    SET_GPR_U32(ctx, 31, 0x3FA484u);
    ctx->pc = 0x3FA480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA47Cu;
    // 0x3fa480: 0x24a51fc8  addiu       $a1, $a1, 0x1FC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8136));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0040u, 0x3FA47Cu, 0x3FA484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA484u;
label_3fa484:
    // 0x3fa484: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3FA484u;
    {
        const bool branch_taken_0x3fa484 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA484u;
        // 0x3fa488: 0x3c050010  lui         $a1, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa484) {
            ctx->pc = 0x3FA4B0u;
            goto label_3fa4b0;
        }
    }
    ctx->pc = 0x3FA48Cu;
    // 0x3fa48c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3fa48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa490: 0xc0f8010  jal         func_3E0040
    ctx->pc = 0x3FA490u;
    SET_GPR_U32(ctx, 31, 0x3FA498u);
    ctx->pc = 0x3FA494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA490u;
    // 0x3fa494: 0x24a51fd0  addiu       $a1, $a1, 0x1FD0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0040u, 0x3FA490u, 0x3FA498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA498u;
label_3fa498:
    // 0x3fa498: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3FA498u;
    {
        const bool branch_taken_0x3fa498 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA498u;
        // 0x3fa49c: 0x24440002  addiu       $a0, $v0, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa498) {
            ctx->pc = 0x3FA4B0u;
            goto label_3fa4b0;
        }
    }
    ctx->pc = 0x3FA4A0u;
    // 0x3fa4a0: 0xc1eb95a  jal         func_7AE568
    ctx->pc = 0x3FA4A0u;
    SET_GPR_U32(ctx, 31, 0x3FA4A8u);
    ctx->pc = 0x3FA4A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3FA4A0u;
    // 0x3fa4a4: 0x2405002f  addiu       $a1, $zero, 0x2F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 47));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE568u, 0x3FA4A0u, 0x3FA4A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3FA4A8u;
label_3fa4a8:
    // 0x3fa4a8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3FA4A8u;
    {
        const bool branch_taken_0x3fa4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3FA4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA4A8u;
        // 0x3fa4ac: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3fa4a8) {
            ctx->pc = 0x3FA4B8u;
            goto label_3fa4b8;
        }
    }
    ctx->pc = 0x3FA4B0u;
label_3fa4b0:
    // 0x3fa4b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3fa4b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3fa4b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3fa4b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3fa4b8:
    // 0x3fa4b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3FA4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3FA4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3FA4B8u;
        // 0x3fa4bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3FA4B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3FA4C0u;
}
