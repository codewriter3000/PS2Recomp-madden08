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

// Function: sub_00748F90
// Address: 0x748f90 - 0x749130
void sub_00748F90_0x748f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00748F90_0x748f90");
#endif

    switch (ctx->pc) {
        case 0x748f90u: goto label_748f90;
        case 0x748f94u: goto label_748f94;
        case 0x748f98u: goto label_748f98;
        case 0x748f9cu: goto label_748f9c;
        case 0x748fa0u: goto label_748fa0;
        case 0x748fa4u: goto label_748fa4;
        case 0x748fa8u: goto label_748fa8;
        case 0x748facu: goto label_748fac;
        case 0x748fb0u: goto label_748fb0;
        case 0x748fb4u: goto label_748fb4;
        case 0x748fb8u: goto label_748fb8;
        case 0x748fbcu: goto label_748fbc;
        case 0x748fc0u: goto label_748fc0;
        case 0x748fc4u: goto label_748fc4;
        case 0x748fc8u: goto label_748fc8;
        case 0x748fccu: goto label_748fcc;
        case 0x748fd0u: goto label_748fd0;
        case 0x748fd4u: goto label_748fd4;
        case 0x748fd8u: goto label_748fd8;
        case 0x748fdcu: goto label_748fdc;
        case 0x748fe0u: goto label_748fe0;
        case 0x748fe4u: goto label_748fe4;
        case 0x748fe8u: goto label_748fe8;
        case 0x748fecu: goto label_748fec;
        case 0x748ff0u: goto label_748ff0;
        case 0x748ff4u: goto label_748ff4;
        case 0x748ff8u: goto label_748ff8;
        case 0x748ffcu: goto label_748ffc;
        case 0x749000u: goto label_749000;
        case 0x749004u: goto label_749004;
        case 0x749008u: goto label_749008;
        case 0x74900cu: goto label_74900c;
        case 0x749010u: goto label_749010;
        case 0x749014u: goto label_749014;
        case 0x749018u: goto label_749018;
        case 0x74901cu: goto label_74901c;
        case 0x749020u: goto label_749020;
        case 0x749024u: goto label_749024;
        case 0x749028u: goto label_749028;
        case 0x74902cu: goto label_74902c;
        case 0x749030u: goto label_749030;
        case 0x749034u: goto label_749034;
        case 0x749038u: goto label_749038;
        case 0x74903cu: goto label_74903c;
        case 0x749040u: goto label_749040;
        case 0x749044u: goto label_749044;
        case 0x749048u: goto label_749048;
        case 0x74904cu: goto label_74904c;
        case 0x749050u: goto label_749050;
        case 0x749054u: goto label_749054;
        case 0x749058u: goto label_749058;
        case 0x74905cu: goto label_74905c;
        case 0x749060u: goto label_749060;
        case 0x749064u: goto label_749064;
        case 0x749068u: goto label_749068;
        case 0x74906cu: goto label_74906c;
        case 0x749070u: goto label_749070;
        case 0x749074u: goto label_749074;
        case 0x749078u: goto label_749078;
        case 0x74907cu: goto label_74907c;
        case 0x749080u: goto label_749080;
        case 0x749084u: goto label_749084;
        case 0x749088u: goto label_749088;
        case 0x74908cu: goto label_74908c;
        case 0x749090u: goto label_749090;
        case 0x749094u: goto label_749094;
        case 0x749098u: goto label_749098;
        case 0x74909cu: goto label_74909c;
        case 0x7490a0u: goto label_7490a0;
        case 0x7490a4u: goto label_7490a4;
        case 0x7490a8u: goto label_7490a8;
        case 0x7490acu: goto label_7490ac;
        case 0x7490b0u: goto label_7490b0;
        case 0x7490b4u: goto label_7490b4;
        case 0x7490b8u: goto label_7490b8;
        case 0x7490bcu: goto label_7490bc;
        case 0x7490c0u: goto label_7490c0;
        case 0x7490c4u: goto label_7490c4;
        case 0x7490c8u: goto label_7490c8;
        case 0x7490ccu: goto label_7490cc;
        case 0x7490d0u: goto label_7490d0;
        case 0x7490d4u: goto label_7490d4;
        case 0x7490d8u: goto label_7490d8;
        case 0x7490dcu: goto label_7490dc;
        case 0x7490e0u: goto label_7490e0;
        case 0x7490e4u: goto label_7490e4;
        case 0x7490e8u: goto label_7490e8;
        case 0x7490ecu: goto label_7490ec;
        case 0x7490f0u: goto label_7490f0;
        case 0x7490f4u: goto label_7490f4;
        case 0x7490f8u: goto label_7490f8;
        case 0x7490fcu: goto label_7490fc;
        case 0x749100u: goto label_749100;
        case 0x749104u: goto label_749104;
        case 0x749108u: goto label_749108;
        case 0x74910cu: goto label_74910c;
        case 0x749110u: goto label_749110;
        case 0x749114u: goto label_749114;
        case 0x749118u: goto label_749118;
        case 0x74911cu: goto label_74911c;
        case 0x749120u: goto label_749120;
        case 0x749124u: goto label_749124;
        case 0x749128u: goto label_749128;
        case 0x74912cu: goto label_74912c;
        default: break;
    }

    ctx->pc = 0x748f90u;

label_748f90:
    // 0x748f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x748f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_748f94:
    // 0x748f94: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x748f94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_748f98:
    // 0x748f98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x748f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_748f9c:
    // 0x748f9c: 0x14a2000e  bne         $a1, $v0, . + 4 + (0xE << 2)
label_748fa0:
    if (ctx->pc == 0x748FA0u) {
        ctx->pc = 0x748FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748F9Cu;
        // 0x748fa0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748FA4u;
        goto label_748fa4;
    }
    ctx->pc = 0x748F9Cu;
    {
        const bool branch_taken_0x748f9c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x748FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748F9Cu;
        // 0x748fa0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748f9c) {
            ctx->pc = 0x748FD8u;
            goto label_748fd8;
        }
    }
    ctx->pc = 0x748FA4u;
label_748fa4:
    // 0x748fa4: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
label_748fa8:
    if (ctx->pc == 0x748FA8u) {
        ctx->pc = 0x748FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FA4u;
        // 0x748fa8: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748FACu;
        goto label_748fac;
    }
    ctx->pc = 0x748FA4u;
    {
        const bool branch_taken_0x748fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x748FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FA4u;
        // 0x748fa8: 0x3c100094  lui         $s0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748fa4) {
            ctx->pc = 0x748FC8u;
            goto label_748fc8;
        }
    }
    ctx->pc = 0x748FACu;
label_748fac:
    // 0x748fac: 0x26109ef0  addiu       $s0, $s0, -0x6110
    ctx->pc = 0x748facu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942448));
label_748fb0:
    // 0x748fb0: 0xc1eefbe  jal         func_7BBEF8
label_748fb4:
    if (ctx->pc == 0x748FB4u) {
        ctx->pc = 0x748FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FB0u;
        // 0x748fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748FB8u;
        goto label_748fb8;
    }
    ctx->pc = 0x748FB0u;
    SET_GPR_U32(ctx, 31, 0x748FB8u);
    ctx->pc = 0x748FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748FB0u;
    // 0x748fb4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x748FB0u, 0x748FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748FB8u;
label_748fb8:
    // 0x748fb8: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x748fb8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
label_748fbc:
    // 0x748fbc: 0x2463b328  addiu       $v1, $v1, -0x4CD8
    ctx->pc = 0x748fbcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947624));
label_748fc0:
    // 0x748fc0: 0x10000005  b           . + 4 + (0x5 << 2)
label_748fc4:
    if (ctx->pc == 0x748FC4u) {
        ctx->pc = 0x748FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FC0u;
        // 0x748fc4: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748FC8u;
        goto label_748fc8;
    }
    ctx->pc = 0x748FC0u;
    {
        const bool branch_taken_0x748fc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x748FC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FC0u;
        // 0x748fc4: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x748fc0) {
            ctx->pc = 0x748FD8u;
            goto label_748fd8;
        }
    }
    ctx->pc = 0x748FC8u;
label_748fc8:
    // 0x748fc8: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x748fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
label_748fcc:
    // 0x748fcc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x748fccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_748fd0:
    // 0x748fd0: 0xc1eefce  jal         func_7BBF38
label_748fd4:
    if (ctx->pc == 0x748FD4u) {
        ctx->pc = 0x748FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FD0u;
        // 0x748fd4: 0x24849ef0  addiu       $a0, $a0, -0x6110 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942448));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748FD8u;
        goto label_748fd8;
    }
    ctx->pc = 0x748FD0u;
    SET_GPR_U32(ctx, 31, 0x748FD8u);
    ctx->pc = 0x748FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x748FD0u;
    // 0x748fd4: 0x24849ef0  addiu       $a0, $a0, -0x6110 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x748FD0u, 0x748FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748FD8u;
label_748fd8:
    // 0x748fd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x748fd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_748fdc:
    // 0x748fdc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748fdcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_748fe0:
    // 0x748fe0: 0x3e00008  jr          $ra
label_748fe4:
    if (ctx->pc == 0x748FE4u) {
        ctx->pc = 0x748FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FE0u;
        // 0x748fe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x748FE8u;
        goto label_748fe8;
    }
    ctx->pc = 0x748FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x748FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FE0u;
        // 0x748fe4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x748FE8u;
label_748fe8:
    // 0x748fe8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x748fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_748fec:
    // 0x748fec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x748fecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_748ff0:
    // 0x748ff0: 0xc1eefce  jal         func_7BBF38
label_748ff4:
    if (ctx->pc == 0x748FF4u) {
        ctx->pc = 0x748FF8u;
        goto label_748ff8;
    }
    ctx->pc = 0x748FF0u;
    SET_GPR_U32(ctx, 31, 0x748FF8u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x748FF0u, 0x748FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x748FF8u;
label_748ff8:
    // 0x748ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x748ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_748ffc:
    // 0x748ffc: 0x3e00008  jr          $ra
label_749000:
    if (ctx->pc == 0x749000u) {
        ctx->pc = 0x749000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FFCu;
        // 0x749000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x749004u;
        goto label_749004;
    }
    ctx->pc = 0x748FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x748FFCu;
        // 0x749000: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x748FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749004u;
label_749004:
    // 0x749004: 0x0  nop
    ctx->pc = 0x749004u;
    // NOP
label_749008:
    // 0x749008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_74900c:
    // 0x74900c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x74900cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_749010:
    // 0x749010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_749014:
    // 0x749014: 0xc1d23e4  jal         func_748F90
label_749018:
    if (ctx->pc == 0x749018u) {
        ctx->pc = 0x749018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749014u;
        // 0x749018: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x74901Cu;
        goto label_74901c;
    }
    ctx->pc = 0x749014u;
    SET_GPR_U32(ctx, 31, 0x74901Cu);
    ctx->pc = 0x749018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749014u;
    // 0x749018: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748F90u;
    goto label_748f90;
    ctx->pc = 0x74901Cu;
label_74901c:
    // 0x74901c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74901cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_749020:
    // 0x749020: 0x3e00008  jr          $ra
label_749024:
    if (ctx->pc == 0x749024u) {
        ctx->pc = 0x749024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749020u;
        // 0x749024: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x749028u;
        goto label_749028;
    }
    ctx->pc = 0x749020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749020u;
        // 0x749024: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749028u;
label_749028:
    // 0x749028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_74902c:
    // 0x74902c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x74902cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_749030:
    // 0x749030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x749030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_749034:
    // 0x749034: 0xc1d23e4  jal         func_748F90
label_749038:
    if (ctx->pc == 0x749038u) {
        ctx->pc = 0x749038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749034u;
        // 0x749038: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x74903Cu;
        goto label_74903c;
    }
    ctx->pc = 0x749034u;
    SET_GPR_U32(ctx, 31, 0x74903Cu);
    ctx->pc = 0x749038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749034u;
    // 0x749038: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x748F90u;
    goto label_748f90;
    ctx->pc = 0x74903Cu;
label_74903c:
    // 0x74903c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74903cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_749040:
    // 0x749040: 0x3e00008  jr          $ra
label_749044:
    if (ctx->pc == 0x749044u) {
        ctx->pc = 0x749044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749040u;
        // 0x749044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x749048u;
        goto label_749048;
    }
    ctx->pc = 0x749040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749040u;
        // 0x749044: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749040u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749048u;
label_749048:
    // 0x749048: 0x2782ce10  addiu       $v0, $gp, -0x31F0
    ctx->pc = 0x749048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294954512));
label_74904c:
    // 0x74904c: 0x3e00008  jr          $ra
label_749050:
    if (ctx->pc == 0x749050u) {
        ctx->pc = 0x749054u;
        goto label_749054;
    }
    ctx->pc = 0x74904Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74904Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749054u;
label_749054:
    // 0x749054: 0x0  nop
    ctx->pc = 0x749054u;
    // NOP
label_749058:
    // 0x749058: 0x3e00008  jr          $ra
label_74905c:
    if (ctx->pc == 0x74905Cu) {
        ctx->pc = 0x74905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749058u;
        // 0x74905c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x749060u;
        goto label_749060;
    }
    ctx->pc = 0x749058u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x74905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749058u;
        // 0x74905c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749058u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x749060u;
label_749060:
    // 0x749060: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x749060u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
label_749064:
    // 0x749064: 0x3e00008  jr          $ra
label_749068:
    if (ctx->pc == 0x749068u) {
        ctx->pc = 0x749068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749064u;
        // 0x749068: 0x2442b390  addiu       $v0, $v0, -0x4C70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947728));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74906Cu;
        goto label_74906c;
    }
    ctx->pc = 0x749064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749064u;
        // 0x749068: 0x2442b390  addiu       $v0, $v0, -0x4C70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947728));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74906Cu;
label_74906c:
    // 0x74906c: 0x0  nop
    ctx->pc = 0x74906cu;
    // NOP
label_749070:
    // 0x749070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_749074:
    // 0x749074: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x749074u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_749078:
    // 0x749078: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x749078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_74907c:
    // 0x74907c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74907cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_749080:
    // 0x749080: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_749084:
    if (ctx->pc == 0x749084u) {
        ctx->pc = 0x749084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749080u;
        // 0x749084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x749088u;
        goto label_749088;
    }
    ctx->pc = 0x749080u;
    {
        const bool branch_taken_0x749080 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x749084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749080u;
        // 0x749084: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749080) {
            ctx->pc = 0x749090u;
            goto label_749090;
        }
    }
    ctx->pc = 0x749088u;
label_749088:
    // 0x749088: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x749088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_74908c:
    // 0x74908c: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x74908cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_749090:
    // 0x749090: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_749094:
    if (ctx->pc == 0x749094u) {
        ctx->pc = 0x749094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749090u;
        // 0x749094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x749098u;
        goto label_749098;
    }
    ctx->pc = 0x749090u;
    {
        const bool branch_taken_0x749090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x749094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749090u;
        // 0x749094: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x749090) {
            ctx->pc = 0x7490C0u;
            goto label_7490c0;
        }
    }
    ctx->pc = 0x749098u;
label_749098:
    // 0x749098: 0xc115ad6  jal         func_456B58
label_74909c:
    if (ctx->pc == 0x74909Cu) {
        ctx->pc = 0x7490A0u;
        goto label_7490a0;
    }
    ctx->pc = 0x749098u;
    SET_GPR_U32(ctx, 31, 0x7490A0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x749098u, 0x7490A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7490A0u;
label_7490a0:
    // 0x7490a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7490a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7490a4:
    // 0x7490a4: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x7490a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_7490a8:
    // 0x7490a8: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x7490a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_7490ac:
    // 0x7490ac: 0xa0f809  jalr        $a1
label_7490b0:
    if (ctx->pc == 0x7490B0u) {
        ctx->pc = 0x7490B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490ACu;
        // 0x7490b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7490B4u;
        goto label_7490b4;
    }
    ctx->pc = 0x7490ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x7490B4u);
        ctx->pc = 0x7490B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490ACu;
        // 0x7490b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7490ACu, 0x7490B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7490B4u;
label_7490b4:
    // 0x7490b4: 0xc1e9ec0  jal         func_7A7B00
label_7490b8:
    if (ctx->pc == 0x7490B8u) {
        ctx->pc = 0x7490BCu;
        goto label_7490bc;
    }
    ctx->pc = 0x7490B4u;
    SET_GPR_U32(ctx, 31, 0x7490BCu);
    ctx->pc = 0x7A7B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B00u, 0x7490B4u, 0x7490BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7490BCu;
label_7490bc:
    // 0x7490bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7490bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7490c0:
    // 0x7490c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7490c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7490c4:
    // 0x7490c4: 0x3e00008  jr          $ra
label_7490c8:
    if (ctx->pc == 0x7490C8u) {
        ctx->pc = 0x7490C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490C4u;
        // 0x7490c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7490CCu;
        goto label_7490cc;
    }
    ctx->pc = 0x7490C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7490C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490C4u;
        // 0x7490c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7490C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7490CCu;
label_7490cc:
    // 0x7490cc: 0x0  nop
    ctx->pc = 0x7490ccu;
    // NOP
label_7490d0:
    // 0x7490d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7490d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7490d4:
    // 0x7490d4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x7490d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_7490d8:
    // 0x7490d8: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x7490d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294944012)));
label_7490dc:
    // 0x7490dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7490e0:
    if (ctx->pc == 0x7490E0u) {
        ctx->pc = 0x7490E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490DCu;
        // 0x7490e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7490E4u;
        goto label_7490e4;
    }
    ctx->pc = 0x7490DCu;
    {
        const bool branch_taken_0x7490dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7490E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490DCu;
        // 0x7490e0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7490dc) {
            ctx->pc = 0x7490ECu;
            goto label_7490ec;
        }
    }
    ctx->pc = 0x7490E4u;
label_7490e4:
    // 0x7490e4: 0xc1e9ec4  jal         func_7A7B10
label_7490e8:
    if (ctx->pc == 0x7490E8u) {
        ctx->pc = 0x7490ECu;
        goto label_7490ec;
    }
    ctx->pc = 0x7490E4u;
    SET_GPR_U32(ctx, 31, 0x7490ECu);
    ctx->pc = 0x7A7B10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7B10u, 0x7490E4u, 0x7490ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7490ECu;
label_7490ec:
    // 0x7490ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7490ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7490f0:
    // 0x7490f0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7490f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7490f4:
    // 0x7490f4: 0x3e00008  jr          $ra
label_7490f8:
    if (ctx->pc == 0x7490F8u) {
        ctx->pc = 0x7490F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490F4u;
        // 0x7490f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7490FCu;
        goto label_7490fc;
    }
    ctx->pc = 0x7490F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7490F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7490F4u;
        // 0x7490f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7490F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7490FCu;
label_7490fc:
    // 0x7490fc: 0x0  nop
    ctx->pc = 0x7490fcu;
    // NOP
label_749100:
    // 0x749100: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x749100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_749104:
    // 0x749104: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x749104u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_749108:
    // 0x749108: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x749108u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_74910c:
    // 0x74910c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x74910cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_749110:
    // 0x749110: 0x24a5a578  addiu       $a1, $a1, -0x5A88
    ctx->pc = 0x749110u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294944120));
label_749114:
    // 0x749114: 0xc1eba28  jal         func_7AE8A0
label_749118:
    if (ctx->pc == 0x749118u) {
        ctx->pc = 0x749118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749114u;
        // 0x749118: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74911Cu;
        goto label_74911c;
    }
    ctx->pc = 0x749114u;
    SET_GPR_U32(ctx, 31, 0x74911Cu);
    ctx->pc = 0x749118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x749114u;
    // 0x749118: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x749114u, 0x74911Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74911Cu;
label_74911c:
    // 0x74911c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x74911cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_749120:
    // 0x749120: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x749120u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_749124:
    // 0x749124: 0x3e00008  jr          $ra
label_749128:
    if (ctx->pc == 0x749128u) {
        ctx->pc = 0x749128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749124u;
        // 0x749128: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74912Cu;
        goto label_74912c;
    }
    ctx->pc = 0x749124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x749128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x749124u;
        // 0x749128: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x749124u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x74912Cu;
label_74912c:
    // 0x74912c: 0x0  nop
    ctx->pc = 0x74912cu;
    // NOP
}
