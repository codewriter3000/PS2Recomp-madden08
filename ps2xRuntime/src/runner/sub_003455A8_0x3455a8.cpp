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

// Function: sub_003455A8
// Address: 0x3455a8 - 0x345600
void sub_003455A8_0x3455a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003455A8_0x3455a8");
#endif

    switch (ctx->pc) {
        case 0x3455c8u: goto label_3455c8;
        default: break;
    }

    ctx->pc = 0x3455a8u;

    // 0x3455a8: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x3455a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3455ac: 0x30c3ffff  andi        $v1, $a2, 0xFFFF
    ctx->pc = 0x3455acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x3455b0: 0xe53021  addu        $a2, $a3, $a1
    ctx->pc = 0x3455b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
    // 0x3455b4: 0xe6102b  sltu        $v0, $a3, $a2
    ctx->pc = 0x3455b4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x3455b8: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3455B8u;
    {
        const bool branch_taken_0x3455b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3455BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455B8u;
        // 0x3455bc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3455b8) {
            ctx->pc = 0x3455F4u;
            goto label_3455f4;
        }
    }
    ctx->pc = 0x3455C0u;
    // 0x3455c0: 0x24483518  addiu       $t0, $v0, 0x3518
    ctx->pc = 0x3455c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 13592));
    // 0x3455c4: 0x0  nop
    ctx->pc = 0x3455c4u;
    // NOP
label_3455c8:
    // 0x3455c8: 0x90e20000  lbu         $v0, 0x0($a3)
    ctx->pc = 0x3455c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x3455cc: 0x32a02  srl         $a1, $v1, 8
    ctx->pc = 0x3455ccu;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x3455d0: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x3455d0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x3455d4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x3455d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x3455d8: 0xe6202b  sltu        $a0, $a3, $a2
    ctx->pc = 0x3455d8u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x3455dc: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x3455dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x3455e0: 0x21040  sll         $v0, $v0, 1
    ctx->pc = 0x3455e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 1));
    // 0x3455e4: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x3455e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x3455e8: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x3455e8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x3455ec: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x3455ECu;
    {
        const bool branch_taken_0x3455ec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x3455F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455ECu;
        // 0x3455f0: 0x651826  xor         $v1, $v1, $a1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3455ec) {
            ctx->pc = 0x3455C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3455c8;
        }
    }
    ctx->pc = 0x3455F4u;
label_3455f4:
    // 0x3455f4: 0x3e00008  jr          $ra
    ctx->pc = 0x3455F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3455F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3455F4u;
        // 0x3455f8: 0x3062ffff  andi        $v0, $v1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3455F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3455FCu;
    // 0x3455fc: 0x0  nop
    ctx->pc = 0x3455fcu;
    // NOP
}
