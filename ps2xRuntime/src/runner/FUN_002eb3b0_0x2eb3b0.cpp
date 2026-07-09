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

// Function: FUN_002eb3b0
// Address: 0x2eb3b0 - 0x2eb414
void FUN_002eb3b0_0x2eb3b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb3b0_0x2eb3b0");
#endif

    switch (ctx->pc) {
        case 0x2eb3b0u: goto label_2eb3b0;
        case 0x2eb3b4u: goto label_2eb3b4;
        case 0x2eb3b8u: goto label_2eb3b8;
        case 0x2eb3bcu: goto label_2eb3bc;
        case 0x2eb3c0u: goto label_2eb3c0;
        case 0x2eb3c4u: goto label_2eb3c4;
        case 0x2eb3c8u: goto label_2eb3c8;
        case 0x2eb3ccu: goto label_2eb3cc;
        case 0x2eb3d0u: goto label_2eb3d0;
        case 0x2eb3d4u: goto label_2eb3d4;
        case 0x2eb3d8u: goto label_2eb3d8;
        case 0x2eb3dcu: goto label_2eb3dc;
        case 0x2eb3e0u: goto label_2eb3e0;
        case 0x2eb3e4u: goto label_2eb3e4;
        case 0x2eb3e8u: goto label_2eb3e8;
        case 0x2eb3ecu: goto label_2eb3ec;
        case 0x2eb3f0u: goto label_2eb3f0;
        case 0x2eb3f4u: goto label_2eb3f4;
        case 0x2eb3f8u: goto label_2eb3f8;
        case 0x2eb3fcu: goto label_2eb3fc;
        case 0x2eb400u: goto label_2eb400;
        case 0x2eb404u: goto label_2eb404;
        case 0x2eb408u: goto label_2eb408;
        case 0x2eb40cu: goto label_2eb40c;
        case 0x2eb410u: goto label_2eb410;
        default: break;
    }

    ctx->pc = 0x2eb3b0u;

label_2eb3b0:
    // 0x2eb3b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2eb3b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2eb3b4:
    // 0x2eb3b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eb3b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eb3b8:
    // 0x2eb3b8: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2eb3b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_2eb3bc:
    // 0x2eb3bc: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2eb3bcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2eb3c0:
    // 0x2eb3c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2eb3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2eb3c4:
    // 0x2eb3c4: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x2eb3c4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
label_2eb3c8:
    // 0x2eb3c8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2eb3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eb3cc:
    // 0x2eb3cc: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x2eb3ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
label_2eb3d0:
    // 0x2eb3d0: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x2eb3d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb3d4:
    // 0x2eb3d4: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x2eb3d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2eb3d8:
    // 0x2eb3d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2eb3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2eb3dc:
    // 0x2eb3dc: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x2eb3dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2eb3e0:
    // 0x2eb3e0: 0x51080  sll         $v0, $a1, 2
    ctx->pc = 0x2eb3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
label_2eb3e4:
    // 0x2eb3e4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2eb3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2eb3e8:
    // 0x2eb3e8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x2eb3e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_2eb3ec:
    // 0x2eb3ec: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2eb3ecu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_2eb3f0:
    // 0x2eb3f0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x2eb3f0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
label_2eb3f4:
    // 0x2eb3f4: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2eb3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2eb3f8:
    // 0x2eb3f8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eb3f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eb3fc:
    // 0x2eb3fc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eb3fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eb400:
    // 0x2eb400: 0x60f809  jalr        $v1
label_2eb404:
    if (ctx->pc == 0x2EB404u) {
        ctx->pc = 0x2EB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB400u;
        // 0x2eb404: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB408u;
        goto label_2eb408;
    }
    ctx->pc = 0x2EB400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EB408u);
        ctx->pc = 0x2EB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB400u;
        // 0x2eb404: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB400u, 0x2EB408u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB408u;
label_2eb408:
    // 0x2eb408: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eb408u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb40c:
    // 0x2eb40c: 0x3e00008  jr          $ra
label_2eb410:
    if (ctx->pc == 0x2EB410u) {
        ctx->pc = 0x2EB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB40Cu;
        // 0x2eb410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB414u;
        goto label_fallthrough_0x2eb40c;
    }
    ctx->pc = 0x2EB40Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB40Cu;
        // 0x2eb410: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB40Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eb40c:
    ctx->pc = 0x2EB414u;
}
