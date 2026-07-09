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

// Function: FUN_00810188
// Address: 0x810188 - 0x810208
void FUN_00810188_0x810188(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00810188_0x810188");
#endif

    ctx->pc = 0x810188u;

    // 0x810188: 0x52880  sll         $a1, $a1, 2
    ctx->pc = 0x810188u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
    // 0x81018c: 0x30e700ff  andi        $a3, $a3, 0xFF
    ctx->pc = 0x81018cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)255);
    // 0x810190: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x810190u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x810194: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x810194u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x810198: 0x10e00003  beqz        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x810198u;
    {
        const bool branch_taken_0x810198 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x81019Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x810198u;
        // 0x81019c: 0x8c88000c  lw          $t0, 0xC($a0) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x810198) {
            ctx->pc = 0x8101A8u;
            goto label_8101a8;
        }
    }
    ctx->pc = 0x8101A0u;
    // 0x8101a0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x8101A0u;
    {
        const bool branch_taken_0x8101a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8101A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8101A0u;
        // 0x8101a4: 0x8ca60000  lw          $a2, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8101a0) {
            ctx->pc = 0x8101B0u;
            goto label_8101b0;
        }
    }
    ctx->pc = 0x8101A8u;
label_8101a8:
    // 0x8101a8: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x8101a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x8101ac: 0x94460000  lhu         $a2, 0x0($v0)
    ctx->pc = 0x8101acu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
label_8101b0:
    // 0x8101b0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8101b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8101b4: 0x24040200  addiu       $a0, $zero, 0x200
    ctx->pc = 0x8101b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    // 0x8101b8: 0x3442e020  ori         $v0, $v0, 0xE020
    ctx->pc = 0x8101b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)57376);
    // 0x8101bc: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8101bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8101c0: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x8101c0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x8101c4: 0x3463e010  ori         $v1, $v1, 0xE010
    ctx->pc = 0x8101c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)57360);
    // 0x8101c8: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8101c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8101cc: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x8101ccu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 4)); // MMIO: 0x10000000
    // 0x8101d0: 0x3442d480  ori         $v0, $v0, 0xD480
    ctx->pc = 0x8101d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54400);
    // 0x8101d4: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8101d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8101d8: 0xac480000  sw          $t0, 0x0($v0)
    ctx->pc = 0x8101d8u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 8)); // MMIO: 0x10000000
    // 0x8101dc: 0x3463d410  ori         $v1, $v1, 0xD410
    ctx->pc = 0x8101dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54288);
    // 0x8101e0: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x8101e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x8101e4: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x8101e4u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 5)); // MMIO: 0x10000000
    // 0x8101e8: 0x3442d420  ori         $v0, $v0, 0xD420
    ctx->pc = 0x8101e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)54304);
    // 0x8101ec: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x8101ecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x8101f0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x8101f0u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 6)); // MMIO: 0x10000000
    // 0x8101f4: 0x3463d400  ori         $v1, $v1, 0xD400
    ctx->pc = 0x8101f4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)54272);
    // 0x8101f8: 0x24020100  addiu       $v0, $zero, 0x100
    ctx->pc = 0x8101f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x8101fc: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x8101fcu;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 2)); // MMIO: 0x10000000
    // 0x810200: 0x3e00008  jr          $ra
    ctx->pc = 0x810200u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x810200u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x810208u;
}
