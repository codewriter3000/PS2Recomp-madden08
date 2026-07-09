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

// Function: FUN_0045e8b8
// Address: 0x45e8b8 - 0x45e930
void FUN_0045e8b8_0x45e8b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045e8b8_0x45e8b8");
#endif

    switch (ctx->pc) {
        case 0x45e8b8u: goto label_45e8b8;
        case 0x45e8bcu: goto label_45e8bc;
        case 0x45e8c0u: goto label_45e8c0;
        case 0x45e8c4u: goto label_45e8c4;
        case 0x45e8c8u: goto label_45e8c8;
        case 0x45e8ccu: goto label_45e8cc;
        case 0x45e8d0u: goto label_45e8d0;
        case 0x45e8d4u: goto label_45e8d4;
        case 0x45e8d8u: goto label_45e8d8;
        case 0x45e8dcu: goto label_45e8dc;
        case 0x45e8e0u: goto label_45e8e0;
        case 0x45e8e4u: goto label_45e8e4;
        case 0x45e8e8u: goto label_45e8e8;
        case 0x45e8ecu: goto label_45e8ec;
        case 0x45e8f0u: goto label_45e8f0;
        case 0x45e8f4u: goto label_45e8f4;
        case 0x45e8f8u: goto label_45e8f8;
        case 0x45e8fcu: goto label_45e8fc;
        case 0x45e900u: goto label_45e900;
        case 0x45e904u: goto label_45e904;
        case 0x45e908u: goto label_45e908;
        case 0x45e90cu: goto label_45e90c;
        case 0x45e910u: goto label_45e910;
        case 0x45e914u: goto label_45e914;
        case 0x45e918u: goto label_45e918;
        case 0x45e91cu: goto label_45e91c;
        case 0x45e920u: goto label_45e920;
        case 0x45e924u: goto label_45e924;
        case 0x45e928u: goto label_45e928;
        case 0x45e92cu: goto label_45e92c;
        default: break;
    }

    ctx->pc = 0x45e8b8u;

label_45e8b8:
    // 0x45e8b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x45e8b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_45e8bc:
    // 0x45e8bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x45e8bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_45e8c0:
    // 0x45e8c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x45e8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_45e8c4:
    // 0x45e8c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45e8c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45e8c8:
    // 0x45e8c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45e8c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45e8cc:
    // 0x45e8cc: 0xc117a80  jal         func_45EA00
label_45e8d0:
    if (ctx->pc == 0x45E8D0u) {
        ctx->pc = 0x45E8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E8CCu;
        // 0x45e8d0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E8D4u;
        goto label_45e8d4;
    }
    ctx->pc = 0x45E8CCu;
    SET_GPR_U32(ctx, 31, 0x45E8D4u);
    ctx->pc = 0x45E8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E8CCu;
    // 0x45e8d0: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EA00u, 0x45E8CCu, 0x45E8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E8D4u;
label_45e8d4:
    // 0x45e8d4: 0xc117188  jal         func_45C620
label_45e8d8:
    if (ctx->pc == 0x45E8D8u) {
        ctx->pc = 0x45E8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E8D4u;
        // 0x45e8d8: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E8DCu;
        goto label_45e8dc;
    }
    ctx->pc = 0x45E8D4u;
    SET_GPR_U32(ctx, 31, 0x45E8DCu);
    ctx->pc = 0x45E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45E8D4u;
    // 0x45e8d8: 0x32100001  andi        $s0, $s0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45E8D4u, 0x45E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E8DCu;
label_45e8dc:
    // 0x45e8dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45e8dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45e8e0:
    // 0x45e8e0: 0x8e250008  lw          $a1, 0x8($s1)
    ctx->pc = 0x45e8e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_45e8e4:
    // 0x45e8e4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45e8e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45e8e8:
    // 0x45e8e8: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x45e8e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45e8ec:
    // 0x45e8ec: 0xc0f809  jalr        $a2
label_45e8f0:
    if (ctx->pc == 0x45E8F0u) {
        ctx->pc = 0x45E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E8ECu;
        // 0x45e8f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E8F4u;
        goto label_45e8f4;
    }
    ctx->pc = 0x45E8ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x45E8F4u);
        ctx->pc = 0x45E8F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E8ECu;
        // 0x45e8f0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E8ECu, 0x45E8F4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E8F4u;
label_45e8f4:
    // 0x45e8f4: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
label_45e8f8:
    if (ctx->pc == 0x45E8F8u) {
        ctx->pc = 0x45E8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E8F4u;
        // 0x45e8f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E8FCu;
        goto label_45e8fc;
    }
    ctx->pc = 0x45E8F4u;
    {
        const bool branch_taken_0x45e8f4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45E8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E8F4u;
        // 0x45e8f8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45e8f4) {
            ctx->pc = 0x45E920u;
            goto label_45e920;
        }
    }
    ctx->pc = 0x45E8FCu;
label_45e8fc:
    // 0x45e8fc: 0xc117188  jal         func_45C620
label_45e900:
    if (ctx->pc == 0x45E900u) {
        ctx->pc = 0x45E904u;
        goto label_45e904;
    }
    ctx->pc = 0x45E8FCu;
    SET_GPR_U32(ctx, 31, 0x45E904u);
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x45E8FCu, 0x45E904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45E904u;
label_45e904:
    // 0x45e904: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x45e904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_45e908:
    // 0x45e908: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x45e908u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_45e90c:
    // 0x45e90c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x45e90cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_45e910:
    // 0x45e910: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x45e910u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_45e914:
    // 0x45e914: 0xc0f809  jalr        $a2
label_45e918:
    if (ctx->pc == 0x45E918u) {
        ctx->pc = 0x45E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E914u;
        // 0x45e918: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E91Cu;
        goto label_45e91c;
    }
    ctx->pc = 0x45E914u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x45E91Cu);
        ctx->pc = 0x45E918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E914u;
        // 0x45e918: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E914u, 0x45E91Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45E91Cu;
label_45e91c:
    // 0x45e91c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x45e91cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45e920:
    // 0x45e920: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45e920u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_45e924:
    // 0x45e924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45e924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45e928:
    // 0x45e928: 0x3e00008  jr          $ra
label_45e92c:
    if (ctx->pc == 0x45E92Cu) {
        ctx->pc = 0x45E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E928u;
        // 0x45e92c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45E930u;
        goto label_fallthrough_0x45e928;
    }
    ctx->pc = 0x45E928u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45E92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45E928u;
        // 0x45e92c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45E928u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45e928:
    ctx->pc = 0x45E930u;
}
