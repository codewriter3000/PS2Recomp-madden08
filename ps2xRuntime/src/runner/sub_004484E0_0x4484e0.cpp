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

// Function: sub_004484E0
// Address: 0x4484e0 - 0x448538
void sub_004484E0_0x4484e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004484E0_0x4484e0");
#endif

    switch (ctx->pc) {
        case 0x448504u: goto label_448504;
        case 0x44852cu: goto label_44852c;
        default: break;
    }

    ctx->pc = 0x4484e0u;

    // 0x4484e0: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x4484e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x4484e4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4484e4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4484e8: 0x24420258  addiu       $v0, $v0, 0x258
    ctx->pc = 0x4484e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 600));
    // 0x4484ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4484ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4484f0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x4484f0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x4484f4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4484F4u;
    {
        const bool branch_taken_0x4484f4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x4484F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4484F4u;
        // 0x4484f8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4484f4) {
            ctx->pc = 0x448504u;
            goto label_448504;
        }
    }
    ctx->pc = 0x4484FCu;
    // 0x4484fc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x4484FCu;
    SET_GPR_U32(ctx, 31, 0x448504u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x4484FCu, 0x448504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x448504u;
label_448504:
    // 0x448504: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x448504u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x448508: 0x3e00008  jr          $ra
    ctx->pc = 0x448508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44850Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448508u;
        // 0x44850c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448508u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448510u;
    // 0x448510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x448510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x448514: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x448514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x448518: 0x63182  srl         $a2, $a2, 6
    ctx->pc = 0x448518u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 6), 6));
    // 0x44851c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44851cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x448520: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x448520u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x448524: 0xc1d3eee  jal         func_74FBB8
    ctx->pc = 0x448524u;
    SET_GPR_U32(ctx, 31, 0x44852Cu);
    ctx->pc = 0x448528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x448524u;
    // 0x448528: 0x24050080  addiu       $a1, $zero, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74FBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74FBB8u, 0x448524u, 0x44852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44852Cu;
label_44852c:
    // 0x44852c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44852cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x448530: 0x3e00008  jr          $ra
    ctx->pc = 0x448530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x448534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x448530u;
        // 0x448534: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x448530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x448538u;
}
