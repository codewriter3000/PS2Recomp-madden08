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

// Function: sub_006B43A0
// Address: 0x6b43a0 - 0x6b4430
void sub_006B43A0_0x6b43a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B43A0_0x6b43a0");
#endif

    switch (ctx->pc) {
        case 0x6b43e4u: goto label_6b43e4;
        case 0x6b4400u: goto label_6b4400;
        case 0x6b4410u: goto label_6b4410;
        default: break;
    }

    ctx->pc = 0x6b43a0u;

    // 0x6b43a0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x6b43a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x6b43a4: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x6b43a4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b43a8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x6b43a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x6b43ac: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6b43acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6b43b0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x6b43b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b43b4: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x6b43b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x6b43b8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6b43b8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b43bc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x6b43bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x6b43c0: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x6b43c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x6b43c4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6b43c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b43c8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b43c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b43cc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x6b43ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x6b43d0: 0x24a54a08  addiu       $a1, $a1, 0x4A08
    ctx->pc = 0x6b43d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18952));
    // 0x6b43d4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6b43d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b43d8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6b43d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b43dc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B43DCu;
    SET_GPR_U32(ctx, 31, 0x6B43E4u);
    ctx->pc = 0x6B43E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B43DCu;
    // 0x6b43e0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B43DCu, 0x6B43E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B43E4u;
label_6b43e4:
    // 0x6b43e4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6b43e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6b43e8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6b43e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b43ec: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x6b43ecu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b43f0: 0x24a54a48  addiu       $a1, $a1, 0x4A48
    ctx->pc = 0x6b43f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19016));
    // 0x6b43f4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6b43f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b43f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6B43F8u;
    SET_GPR_U32(ctx, 31, 0x6B4400u);
    ctx->pc = 0x6B43FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B43F8u;
    // 0x6b43fc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6B43F8u, 0x6B4400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4400u;
label_6b4400:
    // 0x6b4400: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6b4400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4404: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6b4404u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6b4408: 0xc1bbf3a  jal         func_6EFCE8
    ctx->pc = 0x6B4408u;
    SET_GPR_U32(ctx, 31, 0x6B4410u);
    ctx->pc = 0x6B440Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6B4408u;
    // 0x6b440c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EFCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EFCE8u, 0x6B4408u, 0x6B4410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6B4410u;
label_6b4410:
    // 0x6b4410: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6b4410u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6b4414: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6b4414u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6b4418: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6b4418u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6b441c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6b441cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6b4420: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x6b4420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6b4424: 0x3e00008  jr          $ra
    ctx->pc = 0x6B4424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6B4428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B4424u;
        // 0x6b4428: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B4424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B442Cu;
    // 0x6b442c: 0x0  nop
    ctx->pc = 0x6b442cu;
    // NOP
}
