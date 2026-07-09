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

// Function: FUN_007c84d0
// Address: 0x7c84d0 - 0x7c8520
void FUN_007c84d0_0x7c84d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c84d0_0x7c84d0");
#endif

    switch (ctx->pc) {
        case 0x7c84d0u: goto label_7c84d0;
        case 0x7c84d4u: goto label_7c84d4;
        case 0x7c84d8u: goto label_7c84d8;
        case 0x7c84dcu: goto label_7c84dc;
        case 0x7c84e0u: goto label_7c84e0;
        case 0x7c84e4u: goto label_7c84e4;
        case 0x7c84e8u: goto label_7c84e8;
        case 0x7c84ecu: goto label_7c84ec;
        case 0x7c84f0u: goto label_7c84f0;
        case 0x7c84f4u: goto label_7c84f4;
        case 0x7c84f8u: goto label_7c84f8;
        case 0x7c84fcu: goto label_7c84fc;
        case 0x7c8500u: goto label_7c8500;
        case 0x7c8504u: goto label_7c8504;
        case 0x7c8508u: goto label_7c8508;
        case 0x7c850cu: goto label_7c850c;
        case 0x7c8510u: goto label_7c8510;
        case 0x7c8514u: goto label_7c8514;
        case 0x7c8518u: goto label_7c8518;
        case 0x7c851cu: goto label_7c851c;
        default: break;
    }

    ctx->pc = 0x7c84d0u;

label_7c84d0:
    // 0x7c84d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7c84d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_7c84d4:
    // 0x7c84d4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7c84d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7c84d8:
    // 0x7c84d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7c84d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_7c84dc:
    // 0x7c84dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c84dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7c84e0:
    // 0x7c84e0: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x7c84e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_7c84e4:
    // 0x7c84e4: 0x2450ffff  addiu       $s0, $v0, -0x1
    ctx->pc = 0x7c84e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7c84e8:
    // 0x7c84e8: 0x1e000008  bgtz        $s0, . + 4 + (0x8 << 2)
label_7c84ec:
    if (ctx->pc == 0x7C84ECu) {
        ctx->pc = 0x7C84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84E8u;
        // 0x7c84ec: 0xacd00004  sw          $s0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C84F0u;
        goto label_7c84f0;
    }
    ctx->pc = 0x7C84E8u;
    {
        const bool branch_taken_0x7c84e8 = (GPR_S32(ctx, 16) > 0);
        ctx->pc = 0x7C84ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84E8u;
        // 0x7c84ec: 0xacd00004  sw          $s0, 0x4($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c84e8) {
            ctx->pc = 0x7C850Cu;
            goto label_7c850c;
        }
    }
    ctx->pc = 0x7C84F0u;
label_7c84f0:
    // 0x7c84f0: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_7c84f4:
    if (ctx->pc == 0x7C84F4u) {
        ctx->pc = 0x7C84F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84F0u;
        // 0x7c84f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C84F8u;
        goto label_7c84f8;
    }
    ctx->pc = 0x7C84F0u;
    {
        const bool branch_taken_0x7c84f0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C84F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C84F0u;
        // 0x7c84f4: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c84f0) {
            ctx->pc = 0x7C850Cu;
            goto label_7c850c;
        }
    }
    ctx->pc = 0x7C84F8u;
label_7c84f8:
    // 0x7c84f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c84f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_7c84fc:
    // 0x7c84fc: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x7c84fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_7c8500:
    // 0x7c8500: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x7c8500u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_7c8504:
    // 0x7c8504: 0x60f809  jalr        $v1
label_7c8508:
    if (ctx->pc == 0x7C8508u) {
        ctx->pc = 0x7C8508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8504u;
        // 0x7c8508: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C850Cu;
        goto label_7c850c;
    }
    ctx->pc = 0x7C8504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7C850Cu);
        ctx->pc = 0x7C8508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8504u;
        // 0x7c8508: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8504u, 0x7C850Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7C850Cu;
label_7c850c:
    // 0x7c850c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7c850cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7c8510:
    // 0x7c8510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7c8514:
    // 0x7c8514: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7c8514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7c8518:
    // 0x7c8518: 0x3e00008  jr          $ra
label_7c851c:
    if (ctx->pc == 0x7C851Cu) {
        ctx->pc = 0x7C851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8518u;
        // 0x7c851c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7C8520u;
        goto label_fallthrough_0x7c8518;
    }
    ctx->pc = 0x7C8518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C851Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8518u;
        // 0x7c851c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7c8518:
    ctx->pc = 0x7C8520u;
}
