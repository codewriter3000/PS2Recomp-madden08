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

// Function: FUN_0034ec90
// Address: 0x34ec90 - 0x34ecdc
void FUN_0034ec90_0x34ec90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034ec90_0x34ec90");
#endif

    switch (ctx->pc) {
        case 0x34ec90u: goto label_34ec90;
        case 0x34ec94u: goto label_34ec94;
        case 0x34ec98u: goto label_34ec98;
        case 0x34ec9cu: goto label_34ec9c;
        case 0x34eca0u: goto label_34eca0;
        case 0x34eca4u: goto label_34eca4;
        case 0x34eca8u: goto label_34eca8;
        case 0x34ecacu: goto label_34ecac;
        case 0x34ecb0u: goto label_34ecb0;
        case 0x34ecb4u: goto label_34ecb4;
        case 0x34ecb8u: goto label_34ecb8;
        case 0x34ecbcu: goto label_34ecbc;
        case 0x34ecc0u: goto label_34ecc0;
        case 0x34ecc4u: goto label_34ecc4;
        case 0x34ecc8u: goto label_34ecc8;
        case 0x34ecccu: goto label_34eccc;
        case 0x34ecd0u: goto label_34ecd0;
        case 0x34ecd4u: goto label_34ecd4;
        case 0x34ecd8u: goto label_34ecd8;
        default: break;
    }

    ctx->pc = 0x34ec90u;

label_34ec90:
    // 0x34ec90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x34ec90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_34ec94:
    // 0x34ec94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34ec94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34ec98:
    // 0x34ec98: 0x8c850008  lw          $a1, 0x8($a0)
    ctx->pc = 0x34ec98u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_34ec9c:
    // 0x34ec9c: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x34ec9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34eca0:
    // 0x34eca0: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34eca0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34eca4:
    // 0x34eca4: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x34eca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34eca8:
    // 0x34eca8: 0x40f809  jalr        $v0
label_34ecac:
    if (ctx->pc == 0x34ECACu) {
        ctx->pc = 0x34ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECA8u;
        // 0x34ecac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ECB0u;
        goto label_34ecb0;
    }
    ctx->pc = 0x34ECA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34ECB0u);
        ctx->pc = 0x34ECACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECA8u;
        // 0x34ecac: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ECA8u, 0x34ECB0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ECB0u;
label_34ecb0:
    // 0x34ecb0: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x34ecb0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34ecb4:
    // 0x34ecb4: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34ecb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34ecb8:
    // 0x34ecb8: 0x24a5e770  addiu       $a1, $a1, -0x1890
    ctx->pc = 0x34ecb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961008));
label_34ecbc:
    // 0x34ecbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x34ecbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_34ecc0:
    // 0x34ecc0: 0x84e40010  lh          $a0, 0x10($a3)
    ctx->pc = 0x34ecc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 7), 16)));
label_34ecc4:
    // 0x34ecc4: 0x8ce30014  lw          $v1, 0x14($a3)
    ctx->pc = 0x34ecc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
label_34ecc8:
    // 0x34ecc8: 0x60f809  jalr        $v1
label_34eccc:
    if (ctx->pc == 0x34ECCCu) {
        ctx->pc = 0x34ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECC8u;
        // 0x34eccc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ECD0u;
        goto label_34ecd0;
    }
    ctx->pc = 0x34ECC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34ECD0u);
        ctx->pc = 0x34ECCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECC8u;
        // 0x34eccc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ECC8u, 0x34ECD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34ECD0u;
label_34ecd0:
    // 0x34ecd0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34ecd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34ecd4:
    // 0x34ecd4: 0x3e00008  jr          $ra
label_34ecd8:
    if (ctx->pc == 0x34ECD8u) {
        ctx->pc = 0x34ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECD4u;
        // 0x34ecd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34ECDCu;
        goto label_fallthrough_0x34ecd4;
    }
    ctx->pc = 0x34ECD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34ECD4u;
        // 0x34ecd8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34ECD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34ecd4:
    ctx->pc = 0x34ECDCu;
}
