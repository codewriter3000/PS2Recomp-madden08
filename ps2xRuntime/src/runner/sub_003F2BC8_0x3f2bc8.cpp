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

// Function: sub_003F2BC8
// Address: 0x3f2bc8 - 0x3f2c08
void sub_003F2BC8_0x3f2bc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003F2BC8_0x3f2bc8");
#endif

    switch (ctx->pc) {
        case 0x3f2bc8u: goto label_3f2bc8;
        case 0x3f2bccu: goto label_3f2bcc;
        case 0x3f2bd0u: goto label_3f2bd0;
        case 0x3f2bd4u: goto label_3f2bd4;
        case 0x3f2bd8u: goto label_3f2bd8;
        case 0x3f2bdcu: goto label_3f2bdc;
        case 0x3f2be0u: goto label_3f2be0;
        case 0x3f2be4u: goto label_3f2be4;
        case 0x3f2be8u: goto label_3f2be8;
        case 0x3f2becu: goto label_3f2bec;
        case 0x3f2bf0u: goto label_3f2bf0;
        case 0x3f2bf4u: goto label_3f2bf4;
        case 0x3f2bf8u: goto label_3f2bf8;
        case 0x3f2bfcu: goto label_3f2bfc;
        case 0x3f2c00u: goto label_3f2c00;
        case 0x3f2c04u: goto label_3f2c04;
        default: break;
    }

    ctx->pc = 0x3f2bc8u;

label_3f2bc8:
    // 0x3f2bc8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3f2bc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3f2bcc:
    // 0x3f2bcc: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x3f2bccu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
label_3f2bd0:
    // 0x3f2bd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f2bd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3f2bd4:
    // 0x3f2bd4: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x3f2bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_3f2bd8:
    // 0x3f2bd8: 0x8c4302d0  lw          $v1, 0x2D0($v0)
    ctx->pc = 0x3f2bd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 720)));
label_3f2bdc:
    // 0x3f2bdc: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
label_3f2be0:
    if (ctx->pc == 0x3F2BE0u) {
        ctx->pc = 0x3F2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2BDCu;
        // 0x3f2be0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F2BE4u;
        goto label_3f2be4;
    }
    ctx->pc = 0x3F2BDCu;
    {
        const bool branch_taken_0x3f2bdc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F2BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2BDCu;
        // 0x3f2be0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f2bdc) {
            ctx->pc = 0x3F2BF0u;
            goto label_3f2bf0;
        }
    }
    ctx->pc = 0x3F2BE4u;
label_3f2be4:
    // 0x3f2be4: 0x60f809  jalr        $v1
label_3f2be8:
    if (ctx->pc == 0x3F2BE8u) {
        ctx->pc = 0x3F2BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2BE4u;
        // 0x3f2be8: 0x8c4502d4  lw          $a1, 0x2D4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 724)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F2BECu;
        goto label_3f2bec;
    }
    ctx->pc = 0x3F2BE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3F2BECu);
        ctx->pc = 0x3F2BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2BE4u;
        // 0x3f2be8: 0x8c4502d4  lw          $a1, 0x2D4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 724)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2BE4u, 0x3F2BECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F2BECu;
label_3f2bec:
    // 0x3f2bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f2becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f2bf0:
    // 0x3f2bf0: 0x3e00008  jr          $ra
label_3f2bf4:
    if (ctx->pc == 0x3F2BF4u) {
        ctx->pc = 0x3F2BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2BF0u;
        // 0x3f2bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F2BF8u;
        goto label_3f2bf8;
    }
    ctx->pc = 0x3F2BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F2BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F2BF0u;
        // 0x3f2bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F2BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3F2BF8u;
label_3f2bf8:
    // 0x3f2bf8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x3f2bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_3f2bfc:
    // 0x3f2bfc: 0x0  nop
    ctx->pc = 0x3f2bfcu;
    // NOP
label_3f2c00:
    // 0x3f2c00: 0x0  nop
    ctx->pc = 0x3f2c00u;
    // NOP
label_3f2c04:
    // 0x3f2c04: 0x0  nop
    ctx->pc = 0x3f2c04u;
    // NOP
}
