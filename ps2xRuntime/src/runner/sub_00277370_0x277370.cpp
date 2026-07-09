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

// Function: sub_00277370
// Address: 0x277370 - 0x2773d0
void sub_00277370_0x277370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00277370_0x277370");
#endif

    switch (ctx->pc) {
        case 0x2773a4u: goto label_2773a4;
        case 0x2773b4u: goto label_2773b4;
        default: break;
    }

    ctx->pc = 0x277370u;

    // 0x277370: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x277370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x277374: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x277374u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277378: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x277378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x27737c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27737cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277380: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x277380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x277384: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x277384u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277388: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x277388u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27738c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x27738cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x277390: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x277390u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x277394: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x277394u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x277398: 0x24a5fd00  addiu       $a1, $a1, -0x300
    ctx->pc = 0x277398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966528));
    // 0x27739c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x27739Cu;
    SET_GPR_U32(ctx, 31, 0x2773A4u);
    ctx->pc = 0x2773A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27739Cu;
    // 0x2773a0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x27739Cu, 0x2773A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2773A4u;
label_2773a4:
    // 0x2773a4: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x2773a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2773a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2773a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2773ac: 0xc1c484a  jal         func_712128
    ctx->pc = 0x2773ACu;
    SET_GPR_U32(ctx, 31, 0x2773B4u);
    ctx->pc = 0x2773B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2773ACu;
    // 0x2773b0: 0x223800b  movn        $s0, $s1, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712128u, 0x2773ACu, 0x2773B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2773B4u;
label_2773b4:
    // 0x2773b4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2773b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2773b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x2773b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2773bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x2773bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2773c0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2773c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2773c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2773C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2773C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2773C4u;
        // 0x2773c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2773C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2773CCu;
    // 0x2773cc: 0x0  nop
    ctx->pc = 0x2773ccu;
    // NOP
}
