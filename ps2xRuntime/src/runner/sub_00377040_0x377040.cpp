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

// Function: sub_00377040
// Address: 0x377040 - 0x377098
void sub_00377040_0x377040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377040_0x377040");
#endif

    switch (ctx->pc) {
        case 0x37706cu: goto label_37706c;
        case 0x377080u: goto label_377080;
        default: break;
    }

    ctx->pc = 0x377040u;

    // 0x377040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x377044: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x377044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x377048: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x377048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37704c: 0x2442d200  addiu       $v0, $v0, -0x2E00
    ctx->pc = 0x37704cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294955520));
    // 0x377050: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x377054: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x377054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37705c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37705cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377060: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x377060u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x377064: 0xc115cda  jal         func_457368
    ctx->pc = 0x377064u;
    SET_GPR_U32(ctx, 31, 0x37706Cu);
    ctx->pc = 0x377068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377064u;
    // 0x377068: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x377064u, 0x37706Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37706Cu;
label_37706c:
    // 0x37706c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37706cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x377070: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x377070u;
    {
        const bool branch_taken_0x377070 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x377074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377070u;
        // 0x377074: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377070) {
            ctx->pc = 0x377084u;
            goto label_377084;
        }
    }
    ctx->pc = 0x377078u;
    // 0x377078: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x377078u;
    SET_GPR_U32(ctx, 31, 0x377080u);
    ctx->pc = 0x37707Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377078u;
    // 0x37707c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x377078u, 0x377080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377080u;
label_377080:
    // 0x377080: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377080u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377084:
    // 0x377084: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377084u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x377088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37708c: 0x3e00008  jr          $ra
    ctx->pc = 0x37708Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37708Cu;
        // 0x377090: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37708Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377094u;
    // 0x377094: 0x0  nop
    ctx->pc = 0x377094u;
    // NOP
}
