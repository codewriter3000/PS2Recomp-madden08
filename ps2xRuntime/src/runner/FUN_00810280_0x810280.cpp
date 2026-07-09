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

// Function: FUN_00810280
// Address: 0x810280 - 0x8102f0
void FUN_00810280_0x810280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00810280_0x810280");
#endif

    ctx->pc = 0x810280u;

    // 0x810280: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x810280u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x810284: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x810284u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x810288: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x810288u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x81028c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x81028cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x810290: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x810290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x810294: 0x3463e020  ori         $v1, $v1, 0xE020
    ctx->pc = 0x810294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57376);
    // 0x810298: 0x94480000  lhu         $t0, 0x0($v0)
    ctx->pc = 0x810298u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x81029c: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x81029cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x8102a0: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x8102a0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x8102a4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8102a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8102a8: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8102a8u;
    runtime->Store32(rdram, ctx, 0x1000E020u, GPR_U32(ctx, 4));
    // 0x8102ac: 0x3442e010  ori         $v0, $v0, 0xE010
    ctx->pc = 0x8102acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57360);
    // 0x8102b0: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8102b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8102b4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x8102b4u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x8102b8: 0x3463d480  ori         $v1, $v1, 0xD480
    ctx->pc = 0x8102b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54400);
    // 0x8102bc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8102bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8102c0: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x8102c0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x8102c4: 0x3442d410  ori         $v0, $v0, 0xD410
    ctx->pc = 0x8102c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54288);
    // 0x8102c8: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8102c8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8102cc: 0xac470000  sw          $a3, 0x0($v0)
    ctx->pc = 0x8102ccu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 7)); // MMIO: 0x10000000
    // 0x8102d0: 0x3463d420  ori         $v1, $v1, 0xD420
    ctx->pc = 0x8102d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54304);
    // 0x8102d4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8102d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8102d8: 0xac680000  sw          $t0, 0x0($v1)
    ctx->pc = 0x8102d8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 8)); // MMIO: 0x10000000
    // 0x8102dc: 0x3442d400  ori         $v0, $v0, 0xD400
    ctx->pc = 0x8102dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54272);
    // 0x8102e0: 0x24030100  addiu       $v1, $zero, 0x100
    ctx->pc = 0x8102e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8102e4: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x8102e4u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 3)); // MMIO: 0x10000000
    // 0x8102e8: 0x3e00008  jr          $ra
    ctx->pc = 0x8102E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8102E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8102F0u;
}
