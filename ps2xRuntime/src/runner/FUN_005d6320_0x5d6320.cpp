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

// Function: FUN_005d6320
// Address: 0x5d6320 - 0x5d63a0
void FUN_005d6320_0x5d6320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005d6320_0x5d6320");
#endif

    switch (ctx->pc) {
        case 0x5d634cu: goto label_5d634c;
        case 0x5d6358u: goto label_5d6358;
        case 0x5d6368u: goto label_5d6368;
        case 0x5d6374u: goto label_5d6374;
        case 0x5d638cu: goto label_5d638c;
        default: break;
    }

    ctx->pc = 0x5d6320u;

    // 0x5d6320: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5d6320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5d6324: 0x3c08636c  lui         $t0, 0x636C
    ctx->pc = 0x5d6324u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)25452 << 16));
    // 0x5d6328: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5d6328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5d632c: 0x24060018  addiu       $a2, $zero, 0x18
    ctx->pc = 0x5d632cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5d6330: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5d6330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5d6334: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5d6334u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5d6338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5d633c: 0x35086b72  ori         $t0, $t0, 0x6B72
    ctx->pc = 0x5d633cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)27506);
    // 0x5d6340: 0x278599b8  addiu       $a1, $gp, -0x6648
    ctx->pc = 0x5d6340u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294941112));
    // 0x5d6344: 0xc20683e  jal         func_81A0F8
    ctx->pc = 0x5D6344u;
    SET_GPR_U32(ctx, 31, 0x5D634Cu);
    ctx->pc = 0x5D6348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6344u;
    // 0x5d6348: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F8u, 0x5D6344u, 0x5D634Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D634Cu;
label_5d634c:
    // 0x5d634c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5d634cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6350: 0xc20683c  jal         func_81A0F0
    ctx->pc = 0x5D6350u;
    SET_GPR_U32(ctx, 31, 0x5D6358u);
    ctx->pc = 0x5D6354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6350u;
    // 0x5d6354: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A0F0u, 0x5D6350u, 0x5D6358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6358u;
label_5d6358:
    // 0x5d6358: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5d6358u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d635c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5d635cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d6360: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5D6360u;
    SET_GPR_U32(ctx, 31, 0x5D6368u);
    ctx->pc = 0x5D6364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6360u;
    // 0x5d6364: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5D6360u, 0x5D6368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6368u;
label_5d6368:
    // 0x5d6368: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x5d6368u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x5d636c: 0xc1757ee  jal         func_5D5FB8
    ctx->pc = 0x5D636Cu;
    SET_GPR_U32(ctx, 31, 0x5D6374u);
    ctx->pc = 0x5D6370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D636Cu;
    // 0x5d6370: 0x26050010  addiu       $a1, $s0, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5FB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5FB8u, 0x5D636Cu, 0x5D6374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D6374u;
label_5d6374:
    // 0x5d6374: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x5d6374u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
    // 0x5d6378: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5d6378u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5d637c: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x5d637cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d6380: 0xa2000015  sb          $zero, 0x15($s0)
    ctx->pc = 0x5d6380u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 0));
    // 0x5d6384: 0xc206862  jal         func_81A188
    ctx->pc = 0x5D6384u;
    SET_GPR_U32(ctx, 31, 0x5D638Cu);
    ctx->pc = 0x5D6388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5D6384u;
    // 0x5d6388: 0xaf8099c0  sw          $zero, -0x6640($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294941120), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81A188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81A188u, 0x5D6384u, 0x5D638Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5D638Cu;
label_5d638c:
    // 0x5d638c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5d638cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5d6390: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5d6390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5d6394: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5d6394u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5d6398: 0x3e00008  jr          $ra
    ctx->pc = 0x5D6398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5D639Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5D6398u;
        // 0x5d639c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5D6398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5D63A0u;
}
