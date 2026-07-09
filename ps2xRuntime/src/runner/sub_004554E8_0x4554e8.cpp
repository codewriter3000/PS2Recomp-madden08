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

// Function: sub_004554E8
// Address: 0x4554e8 - 0x455590
void sub_004554E8_0x4554e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004554E8_0x4554e8");
#endif

    switch (ctx->pc) {
        case 0x455560u: goto label_455560;
        case 0x455570u: goto label_455570;
        default: break;
    }

    ctx->pc = 0x4554e8u;

    // 0x4554e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4554e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4554ec: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x4554ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x4554f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4554f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4554f4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x4554f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x4554f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4554f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4554fc: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x4554fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x455500: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x455500u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x455504: 0x10820011  beq         $a0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x455504u;
    {
        const bool branch_taken_0x455504 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x455508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455504u;
        // 0x455508: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455504) {
            ctx->pc = 0x45554Cu;
            goto label_45554c;
        }
    }
    ctx->pc = 0x45550Cu;
    // 0x45550c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x45550cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x455510: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x455510u;
    {
        const bool branch_taken_0x455510 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x455510) {
            ctx->pc = 0x455534u;
            goto label_455534;
        }
    }
    ctx->pc = 0x455518u;
    // 0x455518: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x455518u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x45551c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x45551cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x455520: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x455520u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x455524: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x455524u;
    {
        const bool branch_taken_0x455524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x455524) {
            ctx->pc = 0x455528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x455524u;
            // 0x455528: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x455574u;
            goto label_455574;
        }
    }
    ctx->pc = 0x45552Cu;
    // 0x45552c: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x45552Cu;
    {
        const bool branch_taken_0x45552c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45552Cu;
        // 0x455530: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45552c) {
            ctx->pc = 0x455578u;
            goto label_455578;
        }
    }
    ctx->pc = 0x455534u;
label_455534:
    // 0x455534: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x455534u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x455538: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x455538u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x45553c: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x45553Cu;
    {
        const bool branch_taken_0x45553c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x45553c) {
            ctx->pc = 0x455568u;
            goto label_455568;
        }
    }
    ctx->pc = 0x455544u;
    // 0x455544: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x455544u;
    {
        const bool branch_taken_0x455544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455544u;
        // 0x455548: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455544) {
            ctx->pc = 0x455574u;
            goto label_455574;
        }
    }
    ctx->pc = 0x45554Cu;
label_45554c:
    // 0x45554c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x45554cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x455550: 0x8ca60000  lw          $a2, 0x0($a1)
    ctx->pc = 0x455550u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x455554: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x455554u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x455558: 0xc11535a  jal         func_454D68
    ctx->pc = 0x455558u;
    SET_GPR_U32(ctx, 31, 0x455560u);
    ctx->pc = 0x45555Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x455558u;
    // 0x45555c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x454D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454D68u, 0x455558u, 0x455560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455560u;
label_455560:
    // 0x455560: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x455560u;
    {
        const bool branch_taken_0x455560 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x455564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455560u;
        // 0x455564: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x455560) {
            ctx->pc = 0x455578u;
            goto label_455578;
        }
    }
    ctx->pc = 0x455568u;
label_455568:
    // 0x455568: 0xc1153e2  jal         func_454F88
    ctx->pc = 0x455568u;
    SET_GPR_U32(ctx, 31, 0x455570u);
    ctx->pc = 0x454F88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x454F88u, 0x455568u, 0x455570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x455570u;
label_455570:
    // 0x455570: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x455570u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_455574:
    // 0x455574: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x455574u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_455578:
    // 0x455578: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x455578u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x45557c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45557cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x455580: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x455580u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x455584: 0x3e00008  jr          $ra
    ctx->pc = 0x455584u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x455588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x455584u;
        // 0x455588: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x455584u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45558Cu;
    // 0x45558c: 0x0  nop
    ctx->pc = 0x45558cu;
    // NOP
}
