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

// Function: sub_00558A48
// Address: 0x558a48 - 0x558b08
void sub_00558A48_0x558a48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00558A48_0x558a48");
#endif

    switch (ctx->pc) {
        case 0x558a98u: goto label_558a98;
        case 0x558ab0u: goto label_558ab0;
        case 0x558ac8u: goto label_558ac8;
        case 0x558ae0u: goto label_558ae0;
        case 0x558af8u: goto label_558af8;
        default: break;
    }

    ctx->pc = 0x558a48u;

    // 0x558a48: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x558a48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x558a4c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x558a4cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x558a50: 0x8c43cdcc  lw          $v1, -0x3234($v0)
    ctx->pc = 0x558a50u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x91CDCCu));
    // 0x558a54: 0x80382d  daddu       $a3, $a0, $zero
    ctx->pc = 0x558a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558a58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x558a58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x558a5c: 0x2463ffd7  addiu       $v1, $v1, -0x29
    ctx->pc = 0x558a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967255));
    // 0x558a60: 0x2c620011  sltiu       $v0, $v1, 0x11
    ctx->pc = 0x558a60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)17) ? 1 : 0);
    // 0x558a64: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x558A64u;
    {
        const bool branch_taken_0x558a64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x558A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558A64u;
        // 0x558a68: 0xa0302d  daddu       $a2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558a64) {
            ctx->pc = 0x558AE8u;
            goto label_558ae8;
        }
    }
    ctx->pc = 0x558A6Cu;
    // 0x558a6c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x558a6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x558a70: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x558a70u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x558a74: 0x24425700  addiu       $v0, $v0, 0x5700
    ctx->pc = 0x558a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22272));
    // 0x558a78: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x558a78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x558a7c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x558a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x558a80: 0x800008  jr          $a0
    ctx->pc = 0x558A80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x558A88u: goto label_558a88;
            case 0x558AA0u: goto label_558aa0;
            case 0x558AB8u: goto label_558ab8;
            case 0x558AD0u: goto label_558ad0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558A80u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x558A88u;
label_558a88:
    // 0x558a88: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x558a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x558a8c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x558a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558a90: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x558A90u;
    SET_GPR_U32(ctx, 31, 0x558A98u);
    ctx->pc = 0x558A94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558A90u;
    // 0x558a94: 0x24a55668  addiu       $a1, $a1, 0x5668 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x558A90u, 0x558A98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558A98u;
label_558a98:
    // 0x558a98: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x558A98u;
    {
        const bool branch_taken_0x558a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558A98u;
        // 0x558a9c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558a98) {
            ctx->pc = 0x558AFCu;
            goto label_558afc;
        }
    }
    ctx->pc = 0x558AA0u;
label_558aa0:
    // 0x558aa0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x558aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x558aa4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x558aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558aa8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x558AA8u;
    SET_GPR_U32(ctx, 31, 0x558AB0u);
    ctx->pc = 0x558AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558AA8u;
    // 0x558aac: 0x24a55690  addiu       $a1, $a1, 0x5690 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x558AA8u, 0x558AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558AB0u;
label_558ab0:
    // 0x558ab0: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x558AB0u;
    {
        const bool branch_taken_0x558ab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558AB0u;
        // 0x558ab4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558ab0) {
            ctx->pc = 0x558AFCu;
            goto label_558afc;
        }
    }
    ctx->pc = 0x558AB8u;
label_558ab8:
    // 0x558ab8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x558ab8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x558abc: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x558abcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558ac0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x558AC0u;
    SET_GPR_U32(ctx, 31, 0x558AC8u);
    ctx->pc = 0x558AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558AC0u;
    // 0x558ac4: 0x24a556a8  addiu       $a1, $a1, 0x56A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x558AC0u, 0x558AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558AC8u;
label_558ac8:
    // 0x558ac8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x558AC8u;
    {
        const bool branch_taken_0x558ac8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558ACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558AC8u;
        // 0x558acc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558ac8) {
            ctx->pc = 0x558AFCu;
            goto label_558afc;
        }
    }
    ctx->pc = 0x558AD0u;
label_558ad0:
    // 0x558ad0: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x558ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x558ad4: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x558ad4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558ad8: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x558AD8u;
    SET_GPR_U32(ctx, 31, 0x558AE0u);
    ctx->pc = 0x558ADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558AD8u;
    // 0x558adc: 0x24a556c0  addiu       $a1, $a1, 0x56C0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22208));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x558AD8u, 0x558AE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558AE0u;
label_558ae0:
    // 0x558ae0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x558AE0u;
    {
        const bool branch_taken_0x558ae0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x558AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558AE0u;
        // 0x558ae4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x558ae0) {
            ctx->pc = 0x558AFCu;
            goto label_558afc;
        }
    }
    ctx->pc = 0x558AE8u;
label_558ae8:
    // 0x558ae8: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x558ae8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x558aec: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x558aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x558af0: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x558AF0u;
    SET_GPR_U32(ctx, 31, 0x558AF8u);
    ctx->pc = 0x558AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x558AF0u;
    // 0x558af4: 0x24a556e0  addiu       $a1, $a1, 0x56E0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22240));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x558AF0u, 0x558AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x558AF8u;
label_558af8:
    // 0x558af8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x558af8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_558afc:
    // 0x558afc: 0x3e00008  jr          $ra
    ctx->pc = 0x558AFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x558B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x558AFCu;
        // 0x558b00: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x558AFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x558B04u;
    // 0x558b04: 0x0  nop
    ctx->pc = 0x558b04u;
    // NOP
}
