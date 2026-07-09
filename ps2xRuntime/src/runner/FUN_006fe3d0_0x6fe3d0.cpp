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

// Function: FUN_006fe3d0
// Address: 0x6fe3d0 - 0x6fe41c
void FUN_006fe3d0_0x6fe3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006fe3d0_0x6fe3d0");
#endif

    switch (ctx->pc) {
        case 0x6fe3d0u: goto label_6fe3d0;
        case 0x6fe3d4u: goto label_6fe3d4;
        case 0x6fe3d8u: goto label_6fe3d8;
        case 0x6fe3dcu: goto label_6fe3dc;
        case 0x6fe3e0u: goto label_6fe3e0;
        case 0x6fe3e4u: goto label_6fe3e4;
        case 0x6fe3e8u: goto label_6fe3e8;
        case 0x6fe3ecu: goto label_6fe3ec;
        case 0x6fe3f0u: goto label_6fe3f0;
        case 0x6fe3f4u: goto label_6fe3f4;
        case 0x6fe3f8u: goto label_6fe3f8;
        case 0x6fe3fcu: goto label_6fe3fc;
        case 0x6fe400u: goto label_6fe400;
        case 0x6fe404u: goto label_6fe404;
        case 0x6fe408u: goto label_6fe408;
        case 0x6fe40cu: goto label_6fe40c;
        case 0x6fe410u: goto label_6fe410;
        case 0x6fe414u: goto label_6fe414;
        case 0x6fe418u: goto label_6fe418;
        default: break;
    }

    ctx->pc = 0x6fe3d0u;

label_6fe3d0:
    // 0x6fe3d0: 0x8f83c848  lw          $v1, -0x37B8($gp)
    ctx->pc = 0x6fe3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294953032)));
label_6fe3d4:
    // 0x6fe3d4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fe3d4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_6fe3d8:
    // 0x6fe3d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fe3d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_6fe3dc:
    // 0x6fe3dc: 0x2c620007  sltiu       $v0, $v1, 0x7
    ctx->pc = 0x6fe3dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
label_6fe3e0:
    // 0x6fe3e0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_6fe3e4:
    if (ctx->pc == 0x6FE3E4u) {
        ctx->pc = 0x6FE3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE3E0u;
        // 0x6fe3e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE3E8u;
        goto label_6fe3e8;
    }
    ctx->pc = 0x6FE3E0u;
    {
        const bool branch_taken_0x6fe3e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FE3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE3E0u;
        // 0x6fe3e4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fe3e0) {
            ctx->pc = 0x6FE40Cu;
            goto label_6fe40c;
        }
    }
    ctx->pc = 0x6FE3E8u;
label_6fe3e8:
    // 0x6fe3e8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6fe3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
label_6fe3ec:
    // 0x6fe3ec: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fe3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_6fe3f0:
    // 0x6fe3f0: 0x2442e068  addiu       $v0, $v0, -0x1F98
    ctx->pc = 0x6fe3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959208));
label_6fe3f4:
    // 0x6fe3f4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fe3f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_6fe3f8:
    // 0x6fe3f8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fe3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fe3fc:
    // 0x6fe3fc: 0x8c82000c  lw          $v0, 0xC($a0)
    ctx->pc = 0x6fe3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_6fe400:
    // 0x6fe400: 0x40f809  jalr        $v0
label_6fe404:
    if (ctx->pc == 0x6FE404u) {
        ctx->pc = 0x6FE408u;
        goto label_6fe408;
    }
    ctx->pc = 0x6FE400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x6FE408u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE400u, 0x6FE408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x6FE408u;
label_6fe408:
    // 0x6fe408: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x6fe408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6fe40c:
    // 0x6fe40c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fe40cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6fe410:
    // 0x6fe410: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x6fe410u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_6fe414:
    // 0x6fe414: 0x3e00008  jr          $ra
label_6fe418:
    if (ctx->pc == 0x6FE418u) {
        ctx->pc = 0x6FE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE414u;
        // 0x6fe418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x6FE41Cu;
        goto label_fallthrough_0x6fe414;
    }
    ctx->pc = 0x6FE414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FE418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FE414u;
        // 0x6fe418: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FE414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x6fe414:
    ctx->pc = 0x6FE41Cu;
}
