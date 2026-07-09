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

// Function: sub_006EC838
// Address: 0x6ec838 - 0x6ec8a8
void sub_006EC838_0x6ec838(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006EC838_0x6ec838");
#endif

    switch (ctx->pc) {
        case 0x6ec898u: goto label_6ec898;
        default: break;
    }

    ctx->pc = 0x6ec838u;

    // 0x6ec838: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6ec838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6ec83c: 0x24a215cc  addiu       $v0, $a1, 0x15CC
    ctx->pc = 0x6ec83cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 5580));
    // 0x6ec840: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x6ec840u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x6ec844: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x6ec844u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x6ec848: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ec848u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ec84c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6ec84cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ec850: 0x90a715cc  lbu         $a3, 0x15CC($a1)
    ctx->pc = 0x6ec850u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 5580)));
    // 0x6ec854: 0x904f0011  lbu         $t7, 0x11($v0)
    ctx->pc = 0x6ec854u;
    SET_GPR_U32(ctx, 15, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 17)));
    // 0x6ec858: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ec858u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ec85c: 0x904e0009  lbu         $t6, 0x9($v0)
    ctx->pc = 0x6ec85cu;
    SET_GPR_U32(ctx, 14, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x6ec860: 0x24a5efd8  addiu       $a1, $a1, -0x1028
    ctx->pc = 0x6ec860u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963160));
    // 0x6ec864: 0x904d000c  lbu         $t5, 0xC($v0)
    ctx->pc = 0x6ec864u;
    SET_GPR_U32(ctx, 13, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x6ec868: 0x904c000d  lbu         $t4, 0xD($v0)
    ctx->pc = 0x6ec868u;
    SET_GPR_U32(ctx, 12, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x6ec86c: 0x90430010  lbu         $v1, 0x10($v0)
    ctx->pc = 0x6ec86cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6ec870: 0x90480001  lbu         $t0, 0x1($v0)
    ctx->pc = 0x6ec870u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 1)));
    // 0x6ec874: 0x90490004  lbu         $t1, 0x4($v0)
    ctx->pc = 0x6ec874u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6ec878: 0x904a0005  lbu         $t2, 0x5($v0)
    ctx->pc = 0x6ec878u;
    SET_GPR_U32(ctx, 10, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x6ec87c: 0x904b0008  lbu         $t3, 0x8($v0)
    ctx->pc = 0x6ec87cu;
    SET_GPR_U32(ctx, 11, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6ec880: 0xafae0000  sw          $t6, 0x0($sp)
    ctx->pc = 0x6ec880u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 14));
    // 0x6ec884: 0xafad0008  sw          $t5, 0x8($sp)
    ctx->pc = 0x6ec884u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 13));
    // 0x6ec888: 0xafac0010  sw          $t4, 0x10($sp)
    ctx->pc = 0x6ec888u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 12));
    // 0x6ec88c: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x6ec88cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x6ec890: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6EC890u;
    SET_GPR_U32(ctx, 31, 0x6EC898u);
    ctx->pc = 0x6EC894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6EC890u;
    // 0x6ec894: 0xafaf0020  sw          $t7, 0x20($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6EC890u, 0x6EC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6EC898u;
label_6ec898:
    // 0x6ec898: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x6ec898u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ec89c: 0x3e00008  jr          $ra
    ctx->pc = 0x6EC89Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6EC8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6EC89Cu;
        // 0x6ec8a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6EC89Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6EC8A4u;
    // 0x6ec8a4: 0x0  nop
    ctx->pc = 0x6ec8a4u;
    // NOP
}
