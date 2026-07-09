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

// Function: sub_007230A0
// Address: 0x7230a0 - 0x723108
void sub_007230A0_0x7230a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007230A0_0x7230a0");
#endif

    switch (ctx->pc) {
        case 0x7230c4u: goto label_7230c4;
        case 0x7230ccu: goto label_7230cc;
        case 0x7230dcu: goto label_7230dc;
        default: break;
    }

    ctx->pc = 0x7230a0u;

    // 0x7230a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7230a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7230a4: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x7230a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7230a8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7230a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7230ac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x7230acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x7230b0: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x7230b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x7230b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7230b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7230b8: 0x24a580a0  addiu       $a1, $a1, -0x7F60
    ctx->pc = 0x7230b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294934688));
    // 0x7230bc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x7230BCu;
    SET_GPR_U32(ctx, 31, 0x7230C4u);
    ctx->pc = 0x7230C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7230BCu;
    // 0x7230c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x7230BCu, 0x7230C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7230C4u;
label_7230c4:
    // 0x7230c4: 0xc1c3b20  jal         func_70EC80
    ctx->pc = 0x7230C4u;
    SET_GPR_U32(ctx, 31, 0x7230CCu);
    ctx->pc = 0x7230C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7230C4u;
    // 0x7230c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70EC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70EC80u, 0x7230C4u, 0x7230CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7230CCu;
label_7230cc:
    // 0x7230cc: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x7230ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x7230d0: 0x8c842ca4  lw          $a0, 0x2CA4($a0)
    ctx->pc = 0x7230d0u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912CA4u));
    // 0x7230d4: 0xc1c654a  jal         func_719528
    ctx->pc = 0x7230D4u;
    SET_GPR_U32(ctx, 31, 0x7230DCu);
    ctx->pc = 0x7230D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7230D4u;
    // 0x7230d8: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x7230D4u, 0x7230DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7230DCu;
label_7230dc:
    // 0x7230dc: 0x3c037fff  lui         $v1, 0x7FFF
    ctx->pc = 0x7230dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32767 << 16));
    // 0x7230e0: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x7230e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7230e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x7230e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x7230e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x7230e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7230ec: 0x432026  xor         $a0, $v0, $v1
    ctx->pc = 0x7230ecu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x7230f0: 0xa4100a  movz        $v0, $a1, $a0
    ctx->pc = 0x7230f0u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x7230f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7230F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7230F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7230F4u;
        // 0x7230f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7230F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7230FCu;
    // 0x7230fc: 0x0  nop
    ctx->pc = 0x7230fcu;
    // NOP
    // 0x723100: 0xa382c000  sb          $v0, -0x4000($gp)
    ctx->pc = 0x723100u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294950912), (uint8_t)GPR_U32(ctx, 2));
    // 0x723104: 0x0  nop
    ctx->pc = 0x723104u;
    // NOP
}
