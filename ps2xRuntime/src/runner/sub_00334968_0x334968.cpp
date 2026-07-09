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

// Function: sub_00334968
// Address: 0x334968 - 0x3349a8
void sub_00334968_0x334968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00334968_0x334968");
#endif

    switch (ctx->pc) {
        case 0x334968u: goto label_334968;
        case 0x33496cu: goto label_33496c;
        case 0x334970u: goto label_334970;
        case 0x334974u: goto label_334974;
        case 0x334978u: goto label_334978;
        case 0x33497cu: goto label_33497c;
        case 0x334980u: goto label_334980;
        case 0x334984u: goto label_334984;
        case 0x334988u: goto label_334988;
        case 0x33498cu: goto label_33498c;
        case 0x334990u: goto label_334990;
        case 0x334994u: goto label_334994;
        case 0x334998u: goto label_334998;
        case 0x33499cu: goto label_33499c;
        case 0x3349a0u: goto label_3349a0;
        case 0x3349a4u: goto label_3349a4;
        default: break;
    }

    ctx->pc = 0x334968u;

label_334968:
    // 0x334968: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x334968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_33496c:
    // 0x33496c: 0x24030040  addiu       $v1, $zero, 0x40
    ctx->pc = 0x33496cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
label_334970:
    // 0x334970: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x334970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_334974:
    // 0x334974: 0x8c82012c  lw          $v0, 0x12C($a0)
    ctx->pc = 0x334974u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 300)));
label_334978:
    // 0x334978: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_33497c:
    if (ctx->pc == 0x33497Cu) {
        ctx->pc = 0x33497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334978u;
        // 0x33497c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334980u;
        goto label_334980;
    }
    ctx->pc = 0x334978u;
    {
        const bool branch_taken_0x334978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x33497Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334978u;
        // 0x33497c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x334978) {
            ctx->pc = 0x33499Cu;
            goto label_33499c;
        }
    }
    ctx->pc = 0x334980u;
label_334980:
    // 0x334980: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x334980u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_334984:
    // 0x334984: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x334984u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_334988:
    // 0x334988: 0x84440050  lh          $a0, 0x50($v0)
    ctx->pc = 0x334988u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 80)));
label_33498c:
    // 0x33498c: 0x8c430054  lw          $v1, 0x54($v0)
    ctx->pc = 0x33498cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 84)));
label_334990:
    // 0x334990: 0x60f809  jalr        $v1
label_334994:
    if (ctx->pc == 0x334994u) {
        ctx->pc = 0x334994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334990u;
        // 0x334994: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x334998u;
        goto label_334998;
    }
    ctx->pc = 0x334990u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x334998u);
        ctx->pc = 0x334994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x334990u;
        // 0x334994: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x334990u, 0x334998u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x334998u;
label_334998:
    // 0x334998: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x334998u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_33499c:
    // 0x33499c: 0x3e00008  jr          $ra
label_3349a0:
    if (ctx->pc == 0x3349A0u) {
        ctx->pc = 0x3349A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33499Cu;
        // 0x3349a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3349A4u;
        goto label_3349a4;
    }
    ctx->pc = 0x33499Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3349A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33499Cu;
        // 0x3349a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33499Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3349A4u;
label_3349a4:
    // 0x3349a4: 0x0  nop
    ctx->pc = 0x3349a4u;
    // NOP
}
