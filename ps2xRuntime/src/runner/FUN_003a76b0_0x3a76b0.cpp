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

// Function: FUN_003a76b0
// Address: 0x3a76b0 - 0x3a7714
void FUN_003a76b0_0x3a76b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a76b0_0x3a76b0");
#endif

    switch (ctx->pc) {
        case 0x3a76e0u: goto label_3a76e0;
        case 0x3a76ecu: goto label_3a76ec;
        case 0x3a7700u: goto label_3a7700;
        default: break;
    }

    ctx->pc = 0x3a76b0u;

    // 0x3a76b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3a76b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3a76b4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3a76b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3a76b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3a76b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3a76bc: 0x2442fbe0  addiu       $v0, $v0, -0x420
    ctx->pc = 0x3a76bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294966240));
    // 0x3a76c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3a76c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3a76c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3a76c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a76c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a76c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3a76cc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3a76ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a76d0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3a76d0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3a76d4: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3a76d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3a76d8: 0xc0e9e2e  jal         func_3A78B8
    ctx->pc = 0x3A76D8u;
    SET_GPR_U32(ctx, 31, 0x3A76E0u);
    ctx->pc = 0x3A76DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A76D8u;
    // 0x3a76dc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A78B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A78B8u, 0x3A76D8u, 0x3A76E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A76E0u;
label_3a76e0:
    // 0x3a76e0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a76e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a76e4: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3A76E4u;
    SET_GPR_U32(ctx, 31, 0x3A76ECu);
    ctx->pc = 0x3A76E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A76E4u;
    // 0x3a76e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3A76E4u, 0x3A76ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A76ECu;
label_3a76ec:
    // 0x3a76ec: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3a76ecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3a76f0: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3A76F0u;
    {
        const bool branch_taken_0x3a76f0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A76F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A76F0u;
        // 0x3a76f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a76f0) {
            ctx->pc = 0x3A7700u;
            goto label_3a7700;
        }
    }
    ctx->pc = 0x3A76F8u;
    // 0x3a76f8: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3A76F8u;
    SET_GPR_U32(ctx, 31, 0x3A7700u);
    ctx->pc = 0x3A76FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A76F8u;
    // 0x3a76fc: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3A76F8u, 0x3A7700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A7700u;
label_3a7700:
    // 0x3a7700: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3a7700u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a7704: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3a7704u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a7708: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a7708u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a770c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A770Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A7710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A770Cu;
        // 0x3a7710: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A770Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A7714u;
}
