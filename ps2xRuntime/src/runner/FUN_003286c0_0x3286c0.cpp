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

// Function: FUN_003286c0
// Address: 0x3286c0 - 0x328724
void FUN_003286c0_0x3286c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003286c0_0x3286c0");
#endif

    switch (ctx->pc) {
        case 0x3286f0u: goto label_3286f0;
        case 0x3286fcu: goto label_3286fc;
        case 0x328710u: goto label_328710;
        default: break;
    }

    ctx->pc = 0x3286c0u;

    // 0x3286c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3286c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3286c4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3286c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3286c8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3286c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3286cc: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x3286ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
    // 0x3286d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3286d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3286d4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3286d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3286d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3286d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3286dc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3286dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3286e0: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3286e0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3286e4: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x3286e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x3286e8: 0xc0c4480  jal         func_311200
    ctx->pc = 0x3286E8u;
    SET_GPR_U32(ctx, 31, 0x3286F0u);
    ctx->pc = 0x3286ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286E8u;
    // 0x3286ec: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3286E8u, 0x3286F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286F0u;
label_3286f0:
    // 0x3286f0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3286f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3286f4: 0xc0ca372  jal         func_328DC8
    ctx->pc = 0x3286F4u;
    SET_GPR_U32(ctx, 31, 0x3286FCu);
    ctx->pc = 0x3286F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3286F4u;
    // 0x3286f8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3286F4u, 0x3286FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3286FCu;
label_3286fc:
    // 0x3286fc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3286fcu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x328700: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x328700u;
    {
        const bool branch_taken_0x328700 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x328704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x328700u;
        // 0x328704: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x328700) {
            ctx->pc = 0x328710u;
            goto label_328710;
        }
    }
    ctx->pc = 0x328708u;
    // 0x328708: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x328708u;
    SET_GPR_U32(ctx, 31, 0x328710u);
    ctx->pc = 0x32870Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x328708u;
    // 0x32870c: 0x24050028  addiu       $a1, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x328708u, 0x328710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x328710u;
label_328710:
    // 0x328710: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x328710u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x328714: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x328714u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x328718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x328718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32871c: 0x3e00008  jr          $ra
    ctx->pc = 0x32871Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x328720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32871Cu;
        // 0x328720: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32871Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x328724u;
}
