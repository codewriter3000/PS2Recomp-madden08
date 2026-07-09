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

// Function: FUN_00348758
// Address: 0x348758 - 0x3487cc
void FUN_00348758_0x348758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00348758_0x348758");
#endif

    switch (ctx->pc) {
        case 0x348758u: goto label_348758;
        case 0x34875cu: goto label_34875c;
        case 0x348760u: goto label_348760;
        case 0x348764u: goto label_348764;
        case 0x348768u: goto label_348768;
        case 0x34876cu: goto label_34876c;
        case 0x348770u: goto label_348770;
        case 0x348774u: goto label_348774;
        case 0x348778u: goto label_348778;
        case 0x34877cu: goto label_34877c;
        case 0x348780u: goto label_348780;
        case 0x348784u: goto label_348784;
        case 0x348788u: goto label_348788;
        case 0x34878cu: goto label_34878c;
        case 0x348790u: goto label_348790;
        case 0x348794u: goto label_348794;
        case 0x348798u: goto label_348798;
        case 0x34879cu: goto label_34879c;
        case 0x3487a0u: goto label_3487a0;
        case 0x3487a4u: goto label_3487a4;
        case 0x3487a8u: goto label_3487a8;
        case 0x3487acu: goto label_3487ac;
        case 0x3487b0u: goto label_3487b0;
        case 0x3487b4u: goto label_3487b4;
        case 0x3487b8u: goto label_3487b8;
        case 0x3487bcu: goto label_3487bc;
        case 0x3487c0u: goto label_3487c0;
        case 0x3487c4u: goto label_3487c4;
        case 0x3487c8u: goto label_3487c8;
        default: break;
    }

    ctx->pc = 0x348758u;

label_348758:
    // 0x348758: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x348758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_34875c:
    // 0x34875c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x34875cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_348760:
    // 0x348760: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x348760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_348764:
    // 0x348764: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x348764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_348768:
    // 0x348768: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x348768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_34876c:
    // 0x34876c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34876cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_348770:
    // 0x348770: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x348770u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_348774:
    // 0x348774: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348774u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_348778:
    // 0x348778: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x348778u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34877c:
    // 0x34877c: 0x8c6200b4  lw          $v0, 0xB4($v1)
    ctx->pc = 0x34877cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_348780:
    // 0x348780: 0x40f809  jalr        $v0
label_348784:
    if (ctx->pc == 0x348784u) {
        ctx->pc = 0x348784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348780u;
        // 0x348784: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348788u;
        goto label_348788;
    }
    ctx->pc = 0x348780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x348788u);
        ctx->pc = 0x348784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348780u;
        // 0x348784: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x348780u, 0x348788u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x348788u;
label_348788:
    // 0x348788: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x348788u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34878c:
    // 0x34878c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34878cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_348790:
    // 0x348790: 0x16220008  bne         $s1, $v0, . + 4 + (0x8 << 2)
label_348794:
    if (ctx->pc == 0x348794u) {
        ctx->pc = 0x348794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348790u;
        // 0x348794: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x348798u;
        goto label_348798;
    }
    ctx->pc = 0x348790u;
    {
        const bool branch_taken_0x348790 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x348794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x348790u;
        // 0x348794: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x348790) {
            ctx->pc = 0x3487B4u;
            goto label_3487b4;
        }
    }
    ctx->pc = 0x348798u;
label_348798:
    // 0x348798: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x348798u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_34879c:
    // 0x34879c: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x34879cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_3487a0:
    // 0x3487a0: 0x8c620084  lw          $v0, 0x84($v1)
    ctx->pc = 0x3487a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_3487a4:
    // 0x3487a4: 0x40f809  jalr        $v0
label_3487a8:
    if (ctx->pc == 0x3487A8u) {
        ctx->pc = 0x3487A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487A4u;
        // 0x3487a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3487ACu;
        goto label_3487ac;
    }
    ctx->pc = 0x3487A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3487ACu);
        ctx->pc = 0x3487A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487A4u;
        // 0x3487a8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3487A4u, 0x3487ACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3487ACu;
label_3487ac:
    // 0x3487ac: 0x222900a  movz        $s2, $s1, $v0
    ctx->pc = 0x3487acu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 17));
label_3487b0:
    // 0x3487b0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x3487b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3487b4:
    // 0x3487b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3487b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3487b8:
    // 0x3487b8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3487b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3487bc:
    // 0x3487bc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3487bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3487c0:
    // 0x3487c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3487c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3487c4:
    // 0x3487c4: 0x3e00008  jr          $ra
label_3487c8:
    if (ctx->pc == 0x3487C8u) {
        ctx->pc = 0x3487C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487C4u;
        // 0x3487c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3487CCu;
        goto label_fallthrough_0x3487c4;
    }
    ctx->pc = 0x3487C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3487C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3487C4u;
        // 0x3487c8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3487C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3487c4:
    ctx->pc = 0x3487CCu;
}
