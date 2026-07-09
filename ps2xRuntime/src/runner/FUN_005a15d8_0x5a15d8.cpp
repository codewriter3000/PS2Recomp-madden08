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

// Function: FUN_005a15d8
// Address: 0x5a15d8 - 0x5a1628
void FUN_005a15d8_0x5a15d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a15d8_0x5a15d8");
#endif

    switch (ctx->pc) {
        case 0x5a1600u: goto label_5a1600;
        case 0x5a160cu: goto label_5a160c;
        case 0x5a1618u: goto label_5a1618;
        default: break;
    }

    ctx->pc = 0x5a15d8u;

    // 0x5a15d8: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5a15d8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5a15dc: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x5a15dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x5a15e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5a15e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5a15e4: 0x2442dc18  addiu       $v0, $v0, -0x23E8
    ctx->pc = 0x5a15e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294958104));
    // 0x5a15e8: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x5a15e8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x5a15ec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5a15ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5a15f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a15f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a15f4: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5a15f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5a15f8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A15F8u;
    SET_GPR_U32(ctx, 31, 0x5A1600u);
    ctx->pc = 0x5A15FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A15F8u;
    // 0x5a15fc: 0xac850000  sw          $a1, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A15F8u, 0x5A1600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1600u;
label_5a1600:
    // 0x5a1600: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5a1600u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1604: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1604u;
    SET_GPR_U32(ctx, 31, 0x5A160Cu);
    ctx->pc = 0x5A1608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1604u;
    // 0x5a1608: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1604u, 0x5A160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A160Cu;
label_5a160c:
    // 0x5a160c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a160cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1610: 0xc16830a  jal         func_5A0C28
    ctx->pc = 0x5A1610u;
    SET_GPR_U32(ctx, 31, 0x5A1618u);
    ctx->pc = 0x5A1614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1610u;
    // 0x5a1614: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0C28u, 0x5A1610u, 0x5A1618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1618u;
label_5a1618:
    // 0x5a1618: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5a1618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a161c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a161cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1620: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1620u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1620u;
        // 0x5a1624: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1620u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1628u;
}
