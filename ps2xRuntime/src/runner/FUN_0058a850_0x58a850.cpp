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

// Function: FUN_0058a850
// Address: 0x58a850 - 0x58a8e0
void FUN_0058a850_0x58a850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058a850_0x58a850");
#endif

    switch (ctx->pc) {
        case 0x58a87cu: goto label_58a87c;
        case 0x58a888u: goto label_58a888;
        case 0x58a890u: goto label_58a890;
        case 0x58a8b0u: goto label_58a8b0;
        case 0x58a8c8u: goto label_58a8c8;
        default: break;
    }

    ctx->pc = 0x58a850u;

    // 0x58a850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58a850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x58a854: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58a854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x58a858: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58a858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x58a85c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58a85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58a864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x58a864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a868: 0xae200f18  sw          $zero, 0xF18($s1)
    ctx->pc = 0x58a868u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3864), GPR_U32(ctx, 0));
    // 0x58a86c: 0xae200f1c  sw          $zero, 0xF1C($s1)
    ctx->pc = 0x58a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3868), GPR_U32(ctx, 0));
    // 0x58a870: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x58a870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x58a874: 0xc16077a  jal         func_581DE8
    ctx->pc = 0x58A874u;
    SET_GPR_U32(ctx, 31, 0x58A87Cu);
    ctx->pc = 0x58A878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A874u;
    // 0x58a878: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x58A874u, 0x58A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A87Cu;
label_58a87c:
    // 0x58a87c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58a87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a880: 0xc1dbc36  jal         func_76F0D8
    ctx->pc = 0x58A880u;
    SET_GPR_U32(ctx, 31, 0x58A888u);
    ctx->pc = 0x58A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A880u;
    // 0x58a884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76F0D8u, 0x58A880u, 0x58A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A888u;
label_58a888:
    // 0x58a888: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x58A888u;
    SET_GPR_U32(ctx, 31, 0x58A890u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x58A888u, 0x58A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A890u;
label_58a890:
    // 0x58a890: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x58A890u;
    {
        const bool branch_taken_0x58a890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A890u;
        // 0x58a894: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a890) {
            ctx->pc = 0x58A8D0u;
            goto label_58a8d0;
        }
    }
    ctx->pc = 0x58A898u;
    // 0x58a898: 0x92220f79  lbu         $v0, 0xF79($s1)
    ctx->pc = 0x58a898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3961)));
    // 0x58a89c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x58A89Cu;
    {
        const bool branch_taken_0x58a89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58a89c) {
            ctx->pc = 0x58A8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58A89Cu;
            // 0x58a8a0: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58A8D4u;
            goto label_58a8d4;
        }
    }
    ctx->pc = 0x58A8A4u;
    // 0x58a8a4: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x58a8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x58a8a8: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x58A8A8u;
    SET_GPR_U32(ctx, 31, 0x58A8B0u);
    ctx->pc = 0x58A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A8A8u;
    // 0x58a8ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x58A8A8u, 0x58A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A8B0u;
label_58a8b0:
    // 0x58a8b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a8b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58a8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58a8b8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x58a8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x58a8bc: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x58a8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x58a8c0: 0xc123604  jal         func_48D810
    ctx->pc = 0x58A8C0u;
    SET_GPR_U32(ctx, 31, 0x58A8C8u);
    ctx->pc = 0x58A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A8C0u;
    // 0x58a8c4: 0x24080028  addiu       $t0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D810u, 0x58A8C0u, 0x58A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A8C8u;
label_58a8c8:
    // 0x58a8c8: 0xae220f20  sw          $v0, 0xF20($s1)
    ctx->pc = 0x58a8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3872), GPR_U32(ctx, 2));
    // 0x58a8cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58a8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_58a8d0:
    // 0x58a8d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58a8d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58a8d4:
    // 0x58a8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58a8d8: 0x3e00008  jr          $ra
    ctx->pc = 0x58A8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A8D8u;
        // 0x58a8dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A8E0u;
}
