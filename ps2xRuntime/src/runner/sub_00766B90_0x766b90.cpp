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

// Function: sub_00766B90
// Address: 0x766b90 - 0x766c40
void sub_00766B90_0x766b90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00766B90_0x766b90");
#endif

    switch (ctx->pc) {
        case 0x766bb8u: goto label_766bb8;
        case 0x766bc8u: goto label_766bc8;
        case 0x766bd8u: goto label_766bd8;
        case 0x766be8u: goto label_766be8;
        case 0x766bf8u: goto label_766bf8;
        case 0x766c08u: goto label_766c08;
        case 0x766c18u: goto label_766c18;
        case 0x766c28u: goto label_766c28;
        default: break;
    }

    ctx->pc = 0x766b90u;

    // 0x766b90: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x766b90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x766b94: 0x24050067  addiu       $a1, $zero, 0x67
    ctx->pc = 0x766b94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 103));
    // 0x766b98: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x766b98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x766b9c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x766b9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x766ba0: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x766ba0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x766ba4: 0x2610b8f8  addiu       $s0, $s0, -0x4708
    ctx->pc = 0x766ba4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294949112));
    // 0x766ba8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x766ba8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766bac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x766bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x766bb0: 0xc1d9a4a  jal         func_766928
    ctx->pc = 0x766BB0u;
    SET_GPR_U32(ctx, 31, 0x766BB8u);
    ctx->pc = 0x766BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766BB0u;
    // 0x766bb4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766928u, 0x766BB0u, 0x766BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766BB8u;
label_766bb8:
    // 0x766bb8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766bbc: 0x26060030  addiu       $a2, $s0, 0x30
    ctx->pc = 0x766bbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 48));
    // 0x766bc0: 0xc1d9a4a  jal         func_766928
    ctx->pc = 0x766BC0u;
    SET_GPR_U32(ctx, 31, 0x766BC8u);
    ctx->pc = 0x766BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766BC0u;
    // 0x766bc4: 0x24050068  addiu       $a1, $zero, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766928u, 0x766BC0u, 0x766BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766BC8u;
label_766bc8:
    // 0x766bc8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766bc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766bcc: 0x26060060  addiu       $a2, $s0, 0x60
    ctx->pc = 0x766bccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 96));
    // 0x766bd0: 0xc1d9a4a  jal         func_766928
    ctx->pc = 0x766BD0u;
    SET_GPR_U32(ctx, 31, 0x766BD8u);
    ctx->pc = 0x766BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766BD0u;
    // 0x766bd4: 0x24050069  addiu       $a1, $zero, 0x69 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 105));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766928u, 0x766BD0u, 0x766BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766BD8u;
label_766bd8:
    // 0x766bd8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766bd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766bdc: 0x26060090  addiu       $a2, $s0, 0x90
    ctx->pc = 0x766bdcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 144));
    // 0x766be0: 0xc1d9a4a  jal         func_766928
    ctx->pc = 0x766BE0u;
    SET_GPR_U32(ctx, 31, 0x766BE8u);
    ctx->pc = 0x766BE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766BE0u;
    // 0x766be4: 0x2405006a  addiu       $a1, $zero, 0x6A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766928u, 0x766BE0u, 0x766BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766BE8u;
label_766be8:
    // 0x766be8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766bec: 0x260600c0  addiu       $a2, $s0, 0xC0
    ctx->pc = 0x766becu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 192));
    // 0x766bf0: 0xc1d9a4a  jal         func_766928
    ctx->pc = 0x766BF0u;
    SET_GPR_U32(ctx, 31, 0x766BF8u);
    ctx->pc = 0x766BF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766BF0u;
    // 0x766bf4: 0x2405006b  addiu       $a1, $zero, 0x6B (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 107));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766928u, 0x766BF0u, 0x766BF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766BF8u;
label_766bf8:
    // 0x766bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766bfc: 0x260600f0  addiu       $a2, $s0, 0xF0
    ctx->pc = 0x766bfcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 240));
    // 0x766c00: 0xc1d9a4a  jal         func_766928
    ctx->pc = 0x766C00u;
    SET_GPR_U32(ctx, 31, 0x766C08u);
    ctx->pc = 0x766C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766C00u;
    // 0x766c04: 0x2405006c  addiu       $a1, $zero, 0x6C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 108));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766928u, 0x766C00u, 0x766C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766C08u;
label_766c08:
    // 0x766c08: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766c0c: 0x26060120  addiu       $a2, $s0, 0x120
    ctx->pc = 0x766c0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 288));
    // 0x766c10: 0xc1d9a4a  jal         func_766928
    ctx->pc = 0x766C10u;
    SET_GPR_U32(ctx, 31, 0x766C18u);
    ctx->pc = 0x766C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766C10u;
    // 0x766c14: 0x2405006d  addiu       $a1, $zero, 0x6D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 109));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766928u, 0x766C10u, 0x766C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766C18u;
label_766c18:
    // 0x766c18: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x766c18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x766c1c: 0x26060150  addiu       $a2, $s0, 0x150
    ctx->pc = 0x766c1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x766c20: 0xc1d9a4a  jal         func_766928
    ctx->pc = 0x766C20u;
    SET_GPR_U32(ctx, 31, 0x766C28u);
    ctx->pc = 0x766C24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x766C20u;
    // 0x766c24: 0x2405006e  addiu       $a1, $zero, 0x6E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 110));
    ctx->in_delay_slot = false;
    ctx->pc = 0x766928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x766928u, 0x766C20u, 0x766C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x766C28u;
label_766c28:
    // 0x766c28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x766c28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x766c2c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x766c2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x766c30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x766c30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x766c34: 0x3e00008  jr          $ra
    ctx->pc = 0x766C34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x766C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x766C34u;
        // 0x766c38: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x766C34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x766C3Cu;
    // 0x766c3c: 0x0  nop
    ctx->pc = 0x766c3cu;
    // NOP
}
