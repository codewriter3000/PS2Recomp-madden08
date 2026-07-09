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

// Function: sub_006196C0
// Address: 0x6196c0 - 0x619748
void sub_006196C0_0x6196c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006196C0_0x6196c0");
#endif

    switch (ctx->pc) {
        case 0x6196dcu: goto label_6196dc;
        case 0x6196fcu: goto label_6196fc;
        case 0x619720u: goto label_619720;
        case 0x619728u: goto label_619728;
        case 0x619730u: goto label_619730;
        case 0x619738u: goto label_619738;
        default: break;
    }

    ctx->pc = 0x6196c0u;

    // 0x6196c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6196c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6196c4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6196c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6196c8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x6196c8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x6196cc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6196CCu;
    {
        const bool branch_taken_0x6196cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6196D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6196CCu;
        // 0x6196d0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6196cc) {
            ctx->pc = 0x6196E4u;
            goto label_6196e4;
        }
    }
    ctx->pc = 0x6196D4u;
    // 0x6196d4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x6196D4u;
    SET_GPR_U32(ctx, 31, 0x6196DCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x6196D4u, 0x6196DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6196DCu;
label_6196dc:
    // 0x6196dc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6196DCu;
    {
        const bool branch_taken_0x6196dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6196E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6196DCu;
        // 0x6196e0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6196dc) {
            ctx->pc = 0x6196ECu;
            goto label_6196ec;
        }
    }
    ctx->pc = 0x6196E4u;
label_6196e4:
    // 0x6196e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6196e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6196e8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x6196e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_6196ec:
    // 0x6196ec: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x6196ECu;
    {
        const bool branch_taken_0x6196ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6196F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6196ECu;
        // 0x6196f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6196ec) {
            ctx->pc = 0x61973Cu;
            goto label_61973c;
        }
    }
    ctx->pc = 0x6196F4u;
    // 0x6196f4: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x6196F4u;
    SET_GPR_U32(ctx, 31, 0x6196FCu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x6196F4u, 0x6196FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6196FCu;
label_6196fc:
    // 0x6196fc: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x6196fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x619700: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x619700u;
    {
        const bool branch_taken_0x619700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x619704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x619700u;
        // 0x619704: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x619700) {
            ctx->pc = 0x61973Cu;
            goto label_61973c;
        }
    }
    ctx->pc = 0x619708u;
    // 0x619708: 0x8f829c78  lw          $v0, -0x6388($gp)
    ctx->pc = 0x619708u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941816)));
    // 0x61970c: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x61970cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x619710: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x619710u;
    {
        const bool branch_taken_0x619710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x619710) {
            ctx->pc = 0x61973Cu;
            goto label_61973c;
        }
    }
    ctx->pc = 0x619718u;
    // 0x619718: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x619718u;
    SET_GPR_U32(ctx, 31, 0x619720u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x619718u, 0x619720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619720u;
label_619720:
    // 0x619720: 0xc186550  jal         func_619540
    ctx->pc = 0x619720u;
    SET_GPR_U32(ctx, 31, 0x619728u);
    ctx->pc = 0x619724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619720u;
    // 0x619724: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619540u, 0x619720u, 0x619728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619728u;
label_619728:
    // 0x619728: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x619728u;
    SET_GPR_U32(ctx, 31, 0x619730u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x619728u, 0x619730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619730u;
label_619730:
    // 0x619730: 0xc186550  jal         func_619540
    ctx->pc = 0x619730u;
    SET_GPR_U32(ctx, 31, 0x619738u);
    ctx->pc = 0x619734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x619730u;
    // 0x619734: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619540u, 0x619730u, 0x619738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x619738u;
label_619738:
    // 0x619738: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x619738u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_61973c:
    // 0x61973c: 0x3e00008  jr          $ra
    ctx->pc = 0x61973Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x619740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61973Cu;
        // 0x619740: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61973Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x619744u;
    // 0x619744: 0x0  nop
    ctx->pc = 0x619744u;
    // NOP
}
