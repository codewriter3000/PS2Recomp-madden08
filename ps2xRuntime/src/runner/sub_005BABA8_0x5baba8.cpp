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

// Function: sub_005BABA8
// Address: 0x5baba8 - 0x5babf8
void sub_005BABA8_0x5baba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005BABA8_0x5baba8");
#endif

    switch (ctx->pc) {
        case 0x5babc4u: goto label_5babc4;
        default: break;
    }

    ctx->pc = 0x5baba8u;

    // 0x5baba8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5baba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5babac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5babacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5babb0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5babb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5babb4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5babb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5babb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5babb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5babbc: 0xc1f6f92  jal         func_7DBE48
    ctx->pc = 0x5BABBCu;
    SET_GPR_U32(ctx, 31, 0x5BABC4u);
    ctx->pc = 0x5BABC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5BABBCu;
    // 0x5babc0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DBE48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DBE48u, 0x5BABBCu, 0x5BABC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5BABC4u;
label_5babc4:
    // 0x5babc4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5BABC4u;
    {
        const bool branch_taken_0x5babc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5BABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BABC4u;
        // 0x5babc8: 0x3c020093  lui         $v0, 0x93 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)147 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5babc4) {
            ctx->pc = 0x5BABE0u;
            goto label_5babe0;
        }
    }
    ctx->pc = 0x5BABCCu;
    // 0x5babcc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5babccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5babd0: 0x2442e390  addiu       $v0, $v0, -0x1C70
    ctx->pc = 0x5babd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960016));
    // 0x5babd4: 0xac50000c  sw          $s0, 0xC($v0)
    ctx->pc = 0x5babd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 16));
    // 0x5babd8: 0xa043001d  sb          $v1, 0x1D($v0)
    ctx->pc = 0x5babd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 29), (uint8_t)GPR_U32(ctx, 3));
    // 0x5babdc: 0xac510010  sw          $s1, 0x10($v0)
    ctx->pc = 0x5babdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 17));
label_5babe0:
    // 0x5babe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5babe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5babe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5babe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5babe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5babe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5babec: 0x3e00008  jr          $ra
    ctx->pc = 0x5BABECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5BABF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5BABECu;
        // 0x5babf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5BABECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5BABF4u;
    // 0x5babf4: 0x0  nop
    ctx->pc = 0x5babf4u;
    // NOP
}
