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

// Function: sub_00330AC8
// Address: 0x330ac8 - 0x330b40
void sub_00330AC8_0x330ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00330AC8_0x330ac8");
#endif

    switch (ctx->pc) {
        case 0x330afcu: goto label_330afc;
        case 0x330b24u: goto label_330b24;
        default: break;
    }

    ctx->pc = 0x330ac8u;

    // 0x330ac8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x330ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x330acc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x330accu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x330ad0: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x330ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ad4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x330ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x330ad8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x330ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330adc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x330adcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x330ae0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x330ae0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ae4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x330ae4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330ae8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x330ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x330aec: 0x120282d  daddu       $a1, $t1, $zero
    ctx->pc = 0x330aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330af0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x330af0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x330af4: 0xc0cc2d0  jal         func_330B40
    ctx->pc = 0x330AF4u;
    SET_GPR_U32(ctx, 31, 0x330AFCu);
    ctx->pc = 0x330AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330AF4u;
    // 0x330af8: 0x37a80002  ori         $t0, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x330B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x330B40u, 0x330AF4u, 0x330AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330AFCu;
label_330afc:
    // 0x330afc: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x330afcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x330b00: 0x24020030  addiu       $v0, $zero, 0x30
    ctx->pc = 0x330b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x330b04: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x330b04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x330b08: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x330b08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b0c: 0x822018  mult        $a0, $a0, $v0
    ctx->pc = 0x330b0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x330b10: 0x97a80002  lhu         $t0, 0x2($sp)
    ctx->pc = 0x330b10u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x330b14: 0x97a70000  lhu         $a3, 0x0($sp)
    ctx->pc = 0x330b14u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330b18: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x330b18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x330b1c: 0xc0cc488  jal         func_331220
    ctx->pc = 0x330B1Cu;
    SET_GPR_U32(ctx, 31, 0x330B24u);
    ctx->pc = 0x330B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330B1Cu;
    // 0x330b20: 0x642021  addu        $a0, $v1, $a0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x331220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x331220u, 0x330B1Cu, 0x330B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330B24u;
label_330b24:
    // 0x330b24: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x330b24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x330b28: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x330b28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x330b2c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x330b2cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x330b30: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x330b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x330b34: 0x3e00008  jr          $ra
    ctx->pc = 0x330B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330B34u;
        // 0x330b38: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330B3Cu;
    // 0x330b3c: 0x0  nop
    ctx->pc = 0x330b3cu;
    // NOP
}
