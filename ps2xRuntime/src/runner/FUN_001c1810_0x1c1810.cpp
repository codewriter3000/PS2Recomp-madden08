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

// Function: FUN_001c1810
// Address: 0x1c1810 - 0x1c1858
void FUN_001c1810_0x1c1810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c1810_0x1c1810");
#endif

    switch (ctx->pc) {
        case 0x1c1820u: goto label_1c1820;
        case 0x1c1844u: goto label_1c1844;
        default: break;
    }

    ctx->pc = 0x1c1810u;

    // 0x1c1810: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1c1810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1c1814: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c1814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c1818: 0xc07069a  jal         func_1C1A68
    ctx->pc = 0x1C1818u;
    SET_GPR_U32(ctx, 31, 0x1C1820u);
    ctx->pc = 0x1C181Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1818u;
    // 0x1c181c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C1A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C1A68u, 0x1C1818u, 0x1C1820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1820u;
label_1c1820:
    // 0x1c1820: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1820u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1824: 0x54800008  bnel        $a0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C1824u;
    {
        const bool branch_taken_0x1c1824 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1824) {
            ctx->pc = 0x1C1828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1824u;
            // 0x1c1828: 0xaf80d7a4  sw          $zero, -0x285C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294956964), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1848u;
            goto label_1c1848;
        }
    }
    ctx->pc = 0x1C182Cu;
    // 0x1c182c: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1c182cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1830: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1c1830u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1c1834: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C1834u;
    {
        const bool branch_taken_0x1c1834 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c1834) {
            ctx->pc = 0x1C1838u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1834u;
            // 0x1c1838: 0xaf80d7a4  sw          $zero, -0x285C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294956964), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C1848u;
            goto label_1c1848;
        }
    }
    ctx->pc = 0x1C183Cu;
    // 0x1c183c: 0xc070534  jal         func_1C14D0
    ctx->pc = 0x1C183Cu;
    SET_GPR_U32(ctx, 31, 0x1C1844u);
    ctx->pc = 0x1C14D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C14D0u, 0x1C183Cu, 0x1C1844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1844u;
label_1c1844:
    // 0x1c1844: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c1848:
    // 0x1c1848: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c1848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c184c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c184cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1850: 0x3e00008  jr          $ra
    ctx->pc = 0x1C1850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C1854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1850u;
        // 0x1c1854: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C1850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C1858u;
}
