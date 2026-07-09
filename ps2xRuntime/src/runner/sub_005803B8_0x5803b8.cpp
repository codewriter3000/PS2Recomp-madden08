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

// Function: sub_005803B8
// Address: 0x5803b8 - 0x580428
void sub_005803B8_0x5803b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005803B8_0x5803b8");
#endif

    switch (ctx->pc) {
        case 0x5803ecu: goto label_5803ec;
        case 0x580408u: goto label_580408;
        default: break;
    }

    ctx->pc = 0x5803b8u;

    // 0x5803b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5803b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5803bc: 0x3c070058  lui         $a3, 0x58
    ctx->pc = 0x5803bcu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
    // 0x5803c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5803c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5803c4: 0x3c080058  lui         $t0, 0x58
    ctx->pc = 0x5803c4u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)88 << 16));
    // 0x5803c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5803c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5803cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5803ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5803d0: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5803d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5803d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5803d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5803d8: 0x24e70458  addiu       $a3, $a3, 0x458
    ctx->pc = 0x5803d8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1112));
    // 0x5803dc: 0x25080538  addiu       $t0, $t0, 0x538
    ctx->pc = 0x5803dcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1336));
    // 0x5803e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5803e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5803e4: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x5803E4u;
    SET_GPR_U32(ctx, 31, 0x5803ECu);
    ctx->pc = 0x5803E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5803E4u;
    // 0x5803e8: 0x24050770  addiu       $a1, $zero, 0x770 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x5803E4u, 0x5803ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5803ECu;
label_5803ec:
    // 0x5803ec: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5803ECu;
    {
        const bool branch_taken_0x5803ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5803F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5803ECu;
        // 0x5803f0: 0x3c070058  lui         $a3, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)88 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5803ec) {
            ctx->pc = 0x580408u;
            goto label_580408;
        }
    }
    ctx->pc = 0x5803F4u;
    // 0x5803f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5803f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5803f8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5803f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5803fc: 0x24e70568  addiu       $a3, $a3, 0x568
    ctx->pc = 0x5803fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1384));
    // 0x580400: 0xc1f352a  jal         func_7CD4A8
    ctx->pc = 0x580400u;
    SET_GPR_U32(ctx, 31, 0x580408u);
    ctx->pc = 0x580404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x580400u;
    // 0x580404: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD4A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD4A8u, 0x580400u, 0x580408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x580408u;
label_580408:
    // 0x580408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x580408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58040c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58040cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x580410: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x580410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x580414: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x580414u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x580418: 0xa38293b8  sb          $v0, -0x6C48($gp)
    ctx->pc = 0x580418u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294939576), (uint8_t)GPR_U32(ctx, 2));
    // 0x58041c: 0x3e00008  jr          $ra
    ctx->pc = 0x58041Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x580420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58041Cu;
        // 0x580420: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58041Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x580424u;
    // 0x580424: 0x0  nop
    ctx->pc = 0x580424u;
    // NOP
}
