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

// Function: sub_00758968
// Address: 0x758968 - 0x7589c0
void sub_00758968_0x758968(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00758968_0x758968");
#endif

    switch (ctx->pc) {
        case 0x75898cu: goto label_75898c;
        default: break;
    }

    ctx->pc = 0x758968u;

    // 0x758968: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x758968u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x75896c: 0x24060010  addiu       $a2, $zero, 0x10
    ctx->pc = 0x75896cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x758970: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x758970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x758974: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x758974u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x758978: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x758978u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x75897c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x75897cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x758980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x758980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x758984: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x758984u;
    SET_GPR_U32(ctx, 31, 0x75898Cu);
    ctx->pc = 0x758988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x758984u;
    // 0x758988: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x758984u, 0x75898Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x75898Cu;
label_75898c:
    // 0x75898c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x75898cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x758990: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x758990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x758994: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x758994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x758998: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x758998u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x75899c: 0xa202000d  sb          $v0, 0xD($s0)
    ctx->pc = 0x75899cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 13), (uint8_t)GPR_U32(ctx, 2));
    // 0x7589a0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x7589a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x7589a4: 0xa202000c  sb          $v0, 0xC($s0)
    ctx->pc = 0x7589a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 12), (uint8_t)GPR_U32(ctx, 2));
    // 0x7589a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7589a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7589ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7589acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7589b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7589b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7589b4: 0x3e00008  jr          $ra
    ctx->pc = 0x7589B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7589B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7589B4u;
        // 0x7589b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7589B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7589BCu;
    // 0x7589bc: 0x0  nop
    ctx->pc = 0x7589bcu;
    // NOP
}
