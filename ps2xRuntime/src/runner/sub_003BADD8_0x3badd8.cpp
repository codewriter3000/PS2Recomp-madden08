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

// Function: sub_003BADD8
// Address: 0x3badd8 - 0x3bae20
void sub_003BADD8_0x3badd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BADD8_0x3badd8");
#endif

    switch (ctx->pc) {
        case 0x3badd8u: goto label_3badd8;
        case 0x3baddcu: goto label_3baddc;
        case 0x3bade0u: goto label_3bade0;
        case 0x3bade4u: goto label_3bade4;
        case 0x3bade8u: goto label_3bade8;
        case 0x3badecu: goto label_3badec;
        case 0x3badf0u: goto label_3badf0;
        case 0x3badf4u: goto label_3badf4;
        case 0x3badf8u: goto label_3badf8;
        case 0x3badfcu: goto label_3badfc;
        case 0x3bae00u: goto label_3bae00;
        case 0x3bae04u: goto label_3bae04;
        case 0x3bae08u: goto label_3bae08;
        case 0x3bae0cu: goto label_3bae0c;
        case 0x3bae10u: goto label_3bae10;
        case 0x3bae14u: goto label_3bae14;
        case 0x3bae18u: goto label_3bae18;
        case 0x3bae1cu: goto label_3bae1c;
        default: break;
    }

    ctx->pc = 0x3badd8u;

label_3badd8:
    // 0x3badd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3badd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3baddc:
    // 0x3baddc: 0x8f8545cc  lw          $a1, 0x45CC($gp)
    ctx->pc = 0x3baddcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17868)));
label_3bade0:
    // 0x3bade0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bade0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3bade4:
    // 0x3bade4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3bade4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3bade8:
    // 0x3bade8: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3bade8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3badec:
    // 0x3badec: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3badecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3badf0:
    // 0x3badf0: 0x40f809  jalr        $v0
label_3badf4:
    if (ctx->pc == 0x3BADF4u) {
        ctx->pc = 0x3BADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BADF0u;
        // 0x3badf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BADF8u;
        goto label_3badf8;
    }
    ctx->pc = 0x3BADF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3BADF8u);
        ctx->pc = 0x3BADF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BADF0u;
        // 0x3badf4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BADF0u, 0x3BADF8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BADF8u;
label_3badf8:
    // 0x3badf8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3badf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3badfc:
    // 0x3badfc: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3badfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3bae00:
    // 0x3bae00: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x3bae00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3bae04:
    // 0x3bae04: 0xa0f809  jalr        $a1
label_3bae08:
    if (ctx->pc == 0x3BAE08u) {
        ctx->pc = 0x3BAE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAE04u;
        // 0x3bae08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAE0Cu;
        goto label_3bae0c;
    }
    ctx->pc = 0x3BAE04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BAE0Cu);
        ctx->pc = 0x3BAE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAE04u;
        // 0x3bae08: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAE04u, 0x3BAE0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BAE0Cu;
label_3bae0c:
    // 0x3bae0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bae0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bae10:
    // 0x3bae10: 0x24420009  addiu       $v0, $v0, 0x9
    ctx->pc = 0x3bae10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9));
label_3bae14:
    // 0x3bae14: 0x3e00008  jr          $ra
label_3bae18:
    if (ctx->pc == 0x3BAE18u) {
        ctx->pc = 0x3BAE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAE14u;
        // 0x3bae18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BAE1Cu;
        goto label_3bae1c;
    }
    ctx->pc = 0x3BAE14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BAE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BAE14u;
        // 0x3bae18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BAE14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BAE1Cu;
label_3bae1c:
    // 0x3bae1c: 0x0  nop
    ctx->pc = 0x3bae1cu;
    // NOP
}
