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

// Function: sub_00257398
// Address: 0x257398 - 0x257458
void sub_00257398_0x257398(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257398_0x257398");
#endif

    switch (ctx->pc) {
        case 0x2573d0u: goto label_2573d0;
        case 0x2573dcu: goto label_2573dc;
        case 0x2573f0u: goto label_2573f0;
        case 0x257404u: goto label_257404;
        case 0x257420u: goto label_257420;
        case 0x257430u: goto label_257430;
        default: break;
    }

    ctx->pc = 0x257398u;

    // 0x257398: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x257398u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x25739c: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x25739cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x2573a0: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2573a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2573a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2573a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573a8: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2573a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2573ac: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2573acu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573b0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2573b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2573b4: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2573b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573b8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x2573b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x2573bc: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x2573bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573c0: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x2573c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x2573c4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x2573c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x2573c8: 0xc1b8434  jal         func_6E10D0
    ctx->pc = 0x2573C8u;
    SET_GPR_U32(ctx, 31, 0x2573D0u);
    ctx->pc = 0x2573CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2573C8u;
    // 0x2573cc: 0x100a82d  daddu       $s5, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E10D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E10D0u, 0x2573C8u, 0x2573D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2573D0u;
label_2573d0:
    // 0x2573d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2573d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573d4: 0xc1b814e  jal         func_6E0538
    ctx->pc = 0x2573D4u;
    SET_GPR_U32(ctx, 31, 0x2573DCu);
    ctx->pc = 0x2573D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2573D4u;
    // 0x2573d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0538u, 0x2573D4u, 0x2573DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2573DCu;
label_2573dc:
    // 0x2573dc: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2573dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573e0: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2573e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x2573e4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2573e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573e8: 0xc1b8174  jal         func_6E05D0
    ctx->pc = 0x2573E8u;
    SET_GPR_U32(ctx, 31, 0x2573F0u);
    ctx->pc = 0x2573ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2573E8u;
    // 0x2573ec: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E05D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E05D0u, 0x2573E8u, 0x2573F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2573F0u;
label_2573f0:
    // 0x2573f0: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x2573f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2573f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2573f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2573f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2573fc: 0xc1b8192  jal         func_6E0648
    ctx->pc = 0x2573FCu;
    SET_GPR_U32(ctx, 31, 0x257404u);
    ctx->pc = 0x257400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2573FCu;
    // 0x257400: 0x24060014  addiu       $a2, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E0648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E0648u, 0x2573FCu, 0x257404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257404u;
label_257404:
    // 0x257404: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x257404u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x257408: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x257408u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25740c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25740cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257410: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x257410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257414: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x257414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257418: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x257418u;
    SET_GPR_U32(ctx, 31, 0x257420u);
    ctx->pc = 0x25741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257418u;
    // 0x25741c: 0x24c6bcf0  addiu       $a2, $a2, -0x4310 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x257418u, 0x257420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257420u;
label_257420:
    // 0x257420: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x257420u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257424: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x257424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257428: 0xc1b8236  jal         func_6E08D8
    ctx->pc = 0x257428u;
    SET_GPR_U32(ctx, 31, 0x257430u);
    ctx->pc = 0x25742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257428u;
    // 0x25742c: 0x2a0302d  daddu       $a2, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E08D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E08D8u, 0x257428u, 0x257430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257430u;
label_257430:
    // 0x257430: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x257430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x257434: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x257434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257438: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x257438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25743c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x25743cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x257440: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x257440u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257444: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x257444u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257448: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x257448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25744c: 0x3e00008  jr          $ra
    ctx->pc = 0x25744Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25744Cu;
        // 0x257450: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25744Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257454u;
    // 0x257454: 0x0  nop
    ctx->pc = 0x257454u;
    // NOP
}
