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

// Function: FUN_004388a8
// Address: 0x4388a8 - 0x438968
void FUN_004388a8_0x4388a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004388a8_0x4388a8");
#endif

    switch (ctx->pc) {
        case 0x4388c0u: goto label_4388c0;
        case 0x438910u: goto label_438910;
        case 0x43895cu: goto label_43895c;
        default: break;
    }

    ctx->pc = 0x4388a8u;

    // 0x4388a8: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4388a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4388ac: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4388acu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4388b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4388b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4388b4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4388b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4388b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4388B8u;
    SET_GPR_U32(ctx, 31, 0x4388C0u);
    ctx->pc = 0x4388BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4388B8u;
    // 0x4388bc: 0x24a5b5a8  addiu       $a1, $a1, -0x4A58 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4388B8u, 0x4388C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4388C0u;
label_4388c0:
    // 0x4388c0: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x4388C0u;
    {
        const bool branch_taken_0x4388c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4388C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4388C0u;
        // 0x4388c4: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4388c0) {
            ctx->pc = 0x438960u;
            goto label_438960;
        }
    }
    ctx->pc = 0x4388C8u;
    // 0x4388c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4388c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4388cc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x4388ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x4388d0: 0x24020258  addiu       $v0, $zero, 0x258
    ctx->pc = 0x4388d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x4388d4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x4388d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4388d8: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x4388d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x4388dc: 0x24a5b4c8  addiu       $a1, $a1, -0x4B38
    ctx->pc = 0x4388dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948040));
    // 0x4388e0: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x4388e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x4388e4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4388e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4388e8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x4388e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x4388ec: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4388ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4388f0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x4388f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x4388f4: 0x240700c8  addiu       $a3, $zero, 0xC8
    ctx->pc = 0x4388f4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x4388f8: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x4388f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x4388fc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x4388fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438900: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x438900u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x438904: 0x240a03fa  addiu       $t2, $zero, 0x3FA
    ctx->pc = 0x438904u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1018));
    // 0x438908: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438908u;
    SET_GPR_U32(ctx, 31, 0x438910u);
    ctx->pc = 0x43890Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438908u;
    // 0x43890c: 0x240b03fb  addiu       $t3, $zero, 0x3FB (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1019));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438908u, 0x438910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x438910u;
label_438910:
    // 0x438910: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x438910u;
    {
        const bool branch_taken_0x438910 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x438914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438910u;
        // 0x438914: 0xdfbf0040  ld          $ra, 0x40($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x438910) {
            ctx->pc = 0x438960u;
            goto label_438960;
        }
    }
    ctx->pc = 0x438918u;
    // 0x438918: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x438918u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43891c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x43891cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x438920: 0x24a5b5c0  addiu       $a1, $a1, -0x4A40
    ctx->pc = 0x438920u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948288));
    // 0x438924: 0xafa00008  sw          $zero, 0x8($sp)
    ctx->pc = 0x438924u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 0));
    // 0x438928: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x438928u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x43892c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43892cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438930: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x438930u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x438934: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x438934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438938: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x438938u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x43893c: 0x240700c8  addiu       $a3, $zero, 0xC8
    ctx->pc = 0x43893cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x438940: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x438940u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x438944: 0x2408000a  addiu       $t0, $zero, 0xA
    ctx->pc = 0x438944u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x438948: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x438948u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x43894c: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x43894cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438950: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x438950u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x438954: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x438954u;
    SET_GPR_U32(ctx, 31, 0x43895Cu);
    ctx->pc = 0x438958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x438954u;
    // 0x438958: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x438954u, 0x43895Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43895Cu;
label_43895c:
    // 0x43895c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x43895cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_438960:
    // 0x438960: 0x3e00008  jr          $ra
    ctx->pc = 0x438960u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x438964u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x438960u;
        // 0x438964: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x438960u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x438968u;
}
