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

// Function: FUN_0070e8a8
// Address: 0x70e8a8 - 0x70e960
void FUN_0070e8a8_0x70e8a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070e8a8_0x70e8a8");
#endif

    switch (ctx->pc) {
        case 0x70e8dcu: goto label_70e8dc;
        case 0x70e8ecu: goto label_70e8ec;
        case 0x70e8fcu: goto label_70e8fc;
        case 0x70e920u: goto label_70e920;
        case 0x70e934u: goto label_70e934;
        case 0x70e940u: goto label_70e940;
        default: break;
    }

    ctx->pc = 0x70e8a8u;

    // 0x70e8a8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x70e8a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x70e8ac: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x70e8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x70e8b0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x70e8b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x70e8b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e8b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e8b8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x70e8b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x70e8bc: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x70e8bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e8c0: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x70e8c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x70e8c4: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e8c4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e8c8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x70e8c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x70e8cc: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x70e8ccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x70e8d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e8d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e8d4: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E8D4u;
    SET_GPR_U32(ctx, 31, 0x70E8DCu);
    ctx->pc = 0x70E8D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E8D4u;
    // 0x70e8d8: 0x24130004  addiu       $s3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E8D4u, 0x70E8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E8DCu;
label_70e8dc:
    // 0x70e8dc: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e8e0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e8e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e8e4: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E8E4u;
    SET_GPR_U32(ctx, 31, 0x70E8ECu);
    ctx->pc = 0x70E8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E8E4u;
    // 0x70e8e8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E8E4u, 0x70E8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E8ECu;
label_70e8ec:
    // 0x70e8ec: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e8ecu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e8f0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e8f4: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E8F4u;
    SET_GPR_U32(ctx, 31, 0x70E8FCu);
    ctx->pc = 0x70E8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E8F4u;
    // 0x70e8f8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E8F4u, 0x70E8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E8FCu;
label_70e8fc:
    // 0x70e8fc: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e8fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e900: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x70e900u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e904: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x70e904u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x70e908: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x70e908u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x70e90c: 0x26108688  addiu       $s0, $s0, -0x7978
    ctx->pc = 0x70e90cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294936200));
    // 0x70e910: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e914: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x70e914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e918: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E918u;
    SET_GPR_U32(ctx, 31, 0x70E920u);
    ctx->pc = 0x70E91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E918u;
    // 0x70e91c: 0xa2060009  sb          $a2, 0x9($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 9), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E918u, 0x70E920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E920u;
label_70e920:
    // 0x70e920: 0x511826  xor         $v1, $v0, $s1
    ctx->pc = 0x70e920u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 17));
    // 0x70e924: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x70e924u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e928: 0x43300b  movn        $a2, $v0, $v1
    ctx->pc = 0x70e928u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x70e92c: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E92Cu;
    SET_GPR_U32(ctx, 31, 0x70E934u);
    ctx->pc = 0x70E930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E92Cu;
    // 0x70e930: 0xa2060019  sb          $a2, 0x19($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 25), (uint8_t)GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E92Cu, 0x70E934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E934u;
label_70e934:
    // 0x70e934: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e934u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e938: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70E938u;
    SET_GPR_U32(ctx, 31, 0x70E940u);
    ctx->pc = 0x70E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E938u;
    // 0x70e93c: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70E938u, 0x70E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E940u;
label_70e940:
    // 0x70e940: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x70e940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x70e944: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x70e944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70e948: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x70e948u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70e94c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x70e94cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70e950: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x70e950u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70e954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70e954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70e958: 0x3e00008  jr          $ra
    ctx->pc = 0x70E958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70E95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E958u;
        // 0x70e95c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70E958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70E960u;
}
