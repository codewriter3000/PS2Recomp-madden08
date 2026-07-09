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

// Function: sub_00458140
// Address: 0x458140 - 0x4581b0
void sub_00458140_0x458140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00458140_0x458140");
#endif

    switch (ctx->pc) {
        case 0x45815cu: goto label_45815c;
        case 0x458188u: goto label_458188;
        default: break;
    }

    ctx->pc = 0x458140u;

    // 0x458140: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x458140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x458144: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x458144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x458148: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x458148u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45814c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45814cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x458150: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x458150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x458154: 0xc1165a2  jal         func_459688
    ctx->pc = 0x458154u;
    SET_GPR_U32(ctx, 31, 0x45815Cu);
    ctx->pc = 0x458158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458154u;
    // 0x458158: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459688u, 0x458154u, 0x45815Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45815Cu;
label_45815c:
    // 0x45815c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x45815cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x458160: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x458160u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x458164: 0x24635690  addiu       $v1, $v1, 0x5690
    ctx->pc = 0x458164u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 22160));
    // 0x458168: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x458168u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x45816c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x45816cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x458170: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x458170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458174: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x458174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
    // 0x458178: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x458178u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
    // 0x45817c: 0xae00001c  sw          $zero, 0x1C($s0)
    ctx->pc = 0x45817cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 0));
    // 0x458180: 0xc1eb99e  jal         func_7AE678
    ctx->pc = 0x458180u;
    SET_GPR_U32(ctx, 31, 0x458188u);
    ctx->pc = 0x458184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x458180u;
    // 0x458184: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE678u, 0x458180u, 0x458188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x458188u;
label_458188:
    // 0x458188: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x458188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x45818c: 0xae110018  sw          $s1, 0x18($s0)
    ctx->pc = 0x45818cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 17));
    // 0x458190: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x458190u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x458194: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x458194u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x458198: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x458198u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45819c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45819cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4581a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4581a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4581a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4581A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4581A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4581A4u;
        // 0x4581a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4581A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4581ACu;
    // 0x4581ac: 0x0  nop
    ctx->pc = 0x4581acu;
    // NOP
}
