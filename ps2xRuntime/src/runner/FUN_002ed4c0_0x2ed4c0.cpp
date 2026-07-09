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

// Function: FUN_002ed4c0
// Address: 0x2ed4c0 - 0x2ed54c
void FUN_002ed4c0_0x2ed4c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ed4c0_0x2ed4c0");
#endif

    switch (ctx->pc) {
        case 0x2ed4c0u: goto label_2ed4c0;
        case 0x2ed4c4u: goto label_2ed4c4;
        case 0x2ed4c8u: goto label_2ed4c8;
        case 0x2ed4ccu: goto label_2ed4cc;
        case 0x2ed4d0u: goto label_2ed4d0;
        case 0x2ed4d4u: goto label_2ed4d4;
        case 0x2ed4d8u: goto label_2ed4d8;
        case 0x2ed4dcu: goto label_2ed4dc;
        case 0x2ed4e0u: goto label_2ed4e0;
        case 0x2ed4e4u: goto label_2ed4e4;
        case 0x2ed4e8u: goto label_2ed4e8;
        case 0x2ed4ecu: goto label_2ed4ec;
        case 0x2ed4f0u: goto label_2ed4f0;
        case 0x2ed4f4u: goto label_2ed4f4;
        case 0x2ed4f8u: goto label_2ed4f8;
        case 0x2ed4fcu: goto label_2ed4fc;
        case 0x2ed500u: goto label_2ed500;
        case 0x2ed504u: goto label_2ed504;
        case 0x2ed508u: goto label_2ed508;
        case 0x2ed50cu: goto label_2ed50c;
        case 0x2ed510u: goto label_2ed510;
        case 0x2ed514u: goto label_2ed514;
        case 0x2ed518u: goto label_2ed518;
        case 0x2ed51cu: goto label_2ed51c;
        case 0x2ed520u: goto label_2ed520;
        case 0x2ed524u: goto label_2ed524;
        case 0x2ed528u: goto label_2ed528;
        case 0x2ed52cu: goto label_2ed52c;
        case 0x2ed530u: goto label_2ed530;
        case 0x2ed534u: goto label_2ed534;
        case 0x2ed538u: goto label_2ed538;
        case 0x2ed53cu: goto label_2ed53c;
        case 0x2ed540u: goto label_2ed540;
        case 0x2ed544u: goto label_2ed544;
        case 0x2ed548u: goto label_2ed548;
        default: break;
    }

    ctx->pc = 0x2ed4c0u;

label_2ed4c0:
    // 0x2ed4c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ed4c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ed4c4:
    // 0x2ed4c4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ed4c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ed4c8:
    // 0x2ed4c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ed4c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ed4cc:
    // 0x2ed4cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ed4ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ed4d0:
    // 0x2ed4d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ed4d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ed4d4:
    // 0x2ed4d4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ed4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed4d8:
    // 0x2ed4d8: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ed4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ed4dc:
    // 0x2ed4dc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ed4dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ed4e0:
    // 0x2ed4e0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed4e4:
    // 0x2ed4e4: 0x8c50fffc  lw          $s0, -0x4($v0)
    ctx->pc = 0x2ed4e4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ed4e8:
    // 0x2ed4e8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x2ed4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ed4ec:
    // 0x2ed4ec: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2ed4ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2ed4f0:
    // 0x2ed4f0: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x2ed4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2ed4f4:
    // 0x2ed4f4: 0x40f809  jalr        $v0
label_2ed4f8:
    if (ctx->pc == 0x2ED4F8u) {
        ctx->pc = 0x2ED4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4F4u;
        // 0x2ed4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED4FCu;
        goto label_2ed4fc;
    }
    ctx->pc = 0x2ED4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ED4FCu);
        ctx->pc = 0x2ED4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED4F4u;
        // 0x2ed4f8: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED4F4u, 0x2ED4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED4FCu;
label_2ed4fc:
    // 0x2ed4fc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ed4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed500:
    // 0x2ed500: 0x1840000d  blez        $v0, . + 4 + (0xD << 2)
label_2ed504:
    if (ctx->pc == 0x2ED504u) {
        ctx->pc = 0x2ED504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED500u;
        // 0x2ed504: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED508u;
        goto label_2ed508;
    }
    ctx->pc = 0x2ED500u;
    {
        const bool branch_taken_0x2ed500 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2ED504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED500u;
        // 0x2ed504: 0xae300054  sw          $s0, 0x54($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 84), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ed500) {
            ctx->pc = 0x2ED538u;
            goto label_2ed538;
        }
    }
    ctx->pc = 0x2ED508u;
label_2ed508:
    // 0x2ed508: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ed508u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ed50c:
    // 0x2ed50c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ed50cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ed510:
    // 0x2ed510: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ed510u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ed514:
    // 0x2ed514: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ed514u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ed518:
    // 0x2ed518: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ed518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ed51c:
    // 0x2ed51c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ed51cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ed520:
    // 0x2ed520: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ed520u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ed524:
    // 0x2ed524: 0xa0f809  jalr        $a1
label_2ed528:
    if (ctx->pc == 0x2ED528u) {
        ctx->pc = 0x2ED528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED524u;
        // 0x2ed528: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED52Cu;
        goto label_2ed52c;
    }
    ctx->pc = 0x2ED524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ED52Cu);
        ctx->pc = 0x2ED528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED524u;
        // 0x2ed528: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED524u, 0x2ED52Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ED52Cu;
label_2ed52c:
    // 0x2ed52c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ed52cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ed530:
    // 0x2ed530: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ed530u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ed534:
    // 0x2ed534: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ed534u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2ed538:
    // 0x2ed538: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ed538u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ed53c:
    // 0x2ed53c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ed53cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ed540:
    // 0x2ed540: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ed540u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ed544:
    // 0x2ed544: 0x3e00008  jr          $ra
label_2ed548:
    if (ctx->pc == 0x2ED548u) {
        ctx->pc = 0x2ED548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED544u;
        // 0x2ed548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ED54Cu;
        goto label_fallthrough_0x2ed544;
    }
    ctx->pc = 0x2ED544u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ED548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ED544u;
        // 0x2ed548: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ED544u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ed544:
    ctx->pc = 0x2ED54Cu;
}
