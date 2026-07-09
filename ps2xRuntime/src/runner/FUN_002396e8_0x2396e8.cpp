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

// Function: FUN_002396e8
// Address: 0x2396e8 - 0x239778
void FUN_002396e8_0x2396e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002396e8_0x2396e8");
#endif

    switch (ctx->pc) {
        case 0x239714u: goto label_239714;
        case 0x239734u: goto label_239734;
        case 0x239750u: goto label_239750;
        case 0x239760u: goto label_239760;
        default: break;
    }

    ctx->pc = 0x2396e8u;

    // 0x2396e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2396e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2396ec: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x2396ecu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x2396f0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x2396f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x2396f4: 0x8c632e90  lw          $v1, 0x2E90($v1)
    ctx->pc = 0x2396f4u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912E90u));
    // 0x2396f8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2396f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2396fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2396fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x239700: 0x1062001a  beq         $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x239700u;
    {
        const bool branch_taken_0x239700 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x239704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239700u;
        // 0x239704: 0xa384de12  sb          $a0, -0x21EE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958610), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239700) {
            ctx->pc = 0x23976Cu;
            goto label_23976c;
        }
    }
    ctx->pc = 0x239708u;
    // 0x239708: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x239708u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x23970c: 0xc1c21f6  jal         func_7087D8
    ctx->pc = 0x23970Cu;
    SET_GPR_U32(ctx, 31, 0x239714u);
    ctx->pc = 0x239710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23970Cu;
    // 0x239710: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7087D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7087D8u, 0x23970Cu, 0x239714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239714u;
label_239714:
    // 0x239714: 0x9382de12  lbu         $v0, -0x21EE($gp)
    ctx->pc = 0x239714u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294958610)));
    // 0x239718: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x239718u;
    {
        const bool branch_taken_0x239718 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23971Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239718u;
        // 0x23971c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239718) {
            ctx->pc = 0x23973Cu;
            goto label_23973c;
        }
    }
    ctx->pc = 0x239720u;
    // 0x239720: 0x3c0607f8  lui         $a2, 0x7F8
    ctx->pc = 0x239720u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)2040 << 16));
    // 0x239724: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x239724u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x239728: 0x8c842e90  lw          $a0, 0x2E90($a0)
    ctx->pc = 0x239728u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E90u));
    // 0x23972c: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x23972Cu;
    SET_GPR_U32(ctx, 31, 0x239734u);
    ctx->pc = 0x239730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23972Cu;
    // 0x239730: 0x34c6007f  ori         $a2, $a2, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x23972Cu, 0x239734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239734u;
label_239734:
    // 0x239734: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x239734u;
    {
        const bool branch_taken_0x239734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x239734) {
            ctx->pc = 0x239750u;
            goto label_239750;
        }
    }
    ctx->pc = 0x23973Cu;
label_23973c:
    // 0x23973c: 0x3c060300  lui         $a2, 0x300
    ctx->pc = 0x23973cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)768 << 16));
    // 0x239740: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x239740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x239744: 0x8c842e90  lw          $a0, 0x2E90($a0)
    ctx->pc = 0x239744u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E90u));
    // 0x239748: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x239748u;
    SET_GPR_U32(ctx, 31, 0x239750u);
    ctx->pc = 0x23974Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239748u;
    // 0x23974c: 0x34c60030  ori         $a2, $a2, 0x30 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)48);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x239748u, 0x239750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239750u;
label_239750:
    // 0x239750: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x239750u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x239754: 0xa380de12  sb          $zero, -0x21EE($gp)
    ctx->pc = 0x239754u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294958610), (uint8_t)GPR_U32(ctx, 0));
    // 0x239758: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x239758u;
    SET_GPR_U32(ctx, 31, 0x239760u);
    ctx->pc = 0x23975Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239758u;
    // 0x23975c: 0x3484ffff  ori         $a0, $a0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x239758u, 0x239760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x239760u;
label_239760:
    // 0x239760: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x239760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x239764: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x239764u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x239768: 0xac222e90  sw          $v0, 0x2E90($at)
    ctx->pc = 0x239768u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912E90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912E90u, _value); } while (0);
label_23976c:
    // 0x23976c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23976cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239770: 0x3e00008  jr          $ra
    ctx->pc = 0x239770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x239774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239770u;
        // 0x239774: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239778u;
}
