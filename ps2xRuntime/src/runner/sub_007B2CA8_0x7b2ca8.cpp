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

// Function: sub_007B2CA8
// Address: 0x7b2ca8 - 0x7b2d30
void sub_007B2CA8_0x7b2ca8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B2CA8_0x7b2ca8");
#endif

    ctx->pc = 0x7b2ca8u;

    // 0x7b2ca8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7b2ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2cac: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x7b2cacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2cb0: 0x3463e000  ori         $v1, $v1, 0xE000
    ctx->pc = 0x7b2cb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57344);
    // 0x7b2cb4: 0x3484e020  ori         $a0, $a0, 0xE020
    ctx->pc = 0x7b2cb4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)57376);
    // 0x7b2cb8: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x7b2cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x7b2cbc: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x7b2cbcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b2cc0: 0x3c061000  lui         $a2, 0x1000
    ctx->pc = 0x7b2cc0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2cc4: 0x3c071000  lui         $a3, 0x1000
    ctx->pc = 0x7b2cc4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2cc8: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x7b2cc8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x7b2ccc: 0x34c68020  ori         $a2, $a2, 0x8020
    ctx->pc = 0x7b2cccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)32800);
    // 0x7b2cd0: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7b2cd0u;
    runtime->Store32(rdram, ctx, 0x1000E000u, GPR_U32(ctx, 2));
    // 0x7b2cd4: 0x34e79020  ori         $a3, $a3, 0x9020
    ctx->pc = 0x7b2cd4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)36896);
    // 0x7b2cd8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7b2cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2cdc: 0x3c051000  lui         $a1, 0x1000
    ctx->pc = 0x7b2cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2ce0: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x7b2ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x1000E020u));
    // 0x7b2ce4: 0x3442a020  ori         $v0, $v0, 0xA020
    ctx->pc = 0x7b2ce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)40992);
    // 0x7b2ce8: 0xac880000  sw          $t0, 0x0($a0)
    ctx->pc = 0x7b2ce8u;
    runtime->Store32(rdram, ctx, 0x1000E020u, GPR_U32(ctx, 8));
    // 0x7b2cec: 0x34a5b020  ori         $a1, $a1, 0xB020
    ctx->pc = 0x7b2cecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)45088);
    // 0x7b2cf0: 0xacc00000  sw          $zero, 0x0($a2)
    ctx->pc = 0x7b2cf0u;
    runtime->Store32(rdram, ctx, 0x10008020u, GPR_U32(ctx, 0));
    // 0x7b2cf4: 0x3c041000  lui         $a0, 0x1000
    ctx->pc = 0x7b2cf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2cf8: 0xace00000  sw          $zero, 0x0($a3)
    ctx->pc = 0x7b2cf8u;
    runtime->Store32(rdram, ctx, 0x10009020u, GPR_U32(ctx, 0));
    // 0x7b2cfc: 0x3484b420  ori         $a0, $a0, 0xB420
    ctx->pc = 0x7b2cfcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)46112);
    // 0x7b2d00: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7b2d00u;
    runtime->Store32(rdram, ctx, 0x1000A020u, GPR_U32(ctx, 0));
    // 0x7b2d04: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x7b2d04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2d08: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x7b2d08u;
    runtime->Store32(rdram, ctx, 0x1000B020u, GPR_U32(ctx, 0));
    // 0x7b2d0c: 0x3463d020  ori         $v1, $v1, 0xD020
    ctx->pc = 0x7b2d0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53280);
    // 0x7b2d10: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x7b2d10u;
    runtime->Store32(rdram, ctx, 0x1000B420u, GPR_U32(ctx, 0));
    // 0x7b2d14: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x7b2d14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x7b2d18: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x7b2d18u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x7b2d1c: 0x3442d420  ori         $v0, $v0, 0xD420
    ctx->pc = 0x7b2d1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54304);
    // 0x7b2d20: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7b2d20u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 0)); // MMIO: 0x10000000
    // 0x7b2d24: 0x3e00008  jr          $ra
    ctx->pc = 0x7B2D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B2D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B2D24u;
        // 0x7b2d28: 0xaf8058f0  sw          $zero, 0x58F0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 22768), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B2D24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B2D2Cu;
    // 0x7b2d2c: 0x0  nop
    ctx->pc = 0x7b2d2cu;
    // NOP
}
