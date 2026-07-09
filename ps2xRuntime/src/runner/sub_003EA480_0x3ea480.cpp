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

// Function: sub_003EA480
// Address: 0x3ea480 - 0x3ea4f8
void sub_003EA480_0x3ea480(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EA480_0x3ea480");
#endif

    switch (ctx->pc) {
        case 0x3ea4b4u: goto label_3ea4b4;
        case 0x3ea4dcu: goto label_3ea4dc;
        default: break;
    }

    ctx->pc = 0x3ea480u;

    // 0x3ea480: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ea480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ea484: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x3ea484u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x3ea488: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ea488u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ea48c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ea48cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ea490: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ea490u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea494: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ea494u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ea498: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x3ea498u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x3ea49c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA49Cu;
    {
        const bool branch_taken_0x3ea49c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x3EA4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA49Cu;
        // 0x3ea4a0: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea49c) {
            ctx->pc = 0x3EA4ACu;
            goto label_3ea4ac;
        }
    }
    ctx->pc = 0x3EA4A4u;
    // 0x3ea4a4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x3EA4A4u;
    {
        const bool branch_taken_0x3ea4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA4A4u;
        // 0x3ea4a8: 0x2402ff92  addiu       $v0, $zero, -0x6E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967186));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea4a4) {
            ctx->pc = 0x3EA4E0u;
            goto label_3ea4e0;
        }
    }
    ctx->pc = 0x3EA4ACu;
label_3ea4ac:
    // 0x3ea4ac: 0xc0fa7a4  jal         func_3E9E90
    ctx->pc = 0x3EA4ACu;
    SET_GPR_U32(ctx, 31, 0x3EA4B4u);
    ctx->pc = 0x3EA4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA4ACu;
    // 0x3ea4b0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9E90u, 0x3EA4ACu, 0x3EA4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA4B4u;
label_3ea4b4:
    // 0x3ea4b4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3ea4b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ea4b8: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EA4B8u;
    {
        const bool branch_taken_0x3ea4b8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA4B8u;
        // 0x3ea4bc: 0x111027  nor         $v0, $zero, $s1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea4b8) {
            ctx->pc = 0x3EA4DCu;
            goto label_3ea4dc;
        }
    }
    ctx->pc = 0x3EA4C0u;
    // 0x3ea4c0: 0x9483000a  lhu         $v1, 0xA($a0)
    ctx->pc = 0x3ea4c0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 10)));
    // 0x3ea4c4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x3ea4c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x3ea4c8: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x3ea4c8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x3ea4cc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EA4CCu;
    {
        const bool branch_taken_0x3ea4cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EA4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA4CCu;
        // 0x3ea4d0: 0xa482000a  sh          $v0, 0xA($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ea4cc) {
            ctx->pc = 0x3EA4DCu;
            goto label_3ea4dc;
        }
    }
    ctx->pc = 0x3EA4D4u;
    // 0x3ea4d4: 0xc0f9ab2  jal         func_3E6AC8
    ctx->pc = 0x3EA4D4u;
    SET_GPR_U32(ctx, 31, 0x3EA4DCu);
    ctx->pc = 0x3EA4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EA4D4u;
    // 0x3ea4d8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6AC8u, 0x3EA4D4u, 0x3EA4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EA4DCu;
label_3ea4dc:
    // 0x3ea4dc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3ea4dcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3ea4e0:
    // 0x3ea4e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ea4e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ea4e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ea4e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ea4e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ea4e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ea4ec: 0x3e00008  jr          $ra
    ctx->pc = 0x3EA4ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EA4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EA4ECu;
        // 0x3ea4f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EA4ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EA4F4u;
    // 0x3ea4f4: 0x0  nop
    ctx->pc = 0x3ea4f4u;
    // NOP
}
