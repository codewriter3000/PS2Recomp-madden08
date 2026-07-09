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

// Function: FUN_002eb098
// Address: 0x2eb098 - 0x2eb0e4
void FUN_002eb098_0x2eb098(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eb098_0x2eb098");
#endif

    switch (ctx->pc) {
        case 0x2eb098u: goto label_2eb098;
        case 0x2eb09cu: goto label_2eb09c;
        case 0x2eb0a0u: goto label_2eb0a0;
        case 0x2eb0a4u: goto label_2eb0a4;
        case 0x2eb0a8u: goto label_2eb0a8;
        case 0x2eb0acu: goto label_2eb0ac;
        case 0x2eb0b0u: goto label_2eb0b0;
        case 0x2eb0b4u: goto label_2eb0b4;
        case 0x2eb0b8u: goto label_2eb0b8;
        case 0x2eb0bcu: goto label_2eb0bc;
        case 0x2eb0c0u: goto label_2eb0c0;
        case 0x2eb0c4u: goto label_2eb0c4;
        case 0x2eb0c8u: goto label_2eb0c8;
        case 0x2eb0ccu: goto label_2eb0cc;
        case 0x2eb0d0u: goto label_2eb0d0;
        case 0x2eb0d4u: goto label_2eb0d4;
        case 0x2eb0d8u: goto label_2eb0d8;
        case 0x2eb0dcu: goto label_2eb0dc;
        case 0x2eb0e0u: goto label_2eb0e0;
        default: break;
    }

    ctx->pc = 0x2eb098u;

label_2eb098:
    // 0x2eb098: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2eb098u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2eb09c:
    // 0x2eb09c: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2eb09cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2eb0a0:
    // 0x2eb0a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eb0a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eb0a4:
    // 0x2eb0a4: 0x8cc52c6c  lw          $a1, 0x2C6C($a2)
    ctx->pc = 0x2eb0a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 11372)));
label_2eb0a8:
    // 0x2eb0a8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2eb0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2eb0ac:
    // 0x2eb0ac: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x2eb0acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2eb0b0:
    // 0x2eb0b0: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eb0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eb0b4:
    // 0x2eb0b4: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2eb0b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2eb0b8:
    // 0x2eb0b8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eb0b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eb0bc:
    // 0x2eb0bc: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2eb0bcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2eb0c0:
    // 0x2eb0c0: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2eb0c0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2eb0c4:
    // 0x2eb0c4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eb0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eb0c8:
    // 0x2eb0c8: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eb0c8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eb0cc:
    // 0x2eb0cc: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eb0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eb0d0:
    // 0x2eb0d0: 0x60f809  jalr        $v1
label_2eb0d4:
    if (ctx->pc == 0x2EB0D4u) {
        ctx->pc = 0x2EB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB0D0u;
        // 0x2eb0d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB0D8u;
        goto label_2eb0d8;
    }
    ctx->pc = 0x2EB0D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EB0D8u);
        ctx->pc = 0x2EB0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB0D0u;
        // 0x2eb0d4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB0D0u, 0x2EB0D8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EB0D8u;
label_2eb0d8:
    // 0x2eb0d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eb0d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eb0dc:
    // 0x2eb0dc: 0x3e00008  jr          $ra
label_2eb0e0:
    if (ctx->pc == 0x2EB0E0u) {
        ctx->pc = 0x2EB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB0DCu;
        // 0x2eb0e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EB0E4u;
        goto label_fallthrough_0x2eb0dc;
    }
    ctx->pc = 0x2EB0DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EB0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EB0DCu;
        // 0x2eb0e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EB0DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eb0dc:
    ctx->pc = 0x2EB0E4u;
}
