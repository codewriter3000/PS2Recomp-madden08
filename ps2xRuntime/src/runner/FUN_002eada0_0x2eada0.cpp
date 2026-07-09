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

// Function: FUN_002eada0
// Address: 0x2eada0 - 0x2eadec
void FUN_002eada0_0x2eada0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eada0_0x2eada0");
#endif

    switch (ctx->pc) {
        case 0x2eada0u: goto label_2eada0;
        case 0x2eada4u: goto label_2eada4;
        case 0x2eada8u: goto label_2eada8;
        case 0x2eadacu: goto label_2eadac;
        case 0x2eadb0u: goto label_2eadb0;
        case 0x2eadb4u: goto label_2eadb4;
        case 0x2eadb8u: goto label_2eadb8;
        case 0x2eadbcu: goto label_2eadbc;
        case 0x2eadc0u: goto label_2eadc0;
        case 0x2eadc4u: goto label_2eadc4;
        case 0x2eadc8u: goto label_2eadc8;
        case 0x2eadccu: goto label_2eadcc;
        case 0x2eadd0u: goto label_2eadd0;
        case 0x2eadd4u: goto label_2eadd4;
        case 0x2eadd8u: goto label_2eadd8;
        case 0x2eaddcu: goto label_2eaddc;
        case 0x2eade0u: goto label_2eade0;
        case 0x2eade4u: goto label_2eade4;
        case 0x2eade8u: goto label_2eade8;
        default: break;
    }

    ctx->pc = 0x2eada0u;

label_2eada0:
    // 0x2eada0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2eada0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2eada4:
    // 0x2eada4: 0x3c060097  lui         $a2, 0x97
    ctx->pc = 0x2eada4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)151 << 16));
label_2eada8:
    // 0x2eada8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eada8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eadac:
    // 0x2eadac: 0x8cc543dc  lw          $a1, 0x43DC($a2)
    ctx->pc = 0x2eadacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 17372)));
label_2eadb0:
    // 0x2eadb0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2eadb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_2eadb4:
    // 0x2eadb4: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x2eadb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_2eadb8:
    // 0x2eadb8: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2eadb8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2eadbc:
    // 0x2eadbc: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x2eadbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
label_2eadc0:
    // 0x2eadc0: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2eadc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2eadc4:
    // 0x2eadc4: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2eadc4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2eadc8:
    // 0x2eadc8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2eadc8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_2eadcc:
    // 0x2eadcc: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2eadccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2eadd0:
    // 0x2eadd0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eadd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eadd4:
    // 0x2eadd4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eadd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eadd8:
    // 0x2eadd8: 0x60f809  jalr        $v1
label_2eaddc:
    if (ctx->pc == 0x2EADDCu) {
        ctx->pc = 0x2EADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EADD8u;
        // 0x2eaddc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EADE0u;
        goto label_2eade0;
    }
    ctx->pc = 0x2EADD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EADE0u);
        ctx->pc = 0x2EADDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EADD8u;
        // 0x2eaddc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EADD8u, 0x2EADE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EADE0u;
label_2eade0:
    // 0x2eade0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2eade0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2eade4:
    // 0x2eade4: 0x3e00008  jr          $ra
label_2eade8:
    if (ctx->pc == 0x2EADE8u) {
        ctx->pc = 0x2EADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EADE4u;
        // 0x2eade8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EADECu;
        goto label_fallthrough_0x2eade4;
    }
    ctx->pc = 0x2EADE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EADE4u;
        // 0x2eade8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EADE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2eade4:
    ctx->pc = 0x2EADECu;
}
