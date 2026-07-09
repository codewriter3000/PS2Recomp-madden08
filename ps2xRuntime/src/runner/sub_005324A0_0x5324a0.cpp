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

// Function: sub_005324A0
// Address: 0x5324a0 - 0x532558
void sub_005324A0_0x5324a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005324A0_0x5324a0");
#endif

    switch (ctx->pc) {
        case 0x5324dcu: goto label_5324dc;
        case 0x5324f4u: goto label_5324f4;
        default: break;
    }

    ctx->pc = 0x5324a0u;

    // 0x5324a0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5324a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5324a4: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5324a4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5324a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5324a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5324ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5324acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5324b0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x5324b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5324b4: 0x10800022  beqz        $a0, . + 4 + (0x22 << 2)
    ctx->pc = 0x5324B4u;
    {
        const bool branch_taken_0x5324b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5324B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5324B4u;
        // 0x5324b8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5324b4) {
            ctx->pc = 0x532540u;
            goto label_532540;
        }
    }
    ctx->pc = 0x5324BCu;
    // 0x5324bc: 0x86030000  lh          $v1, 0x0($s0)
    ctx->pc = 0x5324bcu;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5324c0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x5324c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5324c4: 0x5462001f  bnel        $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5324C4u;
    {
        const bool branch_taken_0x5324c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x5324c4) {
            ctx->pc = 0x5324C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5324C4u;
            // 0x5324c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532544u;
            goto label_532544;
        }
    }
    ctx->pc = 0x5324CCu;
    // 0x5324cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5324ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5324d0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5324d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5324d4: 0xc14c75e  jal         func_531D78
    ctx->pc = 0x5324D4u;
    SET_GPR_U32(ctx, 31, 0x5324DCu);
    ctx->pc = 0x5324D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5324D4u;
    // 0x5324d8: 0x240600ff  addiu       $a2, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x531D78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x531D78u, 0x5324D4u, 0x5324DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5324DCu;
label_5324dc:
    // 0x5324dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5324dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5324e0: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5324e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5324e4: 0x52220017  beql        $s1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x5324E4u;
    {
        const bool branch_taken_0x5324e4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x5324e4) {
            ctx->pc = 0x5324E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5324E4u;
            // 0x5324e8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x532544u;
            goto label_532544;
        }
    }
    ctx->pc = 0x5324ECu;
    // 0x5324ec: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x5324ECu;
    SET_GPR_U32(ctx, 31, 0x5324F4u);
    ctx->pc = 0x5324F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5324ECu;
    // 0x5324f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x5324ECu, 0x5324F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5324F4u;
label_5324f4:
    // 0x5324f4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5324f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5324f8: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x5324f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x5324fc: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x5324fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x532500: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x532500u;
    {
        const bool branch_taken_0x532500 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x532504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x532500u;
        // 0x532504: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x532500) {
            ctx->pc = 0x532524u;
            goto label_532524;
        }
    }
    ctx->pc = 0x532508u;
    // 0x532508: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x532508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x53250c: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x53250cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x532510: 0x8c8300ec  lw          $v1, 0xEC($a0)
    ctx->pc = 0x532510u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x532514: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x532514u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x532518: 0x8c8200f0  lw          $v0, 0xF0($a0)
    ctx->pc = 0x532518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 240)));
    // 0x53251c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x53251Cu;
    {
        const bool branch_taken_0x53251c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x532520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53251Cu;
        // 0x532520: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53251c) {
            ctx->pc = 0x532534u;
            goto label_532534;
        }
    }
    ctx->pc = 0x532524u;
label_532524:
    // 0x532524: 0xa6020000  sh          $v0, 0x0($s0)
    ctx->pc = 0x532524u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x532528: 0x8c8300ec  lw          $v1, 0xEC($a0)
    ctx->pc = 0x532528u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 236)));
    // 0x53252c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x53252cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x532530: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x532530u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_532534:
    // 0x532534: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x532534u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x532538: 0xa2110004  sb          $s1, 0x4($s0)
    ctx->pc = 0x532538u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 4), (uint8_t)GPR_U32(ctx, 17));
    // 0x53253c: 0xa2020005  sb          $v0, 0x5($s0)
    ctx->pc = 0x53253cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 5), (uint8_t)GPR_U32(ctx, 2));
label_532540:
    // 0x532540: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x532540u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_532544:
    // 0x532544: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x532544u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x532548: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x532548u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53254c: 0x3e00008  jr          $ra
    ctx->pc = 0x53254Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x532550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53254Cu;
        // 0x532550: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53254Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x532554u;
    // 0x532554: 0x0  nop
    ctx->pc = 0x532554u;
    // NOP
}
