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

// Function: sub_00751978
// Address: 0x751978 - 0x751a00
void sub_00751978_0x751978(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00751978_0x751978");
#endif

    switch (ctx->pc) {
        case 0x7519d8u: goto label_7519d8;
        default: break;
    }

    ctx->pc = 0x751978u;

    // 0x751978: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x751978u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x75197c: 0x8cc62d30  lw          $a2, 0x2D30($a2)
    ctx->pc = 0x75197cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912D30u));
    // 0x751980: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x751980u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x751984: 0x94c20004  lhu         $v0, 0x4($a2)
    ctx->pc = 0x751984u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x751988: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x751988u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x75198c: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x75198Cu;
    {
        const bool branch_taken_0x75198c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x751990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75198Cu;
        // 0x751990: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x75198c) {
            ctx->pc = 0x7519F4u;
            goto label_7519f4;
        }
    }
    ctx->pc = 0x751994u;
    // 0x751994: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x751994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x751998: 0x8c632d34  lw          $v1, 0x2D34($v1)
    ctx->pc = 0x751998u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912D34u));
    // 0x75199c: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x75199cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7519a0: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x7519a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7519a4: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7519A4u;
    {
        const bool branch_taken_0x7519a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7519A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7519A4u;
        // 0x7519a8: 0xc3102b  sltu        $v0, $a2, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7519a4) {
            ctx->pc = 0x7519F4u;
            goto label_7519f4;
        }
    }
    ctx->pc = 0x7519ACu;
    // 0x7519ac: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7519ACu;
    {
        const bool branch_taken_0x7519ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7519B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7519ACu;
        // 0x7519b0: 0xc0282d  daddu       $a1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7519ac) {
            ctx->pc = 0x7519C8u;
            goto label_7519c8;
        }
    }
    ctx->pc = 0x7519B4u;
    // 0x7519b4: 0x8f83cfa4  lw          $v1, -0x305C($gp)
    ctx->pc = 0x7519b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954916)));
    // 0x7519b8: 0x94620004  lhu         $v0, 0x4($v1)
    ctx->pc = 0x7519b8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7519bc: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x7519bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7519c0: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x7519c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7519c4: 0xc2280b  movn        $a1, $a2, $v0
    ctx->pc = 0x7519c4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
label_7519c8:
    // 0x7519c8: 0x94a20004  lhu         $v0, 0x4($a1)
    ctx->pc = 0x7519c8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7519cc: 0x10440009  beq         $v0, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7519CCu;
    {
        const bool branch_taken_0x7519cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        if (branch_taken_0x7519cc) {
            ctx->pc = 0x7519F4u;
            goto label_7519f4;
        }
    }
    ctx->pc = 0x7519D4u;
    // 0x7519d4: 0x94a20006  lhu         $v0, 0x6($a1)
    ctx->pc = 0x7519d4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
label_7519d8:
    // 0x7519d8: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x7519d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x7519dc: 0x94a30004  lhu         $v1, 0x4($a1)
    ctx->pc = 0x7519dcu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x7519e0: 0x0  nop
    ctx->pc = 0x7519e0u;
    // NOP
    // 0x7519e4: 0x0  nop
    ctx->pc = 0x7519e4u;
    // NOP
    // 0x7519e8: 0x0  nop
    ctx->pc = 0x7519e8u;
    // NOP
    // 0x7519ec: 0x5464fffa  bnel        $v1, $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7519ECu;
    {
        const bool branch_taken_0x7519ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x7519ec) {
            ctx->pc = 0x7519F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7519ECu;
            // 0x7519f0: 0x94a20006  lhu         $v0, 0x6($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7519D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7519d8;
        }
    }
    ctx->pc = 0x7519F4u;
label_7519f4:
    // 0x7519f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7519F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7519F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7519F4u;
        // 0x7519f8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7519F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7519FCu;
    // 0x7519fc: 0x0  nop
    ctx->pc = 0x7519fcu;
    // NOP
}
