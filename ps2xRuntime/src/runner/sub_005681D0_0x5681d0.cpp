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

// Function: sub_005681D0
// Address: 0x5681d0 - 0x568270
void sub_005681D0_0x5681d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005681D0_0x5681d0");
#endif

    switch (ctx->pc) {
        case 0x5681e4u: goto label_5681e4;
        case 0x5681ecu: goto label_5681ec;
        case 0x5681f4u: goto label_5681f4;
        case 0x56820cu: goto label_56820c;
        case 0x568228u: goto label_568228;
        case 0x56823cu: goto label_56823c;
        case 0x568244u: goto label_568244;
        case 0x56824cu: goto label_56824c;
        case 0x568254u: goto label_568254;
        case 0x56825cu: goto label_56825c;
        default: break;
    }

    ctx->pc = 0x5681d0u;

    // 0x5681d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5681d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5681d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5681d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5681d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5681d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5681dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5681DCu;
    SET_GPR_U32(ctx, 31, 0x5681E4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5681DCu, 0x5681E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5681E4u;
label_5681e4:
    // 0x5681e4: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x5681E4u;
    SET_GPR_U32(ctx, 31, 0x5681ECu);
    ctx->pc = 0x5681E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5681E4u;
    // 0x5681e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x5681E4u, 0x5681ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5681ECu;
label_5681ec:
    // 0x5681ec: 0xc1513fc  jal         func_544FF0
    ctx->pc = 0x5681ECu;
    SET_GPR_U32(ctx, 31, 0x5681F4u);
    ctx->pc = 0x544FF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544FF0u, 0x5681ECu, 0x5681F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5681F4u;
label_5681f4:
    // 0x5681f4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5681f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5681f8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5681f8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5681fc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5681FCu;
    {
        const bool branch_taken_0x5681fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x568200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5681FCu;
        // 0x568200: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5681fc) {
            ctx->pc = 0x568214u;
            goto label_568214;
        }
    }
    ctx->pc = 0x568204u;
    // 0x568204: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x568204u;
    SET_GPR_U32(ctx, 31, 0x56820Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x568204u, 0x56820Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56820Cu;
label_56820c:
    // 0x56820c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56820Cu;
    {
        const bool branch_taken_0x56820c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x568210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56820Cu;
        // 0x568210: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x56820c) {
            ctx->pc = 0x568218u;
            goto label_568218;
        }
    }
    ctx->pc = 0x568214u;
label_568214:
    // 0x568214: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x568214u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_568218:
    // 0x568218: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x568218u;
    {
        const bool branch_taken_0x568218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x568218) {
            ctx->pc = 0x568244u;
            goto label_568244;
        }
    }
    ctx->pc = 0x568220u;
    // 0x568220: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x568220u;
    SET_GPR_U32(ctx, 31, 0x568228u);
    ctx->pc = 0x568224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568220u;
    // 0x568224: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x568220u, 0x568228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568228u;
label_568228:
    // 0x568228: 0x3c060090  lui         $a2, 0x90
    ctx->pc = 0x568228u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)144 << 16));
    // 0x56822c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x56822cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568230: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x568230u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x568234: 0xc168374  jal         func_5A0DD0
    ctx->pc = 0x568234u;
    SET_GPR_U32(ctx, 31, 0x56823Cu);
    ctx->pc = 0x568238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568234u;
    // 0x568238: 0x24c66f30  addiu       $a2, $a2, 0x6F30 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0DD0u, 0x568234u, 0x56823Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56823Cu;
label_56823c:
    // 0x56823c: 0xc173110  jal         func_5CC440
    ctx->pc = 0x56823Cu;
    SET_GPR_U32(ctx, 31, 0x568244u);
    ctx->pc = 0x568240u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56823Cu;
    // 0x568240: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC440u, 0x56823Cu, 0x568244u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568244u;
label_568244:
    // 0x568244: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x568244u;
    SET_GPR_U32(ctx, 31, 0x56824Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x568244u, 0x56824Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56824Cu;
label_56824c:
    // 0x56824c: 0xc16858a  jal         func_5A1628
    ctx->pc = 0x56824Cu;
    SET_GPR_U32(ctx, 31, 0x568254u);
    ctx->pc = 0x568250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56824Cu;
    // 0x568250: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1628u, 0x56824Cu, 0x568254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x568254u;
label_568254:
    // 0x568254: 0xc16858a  jal         func_5A1628
    ctx->pc = 0x568254u;
    SET_GPR_U32(ctx, 31, 0x56825Cu);
    ctx->pc = 0x568258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x568254u;
    // 0x568258: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A1628u, 0x568254u, 0x56825Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56825Cu;
label_56825c:
    // 0x56825c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x56825cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x568260: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x568260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x568264: 0x3e00008  jr          $ra
    ctx->pc = 0x568264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x568268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x568264u;
        // 0x568268: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x568264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56826Cu;
    // 0x56826c: 0x0  nop
    ctx->pc = 0x56826cu;
    // NOP
}
