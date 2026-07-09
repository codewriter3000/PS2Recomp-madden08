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

// Function: FUN_005952a8
// Address: 0x5952a8 - 0x595320
void FUN_005952a8_0x5952a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005952a8_0x5952a8");
#endif

    switch (ctx->pc) {
        case 0x5952d0u: goto label_5952d0;
        case 0x595308u: goto label_595308;
        default: break;
    }

    ctx->pc = 0x5952a8u;

    // 0x5952a8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5952a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5952ac: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5952acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5952b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5952b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5952b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5952b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5952b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5952b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5952bc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x5952bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5952c0: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5952C0u;
    {
        const bool branch_taken_0x5952c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5952C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5952C0u;
        // 0x5952c4: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5952c0) {
            ctx->pc = 0x59530Cu;
            goto label_59530c;
        }
    }
    ctx->pc = 0x5952C8u;
    // 0x5952c8: 0xc165412  jal         func_595048
    ctx->pc = 0x5952C8u;
    SET_GPR_U32(ctx, 31, 0x5952D0u);
    ctx->pc = 0x595048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x595048u, 0x5952C8u, 0x5952D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5952D0u;
label_5952d0:
    // 0x5952d0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5952D0u;
    {
        const bool branch_taken_0x5952d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5952D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5952D0u;
        // 0x5952d4: 0x3c020086  lui         $v0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5952d0) {
            ctx->pc = 0x5952F0u;
            goto label_5952f0;
        }
    }
    ctx->pc = 0x5952D8u;
    // 0x5952d8: 0x112100  sll         $a0, $s1, 4
    ctx->pc = 0x5952d8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 4));
    // 0x5952dc: 0x24424b98  addiu       $v0, $v0, 0x4B98
    ctx->pc = 0x5952dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 19352));
    // 0x5952e0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5952e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5952e4: 0x9483000a  lhu         $v1, 0xA($a0)
    ctx->pc = 0x5952e4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x5952e8: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5952e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5952ec: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x5952ecu;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
label_5952f0:
    // 0x5952f0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x5952f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5952f4: 0x908202b4  lbu         $v0, 0x2B4($a0)
    ctx->pc = 0x5952f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 692)));
    // 0x5952f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x5952F8u;
    {
        const bool branch_taken_0x5952f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5952f8) {
            ctx->pc = 0x5952FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5952F8u;
            // 0x5952fc: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x59530Cu;
            goto label_59530c;
        }
    }
    ctx->pc = 0x595300u;
    // 0x595300: 0xc1f3d40  jal         func_7CF500
    ctx->pc = 0x595300u;
    SET_GPR_U32(ctx, 31, 0x595308u);
    ctx->pc = 0x7CF500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF500u, 0x595300u, 0x595308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x595308u;
label_595308:
    // 0x595308: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x595308u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
label_59530c:
    // 0x59530c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x59530cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x595310: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x595310u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x595314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x595314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x595318: 0x3e00008  jr          $ra
    ctx->pc = 0x595318u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x59531Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x595318u;
        // 0x59531c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x595318u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x595320u;
}
