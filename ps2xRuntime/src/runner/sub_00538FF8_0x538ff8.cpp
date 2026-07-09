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

// Function: sub_00538FF8
// Address: 0x538ff8 - 0x539100
void sub_00538FF8_0x538ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00538FF8_0x538ff8");
#endif

    switch (ctx->pc) {
        case 0x539044u: goto label_539044;
        case 0x539078u: goto label_539078;
        case 0x53908cu: goto label_53908c;
        case 0x539094u: goto label_539094;
        case 0x53909cu: goto label_53909c;
        case 0x5390a8u: goto label_5390a8;
        case 0x5390b0u: goto label_5390b0;
        case 0x5390d0u: goto label_5390d0;
        default: break;
    }

    ctx->pc = 0x538ff8u;

    // 0x538ff8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x538ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x538ffc: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x538ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x539000: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x539000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x539004: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x539004u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539008: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x539008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x53900c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x53900cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539010: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x539010u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539014: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x539014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x539018: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x539018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x53901c: 0x2633033c  addiu       $s3, $s1, 0x33C
    ctx->pc = 0x53901cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 828));
    // 0x539020: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x539020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x539024: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x539024u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539028: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x539028u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53902c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53902cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539030: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x539030u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539034: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x539034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x539038: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x539038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x53903c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x53903Cu;
    SET_GPR_U32(ctx, 31, 0x539044u);
    ctx->pc = 0x539040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53903Cu;
    // 0x539040: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x53903Cu, 0x539044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539044u;
label_539044:
    // 0x539044: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x539044u;
    {
        const bool branch_taken_0x539044 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x539048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539044u;
        // 0x539048: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539044) {
            ctx->pc = 0x539060u;
            goto label_539060;
        }
    }
    ctx->pc = 0x53904Cu;
    // 0x53904c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x53904cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x539050: 0x2630006c  addiu       $s0, $s1, 0x6C
    ctx->pc = 0x539050u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 108));
    // 0x539054: 0x24452d60  addiu       $a1, $v0, 0x2D60
    ctx->pc = 0x539054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11616));
    // 0x539058: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x539058u;
    {
        const bool branch_taken_0x539058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x53905Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x539058u;
        // 0x53905c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x539058) {
            ctx->pc = 0x53906Cu;
            goto label_53906c;
        }
    }
    ctx->pc = 0x539060u;
label_539060:
    // 0x539060: 0x263000c8  addiu       $s0, $s1, 0xC8
    ctx->pc = 0x539060u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 200));
    // 0x539064: 0x24452d70  addiu       $a1, $v0, 0x2D70
    ctx->pc = 0x539064u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 11632));
    // 0x539068: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x539068u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_53906c:
    // 0x53906c: 0x8e220004  lw          $v0, 0x4($s1)
    ctx->pc = 0x53906cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x539070: 0xc1ec2d4  jal         func_7B0B50
    ctx->pc = 0x539070u;
    SET_GPR_U32(ctx, 31, 0x539078u);
    ctx->pc = 0x539074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539070u;
    // 0x539074: 0x8c440064  lw          $a0, 0x64($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 100)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B0B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0B50u, 0x539070u, 0x539078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539078u;
label_539078:
    // 0x539078: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x539078u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53907c: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x53907cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x539080: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x539080u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x539084: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x539084u;
    SET_GPR_U32(ctx, 31, 0x53908Cu);
    ctx->pc = 0x539088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539084u;
    // 0x539088: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x539084u, 0x53908Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53908Cu;
label_53908c:
    // 0x53908c: 0xc1f106c  jal         func_7C41B0
    ctx->pc = 0x53908Cu;
    SET_GPR_U32(ctx, 31, 0x539094u);
    ctx->pc = 0x7C41B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C41B0u, 0x53908Cu, 0x539094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x539094u;
label_539094:
    // 0x539094: 0xc1f1134  jal         func_7C44D0
    ctx->pc = 0x539094u;
    SET_GPR_U32(ctx, 31, 0x53909Cu);
    ctx->pc = 0x539098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x539094u;
    // 0x539098: 0x262402d0  addiu       $a0, $s1, 0x2D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 720));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C44D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C44D0u, 0x539094u, 0x53909Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53909Cu;
label_53909c:
    // 0x53909c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x53909cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5390a0: 0xc1fd03a  jal         func_7F40E8
    ctx->pc = 0x5390A0u;
    SET_GPR_U32(ctx, 31, 0x5390A8u);
    ctx->pc = 0x5390A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5390A0u;
    // 0x5390a4: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F40E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F40E8u, 0x5390A0u, 0x5390A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5390A8u;
label_5390a8:
    // 0x5390a8: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x5390A8u;
    SET_GPR_U32(ctx, 31, 0x5390B0u);
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x5390A8u, 0x5390B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5390B0u;
label_5390b0:
    // 0x5390b0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5390b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5390b4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5390b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5390b8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x5390b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5390bc: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x5390bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5390c0: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x5390c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5390c4: 0x2a0502d  daddu       $t2, $s5, $zero
    ctx->pc = 0x5390c4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5390c8: 0xc14e25c  jal         func_538970
    ctx->pc = 0x5390C8u;
    SET_GPR_U32(ctx, 31, 0x5390D0u);
    ctx->pc = 0x5390CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5390C8u;
    // 0x5390cc: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538970u, 0x5390C8u, 0x5390D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5390D0u;
label_5390d0:
    // 0x5390d0: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x5390d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5390d4: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x5390d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
    // 0x5390d8: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x5390d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5390dc: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x5390dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5390e0: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x5390e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5390e4: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x5390e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5390e8: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x5390e8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5390ec: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x5390ecu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5390f0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x5390f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5390f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5390F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5390F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5390F4u;
        // 0x5390f8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5390F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5390FCu;
    // 0x5390fc: 0x0  nop
    ctx->pc = 0x5390fcu;
    // NOP
}
