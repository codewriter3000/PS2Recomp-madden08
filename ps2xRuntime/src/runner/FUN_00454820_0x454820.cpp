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

// Function: FUN_00454820
// Address: 0x454820 - 0x4548b0
void FUN_00454820_0x454820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00454820_0x454820");
#endif

    switch (ctx->pc) {
        case 0x4548a4u: goto label_4548a4;
        default: break;
    }

    ctx->pc = 0x454820u;

    // 0x454820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x454820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x454824: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x454824u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x454828: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x454828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x45482c: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x45482cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454830: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x454830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454834: 0x2c620005  sltiu       $v0, $v1, 0x5
    ctx->pc = 0x454834u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x454838: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x454838u;
    {
        const bool branch_taken_0x454838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x45483Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454838u;
        // 0x45483c: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x454838) {
            ctx->pc = 0x454894u;
            goto label_454894;
        }
    }
    ctx->pc = 0x454840u;
    // 0x454840: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x454840u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x454844: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x454844u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x454848: 0x24422380  addiu       $v0, $v0, 0x2380
    ctx->pc = 0x454848u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 9088));
    // 0x45484c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x45484cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x454850: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x454850u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x454854: 0x800008  jr          $a0
    ctx->pc = 0x454854u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x45485Cu: goto label_45485c;
            case 0x454868u: goto label_454868;
            case 0x454874u: goto label_454874;
            case 0x454880u: goto label_454880;
            case 0x45488Cu: goto label_45488c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x454854u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x45485Cu;
label_45485c:
    // 0x45485c: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x45485cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x454860: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x454860u;
    {
        const bool branch_taken_0x454860 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454860u;
        // 0x454864: 0x34a55154  ori         $a1, $a1, 0x5154 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20820);
        ctx->in_delay_slot = false;
        if (branch_taken_0x454860) {
            ctx->pc = 0x454894u;
            goto label_454894;
        }
    }
    ctx->pc = 0x454868u;
label_454868:
    // 0x454868: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x454868u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x45486c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x45486Cu;
    {
        const bool branch_taken_0x45486c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45486Cu;
        // 0x454870: 0x34a55253  ori         $a1, $a1, 0x5253 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21075);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45486c) {
            ctx->pc = 0x454894u;
            goto label_454894;
        }
    }
    ctx->pc = 0x454874u;
label_454874:
    // 0x454874: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x454874u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x454878: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x454878u;
    {
        const bool branch_taken_0x454878 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45487Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454878u;
        // 0x45487c: 0x34a5504e  ori         $a1, $a1, 0x504E (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20558);
        ctx->in_delay_slot = false;
        if (branch_taken_0x454878) {
            ctx->pc = 0x454894u;
            goto label_454894;
        }
    }
    ctx->pc = 0x454880u;
label_454880:
    // 0x454880: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x454880u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x454884: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x454884u;
    {
        const bool branch_taken_0x454884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x454888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x454884u;
        // 0x454888: 0x34a55259  ori         $a1, $a1, 0x5259 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21081);
        ctx->in_delay_slot = false;
        if (branch_taken_0x454884) {
            ctx->pc = 0x454894u;
            goto label_454894;
        }
    }
    ctx->pc = 0x45488Cu;
label_45488c:
    // 0x45488c: 0x3c055241  lui         $a1, 0x5241
    ctx->pc = 0x45488cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21057 << 16));
    // 0x454890: 0x34a55243  ori         $a1, $a1, 0x5243
    ctx->pc = 0x454890u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21059);
label_454894:
    // 0x454894: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x454894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x454898: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x454898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x45489c: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x45489Cu;
    SET_GPR_U32(ctx, 31, 0x4548A4u);
    ctx->pc = 0x4548A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45489Cu;
    // 0x4548a0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x45489Cu, 0x4548A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4548A4u;
label_4548a4:
    // 0x4548a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4548a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4548a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4548A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4548ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4548A8u;
        // 0x4548ac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4548A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4548B0u;
}
