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

// Function: FUN_002faca8
// Address: 0x2faca8 - 0x2facec
void FUN_002faca8_0x2faca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002faca8_0x2faca8");
#endif

    switch (ctx->pc) {
        case 0x2faca8u: goto label_2faca8;
        case 0x2facacu: goto label_2facac;
        case 0x2facb0u: goto label_2facb0;
        case 0x2facb4u: goto label_2facb4;
        case 0x2facb8u: goto label_2facb8;
        case 0x2facbcu: goto label_2facbc;
        case 0x2facc0u: goto label_2facc0;
        case 0x2facc4u: goto label_2facc4;
        case 0x2facc8u: goto label_2facc8;
        case 0x2facccu: goto label_2faccc;
        case 0x2facd0u: goto label_2facd0;
        case 0x2facd4u: goto label_2facd4;
        case 0x2facd8u: goto label_2facd8;
        case 0x2facdcu: goto label_2facdc;
        case 0x2face0u: goto label_2face0;
        case 0x2face4u: goto label_2face4;
        case 0x2face8u: goto label_2face8;
        default: break;
    }

    ctx->pc = 0x2faca8u;

label_2faca8:
    // 0x2faca8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2faca8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_2facac:
    // 0x2facac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2facacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2facb0:
    // 0x2facb0: 0x8c850048  lw          $a1, 0x48($a0)
    ctx->pc = 0x2facb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 72)));
label_2facb4:
    // 0x2facb4: 0x10a0000b  beqz        $a1, . + 4 + (0xB << 2)
label_2facb8:
    if (ctx->pc == 0x2FACB8u) {
        ctx->pc = 0x2FACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACB4u;
        // 0x2facb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FACBCu;
        goto label_2facbc;
    }
    ctx->pc = 0x2FACB4u;
    {
        const bool branch_taken_0x2facb4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FACB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACB4u;
        // 0x2facb8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2facb4) {
            ctx->pc = 0x2FACE4u;
            goto label_2face4;
        }
    }
    ctx->pc = 0x2FACBCu;
label_2facbc:
    // 0x2facbc: 0x3c02baad  lui         $v0, 0xBAAD
    ctx->pc = 0x2facbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)47789 << 16));
label_2facc0:
    // 0x2facc0: 0x3442f00d  ori         $v0, $v0, 0xF00D
    ctx->pc = 0x2facc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)61453);
label_2facc4:
    // 0x2facc4: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
label_2facc8:
    if (ctx->pc == 0x2FACC8u) {
        ctx->pc = 0x2FACCCu;
        goto label_2faccc;
    }
    ctx->pc = 0x2FACC4u;
    {
        const bool branch_taken_0x2facc4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x2facc4) {
            ctx->pc = 0x2FACE4u;
            goto label_2face4;
        }
    }
    ctx->pc = 0x2FACCCu;
label_2faccc:
    // 0x2faccc: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x2facccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_2facd0:
    // 0x2facd0: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2facd0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2facd4:
    // 0x2facd4: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2facd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2facd8:
    // 0x2facd8: 0x60f809  jalr        $v1
label_2facdc:
    if (ctx->pc == 0x2FACDCu) {
        ctx->pc = 0x2FACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACD8u;
        // 0x2facdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FACE0u;
        goto label_2face0;
    }
    ctx->pc = 0x2FACD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2FACE0u);
        ctx->pc = 0x2FACDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACD8u;
        // 0x2facdc: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FACD8u, 0x2FACE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FACE0u;
label_2face0:
    // 0x2face0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2face0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2face4:
    // 0x2face4: 0x3e00008  jr          $ra
label_2face8:
    if (ctx->pc == 0x2FACE8u) {
        ctx->pc = 0x2FACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACE4u;
        // 0x2face8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FACECu;
        goto label_fallthrough_0x2face4;
    }
    ctx->pc = 0x2FACE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FACE4u;
        // 0x2face8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FACE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2face4:
    ctx->pc = 0x2FACECu;
}
