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

// Function: sub_0081B140
// Address: 0x81b140 - 0x81b1e0
void sub_0081B140_0x81b140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081B140_0x81b140");
#endif

    switch (ctx->pc) {
        case 0x81b16cu: goto label_81b16c;
        case 0x81b180u: goto label_81b180;
        case 0x81b18cu: goto label_81b18c;
        case 0x81b1a0u: goto label_81b1a0;
        case 0x81b1a8u: goto label_81b1a8;
        case 0x81b1b8u: goto label_81b1b8;
        case 0x81b1c4u: goto label_81b1c4;
        default: break;
    }

    ctx->pc = 0x81b140u;

    // 0x81b140: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x81b140u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x81b144: 0x3e00008  jr          $ra
    ctx->pc = 0x81B144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B144u;
        // 0x81b148: 0x8c62e548  lw          $v0, -0x1AB8($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294960456)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B14Cu;
    // 0x81b14c: 0x0  nop
    ctx->pc = 0x81b14cu;
    // NOP
    // 0x81b150: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x81b150u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x81b154: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x81b154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x81b158: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x81b158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x81b15c: 0x10a00019  beqz        $a1, . + 4 + (0x19 << 2)
    ctx->pc = 0x81B15Cu;
    {
        const bool branch_taken_0x81b15c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B15Cu;
        // 0x81b160: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b15c) {
            ctx->pc = 0x81B1C4u;
            goto label_81b1c4;
        }
    }
    ctx->pc = 0x81B164u;
    // 0x81b164: 0xc20c5fe  jal         func_8317F8
    ctx->pc = 0x81B164u;
    SET_GPR_U32(ctx, 31, 0x81B16Cu);
    ctx->pc = 0x81B168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B164u;
    // 0x81b168: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8317F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8317F8u, 0x81B164u, 0x81B16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B16Cu;
label_81b16c:
    // 0x81b16c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81B16Cu;
    {
        const bool branch_taken_0x81b16c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81B170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B16Cu;
        // 0x81b170: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b16c) {
            ctx->pc = 0x81B180u;
            goto label_81b180;
        }
    }
    ctx->pc = 0x81B174u;
    // 0x81b174: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x81b174u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b178: 0xc20c69c  jal         func_831A70
    ctx->pc = 0x81B178u;
    SET_GPR_U32(ctx, 31, 0x81B180u);
    ctx->pc = 0x81B17Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B178u;
    // 0x81b17c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831A70u, 0x81B178u, 0x81B180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B180u;
label_81b180:
    // 0x81b180: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81b180u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b184: 0xc20c634  jal         func_8318D0
    ctx->pc = 0x81B184u;
    SET_GPR_U32(ctx, 31, 0x81B18Cu);
    ctx->pc = 0x81B188u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B184u;
    // 0x81b188: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8318D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8318D0u, 0x81B184u, 0x81B18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B18Cu;
label_81b18c:
    // 0x81b18c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x81B18Cu;
    {
        const bool branch_taken_0x81b18c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B18Cu;
        // 0x81b190: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b18c) {
            ctx->pc = 0x81B1A0u;
            goto label_81b1a0;
        }
    }
    ctx->pc = 0x81B194u;
    // 0x81b194: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x81b194u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b198: 0xc20c69c  jal         func_831A70
    ctx->pc = 0x81B198u;
    SET_GPR_U32(ctx, 31, 0x81B1A0u);
    ctx->pc = 0x81B19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B198u;
    // 0x81b19c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831A70u, 0x81B198u, 0x81B1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B1A0u;
label_81b1a0:
    // 0x81b1a0: 0xc20c9a6  jal         func_832698
    ctx->pc = 0x81B1A0u;
    SET_GPR_U32(ctx, 31, 0x81B1A8u);
    ctx->pc = 0x81B1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B1A0u;
    // 0x81b1a4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x832698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x832698u, 0x81B1A0u, 0x81B1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B1A8u;
label_81b1a8:
    // 0x81b1a8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81b1a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b1ac: 0x2405001e  addiu       $a1, $zero, 0x1E
    ctx->pc = 0x81b1acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x81b1b0: 0xc20c674  jal         func_8319D0
    ctx->pc = 0x81B1B0u;
    SET_GPR_U32(ctx, 31, 0x81B1B8u);
    ctx->pc = 0x81B1B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B1B0u;
    // 0x81b1b4: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8319D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8319D0u, 0x81B1B0u, 0x81B1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B1B8u;
label_81b1b8:
    // 0x81b1b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x81b1b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b1bc: 0xc20c686  jal         func_831A18
    ctx->pc = 0x81B1BCu;
    SET_GPR_U32(ctx, 31, 0x81B1C4u);
    ctx->pc = 0x81B1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B1BCu;
    // 0x81b1c0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x831A18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x831A18u, 0x81B1BCu, 0x81B1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B1C4u;
label_81b1c4:
    // 0x81b1c4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x81b1c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81b1c8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x81b1c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81b1cc: 0x3e00008  jr          $ra
    ctx->pc = 0x81B1CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B1CCu;
        // 0x81b1d0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B1CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B1D4u;
    // 0x81b1d4: 0x0  nop
    ctx->pc = 0x81b1d4u;
    // NOP
    // 0x81b1d8: 0xac4400b8  sw          $a0, 0xB8($v0)
    ctx->pc = 0x81b1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 184), GPR_U32(ctx, 4));
    // 0x81b1dc: 0x0  nop
    ctx->pc = 0x81b1dcu;
    // NOP
}
