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

// Function: FUN_00384bb8
// Address: 0x384bb8 - 0x384c10
void FUN_00384bb8_0x384bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00384bb8_0x384bb8");
#endif

    switch (ctx->pc) {
        case 0x384bb8u: goto label_384bb8;
        case 0x384bbcu: goto label_384bbc;
        case 0x384bc0u: goto label_384bc0;
        case 0x384bc4u: goto label_384bc4;
        case 0x384bc8u: goto label_384bc8;
        case 0x384bccu: goto label_384bcc;
        case 0x384bd0u: goto label_384bd0;
        case 0x384bd4u: goto label_384bd4;
        case 0x384bd8u: goto label_384bd8;
        case 0x384bdcu: goto label_384bdc;
        case 0x384be0u: goto label_384be0;
        case 0x384be4u: goto label_384be4;
        case 0x384be8u: goto label_384be8;
        case 0x384becu: goto label_384bec;
        case 0x384bf0u: goto label_384bf0;
        case 0x384bf4u: goto label_384bf4;
        case 0x384bf8u: goto label_384bf8;
        case 0x384bfcu: goto label_384bfc;
        case 0x384c00u: goto label_384c00;
        case 0x384c04u: goto label_384c04;
        case 0x384c08u: goto label_384c08;
        case 0x384c0cu: goto label_384c0c;
        default: break;
    }

    ctx->pc = 0x384bb8u;

label_384bb8:
    // 0x384bb8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x384bb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_384bbc:
    // 0x384bbc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x384bbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_384bc0:
    // 0x384bc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x384bc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_384bc4:
    // 0x384bc4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x384bc4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_384bc8:
    // 0x384bc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x384bc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_384bcc:
    // 0x384bcc: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x384bccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_384bd0:
    // 0x384bd0: 0x8e060034  lw          $a2, 0x34($s0)
    ctx->pc = 0x384bd0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
label_384bd4:
    // 0x384bd4: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x384bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_384bd8:
    // 0x384bd8: 0x84640180  lh          $a0, 0x180($v1)
    ctx->pc = 0x384bd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 384)));
label_384bdc:
    // 0x384bdc: 0x8c620184  lw          $v0, 0x184($v1)
    ctx->pc = 0x384bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 388)));
label_384be0:
    // 0x384be0: 0x40f809  jalr        $v0
label_384be4:
    if (ctx->pc == 0x384BE4u) {
        ctx->pc = 0x384BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384BE0u;
        // 0x384be4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384BE8u;
        goto label_384be8;
    }
    ctx->pc = 0x384BE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x384BE8u);
        ctx->pc = 0x384BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384BE0u;
        // 0x384be4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384BE0u, 0x384BE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x384BE8u;
label_384be8:
    // 0x384be8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x384be8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_384bec:
    // 0x384bec: 0x8e04003c  lw          $a0, 0x3C($s0)
    ctx->pc = 0x384becu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
label_384bf0:
    // 0x384bf0: 0xc115d5a  jal         func_457568
label_384bf4:
    if (ctx->pc == 0x384BF4u) {
        ctx->pc = 0x384BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384BF0u;
        // 0x384bf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384BF8u;
        goto label_384bf8;
    }
    ctx->pc = 0x384BF0u;
    SET_GPR_U32(ctx, 31, 0x384BF8u);
    ctx->pc = 0x384BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x384BF0u;
    // 0x384bf4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x384BF0u, 0x384BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x384BF8u;
label_384bf8:
    // 0x384bf8: 0xae11003c  sw          $s1, 0x3C($s0)
    ctx->pc = 0x384bf8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 17));
label_384bfc:
    // 0x384bfc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x384bfcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_384c00:
    // 0x384c00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x384c00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_384c04:
    // 0x384c04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x384c04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_384c08:
    // 0x384c08: 0x3e00008  jr          $ra
label_384c0c:
    if (ctx->pc == 0x384C0Cu) {
        ctx->pc = 0x384C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C08u;
        // 0x384c0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x384C10u;
        goto label_fallthrough_0x384c08;
    }
    ctx->pc = 0x384C08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x384C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x384C08u;
        // 0x384c0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x384C08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x384c08:
    ctx->pc = 0x384C10u;
}
