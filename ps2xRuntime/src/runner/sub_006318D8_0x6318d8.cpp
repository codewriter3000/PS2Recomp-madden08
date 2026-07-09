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

// Function: sub_006318D8
// Address: 0x6318d8 - 0x631950
void sub_006318D8_0x6318d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006318D8_0x6318d8");
#endif

    switch (ctx->pc) {
        case 0x63191cu: goto label_63191c;
        default: break;
    }

    ctx->pc = 0x6318d8u;

    // 0x6318d8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6318d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6318dc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6318dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6318e0: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x6318e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6318e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6318e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6318e8: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x6318e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6318ec: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x6318ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x6318f0: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x6318F0u;
    {
        const bool branch_taken_0x6318f0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6318F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6318F0u;
        // 0x6318f4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6318f0) {
            ctx->pc = 0x631900u;
            goto label_631900;
        }
    }
    ctx->pc = 0x6318F8u;
    // 0x6318f8: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x6318f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x6318fc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x6318fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_631900:
    // 0x631900: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x631900u;
    {
        const bool branch_taken_0x631900 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x631904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631900u;
        // 0x631904: 0x8f841438  lw          $a0, 0x1438($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 5176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631900) {
            ctx->pc = 0x631924u;
            goto label_631924;
        }
    }
    ctx->pc = 0x631908u;
    // 0x631908: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x631908u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x63190c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x63190Cu;
    {
        const bool branch_taken_0x63190c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63190c) {
            ctx->pc = 0x631910u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63190Cu;
            // 0x631910: 0x2ca20002  sltiu       $v0, $a1, 0x2 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x631928u;
            goto label_631928;
        }
    }
    ctx->pc = 0x631914u;
    // 0x631914: 0xc113a2a  jal         func_44E8A8
    ctx->pc = 0x631914u;
    SET_GPR_U32(ctx, 31, 0x63191Cu);
    ctx->pc = 0x44E8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44E8A8u, 0x631914u, 0x63191Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63191Cu;
label_63191c:
    // 0x63191c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x63191Cu;
    {
        const bool branch_taken_0x63191c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63191Cu;
        // 0x631920: 0x2102b  sltu        $v0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x63191c) {
            ctx->pc = 0x631940u;
            goto label_631940;
        }
    }
    ctx->pc = 0x631924u;
label_631924:
    // 0x631924: 0x2ca20002  sltiu       $v0, $a1, 0x2
    ctx->pc = 0x631924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_631928:
    // 0x631928: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x631928u;
    {
        const bool branch_taken_0x631928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63192Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631928u;
        // 0x63192c: 0x51880  sll         $v1, $a1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 5), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631928) {
            ctx->pc = 0x631938u;
            goto label_631938;
        }
    }
    ctx->pc = 0x631930u;
    // 0x631930: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x631930u;
    {
        const bool branch_taken_0x631930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x631934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631930u;
        // 0x631934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x631930) {
            ctx->pc = 0x631940u;
            goto label_631940;
        }
    }
    ctx->pc = 0x631938u;
label_631938:
    // 0x631938: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x631938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x63193c: 0x8c620070  lw          $v0, 0x70($v1)
    ctx->pc = 0x63193cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 112)));
label_631940:
    // 0x631940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x631940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x631944: 0x3e00008  jr          $ra
    ctx->pc = 0x631944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x631948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x631944u;
        // 0x631948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x631944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63194Cu;
    // 0x63194c: 0x0  nop
    ctx->pc = 0x63194cu;
    // NOP
}
