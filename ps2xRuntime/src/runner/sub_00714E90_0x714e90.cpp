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

// Function: sub_00714E90
// Address: 0x714e90 - 0x714ef0
void sub_00714E90_0x714e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00714E90_0x714e90");
#endif

    switch (ctx->pc) {
        case 0x714eacu: goto label_714eac;
        default: break;
    }

    ctx->pc = 0x714e90u;

    // 0x714e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x714e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x714e94: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x714e94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x714e98: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x714e98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x714e9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x714E9Cu;
    {
        const bool branch_taken_0x714e9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x714EA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714E9Cu;
        // 0x714ea0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714e9c) {
            ctx->pc = 0x714EB4u;
            goto label_714eb4;
        }
    }
    ctx->pc = 0x714EA4u;
    // 0x714ea4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x714EA4u;
    SET_GPR_U32(ctx, 31, 0x714EACu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x714EA4u, 0x714EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x714EACu;
label_714eac:
    // 0x714eac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x714EACu;
    {
        const bool branch_taken_0x714eac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714EACu;
        // 0x714eb0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x714eac) {
            ctx->pc = 0x714EBCu;
            goto label_714ebc;
        }
    }
    ctx->pc = 0x714EB4u;
label_714eb4:
    // 0x714eb4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x714eb4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x714eb8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x714eb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_714ebc:
    // 0x714ebc: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x714EBCu;
    {
        const bool branch_taken_0x714ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x714EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714EBCu;
        // 0x714ec0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ebc) {
            ctx->pc = 0x714ED0u;
            goto label_714ed0;
        }
    }
    ctx->pc = 0x714EC4u;
    // 0x714ec4: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x714ec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x714ec8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x714EC8u;
    {
        const bool branch_taken_0x714ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x714ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714EC8u;
        // 0x714ecc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ec8) {
            ctx->pc = 0x714EDCu;
            goto label_714edc;
        }
    }
    ctx->pc = 0x714ED0u;
label_714ed0:
    // 0x714ed0: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x714ed0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x714ed4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x714ED4u;
    {
        const bool branch_taken_0x714ed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x714ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714ED4u;
        // 0x714ed8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x714ed4) {
            ctx->pc = 0x714EE4u;
            goto label_714ee4;
        }
    }
    ctx->pc = 0x714EDCu;
label_714edc:
    // 0x714edc: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x714edcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x714ee0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x714ee0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_714ee4:
    // 0x714ee4: 0x3e00008  jr          $ra
    ctx->pc = 0x714EE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x714EE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x714EE4u;
        // 0x714ee8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x714EE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x714EECu;
    // 0x714eec: 0x0  nop
    ctx->pc = 0x714eecu;
    // NOP
}
