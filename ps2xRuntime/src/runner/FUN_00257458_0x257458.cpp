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

// Function: FUN_00257458
// Address: 0x257458 - 0x257538
void FUN_00257458_0x257458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00257458_0x257458");
#endif

    switch (ctx->pc) {
        case 0x2574d0u: goto label_2574d0;
        case 0x2574f8u: goto label_2574f8;
        case 0x257504u: goto label_257504;
        case 0x257514u: goto label_257514;
        default: break;
    }

    ctx->pc = 0x257458u;

    // 0x257458: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x257458u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x25745c: 0x45940  sll         $t3, $a0, 5
    ctx->pc = 0x25745cu;
    SET_GPR_S32(ctx, 11, (int32_t)SLL32(GPR_U32(ctx, 4), 5));
    // 0x257460: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x257460u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x257464: 0x1655821  addu        $t3, $t3, $a1
    ctx->pc = 0x257464u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 5)));
    // 0x257468: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x257468u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x25746c: 0x140a82d  daddu       $s5, $t2, $zero
    ctx->pc = 0x25746cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257470: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x257470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x257474: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x257474u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x257478: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x257478u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x25747c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x25747cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257480: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x257480u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x257484: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x257484u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257488: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x257488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x25748c: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x25748cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257490: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x257490u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257494: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x257494u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x257498: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x257498u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25749c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x25749cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2574a0: 0x248a0001  addiu       $t2, $a0, 0x1
    ctx->pc = 0x2574a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x2574a4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2574a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2574a8: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x2574a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x2574ac: 0x24a55190  addiu       $a1, $a1, 0x5190
    ctx->pc = 0x2574acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 20880));
    // 0x2574b0: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x2574b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x2574b4: 0x256b0001  addiu       $t3, $t3, 0x1
    ctx->pc = 0x2574b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), 1));
    // 0x2574b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2574b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574bc: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2574bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2574c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574c4: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x2574c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2574c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2574C8u;
    SET_GPR_U32(ctx, 31, 0x2574D0u);
    ctx->pc = 0x2574CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2574C8u;
    // 0x2574cc: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2574C8u, 0x2574D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2574D0u;
label_2574d0:
    // 0x2574d0: 0x12200002  beqz        $s1, . + 4 + (0x2 << 2)
    ctx->pc = 0x2574D0u;
    {
        const bool branch_taken_0x2574d0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2574D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2574D0u;
        // 0x2574d4: 0x8fa20024  lw          $v0, 0x24($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2574d0) {
            ctx->pc = 0x2574DCu;
            goto label_2574dc;
        }
    }
    ctx->pc = 0x2574D8u;
    // 0x2574d8: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2574d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2574dc:
    // 0x2574dc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2574dcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2574e0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2574e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2574e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574e8: 0x24c6bcf0  addiu       $a2, $a2, -0x4310
    ctx->pc = 0x2574e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950128));
    // 0x2574ec: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2574ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2574f0: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2574F0u;
    SET_GPR_U32(ctx, 31, 0x2574F8u);
    ctx->pc = 0x2574F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2574F0u;
    // 0x2574f4: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2574F0u, 0x2574F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2574F8u;
label_2574f8:
    // 0x2574f8: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2574f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2574fc: 0xc18e9e2  jal         func_63A788
    ctx->pc = 0x2574FCu;
    SET_GPR_U32(ctx, 31, 0x257504u);
    ctx->pc = 0x257500u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2574FCu;
    // 0x257500: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63A788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63A788u, 0x2574FCu, 0x257504u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257504u;
label_257504:
    // 0x257504: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x257504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257508: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x257508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25750c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x25750Cu;
    SET_GPR_U32(ctx, 31, 0x257514u);
    ctx->pc = 0x257510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25750Cu;
    // 0x257510: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x25750Cu, 0x257514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257514u;
label_257514:
    // 0x257514: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x257514u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257518: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x257518u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x25751c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x25751cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x257520: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x257520u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x257524: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x257524u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257528: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x257528u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25752c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x25752cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257530: 0x3e00008  jr          $ra
    ctx->pc = 0x257530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257534u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257530u;
        // 0x257534: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257530u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257538u;
}
