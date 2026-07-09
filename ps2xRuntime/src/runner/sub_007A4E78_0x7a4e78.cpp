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

// Function: sub_007A4E78
// Address: 0x7a4e78 - 0x7a4ec8
void sub_007A4E78_0x7a4e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A4E78_0x7a4e78");
#endif

    ctx->pc = 0x7a4e78u;

    // 0x7a4e78: 0x90820006  lbu         $v0, 0x6($a0)
    ctx->pc = 0x7a4e78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 6)));
    // 0x7a4e7c: 0x51840  sll         $v1, $a1, 1
    ctx->pc = 0x7a4e7cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 1));
    // 0x7a4e80: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x7a4e80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7a4e84: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a4e84u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a4e88: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x7a4e88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x7a4e8c: 0x24420003  addiu       $v0, $v0, 0x3
    ctx->pc = 0x7a4e8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3));
    // 0x7a4e90: 0x304203fc  andi        $v0, $v0, 0x3FC
    ctx->pc = 0x7a4e90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1020);
    // 0x7a4e94: 0x2442000c  addiu       $v0, $v0, 0xC
    ctx->pc = 0x7a4e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
    // 0x7a4e98: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7a4e98u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7a4e9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7a4e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7a4ea0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x7a4ea0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x7a4ea4: 0x90650000  lbu         $a1, 0x0($v1)
    ctx->pc = 0x7a4ea4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7a4ea8: 0x90640001  lbu         $a0, 0x1($v1)
    ctx->pc = 0x7a4ea8u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x7a4eac: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7a4eacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x7a4eb0: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x7a4eb0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4eb4: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x7a4eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x7a4eb8: 0xafa50000  sw          $a1, 0x0($sp)
    ctx->pc = 0x7a4eb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 5));
    // 0x7a4ebc: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4EBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4EBCu;
        // 0x7a4ec0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4EBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4EC4u;
    // 0x7a4ec4: 0x0  nop
    ctx->pc = 0x7a4ec4u;
    // NOP
}
