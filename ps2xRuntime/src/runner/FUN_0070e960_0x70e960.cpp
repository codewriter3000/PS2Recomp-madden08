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

// Function: FUN_0070e960
// Address: 0x70e960 - 0x70ea28
void FUN_0070e960_0x70e960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0070e960_0x70e960");
#endif

    switch (ctx->pc) {
        case 0x70e98cu: goto label_70e98c;
        case 0x70e99cu: goto label_70e99c;
        case 0x70e9acu: goto label_70e9ac;
        case 0x70e9c4u: goto label_70e9c4;
        case 0x70e9e0u: goto label_70e9e0;
        case 0x70e9f4u: goto label_70e9f4;
        case 0x70ea00u: goto label_70ea00;
        case 0x70ea0cu: goto label_70ea0c;
        default: break;
    }

    ctx->pc = 0x70e960u;

    // 0x70e960: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x70e960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x70e964: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x70e964u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x70e968: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x70e968u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x70e96c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x70e96cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e970: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x70e970u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x70e974: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x70e974u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e978: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x70e978u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x70e97c: 0x3c117fff  lui         $s1, 0x7FFF
    ctx->pc = 0x70e97cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)32767 << 16));
    // 0x70e980: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70e980u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70e984: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E984u;
    SET_GPR_U32(ctx, 31, 0x70E98Cu);
    ctx->pc = 0x70E988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E984u;
    // 0x70e988: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E984u, 0x70E98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E98Cu;
label_70e98c:
    // 0x70e98c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x70e98cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e990: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70e990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e994: 0xc1f5c16  jal         func_7D7058
    ctx->pc = 0x70E994u;
    SET_GPR_U32(ctx, 31, 0x70E99Cu);
    ctx->pc = 0x70E998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E994u;
    // 0x70e998: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7058u, 0x70E994u, 0x70E99Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E99Cu;
label_70e99c:
    // 0x70e99c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x70e99cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e9a0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x70e9a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e9a4: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E9A4u;
    SET_GPR_U32(ctx, 31, 0x70E9ACu);
    ctx->pc = 0x70E9A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E9A4u;
    // 0x70e9a8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E9A4u, 0x70E9ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E9ACu;
label_70e9ac:
    // 0x70e9ac: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70e9acu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e9b0: 0x14710006  bne         $v1, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x70E9B0u;
    {
        const bool branch_taken_0x70e9b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x70E9B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E9B0u;
        // 0x70e9b4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e9b0) {
            ctx->pc = 0x70E9CCu;
            goto label_70e9cc;
        }
    }
    ctx->pc = 0x70E9B8u;
    // 0x70e9b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x70e9b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x70e9bc: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70E9BCu;
    SET_GPR_U32(ctx, 31, 0x70E9C4u);
    ctx->pc = 0x70E9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E9BCu;
    // 0x70e9c0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70E9BCu, 0x70E9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E9C4u;
label_70e9c4:
    // 0x70e9c4: 0x2443001f  addiu       $v1, $v0, 0x1F
    ctx->pc = 0x70e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
    // 0x70e9c8: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x70e9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
label_70e9cc:
    // 0x70e9cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x70e9ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e9d0: 0x24508688  addiu       $s0, $v0, -0x7978
    ctx->pc = 0x70e9d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936200));
    // 0x70e9d4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x70e9d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e9d8: 0xc1c654a  jal         func_719528
    ctx->pc = 0x70E9D8u;
    SET_GPR_U32(ctx, 31, 0x70E9E0u);
    ctx->pc = 0x70E9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E9D8u;
    // 0x70e9dc: 0xa203000a  sb          $v1, 0xA($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 10), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x719528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x719528u, 0x70E9D8u, 0x70E9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E9E0u;
label_70e9e0:
    // 0x70e9e0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x70e9e0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70e9e4: 0x14710004  bne         $v1, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x70E9E4u;
    {
        const bool branch_taken_0x70e9e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        ctx->pc = 0x70E9E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70E9E4u;
        // 0x70e9e8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70e9e4) {
            ctx->pc = 0x70E9F8u;
            goto label_70e9f8;
        }
    }
    ctx->pc = 0x70E9ECu;
    // 0x70e9ec: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x70E9ECu;
    SET_GPR_U32(ctx, 31, 0x70E9F4u);
    ctx->pc = 0x70E9F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E9ECu;
    // 0x70e9f0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x70E9ECu, 0x70E9F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70E9F4u;
label_70e9f4:
    // 0x70e9f4: 0x2443001f  addiu       $v1, $v0, 0x1F
    ctx->pc = 0x70e9f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 31));
label_70e9f8:
    // 0x70e9f8: 0xc1c48d4  jal         func_712350
    ctx->pc = 0x70E9F8u;
    SET_GPR_U32(ctx, 31, 0x70EA00u);
    ctx->pc = 0x70E9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70E9F8u;
    // 0x70e9fc: 0xa203001a  sb          $v1, 0x1A($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 26), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x712350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x712350u, 0x70E9F8u, 0x70EA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EA00u;
label_70ea00:
    // 0x70ea00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x70ea00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70ea04: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x70EA04u;
    SET_GPR_U32(ctx, 31, 0x70EA0Cu);
    ctx->pc = 0x70EA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70EA04u;
    // 0x70ea08: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x70EA04u, 0x70EA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70EA0Cu;
label_70ea0c:
    // 0x70ea0c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x70ea0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x70ea10: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x70ea10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x70ea14: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x70ea14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70ea18: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x70ea18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x70ea1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70ea1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70ea20: 0x3e00008  jr          $ra
    ctx->pc = 0x70EA20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70EA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70EA20u;
        // 0x70ea24: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70EA20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70EA28u;
}
