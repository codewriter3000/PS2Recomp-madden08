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

// Function: sub_00374858
// Address: 0x374858 - 0x3748c0
void sub_00374858_0x374858(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00374858_0x374858");
#endif

    switch (ctx->pc) {
        case 0x374888u: goto label_374888;
        case 0x374894u: goto label_374894;
        case 0x3748a8u: goto label_3748a8;
        default: break;
    }

    ctx->pc = 0x374858u;

    // 0x374858: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x374858u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37485c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37485cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x374860: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x374860u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x374864: 0x2442c6d0  addiu       $v0, $v0, -0x3930
    ctx->pc = 0x374864u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952656));
    // 0x374868: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x374868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37486c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37486cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374870: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x374870u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x374874: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x374874u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x374878: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x374878u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37487c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x37487cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x374880: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x374880u;
    SET_GPR_U32(ctx, 31, 0x374888u);
    ctx->pc = 0x374884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x374880u;
    // 0x374884: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x374880u, 0x374888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374888u;
label_374888:
    // 0x374888: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x374888u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37488c: 0xc115cda  jal         func_457368
    ctx->pc = 0x37488Cu;
    SET_GPR_U32(ctx, 31, 0x374894u);
    ctx->pc = 0x374890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37488Cu;
    // 0x374890: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x37488Cu, 0x374894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x374894u;
label_374894:
    // 0x374894: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x374894u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x374898: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x374898u;
    {
        const bool branch_taken_0x374898 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37489Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x374898u;
        // 0x37489c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x374898) {
            ctx->pc = 0x3748ACu;
            goto label_3748ac;
        }
    }
    ctx->pc = 0x3748A0u;
    // 0x3748a0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3748A0u;
    SET_GPR_U32(ctx, 31, 0x3748A8u);
    ctx->pc = 0x3748A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3748A0u;
    // 0x3748a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3748A0u, 0x3748A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3748A8u;
label_3748a8:
    // 0x3748a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3748a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3748ac:
    // 0x3748ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3748acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3748b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3748b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3748b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3748B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3748B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3748B4u;
        // 0x3748b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3748B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3748BCu;
    // 0x3748bc: 0x0  nop
    ctx->pc = 0x3748bcu;
    // NOP
}
