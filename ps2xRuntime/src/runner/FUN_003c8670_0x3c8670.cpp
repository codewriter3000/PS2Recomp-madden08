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

// Function: FUN_003c8670
// Address: 0x3c8670 - 0x3c875c
void FUN_003c8670_0x3c8670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c8670_0x3c8670");
#endif

    switch (ctx->pc) {
        case 0x3c8694u: goto label_3c8694;
        case 0x3c8728u: goto label_3c8728;
        case 0x3c8748u: goto label_3c8748;
        default: break;
    }

    ctx->pc = 0x3c8670u;

    // 0x3c8670: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c8670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c8674: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c8674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c8678: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c8678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c867c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c867cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8680: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c8680u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c8684: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c8684u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8688: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c8688u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c868c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3C868Cu;
    SET_GPR_U32(ctx, 31, 0x3C8694u);
    ctx->pc = 0x3C8690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C868Cu;
    // 0x3c8690: 0x8e240058  lw          $a0, 0x58($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3C868Cu, 0x3C8694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8694u;
label_3c8694:
    // 0x3c8694: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x3c8694u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x3c8698: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x3c8698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x3c869c: 0x10400024  beqz        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x3C869Cu;
    {
        const bool branch_taken_0x3c869c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C86A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C869Cu;
        // 0x3c86a0: 0xae200058  sw          $zero, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c869c) {
            ctx->pc = 0x3C8730u;
            goto label_3c8730;
        }
    }
    ctx->pc = 0x3C86A4u;
    // 0x3c86a4: 0x3c020019  lui         $v0, 0x19
    ctx->pc = 0x3c86a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)25 << 16));
    // 0x3c86a8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3c86a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x3c86ac: 0x2442abc0  addiu       $v0, $v0, -0x5440
    ctx->pc = 0x3c86acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945728));
    // 0x3c86b0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x3c86b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x3c86b4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x3c86b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3c86b8: 0x800008  jr          $a0
    ctx->pc = 0x3C86B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x3C86C0u: goto label_3c86c0;
            case 0x3C86D4u: goto label_3c86d4;
            case 0x3C86E8u: goto label_3c86e8;
            case 0x3C86FCu: goto label_3c86fc;
            case 0x3C8710u: goto label_3c8710;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C86B8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x3C86C0u;
label_3c86c0:
    // 0x3c86c0: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c86c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c86c4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c86c4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c86c8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c86c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c86cc: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x3C86CCu;
    {
        const bool branch_taken_0x3c86cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C86D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C86CCu;
        // 0x3c86d0: 0x24a5ab60  addiu       $a1, $a1, -0x54A0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c86cc) {
            ctx->pc = 0x3C8720u;
            goto label_3c8720;
        }
    }
    ctx->pc = 0x3C86D4u;
label_3c86d4:
    // 0x3c86d4: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c86d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c86d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c86d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c86dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c86dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c86e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x3C86E0u;
    {
        const bool branch_taken_0x3c86e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C86E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C86E0u;
        // 0x3c86e4: 0x24a5ab70  addiu       $a1, $a1, -0x5490 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945648));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c86e0) {
            ctx->pc = 0x3C8720u;
            goto label_3c8720;
        }
    }
    ctx->pc = 0x3C86E8u;
label_3c86e8:
    // 0x3c86e8: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c86e8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c86ec: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c86ecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c86f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c86f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c86f4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3C86F4u;
    {
        const bool branch_taken_0x3c86f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C86F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C86F4u;
        // 0x3c86f8: 0x24a5ab80  addiu       $a1, $a1, -0x5480 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945664));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c86f4) {
            ctx->pc = 0x3C8720u;
            goto label_3c8720;
        }
    }
    ctx->pc = 0x3C86FCu;
label_3c86fc:
    // 0x3c86fc: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c86fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8700: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8700u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8704: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c8708: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3C8708u;
    {
        const bool branch_taken_0x3c8708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C870Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8708u;
        // 0x3c870c: 0x24a5ab90  addiu       $a1, $a1, -0x5470 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945680));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8708) {
            ctx->pc = 0x3C8720u;
            goto label_3c8720;
        }
    }
    ctx->pc = 0x3C8710u;
label_3c8710:
    // 0x3c8710: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8714: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8714u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8718: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8718u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c871c: 0x24a5aba0  addiu       $a1, $a1, -0x5460
    ctx->pc = 0x3c871cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945696));
label_3c8720:
    // 0x3c8720: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8720u;
    SET_GPR_U32(ctx, 31, 0x3C8728u);
    ctx->pc = 0x3C8724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8720u;
    // 0x3c8724: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8720u, 0x3C8728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8728u;
label_3c8728:
    // 0x3c8728: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x3C8728u;
    {
        const bool branch_taken_0x3c8728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C872Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8728u;
        // 0x3c872c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c8728) {
            ctx->pc = 0x3C874Cu;
            goto label_3c874c;
        }
    }
    ctx->pc = 0x3C8730u;
label_3c8730:
    // 0x3c8730: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c8730u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c8734: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3c8734u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x3c8738: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3c8738u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c873c: 0x24a5abb0  addiu       $a1, $a1, -0x5450
    ctx->pc = 0x3c873cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945712));
    // 0x3c8740: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x3C8740u;
    SET_GPR_U32(ctx, 31, 0x3C8748u);
    ctx->pc = 0x3C8744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C8740u;
    // 0x3c8744: 0x24c62498  addiu       $a2, $a2, 0x2498 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9368));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3C8740u, 0x3C8748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C8748u;
label_3c8748:
    // 0x3c8748: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c8748u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c874c:
    // 0x3c874c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c874cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c8750: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c8750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c8754: 0x3e00008  jr          $ra
    ctx->pc = 0x3C8754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C8758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C8754u;
        // 0x3c8758: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C8754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C875Cu;
}
