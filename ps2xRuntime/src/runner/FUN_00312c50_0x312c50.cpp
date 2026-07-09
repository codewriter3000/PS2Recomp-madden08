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

// Function: FUN_00312c50
// Address: 0x312c50 - 0x312ce0
void FUN_00312c50_0x312c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00312c50_0x312c50");
#endif

    switch (ctx->pc) {
        case 0x312c70u: goto label_312c70;
        case 0x312c88u: goto label_312c88;
        default: break;
    }

    ctx->pc = 0x312c50u;

    // 0x312c50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x312c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x312c54: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x312c54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x312c58: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x312c58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x312c5c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x312c5cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312c60: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x312c60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312c64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x312c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x312c68: 0xc0ca318  jal         func_328C60
    ctx->pc = 0x312C68u;
    SET_GPR_U32(ctx, 31, 0x312C70u);
    ctx->pc = 0x312C6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312C68u;
    // 0x312c6c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x312C68u, 0x312C70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312C70u;
label_312c70:
    // 0x312c70: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x312c70u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x312c74: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x312c74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x312c78: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x312c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
    // 0x312c7c: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x312c7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x312c80: 0xc0c447a  jal         func_3111E8
    ctx->pc = 0x312C80u;
    SET_GPR_U32(ctx, 31, 0x312C88u);
    ctx->pc = 0x312C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x312C80u;
    // 0x312c84: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x312C80u, 0x312C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x312C88u;
label_312c88:
    // 0x312c88: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x312c88u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x312c8c: 0x2403feff  addiu       $v1, $zero, -0x101
    ctx->pc = 0x312c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x312c90: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x312c90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x312c94: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x312c94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x312c98: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x312c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x312c9c: 0x24427230  addiu       $v0, $v0, 0x7230
    ctx->pc = 0x312c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 29232));
    // 0x312ca0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x312ca0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x312ca4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x312ca4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x312ca8: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x312ca8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x312cac: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x312cacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x312cb0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x312cb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x312cb4: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x312cb4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x312cb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x312cb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x312cbc: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x312cbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x312cc0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x312cc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x312cc4: 0x8c640008  lw          $a0, 0x8($v1)
    ctx->pc = 0x312cc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x312cc8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x312cc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x312ccc: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x312cccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x312cd0: 0xae05001c  sw          $a1, 0x1C($s0)
    ctx->pc = 0x312cd0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 5));
    // 0x312cd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x312cd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x312cd8: 0x3e00008  jr          $ra
    ctx->pc = 0x312CD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x312CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x312CD8u;
        // 0x312cdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x312CD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x312CE0u;
}
