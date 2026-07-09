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

// Function: sub_003AA250
// Address: 0x3aa250 - 0x3aa3c0
void sub_003AA250_0x3aa250(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003AA250_0x3aa250");
#endif

    switch (ctx->pc) {
        case 0x3aa278u: goto label_3aa278;
        case 0x3aa290u: goto label_3aa290;
        case 0x3aa2a0u: goto label_3aa2a0;
        case 0x3aa2b0u: goto label_3aa2b0;
        case 0x3aa2b8u: goto label_3aa2b8;
        case 0x3aa2c8u: goto label_3aa2c8;
        case 0x3aa2d0u: goto label_3aa2d0;
        case 0x3aa2e0u: goto label_3aa2e0;
        case 0x3aa2e8u: goto label_3aa2e8;
        case 0x3aa2f8u: goto label_3aa2f8;
        case 0x3aa304u: goto label_3aa304;
        case 0x3aa310u: goto label_3aa310;
        case 0x3aa31cu: goto label_3aa31c;
        case 0x3aa378u: goto label_3aa378;
        case 0x3aa384u: goto label_3aa384;
        case 0x3aa398u: goto label_3aa398;
        default: break;
    }

    ctx->pc = 0x3aa250u;

    // 0x3aa250: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3aa250u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x3aa254: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x3aa254u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x3aa258: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3aa258u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa25c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3aa25cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x3aa260: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x3aa260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x3aa264: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x3aa264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x3aa268: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x3aa268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x3aa26c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x3aa26cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x3aa270: 0xc0ca8d8  jal         func_32A360
    ctx->pc = 0x3AA270u;
    SET_GPR_U32(ctx, 31, 0x3AA278u);
    ctx->pc = 0x3AA274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA270u;
    // 0x3aa274: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A360u, 0x3AA270u, 0x3AA278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA278u;
label_3aa278:
    // 0x3aa278: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x3aa278u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x3aa27c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aa27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa280: 0x8e053c48  lw          $a1, 0x3C48($s0)
    ctx->pc = 0x3aa280u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x893C48u));
    // 0x3aa284: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x3aa284u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa288: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AA288u;
    SET_GPR_U32(ctx, 31, 0x3AA290u);
    ctx->pc = 0x3AA28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA288u;
    // 0x3aa28c: 0x26103c48  addiu       $s0, $s0, 0x3C48 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 15432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AA288u, 0x3AA290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA290u;
label_3aa290:
    // 0x3aa290: 0x27b30010  addiu       $s3, $sp, 0x10
    ctx->pc = 0x3aa290u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3aa294: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x3aa294u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3aa298: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AA298u;
    SET_GPR_U32(ctx, 31, 0x3AA2A0u);
    ctx->pc = 0x3AA29Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA298u;
    // 0x3aa29c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AA298u, 0x3AA2A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA2A0u;
label_3aa2a0:
    // 0x3aa2a0: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x3aa2a0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x3aa2a4: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x3aa2a4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x3aa2a8: 0xc0c9d30  jal         func_3274C0
    ctx->pc = 0x3AA2A8u;
    SET_GPR_U32(ctx, 31, 0x3AA2B0u);
    ctx->pc = 0x3AA2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA2A8u;
    // 0x3aa2ac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3274C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3274C0u, 0x3AA2A8u, 0x3AA2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA2B0u;
label_3aa2b0:
    // 0x3aa2b0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3AA2B0u;
    SET_GPR_U32(ctx, 31, 0x3AA2B8u);
    ctx->pc = 0x3AA2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA2B0u;
    // 0x3aa2b4: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3AA2B0u, 0x3AA2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA2B8u;
label_3aa2b8:
    // 0x3aa2b8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3aa2b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa2bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3aa2bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa2c0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AA2C0u;
    SET_GPR_U32(ctx, 31, 0x3AA2C8u);
    ctx->pc = 0x3AA2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA2C0u;
    // 0x3aa2c4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AA2C0u, 0x3AA2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA2C8u;
label_3aa2c8:
    // 0x3aa2c8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3AA2C8u;
    SET_GPR_U32(ctx, 31, 0x3AA2D0u);
    ctx->pc = 0x3AA2CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA2C8u;
    // 0x3aa2cc: 0x26440004  addiu       $a0, $s2, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3AA2C8u, 0x3AA2D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA2D0u;
label_3aa2d0:
    // 0x3aa2d0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3aa2d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa2d4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3aa2d4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa2d8: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AA2D8u;
    SET_GPR_U32(ctx, 31, 0x3AA2E0u);
    ctx->pc = 0x3AA2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA2D8u;
    // 0x3aa2dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AA2D8u, 0x3AA2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA2E0u;
label_3aa2e0:
    // 0x3aa2e0: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3AA2E0u;
    SET_GPR_U32(ctx, 31, 0x3AA2E8u);
    ctx->pc = 0x3AA2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA2E0u;
    // 0x3aa2e4: 0x8e44030c  lw          $a0, 0x30C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 780)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3AA2E0u, 0x3AA2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA2E8u;
label_3aa2e8:
    // 0x3aa2e8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3aa2e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa2ec: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x3aa2ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa2f0: 0xc0ca932  jal         func_32A4C8
    ctx->pc = 0x3AA2F0u;
    SET_GPR_U32(ctx, 31, 0x3AA2F8u);
    ctx->pc = 0x3AA2F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA2F0u;
    // 0x3aa2f4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32A4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32A4C8u, 0x3AA2F0u, 0x3AA2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA2F8u;
label_3aa2f8:
    // 0x3aa2f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aa2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa2fc: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AA2FCu;
    SET_GPR_U32(ctx, 31, 0x3AA304u);
    ctx->pc = 0x3AA300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA2FCu;
    // 0x3aa300: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AA2FCu, 0x3AA304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA304u;
label_3aa304:
    // 0x3aa304: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3aa304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa308: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AA308u;
    SET_GPR_U32(ctx, 31, 0x3AA310u);
    ctx->pc = 0x3AA30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA308u;
    // 0x3aa30c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AA308u, 0x3AA310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA310u;
label_3aa310:
    // 0x3aa310: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3aa310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa314: 0xc0c9d42  jal         func_327508
    ctx->pc = 0x3AA314u;
    SET_GPR_U32(ctx, 31, 0x3AA31Cu);
    ctx->pc = 0x3AA318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA314u;
    // 0x3aa318: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327508u, 0x3AA314u, 0x3AA31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA31Cu;
label_3aa31c:
    // 0x3aa31c: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x3aa31cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa320: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3aa320u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3aa324: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3aa324u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3aa328: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3aa328u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3aa32c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3aa32cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3aa330: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3aa330u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3aa334: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x3aa334u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3aa338: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA33Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA338u;
        // 0x3aa33c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA340u;
    // 0x3aa340: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x3aa340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x3aa344: 0x0  nop
    ctx->pc = 0x3aa344u;
    // NOP
    // 0x3aa348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3aa348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3aa34c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3aa34cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3aa350: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3aa350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3aa354: 0x24420b20  addiu       $v0, $v0, 0xB20
    ctx->pc = 0x3aa354u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2848));
    // 0x3aa358: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3aa358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3aa35c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3aa35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa360: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3aa360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3aa364: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3aa364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa368: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3aa368u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3aa36c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3aa36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3aa370: 0xc0ea8f6  jal         func_3AA3D8
    ctx->pc = 0x3AA370u;
    SET_GPR_U32(ctx, 31, 0x3AA378u);
    ctx->pc = 0x3AA374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA370u;
    // 0x3aa374: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AA3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AA3D8u, 0x3AA370u, 0x3AA378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA378u;
label_3aa378:
    // 0x3aa378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3aa378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3aa37c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3AA37Cu;
    SET_GPR_U32(ctx, 31, 0x3AA384u);
    ctx->pc = 0x3AA380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA37Cu;
    // 0x3aa380: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3AA37Cu, 0x3AA384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA384u;
label_3aa384:
    // 0x3aa384: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3aa384u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3aa388: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3AA388u;
    {
        const bool branch_taken_0x3aa388 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AA38Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA388u;
        // 0x3aa38c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3aa388) {
            ctx->pc = 0x3AA398u;
            goto label_3aa398;
        }
    }
    ctx->pc = 0x3AA390u;
    // 0x3aa390: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3AA390u;
    SET_GPR_U32(ctx, 31, 0x3AA398u);
    ctx->pc = 0x3AA394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AA390u;
    // 0x3aa394: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3AA390u, 0x3AA398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AA398u;
label_3aa398:
    // 0x3aa398: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3aa398u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3aa39c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3aa39cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3aa3a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3aa3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3aa3a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA3A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA3A4u;
        // 0x3aa3a8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA3A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA3ACu;
    // 0x3aa3ac: 0x0  nop
    ctx->pc = 0x3aa3acu;
    // NOP
    // 0x3aa3b0: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x3aa3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x3aa3b4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AA3B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AA3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AA3B4u;
        // 0x3aa3b8: 0x24425d60  addiu       $v0, $v0, 0x5D60 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23904));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AA3B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AA3BCu;
    // 0x3aa3bc: 0x0  nop
    ctx->pc = 0x3aa3bcu;
    // NOP
}
