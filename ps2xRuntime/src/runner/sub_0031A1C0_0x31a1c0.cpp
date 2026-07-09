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

// Function: sub_0031A1C0
// Address: 0x31a1c0 - 0x31a250
void sub_0031A1C0_0x31a1c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031A1C0_0x31a1c0");
#endif

    ctx->pc = 0x31a1c0u;

    // 0x31a1c0: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x31a1c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x31a1c4: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x31a1c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x31a1c8: 0x2444ffff  addiu       $a0, $v0, -0x1
    ctx->pc = 0x31a1c8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x31a1cc: 0x2c83002a  sltiu       $v1, $a0, 0x2A
    ctx->pc = 0x31a1ccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)42) ? 1 : 0);
    // 0x31a1d0: 0x10600009  beqz        $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x31A1D0u;
    {
        const bool branch_taken_0x31a1d0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x31A1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A1D0u;
        // 0x31a1d4: 0x3c020018  lui         $v0, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31a1d0) {
            ctx->pc = 0x31A1F8u;
            goto label_31a1f8;
        }
    }
    ctx->pc = 0x31A1D8u;
    // 0x31a1d8: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x31a1d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x31a1dc: 0x2442b9c0  addiu       $v0, $v0, -0x4640
    ctx->pc = 0x31a1dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949312));
    // 0x31a1e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x31a1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x31a1e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x31a1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x31a1e8: 0x800008  jr          $a0
    ctx->pc = 0x31A1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x31A1F0u: goto label_31a1f0;
            case 0x31A1F8u: goto label_31a1f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A1E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x31A1F0u;
label_31a1f0:
    // 0x31a1f0: 0x3e00008  jr          $ra
    ctx->pc = 0x31A1F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A1F0u;
        // 0x31a1f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A1F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A1F8u;
label_31a1f8:
    // 0x31a1f8: 0x3e00008  jr          $ra
    ctx->pc = 0x31A1F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A1FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A1F8u;
        // 0x31a1fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A1F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A200u;
    // 0x31a200: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x31a200u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31a204: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x31a204u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x31a208: 0x61402  srl         $v0, $a2, 16
    ctx->pc = 0x31a208u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 6), 16));
    // 0x31a20c: 0x30420fff  andi        $v0, $v0, 0xFFF
    ctx->pc = 0x31a20cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4095);
    // 0x31a210: 0x24440001  addiu       $a0, $v0, 0x1
    ctx->pc = 0x31a210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x31a214: 0x2c831000  sltiu       $v1, $a0, 0x1000
    ctx->pc = 0x31a214u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)4096) ? 1 : 0);
    // 0x31a218: 0x54600006  bnel        $v1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x31A218u;
    {
        const bool branch_taken_0x31a218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x31a218) {
            ctx->pc = 0x31A21Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31A218u;
            // 0x31a21c: 0x8ca20000  lw          $v0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31A234u;
            goto label_31a234;
        }
    }
    ctx->pc = 0x31A220u;
    // 0x31a220: 0x3c022000  lui         $v0, 0x2000
    ctx->pc = 0x31a220u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)8192 << 16));
    // 0x31a224: 0x24040fff  addiu       $a0, $zero, 0xFFF
    ctx->pc = 0x31a224u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    // 0x31a228: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x31a228u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x31a22c: 0xaca20000  sw          $v0, 0x0($a1)
    ctx->pc = 0x31a22cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    // 0x31a230: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x31a230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_31a234:
    // 0x31a234: 0x3c03f000  lui         $v1, 0xF000
    ctx->pc = 0x31a234u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61440 << 16));
    // 0x31a238: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x31a238u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x31a23c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x31a23cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x31a240: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x31a240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x31a244: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x31a244u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x31a248: 0x3e00008  jr          $ra
    ctx->pc = 0x31A248u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31A24Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31A248u;
        // 0x31a24c: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31A248u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31A250u;
}
