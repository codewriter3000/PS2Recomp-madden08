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

// Function: sub_003B92C8
// Address: 0x3b92c8 - 0x3b9690
void sub_003B92C8_0x3b92c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B92C8_0x3b92c8");
#endif

    switch (ctx->pc) {
        case 0x3b92d8u: goto label_3b92d8;
        case 0x3b9304u: goto label_3b9304;
        case 0x3b932cu: goto label_3b932c;
        case 0x3b9340u: goto label_3b9340;
        case 0x3b934cu: goto label_3b934c;
        case 0x3b935cu: goto label_3b935c;
        case 0x3b9364u: goto label_3b9364;
        case 0x3b9390u: goto label_3b9390;
        case 0x3b9398u: goto label_3b9398;
        case 0x3b93c0u: goto label_3b93c0;
        case 0x3b93ccu: goto label_3b93cc;
        case 0x3b93d4u: goto label_3b93d4;
        case 0x3b93fcu: goto label_3b93fc;
        case 0x3b9408u: goto label_3b9408;
        case 0x3b9418u: goto label_3b9418;
        case 0x3b9420u: goto label_3b9420;
        case 0x3b944cu: goto label_3b944c;
        case 0x3b9458u: goto label_3b9458;
        case 0x3b9468u: goto label_3b9468;
        case 0x3b9470u: goto label_3b9470;
        case 0x3b9498u: goto label_3b9498;
        case 0x3b94a4u: goto label_3b94a4;
        case 0x3b94acu: goto label_3b94ac;
        case 0x3b94d0u: goto label_3b94d0;
        case 0x3b94dcu: goto label_3b94dc;
        case 0x3b94e4u: goto label_3b94e4;
        case 0x3b94f4u: goto label_3b94f4;
        case 0x3b9518u: goto label_3b9518;
        case 0x3b9520u: goto label_3b9520;
        case 0x3b9530u: goto label_3b9530;
        case 0x3b9558u: goto label_3b9558;
        case 0x3b9560u: goto label_3b9560;
        case 0x3b9570u: goto label_3b9570;
        case 0x3b9598u: goto label_3b9598;
        case 0x3b95a8u: goto label_3b95a8;
        case 0x3b95b0u: goto label_3b95b0;
        case 0x3b95c0u: goto label_3b95c0;
        case 0x3b95f0u: goto label_3b95f0;
        case 0x3b9600u: goto label_3b9600;
        case 0x3b962cu: goto label_3b962c;
        case 0x3b9634u: goto label_3b9634;
        case 0x3b9644u: goto label_3b9644;
        case 0x3b966cu: goto label_3b966c;
        case 0x3b9674u: goto label_3b9674;
        case 0x3b9684u: goto label_3b9684;
        default: break;
    }

    ctx->pc = 0x3b92c8u;

label_3b92c8:
    // 0x3b92c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b92c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b92cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b92ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b92d0: 0xc0eef30  jal         func_3BBCC0
    ctx->pc = 0x3B92D0u;
    SET_GPR_U32(ctx, 31, 0x3B92D8u);
    ctx->pc = 0x3B92D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B92D0u;
    // 0x3b92d4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBCC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBCC0u, 0x3B92D0u, 0x3B92D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B92D8u;
label_3b92d8:
    // 0x3b92d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b92d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b92dc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B92DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B92E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B92DCu;
        // 0x3b92e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B92DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B92E4u;
    // 0x3b92e4: 0x0  nop
    ctx->pc = 0x3b92e4u;
    // NOP
    // 0x3b92e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b92e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b92ec: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b92ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3b92f0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b92f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3b92f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b92f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b92f8: 0xaf824840  sw          $v0, 0x4840($gp)
    ctx->pc = 0x3b92f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18496), GPR_U32(ctx, 2));
    // 0x3b92fc: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3B92FCu;
    SET_GPR_U32(ctx, 31, 0x3B9304u);
    ctx->pc = 0x3B9300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B92FCu;
    // 0x3b9300: 0x24a58de0  addiu       $a1, $a1, -0x7220 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294938080));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B92FCu, 0x3B9304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9304u;
label_3b9304:
    // 0x3b9304: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9304u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9308: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9308u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B930Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9308u;
        // 0x3b930c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9308u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9310u;
    // 0x3b9310: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9314: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9318: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b931c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3B931Cu;
    {
        const bool branch_taken_0x3b931c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B931Cu;
        // 0x3b9320: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b931c) {
            ctx->pc = 0x3B935Cu;
            goto label_3b935c;
        }
    }
    ctx->pc = 0x3B9324u;
    // 0x3b9324: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3B9324u;
    SET_GPR_U32(ctx, 31, 0x3B932Cu);
    ctx->pc = 0x3B9328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9324u;
    // 0x3b9328: 0x8f904840  lw          $s0, 0x4840($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3B9324u, 0x3B932Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B932Cu;
label_3b932c:
    // 0x3b932c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3b932cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9330: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3b9330u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9334: 0x24040030  addiu       $a0, $zero, 0x30
    ctx->pc = 0x3b9334u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x3b9338: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3B9338u;
    SET_GPR_U32(ctx, 31, 0x3B9340u);
    ctx->pc = 0x3B933Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9338u;
    // 0x3b933c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3B9338u, 0x3B9340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9340u;
label_3b9340:
    // 0x3b9340: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b9340u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9344: 0xc0eef52  jal         func_3BBD48
    ctx->pc = 0x3B9344u;
    SET_GPR_U32(ctx, 31, 0x3B934Cu);
    ctx->pc = 0x3B9348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9344u;
    // 0x3b9348: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBD48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBD48u, 0x3B9344u, 0x3B934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B934Cu;
label_3b934c:
    // 0x3b934c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b934cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9350: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3b9350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9354: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3B9354u;
    SET_GPR_U32(ctx, 31, 0x3B935Cu);
    ctx->pc = 0x3B9358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9354u;
    // 0x3b9358: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3B9354u, 0x3B935Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B935Cu;
label_3b935c:
    // 0x3b935c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B935Cu;
    SET_GPR_U32(ctx, 31, 0x3B9364u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B935Cu, 0x3B9364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9364u;
label_3b9364:
    // 0x3b9364: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b936c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B936Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B936Cu;
        // 0x3b9370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B936Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9374u;
    // 0x3b9374: 0x0  nop
    ctx->pc = 0x3b9374u;
    // NOP
    // 0x3b9378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b937c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b937cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9380: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B9380u;
    {
        const bool branch_taken_0x3b9380 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9380u;
        // 0x3b9384: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9380) {
            ctx->pc = 0x3B9390u;
            goto label_3b9390;
        }
    }
    ctx->pc = 0x3B9388u;
    // 0x3b9388: 0xc0ee464  jal         func_3B9190
    ctx->pc = 0x3B9388u;
    SET_GPR_U32(ctx, 31, 0x3B9390u);
    ctx->pc = 0x3B938Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9388u;
    // 0x3b938c: 0x8f844840  lw          $a0, 0x4840($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9190u, 0x3B9388u, 0x3B9390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9390u;
label_3b9390:
    // 0x3b9390: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9390u;
    SET_GPR_U32(ctx, 31, 0x3B9398u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9390u, 0x3B9398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9398u;
label_3b9398:
    // 0x3b9398: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9398u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b939c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B939Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B93A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B939Cu;
        // 0x3b93a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B939Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B93A4u;
    // 0x3b93a4: 0x0  nop
    ctx->pc = 0x3b93a4u;
    // NOP
    // 0x3b93a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b93a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b93ac: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b93acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b93b0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B93B0u;
    {
        const bool branch_taken_0x3b93b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B93B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B93B0u;
        // 0x3b93b4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b93b0) {
            ctx->pc = 0x3B93CCu;
            goto label_3b93cc;
        }
    }
    ctx->pc = 0x3B93B8u;
    // 0x3b93b8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B93B8u;
    SET_GPR_U32(ctx, 31, 0x3B93C0u);
    ctx->pc = 0x3B93BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B93B8u;
    // 0x3b93bc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B93B8u, 0x3B93C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B93C0u;
label_3b93c0:
    // 0x3b93c0: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b93c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b93c4: 0xc0ee480  jal         func_3B9200
    ctx->pc = 0x3B93C4u;
    SET_GPR_U32(ctx, 31, 0x3B93CCu);
    ctx->pc = 0x3B93C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B93C4u;
    // 0x3b93c8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9200u, 0x3B93C4u, 0x3B93CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B93CCu;
label_3b93cc:
    // 0x3b93cc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B93CCu;
    SET_GPR_U32(ctx, 31, 0x3B93D4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B93CCu, 0x3B93D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B93D4u;
label_3b93d4:
    // 0x3b93d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b93d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b93d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B93D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B93DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B93D8u;
        // 0x3b93dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B93D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B93E0u;
    // 0x3b93e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b93e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b93e4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b93e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b93e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b93e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b93ec: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B93ECu;
    {
        const bool branch_taken_0x3b93ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B93F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B93ECu;
        // 0x3b93f0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b93ec) {
            ctx->pc = 0x3B9418u;
            goto label_3b9418;
        }
    }
    ctx->pc = 0x3B93F4u;
    // 0x3b93f4: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B93F4u;
    SET_GPR_U32(ctx, 31, 0x3B93FCu);
    ctx->pc = 0x3B93F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B93F4u;
    // 0x3b93f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B93F4u, 0x3B93FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B93FCu;
label_3b93fc:
    // 0x3b93fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b93fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9400: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3B9400u;
    SET_GPR_U32(ctx, 31, 0x3B9408u);
    ctx->pc = 0x3B9404u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9400u;
    // 0x3b9404: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3B9400u, 0x3B9408u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9408u;
label_3b9408:
    // 0x3b9408: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b9408u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b940c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b940cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9410: 0xc0ee488  jal         func_3B9220
    ctx->pc = 0x3B9410u;
    SET_GPR_U32(ctx, 31, 0x3B9418u);
    ctx->pc = 0x3B9414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9410u;
    // 0x3b9414: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9220u, 0x3B9410u, 0x3B9418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9418u;
label_3b9418:
    // 0x3b9418: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9418u;
    SET_GPR_U32(ctx, 31, 0x3B9420u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9418u, 0x3B9420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9420u;
label_3b9420:
    // 0x3b9420: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9420u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9424: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9424u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9428: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B942Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9428u;
        // 0x3b942c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9428u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9430u;
    // 0x3b9430: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b9430u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b9434: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9438: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b9438u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b943c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B943Cu;
    {
        const bool branch_taken_0x3b943c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B943Cu;
        // 0x3b9440: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b943c) {
            ctx->pc = 0x3B9468u;
            goto label_3b9468;
        }
    }
    ctx->pc = 0x3B9444u;
    // 0x3b9444: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9444u;
    SET_GPR_U32(ctx, 31, 0x3B944Cu);
    ctx->pc = 0x3B9448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9444u;
    // 0x3b9448: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9444u, 0x3B944Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B944Cu;
label_3b944c:
    // 0x3b944c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3b944cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9450: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3B9450u;
    SET_GPR_U32(ctx, 31, 0x3B9458u);
    ctx->pc = 0x3B9454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9450u;
    // 0x3b9454: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3B9450u, 0x3B9458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9458u;
label_3b9458:
    // 0x3b9458: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b9458u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b945c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3b945cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b9460: 0xc0ee478  jal         func_3B91E0
    ctx->pc = 0x3B9460u;
    SET_GPR_U32(ctx, 31, 0x3B9468u);
    ctx->pc = 0x3B9464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9460u;
    // 0x3b9464: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B91E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B91E0u, 0x3B9460u, 0x3B9468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9468u;
label_3b9468:
    // 0x3b9468: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9468u;
    SET_GPR_U32(ctx, 31, 0x3B9470u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9468u, 0x3B9470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9470u;
label_3b9470:
    // 0x3b9470: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b9470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b9474: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9474u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b9478: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9478u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B947Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9478u;
        // 0x3b947c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9478u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9480u;
    // 0x3b9480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9484: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9488: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B9488u;
    {
        const bool branch_taken_0x3b9488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9488u;
        // 0x3b948c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9488) {
            ctx->pc = 0x3B94A4u;
            goto label_3b94a4;
        }
    }
    ctx->pc = 0x3B9490u;
    // 0x3b9490: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3B9490u;
    SET_GPR_U32(ctx, 31, 0x3B9498u);
    ctx->pc = 0x3B9494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9490u;
    // 0x3b9494: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3B9490u, 0x3B9498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9498u;
label_3b9498:
    // 0x3b9498: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b9498u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b949c: 0xc0ee4b2  jal         func_3B92C8
    ctx->pc = 0x3B949Cu;
    SET_GPR_U32(ctx, 31, 0x3B94A4u);
    ctx->pc = 0x3B94A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B949Cu;
    // 0x3b94a0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B92C8u;
    goto label_3b92c8;
    ctx->pc = 0x3B94A4u;
label_3b94a4:
    // 0x3b94a4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B94A4u;
    SET_GPR_U32(ctx, 31, 0x3B94ACu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B94A4u, 0x3B94ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94ACu;
label_3b94ac:
    // 0x3b94ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b94acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b94b0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B94B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B94B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B94B0u;
        // 0x3b94b4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B94B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B94B8u;
    // 0x3b94b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b94b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b94bc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b94bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b94c0: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x3B94C0u;
    {
        const bool branch_taken_0x3b94c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B94C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B94C0u;
        // 0x3b94c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b94c0) {
            ctx->pc = 0x3B94ECu;
            goto label_3b94ec;
        }
    }
    ctx->pc = 0x3B94C8u;
    // 0x3b94c8: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B94C8u;
    SET_GPR_U32(ctx, 31, 0x3B94D0u);
    ctx->pc = 0x3B94CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B94C8u;
    // 0x3b94cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B94C8u, 0x3B94D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94D0u;
label_3b94d0:
    // 0x3b94d0: 0x8f844840  lw          $a0, 0x4840($gp)
    ctx->pc = 0x3b94d0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b94d4: 0xc0ee49a  jal         func_3B9268
    ctx->pc = 0x3B94D4u;
    SET_GPR_U32(ctx, 31, 0x3B94DCu);
    ctx->pc = 0x3B94D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B94D4u;
    // 0x3b94d8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9268u, 0x3B94D4u, 0x3B94DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94DCu;
label_3b94dc:
    // 0x3b94dc: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B94DCu;
    SET_GPR_U32(ctx, 31, 0x3B94E4u);
    ctx->pc = 0x3B94E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B94DCu;
    // 0x3b94e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B94DCu, 0x3B94E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94E4u;
label_3b94e4:
    // 0x3b94e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B94E4u;
    {
        const bool branch_taken_0x3b94e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B94E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B94E4u;
        // 0x3b94e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b94e4) {
            ctx->pc = 0x3B94F8u;
            goto label_3b94f8;
        }
    }
    ctx->pc = 0x3B94ECu;
label_3b94ec:
    // 0x3b94ec: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B94ECu;
    SET_GPR_U32(ctx, 31, 0x3B94F4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B94ECu, 0x3B94F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B94F4u;
label_3b94f4:
    // 0x3b94f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b94f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b94f8:
    // 0x3b94f8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B94F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B94FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B94F8u;
        // 0x3b94fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B94F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9500u;
    // 0x3b9500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9504: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9504u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9508: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B9508u;
    {
        const bool branch_taken_0x3b9508 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B950Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9508u;
        // 0x3b950c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9508) {
            ctx->pc = 0x3B9528u;
            goto label_3b9528;
        }
    }
    ctx->pc = 0x3B9510u;
    // 0x3b9510: 0xc0ee4a2  jal         func_3B9288
    ctx->pc = 0x3B9510u;
    SET_GPR_U32(ctx, 31, 0x3B9518u);
    ctx->pc = 0x3B9514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9510u;
    // 0x3b9514: 0x8f844840  lw          $a0, 0x4840($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9288u, 0x3B9510u, 0x3B9518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9518u;
label_3b9518:
    // 0x3b9518: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B9518u;
    SET_GPR_U32(ctx, 31, 0x3B9520u);
    ctx->pc = 0x3B951Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9518u;
    // 0x3b951c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B9518u, 0x3B9520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9520u;
label_3b9520:
    // 0x3b9520: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9520u;
    {
        const bool branch_taken_0x3b9520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9520u;
        // 0x3b9524: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9520) {
            ctx->pc = 0x3B9534u;
            goto label_3b9534;
        }
    }
    ctx->pc = 0x3B9528u;
label_3b9528:
    // 0x3b9528: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9528u;
    SET_GPR_U32(ctx, 31, 0x3B9530u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9528u, 0x3B9530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9530u;
label_3b9530:
    // 0x3b9530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9534:
    // 0x3b9534: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9534u;
        // 0x3b9538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B953Cu;
    // 0x3b953c: 0x0  nop
    ctx->pc = 0x3b953cu;
    // NOP
    // 0x3b9540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9544: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9548: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B9548u;
    {
        const bool branch_taken_0x3b9548 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B954Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9548u;
        // 0x3b954c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9548) {
            ctx->pc = 0x3B9568u;
            goto label_3b9568;
        }
    }
    ctx->pc = 0x3B9550u;
    // 0x3b9550: 0xc0ee4aa  jal         func_3B92A8
    ctx->pc = 0x3B9550u;
    SET_GPR_U32(ctx, 31, 0x3B9558u);
    ctx->pc = 0x3B9554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9550u;
    // 0x3b9554: 0x8f844840  lw          $a0, 0x4840($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B92A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B92A8u, 0x3B9550u, 0x3B9558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9558u;
label_3b9558:
    // 0x3b9558: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B9558u;
    SET_GPR_U32(ctx, 31, 0x3B9560u);
    ctx->pc = 0x3B955Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9558u;
    // 0x3b955c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B9558u, 0x3B9560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9560u;
label_3b9560:
    // 0x3b9560: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9560u;
    {
        const bool branch_taken_0x3b9560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9560u;
        // 0x3b9564: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9560) {
            ctx->pc = 0x3B9574u;
            goto label_3b9574;
        }
    }
    ctx->pc = 0x3B9568u;
label_3b9568:
    // 0x3b9568: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B9568u;
    SET_GPR_U32(ctx, 31, 0x3B9570u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B9568u, 0x3B9570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9570u;
label_3b9570:
    // 0x3b9570: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9570u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9574:
    // 0x3b9574: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9574u;
        // 0x3b9578: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B957Cu;
    // 0x3b957c: 0x0  nop
    ctx->pc = 0x3b957cu;
    // NOP
    // 0x3b9580: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9580u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9584: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9588: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3B9588u;
    {
        const bool branch_taken_0x3b9588 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B958Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9588u;
        // 0x3b958c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9588) {
            ctx->pc = 0x3B95B8u;
            goto label_3b95b8;
        }
    }
    ctx->pc = 0x3B9590u;
    // 0x3b9590: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B9590u;
    SET_GPR_U32(ctx, 31, 0x3B9598u);
    ctx->pc = 0x3B9594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9590u;
    // 0x3b9594: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B9590u, 0x3B9598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9598u;
label_3b9598:
    // 0x3b9598: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3b9598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b959c: 0x8f824840  lw          $v0, 0x4840($gp)
    ctx->pc = 0x3b959cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b95a0: 0xc0eef44  jal         func_3BBD10
    ctx->pc = 0x3B95A0u;
    SET_GPR_U32(ctx, 31, 0x3B95A8u);
    ctx->pc = 0x3B95A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B95A0u;
    // 0x3b95a4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBD10u, 0x3B95A0u, 0x3B95A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B95A8u;
label_3b95a8:
    // 0x3b95a8: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B95A8u;
    SET_GPR_U32(ctx, 31, 0x3B95B0u);
    ctx->pc = 0x3B95ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B95A8u;
    // 0x3b95ac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B95A8u, 0x3B95B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B95B0u;
label_3b95b0:
    // 0x3b95b0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B95B0u;
    {
        const bool branch_taken_0x3b95b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B95B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B95B0u;
        // 0x3b95b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b95b0) {
            ctx->pc = 0x3B95C4u;
            goto label_3b95c4;
        }
    }
    ctx->pc = 0x3B95B8u;
label_3b95b8:
    // 0x3b95b8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B95B8u;
    SET_GPR_U32(ctx, 31, 0x3B95C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B95B8u, 0x3B95C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B95C0u;
label_3b95c0:
    // 0x3b95c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b95c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b95c4:
    // 0x3b95c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B95C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B95C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B95C4u;
        // 0x3b95c8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B95C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B95CCu;
    // 0x3b95cc: 0x0  nop
    ctx->pc = 0x3b95ccu;
    // NOP
    // 0x3b95d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b95d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b95d4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b95d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b95d8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B95D8u;
    {
        const bool branch_taken_0x3b95d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B95DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B95D8u;
        // 0x3b95dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b95d8) {
            ctx->pc = 0x3B95F8u;
            goto label_3b95f8;
        }
    }
    ctx->pc = 0x3B95E0u;
    // 0x3b95e0: 0x8f824840  lw          $v0, 0x4840($gp)
    ctx->pc = 0x3b95e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b95e4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b95e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b95e8: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B95E8u;
    SET_GPR_U32(ctx, 31, 0x3B95F0u);
    ctx->pc = 0x3B95ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B95E8u;
    // 0x3b95ec: 0x8c640024  lw          $a0, 0x24($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B95E8u, 0x3B95F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B95F0u;
label_3b95f0:
    // 0x3b95f0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B95F0u;
    {
        const bool branch_taken_0x3b95f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B95F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B95F0u;
        // 0x3b95f4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b95f0) {
            ctx->pc = 0x3B9604u;
            goto label_3b9604;
        }
    }
    ctx->pc = 0x3B95F8u;
label_3b95f8:
    // 0x3b95f8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B95F8u;
    SET_GPR_U32(ctx, 31, 0x3B9600u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B95F8u, 0x3B9600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9600u;
label_3b9600:
    // 0x3b9600: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9600u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9604:
    // 0x3b9604: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B9608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9604u;
        // 0x3b9608: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9604u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B960Cu;
    // 0x3b960c: 0x0  nop
    ctx->pc = 0x3b960cu;
    // NOP
    // 0x3b9610: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9610u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9614: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9614u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9618: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B9618u;
    {
        const bool branch_taken_0x3b9618 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B961Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9618u;
        // 0x3b961c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9618) {
            ctx->pc = 0x3B963Cu;
            goto label_3b963c;
        }
    }
    ctx->pc = 0x3B9620u;
    // 0x3b9620: 0x8f824840  lw          $v0, 0x4840($gp)
    ctx->pc = 0x3b9620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b9624: 0xc0eef2c  jal         func_3BBCB0
    ctx->pc = 0x3B9624u;
    SET_GPR_U32(ctx, 31, 0x3B962Cu);
    ctx->pc = 0x3B9628u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9624u;
    // 0x3b9628: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBCB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBCB0u, 0x3B9624u, 0x3B962Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B962Cu;
label_3b962c:
    // 0x3b962c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B962Cu;
    SET_GPR_U32(ctx, 31, 0x3B9634u);
    ctx->pc = 0x3B9630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B962Cu;
    // 0x3b9630: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B962Cu, 0x3B9634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9634u;
label_3b9634:
    // 0x3b9634: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9634u;
    {
        const bool branch_taken_0x3b9634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9634u;
        // 0x3b9638: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9634) {
            ctx->pc = 0x3B9648u;
            goto label_3b9648;
        }
    }
    ctx->pc = 0x3B963Cu;
label_3b963c:
    // 0x3b963c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B963Cu;
    SET_GPR_U32(ctx, 31, 0x3B9644u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B963Cu, 0x3B9644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9644u;
label_3b9644:
    // 0x3b9644: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9648:
    // 0x3b9648: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B964Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9648u;
        // 0x3b964c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9650u;
    // 0x3b9650: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b9650u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b9654: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b9654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b9658: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B9658u;
    {
        const bool branch_taken_0x3b9658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B965Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9658u;
        // 0x3b965c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9658) {
            ctx->pc = 0x3B967Cu;
            goto label_3b967c;
        }
    }
    ctx->pc = 0x3B9660u;
    // 0x3b9660: 0x8f824840  lw          $v0, 0x4840($gp)
    ctx->pc = 0x3b9660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18496)));
    // 0x3b9664: 0xc0eef3a  jal         func_3BBCE8
    ctx->pc = 0x3B9664u;
    SET_GPR_U32(ctx, 31, 0x3B966Cu);
    ctx->pc = 0x3B9668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B9664u;
    // 0x3b9668: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BBCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BBCE8u, 0x3B9664u, 0x3B966Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B966Cu;
label_3b966c:
    // 0x3b966c: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B966Cu;
    SET_GPR_U32(ctx, 31, 0x3B9674u);
    ctx->pc = 0x3B9670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B966Cu;
    // 0x3b9670: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B966Cu, 0x3B9674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9674u;
label_3b9674:
    // 0x3b9674: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B9674u;
    {
        const bool branch_taken_0x3b9674 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B9678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9674u;
        // 0x3b9678: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b9674) {
            ctx->pc = 0x3B9688u;
            goto label_3b9688;
        }
    }
    ctx->pc = 0x3B967Cu;
label_3b967c:
    // 0x3b967c: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B967Cu;
    SET_GPR_U32(ctx, 31, 0x3B9684u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B967Cu, 0x3B9684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B9684u;
label_3b9684:
    // 0x3b9684: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b9684u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b9688:
    // 0x3b9688: 0x3e00008  jr          $ra
    ctx->pc = 0x3B9688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B968Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B9688u;
        // 0x3b968c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B9688u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B9690u;
}
