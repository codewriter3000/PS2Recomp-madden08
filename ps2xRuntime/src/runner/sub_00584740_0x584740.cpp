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

// Function: sub_00584740
// Address: 0x584740 - 0x5847b8
void sub_00584740_0x584740(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00584740_0x584740");
#endif

    switch (ctx->pc) {
        case 0x584774u: goto label_584774;
        case 0x584794u: goto label_584794;
        default: break;
    }

    ctx->pc = 0x584740u;

    // 0x584740: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x584740u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x584744: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x584744u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x584748: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x584748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x58474c: 0x528c0  sll         $a1, $a1, 3
    ctx->pc = 0x58474cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 3));
    // 0x584750: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x584750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x584754: 0x24427f50  addiu       $v0, $v0, 0x7F50
    ctx->pc = 0x584754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32592));
    // 0x584758: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x584758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x58475c: 0xa28021  addu        $s0, $a1, $v0
    ctx->pc = 0x58475cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x584760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x584760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x584764: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x584764u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x584768: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x584768u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58476c: 0xc161a5c  jal         func_586970
    ctx->pc = 0x58476Cu;
    SET_GPR_U32(ctx, 31, 0x584774u);
    ctx->pc = 0x584770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58476Cu;
    // 0x584770: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x586970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x586970u, 0x58476Cu, 0x584774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584774u;
label_584774:
    // 0x584774: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x584774u;
    {
        const bool branch_taken_0x584774 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x584778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x584774u;
        // 0x584778: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x584774) {
            ctx->pc = 0x584798u;
            goto label_584798;
        }
    }
    ctx->pc = 0x58477Cu;
    // 0x58477c: 0x92090004  lbu         $t1, 0x4($s0)
    ctx->pc = 0x58477cu;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x584780: 0x26440720  addiu       $a0, $s2, 0x720
    ctx->pc = 0x584780u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1824));
    // 0x584784: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x584784u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x584788: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x584788u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58478c: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x58478Cu;
    SET_GPR_U32(ctx, 31, 0x584794u);
    ctx->pc = 0x584790u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58478Cu;
    // 0x584790: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x58478Cu, 0x584794u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x584794u;
label_584794:
    // 0x584794: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x584794u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_584798:
    // 0x584798: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x584798u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58479c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x58479cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5847a0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5847a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5847a4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5847a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5847a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5847a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5847ac: 0x3e00008  jr          $ra
    ctx->pc = 0x5847ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5847B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5847ACu;
        // 0x5847b0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5847ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5847B4u;
    // 0x5847b4: 0x0  nop
    ctx->pc = 0x5847b4u;
    // NOP
}
