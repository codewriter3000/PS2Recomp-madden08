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

// Function: sub_00264898
// Address: 0x264898 - 0x264938
void sub_00264898_0x264898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00264898_0x264898");
#endif

    switch (ctx->pc) {
        case 0x2648c0u: goto label_2648c0;
        default: break;
    }

    ctx->pc = 0x264898u;

    // 0x264898: 0x9383ed68  lbu         $v1, -0x1298($gp)
    ctx->pc = 0x264898u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962536)));
    // 0x26489c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26489cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2648a0: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x2648a0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2648a4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x2648a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2648a8: 0x43400b  movn        $t0, $v0, $v1
    ctx->pc = 0x2648a8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 8, GPR_VEC(ctx, 2));
    // 0x2648ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2648acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2648b0: 0x3c090094  lui         $t1, 0x94
    ctx->pc = 0x2648b0u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)148 << 16));
    // 0x2648b4: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x2648B4u;
    {
        const bool branch_taken_0x2648b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2648B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648B4u;
        // 0x2648b8: 0x3c0a0094  lui         $t2, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2648b4) {
            ctx->pc = 0x2648E8u;
            goto label_2648e8;
        }
    }
    ctx->pc = 0x2648BCu;
    // 0x2648bc: 0x0  nop
    ctx->pc = 0x2648bcu;
    // NOP
label_2648c0:
    // 0x2648c0: 0x2ce200ff  sltiu       $v0, $a3, 0xFF
    ctx->pc = 0x2648c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
    // 0x2648c4: 0x50400018  beql        $v0, $zero, . + 4 + (0x18 << 2)
    ctx->pc = 0x2648C4u;
    {
        const bool branch_taken_0x2648c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2648c4) {
            ctx->pc = 0x2648C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2648C4u;
            // 0x2648c8: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x264928u;
            goto label_264928;
        }
    }
    ctx->pc = 0x2648CCu;
    // 0x2648cc: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x2648ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2648d0: 0x1ca00003  bgtz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x2648D0u;
    {
        const bool branch_taken_0x2648d0 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x2648D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648D0u;
        // 0x2648d4: 0x28a20064  slti        $v0, $a1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)100) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2648d0) {
            ctx->pc = 0x2648E0u;
            goto label_2648e0;
        }
    }
    ctx->pc = 0x2648D8u;
    // 0x2648d8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2648D8u;
    {
        const bool branch_taken_0x2648d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2648DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2648D8u;
        // 0x2648dc: 0x24050063  addiu       $a1, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2648d8) {
            ctx->pc = 0x2648E4u;
            goto label_2648e4;
        }
    }
    ctx->pc = 0x2648E0u;
label_2648e0:
    // 0x2648e0: 0xc2280a  movz        $a1, $a2, $v0
    ctx->pc = 0x2648e0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 6));
label_2648e4:
    // 0x2648e4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x2648e4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_2648e8:
    // 0x2648e8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2648e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2648ec: 0x24a20007  addiu       $v0, $a1, 0x7
    ctx->pc = 0x2648ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7));
    // 0x2648f0: 0x65182a  slt         $v1, $v1, $a1
    ctx->pc = 0x2648f0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x2648f4: 0x252410b0  addiu       $a0, $t1, 0x10B0
    ctx->pc = 0x2648f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 9), 4272));
    // 0x2648f8: 0xa3100b  movn        $v0, $a1, $v1
    ctx->pc = 0x2648f8u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 5));
    // 0x2648fc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x2648fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x264900: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x264900u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x264904: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x264904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x264908: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x264908u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x26490c: 0x90830000  lbu         $v1, 0x0($a0)
    ctx->pc = 0x26490cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x264910: 0xa21023  subu        $v0, $a1, $v0
    ctx->pc = 0x264910u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x264914: 0x461004  sllv        $v0, $a2, $v0
    ctx->pc = 0x264914u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), GPR_U32(ctx, 2) & 0x1F));
    // 0x264918: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x264918u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x26491c: 0x1062ffe8  beq         $v1, $v0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x26491Cu;
    {
        const bool branch_taken_0x26491c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x264920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26491Cu;
        // 0x264920: 0x25430ee8  addiu       $v1, $t2, 0xEE8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 10), 3816));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26491c) {
            ctx->pc = 0x2648C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2648c0;
        }
    }
    ctx->pc = 0x264924u;
    // 0x264924: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x264924u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_264928:
    // 0x264928: 0xac6500b4  sw          $a1, 0xB4($v1)
    ctx->pc = 0x264928u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 180), GPR_U32(ctx, 5));
    // 0x26492c: 0x3e00008  jr          $ra
    ctx->pc = 0x26492Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26492Cu;
        // 0x264930: 0xa380ed69  sb          $zero, -0x1297($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294962537), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26492Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264934u;
    // 0x264934: 0x0  nop
    ctx->pc = 0x264934u;
    // NOP
}
