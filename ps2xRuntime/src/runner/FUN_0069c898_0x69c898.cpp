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

// Function: FUN_0069c898
// Address: 0x69c898 - 0x69c918
void FUN_0069c898_0x69c898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0069c898_0x69c898");
#endif

    switch (ctx->pc) {
        case 0x69c8acu: goto label_69c8ac;
        case 0x69c8c0u: goto label_69c8c0;
        case 0x69c8c8u: goto label_69c8c8;
        case 0x69c8dcu: goto label_69c8dc;
        case 0x69c8ecu: goto label_69c8ec;
        case 0x69c8f4u: goto label_69c8f4;
        case 0x69c908u: goto label_69c908;
        default: break;
    }

    ctx->pc = 0x69c898u;

    // 0x69c898: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69c898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69c89c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69c89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69c8a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69c8a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69c8a4: 0xc1a76a8  jal         func_69DAA0
    ctx->pc = 0x69C8A4u;
    SET_GPR_U32(ctx, 31, 0x69C8ACu);
    ctx->pc = 0x69DAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69DAA0u, 0x69C8A4u, 0x69C8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C8ACu;
label_69c8ac:
    // 0x69c8ac: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x69c8acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x69c8b0: 0x1443000c  bne         $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x69C8B0u;
    {
        const bool branch_taken_0x69c8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x69c8b0) {
            ctx->pc = 0x69C8E4u;
            goto label_69c8e4;
        }
    }
    ctx->pc = 0x69C8B8u;
    // 0x69c8b8: 0xc1a96ac  jal         func_6A5AB0
    ctx->pc = 0x69C8B8u;
    SET_GPR_U32(ctx, 31, 0x69C8C0u);
    ctx->pc = 0x6A5AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AB0u, 0x69C8B8u, 0x69C8C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C8C0u;
label_69c8c0:
    // 0x69c8c0: 0xc1a96ae  jal         func_6A5AB8
    ctx->pc = 0x69C8C0u;
    SET_GPR_U32(ctx, 31, 0x69C8C8u);
    ctx->pc = 0x69C8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C8C0u;
    // 0x69c8c4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5AB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5AB8u, 0x69C8C0u, 0x69C8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C8C8u;
label_69c8c8:
    // 0x69c8c8: 0x1020c0  sll         $a0, $s0, 3
    ctx->pc = 0x69c8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x69c8cc: 0x902021  addu        $a0, $a0, $s0
    ctx->pc = 0x69c8ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x69c8d0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69c8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69c8d4: 0xc1a96cc  jal         func_6A5B30
    ctx->pc = 0x69C8D4u;
    SET_GPR_U32(ctx, 31, 0x69C8DCu);
    ctx->pc = 0x69C8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C8D4u;
    // 0x69c8d8: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6A5B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6A5B30u, 0x69C8D4u, 0x69C8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C8DCu;
label_69c8dc:
    // 0x69c8dc: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x69C8DCu;
    {
        const bool branch_taken_0x69c8dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69C8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C8DCu;
        // 0x69c8e0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69c8dc) {
            ctx->pc = 0x69C90Cu;
            goto label_69c90c;
        }
    }
    ctx->pc = 0x69C8E4u;
label_69c8e4:
    // 0x69c8e4: 0xc08d2f4  jal         func_234BD0
    ctx->pc = 0x69C8E4u;
    SET_GPR_U32(ctx, 31, 0x69C8ECu);
    ctx->pc = 0x234BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD0u, 0x69C8E4u, 0x69C8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C8ECu;
label_69c8ec:
    // 0x69c8ec: 0xc08d2f6  jal         func_234BD8
    ctx->pc = 0x69C8ECu;
    SET_GPR_U32(ctx, 31, 0x69C8F4u);
    ctx->pc = 0x69C8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C8ECu;
    // 0x69c8f0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x234BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x234BD8u, 0x69C8ECu, 0x69C8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C8F4u;
label_69c8f4:
    // 0x69c8f4: 0x102100  sll         $a0, $s0, 4
    ctx->pc = 0x69c8f4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 4));
    // 0x69c8f8: 0x902023  subu        $a0, $a0, $s0
    ctx->pc = 0x69c8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x69c8fc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69c8fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69c900: 0xc11be72  jal         func_46F9C8
    ctx->pc = 0x69C900u;
    SET_GPR_U32(ctx, 31, 0x69C908u);
    ctx->pc = 0x69C904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69C900u;
    // 0x69c904: 0x3084ffff  andi        $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C8u, 0x69C900u, 0x69C908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69C908u;
label_69c908:
    // 0x69c908: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69c908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_69c90c:
    // 0x69c90c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69c90cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69c910: 0x3e00008  jr          $ra
    ctx->pc = 0x69C910u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69C914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69C910u;
        // 0x69c914: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69C910u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69C918u;
}
