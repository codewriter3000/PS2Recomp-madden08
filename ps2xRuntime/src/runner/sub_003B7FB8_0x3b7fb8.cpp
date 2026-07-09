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

// Function: sub_003B7FB8
// Address: 0x3b7fb8 - 0x3b8218
void sub_003B7FB8_0x3b7fb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B7FB8_0x3b7fb8");
#endif

    switch (ctx->pc) {
        case 0x3b7fc8u: goto label_3b7fc8;
        case 0x3b7ff0u: goto label_3b7ff0;
        case 0x3b801cu: goto label_3b801c;
        case 0x3b8040u: goto label_3b8040;
        case 0x3b8048u: goto label_3b8048;
        case 0x3b8070u: goto label_3b8070;
        case 0x3b8078u: goto label_3b8078;
        case 0x3b80a0u: goto label_3b80a0;
        case 0x3b80acu: goto label_3b80ac;
        case 0x3b80b4u: goto label_3b80b4;
        case 0x3b80d8u: goto label_3b80d8;
        case 0x3b80e4u: goto label_3b80e4;
        case 0x3b8108u: goto label_3b8108;
        case 0x3b8118u: goto label_3b8118;
        case 0x3b8148u: goto label_3b8148;
        case 0x3b8158u: goto label_3b8158;
        case 0x3b8180u: goto label_3b8180;
        case 0x3b8190u: goto label_3b8190;
        case 0x3b81bcu: goto label_3b81bc;
        case 0x3b81ccu: goto label_3b81cc;
        case 0x3b81f0u: goto label_3b81f0;
        case 0x3b81f8u: goto label_3b81f8;
        case 0x3b8208u: goto label_3b8208;
        default: break;
    }

    ctx->pc = 0x3b7fb8u;

label_3b7fb8:
    // 0x3b7fb8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b7fb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b7fbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b7fbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b7fc0: 0xc0ee7c2  jal         func_3B9F08
    ctx->pc = 0x3B7FC0u;
    SET_GPR_U32(ctx, 31, 0x3B7FC8u);
    ctx->pc = 0x3B7FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7FC0u;
    // 0x3b7fc4: 0x8c840004  lw          $a0, 0x4($a0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B9F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9F08u, 0x3B7FC0u, 0x3B7FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7FC8u;
label_3b7fc8:
    // 0x3b7fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b7fcc: 0x3e00008  jr          $ra
    ctx->pc = 0x3B7FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7FCCu;
        // 0x3b7fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7FD4u;
    // 0x3b7fd4: 0x0  nop
    ctx->pc = 0x3b7fd4u;
    // NOP
    // 0x3b7fd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b7fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b7fdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b7fdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b7fe0: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3b7fe0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3b7fe4: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x3b7fe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b7fe8: 0xc0e60b8  jal         func_3982E0
    ctx->pc = 0x3B7FE8u;
    SET_GPR_U32(ctx, 31, 0x3B7FF0u);
    ctx->pc = 0x3B7FECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B7FE8u;
    // 0x3b7fec: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3982E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3982E0u, 0x3B7FE8u, 0x3B7FF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B7FF0u;
label_3b7ff0:
    // 0x3b7ff0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b7ff0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b7ff4: 0x3e00008  jr          $ra
    ctx->pc = 0x3B7FF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B7FF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B7FF4u;
        // 0x3b7ff8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B7FF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B7FFCu;
    // 0x3b7ffc: 0x0  nop
    ctx->pc = 0x3b7ffcu;
    // NOP
    // 0x3b8000: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8000u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b8004: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3b8004u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3b8008: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3b8008u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3b800c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b800cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b8010: 0xaf824780  sw          $v0, 0x4780($gp)
    ctx->pc = 0x3b8010u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18304), GPR_U32(ctx, 2));
    // 0x3b8014: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3B8014u;
    SET_GPR_U32(ctx, 31, 0x3B801Cu);
    ctx->pc = 0x3B8018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8014u;
    // 0x3b8018: 0x24a586b8  addiu       $a1, $a1, -0x7948 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936248));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3B8014u, 0x3B801Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B801Cu;
label_3b801c:
    // 0x3b801c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b801cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b8020: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8020u;
        // 0x3b8024: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8028u;
    // 0x3b8028: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b802c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b802cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8030: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8030u;
    {
        const bool branch_taken_0x3b8030 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8030u;
        // 0x3b8034: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8030) {
            ctx->pc = 0x3B8040u;
            goto label_3b8040;
        }
    }
    ctx->pc = 0x3B8038u;
    // 0x3b8038: 0xc0edfc4  jal         func_3B7F10
    ctx->pc = 0x3B8038u;
    SET_GPR_U32(ctx, 31, 0x3B8040u);
    ctx->pc = 0x3B803Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8038u;
    // 0x3b803c: 0x8f844780  lw          $a0, 0x4780($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7F10u, 0x3B8038u, 0x3B8040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8040u;
label_3b8040:
    // 0x3b8040: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8040u;
    SET_GPR_U32(ctx, 31, 0x3B8048u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8040u, 0x3B8048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8048u;
label_3b8048:
    // 0x3b8048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b804c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B804Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B804Cu;
        // 0x3b8050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B804Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8054u;
    // 0x3b8054: 0x0  nop
    ctx->pc = 0x3b8054u;
    // NOP
    // 0x3b8058: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b805c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b805cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8060: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3B8060u;
    {
        const bool branch_taken_0x3b8060 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8060u;
        // 0x3b8064: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8060) {
            ctx->pc = 0x3B8070u;
            goto label_3b8070;
        }
    }
    ctx->pc = 0x3B8068u;
    // 0x3b8068: 0xc0edfda  jal         func_3B7F68
    ctx->pc = 0x3B8068u;
    SET_GPR_U32(ctx, 31, 0x3B8070u);
    ctx->pc = 0x3B806Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8068u;
    // 0x3b806c: 0x8f844780  lw          $a0, 0x4780($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B7F68u, 0x3B8068u, 0x3B8070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8070u;
label_3b8070:
    // 0x3b8070: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8070u;
    SET_GPR_U32(ctx, 31, 0x3B8078u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8070u, 0x3B8078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8078u;
label_3b8078:
    // 0x3b8078: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b807c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B807Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B807Cu;
        // 0x3b8080: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B807Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8084u;
    // 0x3b8084: 0x0  nop
    ctx->pc = 0x3b8084u;
    // NOP
    // 0x3b8088: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8088u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b808c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b808cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8090: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B8090u;
    {
        const bool branch_taken_0x3b8090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8090u;
        // 0x3b8094: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8090) {
            ctx->pc = 0x3B80ACu;
            goto label_3b80ac;
        }
    }
    ctx->pc = 0x3B8098u;
    // 0x3b8098: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3B8098u;
    SET_GPR_U32(ctx, 31, 0x3B80A0u);
    ctx->pc = 0x3B809Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8098u;
    // 0x3b809c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3B8098u, 0x3B80A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B80A0u;
label_3b80a0:
    // 0x3b80a0: 0x8f844780  lw          $a0, 0x4780($gp)
    ctx->pc = 0x3b80a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18304)));
    // 0x3b80a4: 0xc0edfee  jal         func_3B7FB8
    ctx->pc = 0x3B80A4u;
    SET_GPR_U32(ctx, 31, 0x3B80ACu);
    ctx->pc = 0x3B80A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B80A4u;
    // 0x3b80a8: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B7FB8u;
    goto label_3b7fb8;
    ctx->pc = 0x3B80ACu;
label_3b80ac:
    // 0x3b80ac: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B80ACu;
    SET_GPR_U32(ctx, 31, 0x3B80B4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B80ACu, 0x3B80B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B80B4u;
label_3b80b4:
    // 0x3b80b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b80b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b80b8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B80B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B80BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B80B8u;
        // 0x3b80bc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B80B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B80C0u;
    // 0x3b80c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b80c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b80c4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b80c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b80c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B80C8u;
    {
        const bool branch_taken_0x3b80c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B80CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B80C8u;
        // 0x3b80cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b80c8) {
            ctx->pc = 0x3B80DCu;
            goto label_3b80dc;
        }
    }
    ctx->pc = 0x3B80D0u;
    // 0x3b80d0: 0xc0e94c8  jal         func_3A5320
    ctx->pc = 0x3B80D0u;
    SET_GPR_U32(ctx, 31, 0x3B80D8u);
    ctx->pc = 0x3B80D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B80D0u;
    // 0x3b80d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3B80D0u, 0x3B80D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B80D8u;
label_3b80d8:
    // 0x3b80d8: 0xaf824888  sw          $v0, 0x4888($gp)
    ctx->pc = 0x3b80d8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 18568), GPR_U32(ctx, 2));
label_3b80dc:
    // 0x3b80dc: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B80DCu;
    SET_GPR_U32(ctx, 31, 0x3B80E4u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B80DCu, 0x3B80E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B80E4u;
label_3b80e4:
    // 0x3b80e4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b80e4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b80e8: 0x3e00008  jr          $ra
    ctx->pc = 0x3B80E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B80ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B80E8u;
        // 0x3b80ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B80E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B80F0u;
    // 0x3b80f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b80f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b80f4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b80f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b80f8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B80F8u;
    {
        const bool branch_taken_0x3b80f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B80FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B80F8u;
        // 0x3b80fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b80f8) {
            ctx->pc = 0x3B8110u;
            goto label_3b8110;
        }
    }
    ctx->pc = 0x3B8100u;
    // 0x3b8100: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B8100u;
    SET_GPR_U32(ctx, 31, 0x3B8108u);
    ctx->pc = 0x3B8104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8100u;
    // 0x3b8104: 0x8f844888  lw          $a0, 0x4888($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18568)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B8100u, 0x3B8108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8108u;
label_3b8108:
    // 0x3b8108: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8108u;
    {
        const bool branch_taken_0x3b8108 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B810Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8108u;
        // 0x3b810c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8108) {
            ctx->pc = 0x3B811Cu;
            goto label_3b811c;
        }
    }
    ctx->pc = 0x3B8110u;
label_3b8110:
    // 0x3b8110: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8110u;
    SET_GPR_U32(ctx, 31, 0x3B8118u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8110u, 0x3B8118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8118u;
label_3b8118:
    // 0x3b8118: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8118u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b811c:
    // 0x3b811c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B811Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B811Cu;
        // 0x3b8120: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B811Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8124u;
    // 0x3b8124: 0x0  nop
    ctx->pc = 0x3b8124u;
    // NOP
    // 0x3b8128: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b812c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b812cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8130: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B8130u;
    {
        const bool branch_taken_0x3b8130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8130u;
        // 0x3b8134: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8130) {
            ctx->pc = 0x3B8150u;
            goto label_3b8150;
        }
    }
    ctx->pc = 0x3B8138u;
    // 0x3b8138: 0x8f824780  lw          $v0, 0x4780($gp)
    ctx->pc = 0x3b8138u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18304)));
    // 0x3b813c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3b813cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x3b8140: 0xc0e950e  jal         func_3A5438
    ctx->pc = 0x3B8140u;
    SET_GPR_U32(ctx, 31, 0x3B8148u);
    ctx->pc = 0x3B8144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8140u;
    // 0x3b8144: 0x8c640020  lw          $a0, 0x20($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3B8140u, 0x3B8148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8148u;
label_3b8148:
    // 0x3b8148: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8148u;
    {
        const bool branch_taken_0x3b8148 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B814Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8148u;
        // 0x3b814c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8148) {
            ctx->pc = 0x3B815Cu;
            goto label_3b815c;
        }
    }
    ctx->pc = 0x3B8150u;
label_3b8150:
    // 0x3b8150: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8150u;
    SET_GPR_U32(ctx, 31, 0x3B8158u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8150u, 0x3B8158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8158u;
label_3b8158:
    // 0x3b8158: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8158u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b815c:
    // 0x3b815c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B815Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B815Cu;
        // 0x3b8160: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B815Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8164u;
    // 0x3b8164: 0x0  nop
    ctx->pc = 0x3b8164u;
    // NOP
    // 0x3b8168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b8168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b816c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b816cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b8170: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3B8170u;
    {
        const bool branch_taken_0x3b8170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8170u;
        // 0x3b8174: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8170) {
            ctx->pc = 0x3B8188u;
            goto label_3b8188;
        }
    }
    ctx->pc = 0x3B8178u;
    // 0x3b8178: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B8178u;
    SET_GPR_U32(ctx, 31, 0x3B8180u);
    ctx->pc = 0x3B817Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B8178u;
    // 0x3b817c: 0x8f84471c  lw          $a0, 0x471C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18204)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B8178u, 0x3B8180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8180u;
label_3b8180:
    // 0x3b8180: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B8180u;
    {
        const bool branch_taken_0x3b8180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B8184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8180u;
        // 0x3b8184: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b8180) {
            ctx->pc = 0x3B8194u;
            goto label_3b8194;
        }
    }
    ctx->pc = 0x3B8188u;
label_3b8188:
    // 0x3b8188: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8188u;
    SET_GPR_U32(ctx, 31, 0x3B8190u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8188u, 0x3B8190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8190u;
label_3b8190:
    // 0x3b8190: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8190u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b8194:
    // 0x3b8194: 0x3e00008  jr          $ra
    ctx->pc = 0x3B8194u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B8194u;
        // 0x3b8198: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B8194u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B819Cu;
    // 0x3b819c: 0x0  nop
    ctx->pc = 0x3b819cu;
    // NOP
    // 0x3b81a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b81a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b81a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b81a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b81a8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B81A8u;
    {
        const bool branch_taken_0x3b81a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B81ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81A8u;
        // 0x3b81ac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b81a8) {
            ctx->pc = 0x3B81C4u;
            goto label_3b81c4;
        }
    }
    ctx->pc = 0x3B81B0u;
    // 0x3b81b0: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x3b81b0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
    // 0x3b81b4: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3B81B4u;
    SET_GPR_U32(ctx, 31, 0x3B81BCu);
    ctx->pc = 0x3B81B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B81B4u;
    // 0x3b81b8: 0x248441a0  addiu       $a0, $a0, 0x41A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3B81B4u, 0x3B81BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B81BCu;
label_3b81bc:
    // 0x3b81bc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B81BCu;
    {
        const bool branch_taken_0x3b81bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B81C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81BCu;
        // 0x3b81c0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b81bc) {
            ctx->pc = 0x3B81D0u;
            goto label_3b81d0;
        }
    }
    ctx->pc = 0x3B81C4u;
label_3b81c4:
    // 0x3b81c4: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B81C4u;
    SET_GPR_U32(ctx, 31, 0x3B81CCu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B81C4u, 0x3B81CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B81CCu;
label_3b81cc:
    // 0x3b81cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b81ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b81d0:
    // 0x3b81d0: 0x3e00008  jr          $ra
    ctx->pc = 0x3B81D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B81D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81D0u;
        // 0x3b81d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B81D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B81D8u;
    // 0x3b81d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3b81d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3b81dc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3b81dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3b81e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3B81E0u;
    {
        const bool branch_taken_0x3b81e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B81E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81E0u;
        // 0x3b81e4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b81e0) {
            ctx->pc = 0x3B8200u;
            goto label_3b8200;
        }
    }
    ctx->pc = 0x3B81E8u;
    // 0x3b81e8: 0xc0ee7d6  jal         func_3B9F58
    ctx->pc = 0x3B81E8u;
    SET_GPR_U32(ctx, 31, 0x3B81F0u);
    ctx->pc = 0x3B9F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B9F58u, 0x3B81E8u, 0x3B81F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B81F0u;
label_3b81f0:
    // 0x3b81f0: 0xc0e9516  jal         func_3A5458
    ctx->pc = 0x3B81F0u;
    SET_GPR_U32(ctx, 31, 0x3B81F8u);
    ctx->pc = 0x3B81F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B81F0u;
    // 0x3b81f4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5458u, 0x3B81F0u, 0x3B81F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B81F8u;
label_3b81f8:
    // 0x3b81f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3B81F8u;
    {
        const bool branch_taken_0x3b81f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3B81FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B81F8u;
        // 0x3b81fc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b81f8) {
            ctx->pc = 0x3B820Cu;
            goto label_3b820c;
        }
    }
    ctx->pc = 0x3B8200u;
label_3b8200:
    // 0x3b8200: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3B8200u;
    SET_GPR_U32(ctx, 31, 0x3B8208u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3B8200u, 0x3B8208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B8208u;
label_3b8208:
    // 0x3b8208: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b8208u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3b820c:
    // 0x3b820c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B820Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B8210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B820Cu;
        // 0x3b8210: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B820Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B8214u;
    // 0x3b8214: 0x0  nop
    ctx->pc = 0x3b8214u;
    // NOP
}
