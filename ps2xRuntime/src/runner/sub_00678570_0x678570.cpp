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

// Function: sub_00678570
// Address: 0x678570 - 0x6785d8
void sub_00678570_0x678570(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00678570_0x678570");
#endif

    switch (ctx->pc) {
        case 0x6785a0u: goto label_6785a0;
        case 0x6785b8u: goto label_6785b8;
        case 0x6785c4u: goto label_6785c4;
        default: break;
    }

    ctx->pc = 0x678570u;

    // 0x678570: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x678570u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x678574: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x678574u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x678578: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x678578u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67857c: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x67857cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x678580: 0x24427778  addiu       $v0, $v0, 0x7778
    ctx->pc = 0x678580u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30584));
    // 0x678584: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x678584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x678588: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x678588u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x67858c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x67858cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x678590: 0x8c900000  lw          $s0, 0x0($a0)
    ctx->pc = 0x678590u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x678594: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x678594u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x678598: 0xc06a0cc  jal         func_1A8330
    ctx->pc = 0x678598u;
    SET_GPR_U32(ctx, 31, 0x6785A0u);
    ctx->pc = 0x67859Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x678598u;
    // 0x67859c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8330u, 0x678598u, 0x6785A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6785A0u;
label_6785a0:
    // 0x6785a0: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6785a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6785a4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6785a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6785a8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6785a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6785ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6785acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6785b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6785B0u;
    SET_GPR_U32(ctx, 31, 0x6785B8u);
    ctx->pc = 0x6785B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6785B0u;
    // 0x6785b4: 0x24a57730  addiu       $a1, $a1, 0x7730 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6785B0u, 0x6785B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6785B8u;
label_6785b8:
    // 0x6785b8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x6785b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6785bc: 0xc193dae  jal         func_64F6B8
    ctx->pc = 0x6785BCu;
    SET_GPR_U32(ctx, 31, 0x6785C4u);
    ctx->pc = 0x6785C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6785BCu;
    // 0x6785c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64F6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64F6B8u, 0x6785BCu, 0x6785C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6785C4u;
label_6785c4:
    // 0x6785c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6785c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6785c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6785c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6785cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6785CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6785D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6785CCu;
        // 0x6785d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6785CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6785D4u;
    // 0x6785d4: 0x0  nop
    ctx->pc = 0x6785d4u;
    // NOP
}
