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

// Function: sub_007421A8
// Address: 0x7421a8 - 0x742210
void sub_007421A8_0x7421a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007421A8_0x7421a8");
#endif

    switch (ctx->pc) {
        case 0x7421dcu: goto label_7421dc;
        case 0x7421f0u: goto label_7421f0;
        default: break;
    }

    ctx->pc = 0x7421a8u;

    // 0x7421a8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7421a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7421ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7421acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7421b0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7421b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7421b4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7421b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7421b8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7421b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7421bc: 0x309200ff  andi        $s2, $a0, 0xFF
    ctx->pc = 0x7421bcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x7421c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7421c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7421c4: 0x26240007  addiu       $a0, $s1, 0x7
    ctx->pc = 0x7421c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 7));
    // 0x7421c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7421c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7421cc: 0x420c2  srl         $a0, $a0, 3
    ctx->pc = 0x7421ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SRL32(GPR_U32(ctx, 4), 3));
    // 0x7421d0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x7421d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7421d4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x7421D4u;
    SET_GPR_U32(ctx, 31, 0x7421DCu);
    ctx->pc = 0x7421D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7421D4u;
    // 0x7421d8: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x7421D4u, 0x7421DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7421DCu;
label_7421dc:
    // 0x7421dc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7421dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7421e0: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x7421e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x7421e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7421e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7421e8: 0xc1d085a  jal         func_742168
    ctx->pc = 0x7421E8u;
    SET_GPR_U32(ctx, 31, 0x7421F0u);
    ctx->pc = 0x7421ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7421E8u;
    // 0x7421ec: 0xa2120004  sb          $s2, 0x4($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x742168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x742168u, 0x7421E8u, 0x7421F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7421F0u;
label_7421f0:
    // 0x7421f0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7421f0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7421f4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7421f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7421f8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7421f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7421fc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7421fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x742200: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x742200u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x742204: 0x3e00008  jr          $ra
    ctx->pc = 0x742204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x742208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x742204u;
        // 0x742208: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x742204u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74220Cu;
    // 0x74220c: 0x0  nop
    ctx->pc = 0x74220cu;
    // NOP
}
