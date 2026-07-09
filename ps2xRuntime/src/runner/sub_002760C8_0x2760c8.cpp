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

// Function: sub_002760C8
// Address: 0x2760c8 - 0x276198
void sub_002760C8_0x2760c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002760C8_0x2760c8");
#endif

    switch (ctx->pc) {
        case 0x2760d8u: goto label_2760d8;
        case 0x2760e0u: goto label_2760e0;
        case 0x2760e8u: goto label_2760e8;
        case 0x2760f0u: goto label_2760f0;
        case 0x27610cu: goto label_27610c;
        case 0x27612cu: goto label_27612c;
        case 0x276138u: goto label_276138;
        case 0x276154u: goto label_276154;
        case 0x27615cu: goto label_27615c;
        case 0x276164u: goto label_276164;
        case 0x276178u: goto label_276178;
        case 0x276180u: goto label_276180;
        case 0x276188u: goto label_276188;
        default: break;
    }

    ctx->pc = 0x2760c8u;

    // 0x2760c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2760c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2760cc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2760ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2760d0: 0xc1b2654  jal         func_6C9950
    ctx->pc = 0x2760D0u;
    SET_GPR_U32(ctx, 31, 0x2760D8u);
    ctx->pc = 0x2760D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2760D0u;
    // 0x2760d4: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9950u, 0x2760D0u, 0x2760D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2760D8u;
label_2760d8:
    // 0x2760d8: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x2760D8u;
    SET_GPR_U32(ctx, 31, 0x2760E0u);
    ctx->pc = 0x2760DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2760D8u;
    // 0x2760dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x2760D8u, 0x2760E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2760E0u;
label_2760e0:
    // 0x2760e0: 0xc1b1f60  jal         func_6C7D80
    ctx->pc = 0x2760E0u;
    SET_GPR_U32(ctx, 31, 0x2760E8u);
    ctx->pc = 0x6C7D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C7D80u, 0x2760E0u, 0x2760E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2760E8u;
label_2760e8:
    // 0x2760e8: 0xc09d824  jal         func_276090
    ctx->pc = 0x2760E8u;
    SET_GPR_U32(ctx, 31, 0x2760F0u);
    ctx->pc = 0x276090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x276090u, 0x2760E8u, 0x2760F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2760F0u;
label_2760f0:
    // 0x2760f0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2760F0u;
    {
        const bool branch_taken_0x2760f0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2760F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2760F0u;
        // 0x2760f4: 0x3c050016  lui         $a1, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2760f0) {
            ctx->pc = 0x276114u;
            goto label_276114;
        }
    }
    ctx->pc = 0x2760F8u;
    // 0x2760f8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x2760f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2760fc: 0x24a5f8b8  addiu       $a1, $a1, -0x748
    ctx->pc = 0x2760fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965432));
    // 0x276100: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x276100u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276104: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x276104u;
    SET_GPR_U32(ctx, 31, 0x27610Cu);
    ctx->pc = 0x276108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276104u;
    // 0x276108: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x276104u, 0x27610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27610Cu;
label_27610c:
    // 0x27610c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x27610Cu;
    {
        const bool branch_taken_0x27610c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x276110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27610Cu;
        // 0x276110: 0x24040032  addiu       $a0, $zero, 0x32 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27610c) {
            ctx->pc = 0x276130u;
            goto label_276130;
        }
    }
    ctx->pc = 0x276114u;
label_276114:
    // 0x276114: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x276114u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x276118: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x276118u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27611c: 0x24a5f8d0  addiu       $a1, $a1, -0x730
    ctx->pc = 0x27611cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965456));
    // 0x276120: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x276120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x276124: 0xc1b6f9c  jal         func_6DBE70
    ctx->pc = 0x276124u;
    SET_GPR_U32(ctx, 31, 0x27612Cu);
    ctx->pc = 0x276128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276124u;
    // 0x276128: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBE70u, 0x276124u, 0x27612Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27612Cu;
label_27612c:
    // 0x27612c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x27612cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_276130:
    // 0x276130: 0xc1b2772  jal         func_6C9DC8
    ctx->pc = 0x276130u;
    SET_GPR_U32(ctx, 31, 0x276138u);
    ctx->pc = 0x6C9DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9DC8u, 0x276130u, 0x276138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276138u;
label_276138:
    // 0x276138: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x276138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x27613c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x27613cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x276140: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x276140u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x276144: 0x3c06006d  lui         $a2, 0x6D
    ctx->pc = 0x276144u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)109 << 16));
    // 0x276148: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x276148u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27614c: 0xc0742d0  jal         func_1D0B40
    ctx->pc = 0x27614Cu;
    SET_GPR_U32(ctx, 31, 0x276154u);
    ctx->pc = 0x276150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27614Cu;
    // 0x276150: 0x24c69a18  addiu       $a2, $a2, -0x65E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0B40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0B40u, 0x27614Cu, 0x276154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276154u;
label_276154:
    // 0x276154: 0xc1b6f58  jal         func_6DBD60
    ctx->pc = 0x276154u;
    SET_GPR_U32(ctx, 31, 0x27615Cu);
    ctx->pc = 0x276158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276154u;
    // 0x276158: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DBD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DBD60u, 0x276154u, 0x27615Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27615Cu;
label_27615c:
    // 0x27615c: 0xc1b26f0  jal         func_6C9BC0
    ctx->pc = 0x27615Cu;
    SET_GPR_U32(ctx, 31, 0x276164u);
    ctx->pc = 0x276160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27615Cu;
    // 0x276160: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C9BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9BC0u, 0x27615Cu, 0x276164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276164u;
label_276164:
    // 0x276164: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x276164u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x276168: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x276168u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27616c: 0x24a5cee8  addiu       $a1, $a1, -0x3118
    ctx->pc = 0x27616cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954728));
    // 0x276170: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x276170u;
    SET_GPR_U32(ctx, 31, 0x276178u);
    ctx->pc = 0x276174u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276170u;
    // 0x276174: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x276170u, 0x276178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276178u;
label_276178:
    // 0x276178: 0xc09d346  jal         func_274D18
    ctx->pc = 0x276178u;
    SET_GPR_U32(ctx, 31, 0x276180u);
    ctx->pc = 0x27617Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x276178u;
    // 0x27617c: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x274D18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x274D18u, 0x276178u, 0x276180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276180u;
label_276180:
    // 0x276180: 0xc1b2664  jal         func_6C9990
    ctx->pc = 0x276180u;
    SET_GPR_U32(ctx, 31, 0x276188u);
    ctx->pc = 0x6C9990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C9990u, 0x276180u, 0x276188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x276188u;
label_276188:
    // 0x276188: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x276188u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x27618c: 0x3e00008  jr          $ra
    ctx->pc = 0x27618Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x276190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27618Cu;
        // 0x276190: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27618Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x276194u;
    // 0x276194: 0x0  nop
    ctx->pc = 0x276194u;
    // NOP
}
