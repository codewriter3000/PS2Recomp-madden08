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

// Function: sub_002A3310
// Address: 0x2a3310 - 0x2a33b0
void sub_002A3310_0x2a3310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002A3310_0x2a3310");
#endif

    switch (ctx->pc) {
        case 0x2a3348u: goto label_2a3348;
        case 0x2a335cu: goto label_2a335c;
        case 0x2a336cu: goto label_2a336c;
        case 0x2a338cu: goto label_2a338c;
        default: break;
    }

    ctx->pc = 0x2a3310u;

    // 0x2a3310: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x2a3310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x2a3314: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x2a3314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x2a3318: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x2a3318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x2a331c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2a331cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3320: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x2a3320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x2a3324: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x2a3324u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2a3328: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x2a3328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x2a332c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2a332cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3330: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x2a3330u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3334: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x2a3334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x2a3338: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x2a3338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x2a333c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2a333cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3340: 0xc1b8f8e  jal         func_6E3E38
    ctx->pc = 0x2A3340u;
    SET_GPR_U32(ctx, 31, 0x2A3348u);
    ctx->pc = 0x2A3344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3340u;
    // 0x2a3344: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E3E38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E3E38u, 0x2A3340u, 0x2A3348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A3348u;
label_2a3348:
    // 0x2a3348: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x2a3348u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2a334c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a334cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3350: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2a3350u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3354: 0xc0a8c5e  jal         func_2A3178
    ctx->pc = 0x2A3354u;
    SET_GPR_U32(ctx, 31, 0x2A335Cu);
    ctx->pc = 0x2A3358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3354u;
    // 0x2a3358: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3178u, 0x2A3354u, 0x2A335Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A335Cu;
label_2a335c:
    // 0x2a335c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2a335cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3360: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2a3360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3364: 0xc0a8c9a  jal         func_2A3268
    ctx->pc = 0x2A3364u;
    SET_GPR_U32(ctx, 31, 0x2A336Cu);
    ctx->pc = 0x2A3368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3364u;
    // 0x2a3368: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2A3268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A3268u, 0x2A3364u, 0x2A336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A336Cu;
label_2a336c:
    // 0x2a336c: 0x3c060017  lui         $a2, 0x17
    ctx->pc = 0x2a336cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)23 << 16));
    // 0x2a3370: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2a3370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3374: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x2a3374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3378: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x2a3378u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a337c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x2a337cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2a3380: 0x24c6cbf8  addiu       $a2, $a2, -0x3408
    ctx->pc = 0x2a3380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953976));
    // 0x2a3384: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x2A3384u;
    SET_GPR_U32(ctx, 31, 0x2A338Cu);
    ctx->pc = 0x2A3388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2A3384u;
    // 0x2a3388: 0x3a0482d  daddu       $t1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x2A3384u, 0x2A338Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2A338Cu;
label_2a338c:
    // 0x2a338c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x2a338cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x2a3390: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x2a3390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2a3394: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x2a3394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2a3398: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x2a3398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2a339c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x2a339cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2a33a0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x2a33a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2a33a4: 0x3e00008  jr          $ra
    ctx->pc = 0x2A33A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2A33A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2A33A4u;
        // 0x2a33a8: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2A33A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2A33ACu;
    // 0x2a33ac: 0x0  nop
    ctx->pc = 0x2a33acu;
    // NOP
}
