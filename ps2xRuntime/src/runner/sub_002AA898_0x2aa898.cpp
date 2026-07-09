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

// Function: sub_002AA898
// Address: 0x2aa898 - 0x2aa950
void sub_002AA898_0x2aa898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002AA898_0x2aa898");
#endif

    switch (ctx->pc) {
        case 0x2aa8c8u: goto label_2aa8c8;
        case 0x2aa900u: goto label_2aa900;
        case 0x2aa914u: goto label_2aa914;
        case 0x2aa91cu: goto label_2aa91c;
        case 0x2aa924u: goto label_2aa924;
        case 0x2aa92cu: goto label_2aa92c;
        default: break;
    }

    ctx->pc = 0x2aa898u;

    // 0x2aa898: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2aa898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x2aa89c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2aa89cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x2aa8a0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2aa8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x2aa8a4: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2aa8a4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa8a8: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2aa8a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x2aa8ac: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x2aa8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa8b0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2aa8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2aa8b4: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2aa8b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa8b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2aa8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2aa8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2aa8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2aa8c0: 0xc0aa9ec  jal         func_2AA7B0
    ctx->pc = 0x2AA8C0u;
    SET_GPR_U32(ctx, 31, 0x2AA8C8u);
    ctx->pc = 0x2AA8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA8C0u;
    // 0x2aa8c4: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA7B0u, 0x2AA8C0u, 0x2AA8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA8C8u;
label_2aa8c8:
    // 0x2aa8c8: 0x6000012  bltz        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x2AA8C8u;
    {
        const bool branch_taken_0x2aa8c8 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2AA8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA8C8u;
        // 0x2aa8cc: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa8c8) {
            ctx->pc = 0x2AA914u;
            goto label_2aa914;
        }
    }
    ctx->pc = 0x2AA8D0u;
    // 0x2aa8d0: 0x2a020009  slti        $v0, $s0, 0x9
    ctx->pc = 0x2aa8d0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x2aa8d4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2AA8D4u;
    {
        const bool branch_taken_0x2aa8d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2AA8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA8D4u;
        // 0x2aa8d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa8d4) {
            ctx->pc = 0x2AA8F0u;
            goto label_2aa8f0;
        }
    }
    ctx->pc = 0x2AA8DCu;
    // 0x2aa8dc: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x2aa8dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x2aa8e0: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x2AA8E0u;
    {
        const bool branch_taken_0x2aa8e0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x2AA8E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA8E0u;
        // 0x2aa8e4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2aa8e0) {
            ctx->pc = 0x2AA908u;
            goto label_2aa908;
        }
    }
    ctx->pc = 0x2AA8E8u;
    // 0x2aa8e8: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2AA8E8u;
    {
        const bool branch_taken_0x2aa8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa8e8) {
            ctx->pc = 0x2AA914u;
            goto label_2aa914;
        }
    }
    ctx->pc = 0x2AA8F0u;
label_2aa8f0:
    // 0x2aa8f0: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2aa8f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa8f4: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x2aa8f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa8f8: 0xc0aa8e2  jal         func_2AA388
    ctx->pc = 0x2AA8F8u;
    SET_GPR_U32(ctx, 31, 0x2AA900u);
    ctx->pc = 0x2AA8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA8F8u;
    // 0x2aa8fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA388u, 0x2AA8F8u, 0x2AA900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA900u;
label_2aa900:
    // 0x2aa900: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x2AA900u;
    {
        const bool branch_taken_0x2aa900 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x2aa900) {
            ctx->pc = 0x2AA914u;
            goto label_2aa914;
        }
    }
    ctx->pc = 0x2AA908u;
label_2aa908:
    // 0x2aa908: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2aa908u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2aa90c: 0xc0aa85c  jal         func_2AA170
    ctx->pc = 0x2AA90Cu;
    SET_GPR_U32(ctx, 31, 0x2AA914u);
    ctx->pc = 0x2AA910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA90Cu;
    // 0x2aa910: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA170u, 0x2AA90Cu, 0x2AA914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA914u;
label_2aa914:
    // 0x2aa914: 0xc097c3e  jal         func_25F0F8
    ctx->pc = 0x2AA914u;
    SET_GPR_U32(ctx, 31, 0x2AA91Cu);
    ctx->pc = 0x2AA918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA914u;
    // 0x2aa918: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F0F8u, 0x2AA914u, 0x2AA91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA91Cu;
label_2aa91c:
    // 0x2aa91c: 0xc0aa91a  jal         func_2AA468
    ctx->pc = 0x2AA91Cu;
    SET_GPR_U32(ctx, 31, 0x2AA924u);
    ctx->pc = 0x2AA920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA91Cu;
    // 0x2aa920: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AA468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AA468u, 0x2AA91Cu, 0x2AA924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA924u;
label_2aa924:
    // 0x2aa924: 0xc097c40  jal         func_25F100
    ctx->pc = 0x2AA924u;
    SET_GPR_U32(ctx, 31, 0x2AA92Cu);
    ctx->pc = 0x2AA928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AA924u;
    // 0x2aa928: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25F100u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F100u, 0x2AA924u, 0x2AA92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AA92Cu;
label_2aa92c:
    // 0x2aa92c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2aa92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2aa930: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2aa930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2aa934: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2aa934u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2aa938: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2aa938u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2aa93c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2aa93cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2aa940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2aa940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2aa944: 0x3e00008  jr          $ra
    ctx->pc = 0x2AA944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AA948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AA944u;
        // 0x2aa948: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AA944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AA94Cu;
    // 0x2aa94c: 0x0  nop
    ctx->pc = 0x2aa94cu;
    // NOP
}
