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

// Function: sub_00534468
// Address: 0x534468 - 0x5344e8
void sub_00534468_0x534468(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00534468_0x534468");
#endif

    switch (ctx->pc) {
        case 0x534480u: goto label_534480;
        case 0x53449cu: goto label_53449c;
        case 0x5344a8u: goto label_5344a8;
        case 0x5344b0u: goto label_5344b0;
        case 0x5344bcu: goto label_5344bc;
        case 0x5344c8u: goto label_5344c8;
        case 0x5344d0u: goto label_5344d0;
        default: break;
    }

    ctx->pc = 0x534468u;

    // 0x534468: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x534468u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53446c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53446cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x534470: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x534470u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x534474: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x534474u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x534478: 0xc14ce04  jal         func_533810
    ctx->pc = 0x534478u;
    SET_GPR_U32(ctx, 31, 0x534480u);
    ctx->pc = 0x53447Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534478u;
    // 0x53447c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x533810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x533810u, 0x534478u, 0x534480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534480u;
label_534480:
    // 0x534480: 0x96220fa8  lhu         $v0, 0xFA8($s1)
    ctx->pc = 0x534480u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 4008)));
    // 0x534484: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x534484u;
    {
        const bool branch_taken_0x534484 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x534488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x534484u;
        // 0x534488: 0x3c100092  lui         $s0, 0x92 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)146 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x534484) {
            ctx->pc = 0x5344C0u;
            goto label_5344c0;
        }
    }
    ctx->pc = 0x53448Cu;
    // 0x53448c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53448cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534490: 0x2610bb48  addiu       $s0, $s0, -0x44B8
    ctx->pc = 0x534490u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949704));
    // 0x534494: 0xc14d730  jal         func_535CC0
    ctx->pc = 0x534494u;
    SET_GPR_U32(ctx, 31, 0x53449Cu);
    ctx->pc = 0x534498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534494u;
    // 0x534498: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x535CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x535CC0u, 0x534494u, 0x53449Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53449Cu;
label_53449c:
    // 0x53449c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x53449cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5344a0: 0xc14ccfe  jal         func_5333F8
    ctx->pc = 0x5344A0u;
    SET_GPR_U32(ctx, 31, 0x5344A8u);
    ctx->pc = 0x5344A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5344A0u;
    // 0x5344a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5333F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5333F8u, 0x5344A0u, 0x5344A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5344A8u;
label_5344a8:
    // 0x5344a8: 0xc14cde8  jal         func_5337A0
    ctx->pc = 0x5344A8u;
    SET_GPR_U32(ctx, 31, 0x5344B0u);
    ctx->pc = 0x5344ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5344A8u;
    // 0x5344ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5337A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5337A0u, 0x5344A8u, 0x5344B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5344B0u;
label_5344b0:
    // 0x5344b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5344b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5344b4: 0xc14d00c  jal         func_534030
    ctx->pc = 0x5344B4u;
    SET_GPR_U32(ctx, 31, 0x5344BCu);
    ctx->pc = 0x5344B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5344B4u;
    // 0x5344b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x534030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534030u, 0x5344B4u, 0x5344BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5344BCu;
label_5344bc:
    // 0x5344bc: 0xae220fa4  sw          $v0, 0xFA4($s1)
    ctx->pc = 0x5344bcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4004), GPR_U32(ctx, 2));
label_5344c0:
    // 0x5344c0: 0xc14cecc  jal         func_533B30
    ctx->pc = 0x5344C0u;
    SET_GPR_U32(ctx, 31, 0x5344C8u);
    ctx->pc = 0x5344C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5344C0u;
    // 0x5344c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x533B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x533B30u, 0x5344C0u, 0x5344C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5344C8u;
label_5344c8:
    // 0x5344c8: 0xc14c546  jal         func_531518
    ctx->pc = 0x5344C8u;
    SET_GPR_U32(ctx, 31, 0x5344D0u);
    ctx->pc = 0x5344CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5344C8u;
    // 0x5344cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531518u, 0x5344C8u, 0x5344D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5344D0u;
label_5344d0:
    // 0x5344d0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5344d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5344d4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5344d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5344d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5344d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5344dc: 0x3e00008  jr          $ra
    ctx->pc = 0x5344DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5344E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5344DCu;
        // 0x5344e0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5344DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5344E4u;
    // 0x5344e4: 0x0  nop
    ctx->pc = 0x5344e4u;
    // NOP
}
