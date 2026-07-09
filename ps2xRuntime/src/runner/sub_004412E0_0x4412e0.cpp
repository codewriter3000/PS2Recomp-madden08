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

// Function: sub_004412E0
// Address: 0x4412e0 - 0x441318
void sub_004412E0_0x4412e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004412E0_0x4412e0");
#endif

    switch (ctx->pc) {
        case 0x4412f4u: goto label_4412f4;
        default: break;
    }

    ctx->pc = 0x4412e0u;

    // 0x4412e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4412e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4412e4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4412e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4412e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4412e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4412ec: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x4412ECu;
    SET_GPR_U32(ctx, 31, 0x4412F4u);
    ctx->pc = 0x4412F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4412ECu;
    // 0x4412f0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x4412ECu, 0x4412F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4412F4u;
label_4412f4:
    // 0x4412f4: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x4412f4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4412f8: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x4412f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4412fc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4412fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x441300: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x441300u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x441304: 0x38630001  xori        $v1, $v1, 0x1
    ctx->pc = 0x441304u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
    // 0x441308: 0x83100a  movz        $v0, $a0, $v1
    ctx->pc = 0x441308u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x44130c: 0x3e00008  jr          $ra
    ctx->pc = 0x44130Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44130Cu;
        // 0x441310: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44130Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441314u;
    // 0x441314: 0x0  nop
    ctx->pc = 0x441314u;
    // NOP
}
