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

// Function: FUN_0064fc98
// Address: 0x64fc98 - 0x64fd18
void FUN_0064fc98_0x64fc98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0064fc98_0x64fc98");
#endif

    switch (ctx->pc) {
        case 0x64fcb4u: goto label_64fcb4;
        case 0x64fcbcu: goto label_64fcbc;
        case 0x64fcc4u: goto label_64fcc4;
        case 0x64fce0u: goto label_64fce0;
        case 0x64fce8u: goto label_64fce8;
        case 0x64fcfcu: goto label_64fcfc;
        default: break;
    }

    ctx->pc = 0x64fc98u;

    // 0x64fc98: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x64fc98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x64fc9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x64fc9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x64fca0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x64fca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x64fca4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x64fca4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fca8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x64fca8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x64fcac: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x64FCACu;
    SET_GPR_U32(ctx, 31, 0x64FCB4u);
    ctx->pc = 0x64FCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FCACu;
    // 0x64fcb0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x64FCACu, 0x64FCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FCB4u;
label_64fcb4:
    // 0x64fcb4: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64FCB4u;
    SET_GPR_U32(ctx, 31, 0x64FCBCu);
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64FCB4u, 0x64FCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FCBCu;
label_64fcbc:
    // 0x64fcbc: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64FCBCu;
    SET_GPR_U32(ctx, 31, 0x64FCC4u);
    ctx->pc = 0x64FCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FCBCu;
    // 0x64fcc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64FCBCu, 0x64FCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FCC4u;
label_64fcc4:
    // 0x64fcc4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x64fcc4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x64fcc8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x64fcc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x64fccc: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x64FCCCu;
    {
        const bool branch_taken_0x64fccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x64FCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FCCCu;
        // 0x64fcd0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x64fccc) {
            ctx->pc = 0x64FD04u;
            goto label_64fd04;
        }
    }
    ctx->pc = 0x64FCD4u;
    // 0x64fcd4: 0x3c10008c  lui         $s0, 0x8C
    ctx->pc = 0x64fcd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)140 << 16));
    // 0x64fcd8: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x64FCD8u;
    SET_GPR_U32(ctx, 31, 0x64FCE0u);
    ctx->pc = 0x64FCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FCD8u;
    // 0x64fcdc: 0x26107b70  addiu       $s0, $s0, 0x7B70 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 31600));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x64FCD8u, 0x64FCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FCE0u;
label_64fce0:
    // 0x64fce0: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x64FCE0u;
    SET_GPR_U32(ctx, 31, 0x64FCE8u);
    ctx->pc = 0x64FCE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FCE0u;
    // 0x64fce4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x64FCE0u, 0x64FCE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FCE8u;
label_64fce8:
    // 0x64fce8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x64fce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fcec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x64fcecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fcf0: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x64fcf0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fcf4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x64FCF4u;
    SET_GPR_U32(ctx, 31, 0x64FCFCu);
    ctx->pc = 0x64FCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x64FCF4u;
    // 0x64fcf8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x64FCF4u, 0x64FCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x64FCFCu;
label_64fcfc:
    // 0x64fcfc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x64fcfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x64fd00: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x64fd00u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_64fd04:
    // 0x64fd04: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x64fd04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x64fd08: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x64fd08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x64fd0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x64fd0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x64fd10: 0x3e00008  jr          $ra
    ctx->pc = 0x64FD10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x64FD14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x64FD10u;
        // 0x64fd14: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x64FD10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x64FD18u;
}
