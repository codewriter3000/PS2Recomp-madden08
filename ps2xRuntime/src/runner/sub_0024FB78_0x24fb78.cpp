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

// Function: sub_0024FB78
// Address: 0x24fb78 - 0x24fbf0
void sub_0024FB78_0x24fb78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024FB78_0x24fb78");
#endif

    switch (ctx->pc) {
        case 0x24fbacu: goto label_24fbac;
        default: break;
    }

    ctx->pc = 0x24fb78u;

    // 0x24fb78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x24fb78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x24fb7c: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24fb7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24fb80: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x24fb80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x24fb84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x24fb84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x24fb88: 0x30d000ff  andi        $s0, $a2, 0xFF
    ctx->pc = 0x24fb88u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x24fb8c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x24fb8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x24fb90: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x24fb90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24fb94: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24fb94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24fb98: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x24FB98u;
    {
        const bool branch_taken_0x24fb98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24FB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FB98u;
        // 0x24fb9c: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x24fb98) {
            ctx->pc = 0x24FBB0u;
            goto label_24fbb0;
        }
    }
    ctx->pc = 0x24FBA0u;
    // 0x24fba0: 0x2404008c  addiu       $a0, $zero, 0x8C
    ctx->pc = 0x24fba0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x24fba4: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x24FBA4u;
    SET_GPR_U32(ctx, 31, 0x24FBACu);
    ctx->pc = 0x24FBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24FBA4u;
    // 0x24fba8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x24FBA4u, 0x24FBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24FBACu;
label_24fbac:
    // 0x24fbac: 0xaf82e5c4  sw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24fbacu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960580), GPR_U32(ctx, 2));
label_24fbb0:
    // 0x24fbb0: 0x8f83e5c4  lw          $v1, -0x1A3C($gp)
    ctx->pc = 0x24fbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24fbb4: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x24fbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x24fbb8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x24fbb8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x24fbbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24fbbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24fbc0: 0xa0700088  sb          $s0, 0x88($v1)
    ctx->pc = 0x24fbc0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 136), (uint8_t)GPR_U32(ctx, 16));
    // 0x24fbc4: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x24fbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x24fbc8: 0x8f82e5c4  lw          $v0, -0x1A3C($gp)
    ctx->pc = 0x24fbc8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24fbcc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x24fbccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x24fbd0: 0xa0520089  sb          $s2, 0x89($v0)
    ctx->pc = 0x24fbd0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 137), (uint8_t)GPR_U32(ctx, 18));
    // 0x24fbd4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x24fbd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x24fbd8: 0x8f83e5c4  lw          $v1, -0x1A3C($gp)
    ctx->pc = 0x24fbd8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960580)));
    // 0x24fbdc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x24fbdcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24fbe0: 0xac640004  sw          $a0, 0x4($v1)
    ctx->pc = 0x24fbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 4));
    // 0x24fbe4: 0x3e00008  jr          $ra
    ctx->pc = 0x24FBE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24FBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24FBE4u;
        // 0x24fbe8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24FBE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24FBECu;
    // 0x24fbec: 0x0  nop
    ctx->pc = 0x24fbecu;
    // NOP
}
