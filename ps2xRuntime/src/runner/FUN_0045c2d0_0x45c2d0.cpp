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

// Function: FUN_0045c2d0
// Address: 0x45c2d0 - 0x45c328
void FUN_0045c2d0_0x45c2d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045c2d0_0x45c2d0");
#endif

    switch (ctx->pc) {
        case 0x45c2f4u: goto label_45c2f4;
        default: break;
    }

    ctx->pc = 0x45c2d0u;

    // 0x45c2d0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x45c2d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x45c2d4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x45c2d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x45c2d8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x45c2d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c2dc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x45c2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x45c2e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x45c2e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x45c2e4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x45c2e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c2e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c2e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45c2ec: 0xc115cd0  jal         func_457340
    ctx->pc = 0x45C2ECu;
    SET_GPR_U32(ctx, 31, 0x45C2F4u);
    ctx->pc = 0x45C2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45C2ECu;
    // 0x45c2f0: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x45C2ECu, 0x45C2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45C2F4u;
label_45c2f4:
    // 0x45c2f4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45c2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x45c2f8: 0xae11000c  sw          $s1, 0xC($s0)
    ctx->pc = 0x45c2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 17));
    // 0x45c2fc: 0x24635958  addiu       $v1, $v1, 0x5958
    ctx->pc = 0x45c2fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22872));
    // 0x45c300: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x45c300u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
    // 0x45c304: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x45c304u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x45c308: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x45c308u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45c30c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x45c30cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x45c310: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x45c310u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x45c314: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x45c314u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45c318: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x45c318u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45c31c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c31cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45c320: 0x3e00008  jr          $ra
    ctx->pc = 0x45C320u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C320u;
        // 0x45c324: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C320u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45C328u;
}
