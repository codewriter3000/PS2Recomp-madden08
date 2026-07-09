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

// Function: FUN_003a55d0
// Address: 0x3a55d0 - 0x3a5634
void FUN_003a55d0_0x3a55d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a55d0_0x3a55d0");
#endif

    switch (ctx->pc) {
        case 0x3a5600u: goto label_3a5600;
        case 0x3a560cu: goto label_3a560c;
        case 0x3a5620u: goto label_3a5620;
        default: break;
    }

    ctx->pc = 0x3a55d0u;

    // 0x3a55d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a55d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a55d4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a55d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a55d8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a55d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a55dc: 0x2442f110  addiu       $v0, $v0, -0xEF0
    ctx->pc = 0x3a55dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963472));
    // 0x3a55e0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a55e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a55e4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a55e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a55e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a55e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a55ec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a55ecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a55f0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a55f0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a55f4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a55f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a55f8: 0xc0e9598  jal         func_3A5660
    ctx->pc = 0x3A55F8u;
    SET_GPR_U32(ctx, 31, 0x3A5600u);
    ctx->pc = 0x3A55FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A55F8u;
    // 0x3a55fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5660u, 0x3A55F8u, 0x3A5600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5600u;
label_3a5600:
    // 0x3a5600: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a5600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a5604: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A5604u;
    SET_GPR_U32(ctx, 31, 0x3A560Cu);
    ctx->pc = 0x3A5608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5604u;
    // 0x3a5608: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A5604u, 0x3A560Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A560Cu;
label_3a560c:
    // 0x3a560c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a560cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a5610: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A5610u;
    {
        const bool branch_taken_0x3a5610 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A5614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A5610u;
        // 0x3a5614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a5610) {
            ctx->pc = 0x3A5620u;
            goto label_3a5620;
        }
    }
    ctx->pc = 0x3A5618u;
    // 0x3a5618: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A5618u;
    SET_GPR_U32(ctx, 31, 0x3A5620u);
    ctx->pc = 0x3A561Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A5618u;
    // 0x3a561c: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A5618u, 0x3A5620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A5620u;
label_3a5620:
    // 0x3a5620: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a5620u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a5624: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a5624u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a5628: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a5628u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a562c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A562Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A5630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A562Cu;
        // 0x3a5630: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A562Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A5634u;
}
