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

// Function: FUN_00701258
// Address: 0x701258 - 0x701318
void FUN_00701258_0x701258(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00701258_0x701258");
#endif

    switch (ctx->pc) {
        case 0x70126cu: goto label_70126c;
        case 0x701274u: goto label_701274;
        case 0x701298u: goto label_701298;
        case 0x7012b0u: goto label_7012b0;
        case 0x7012bcu: goto label_7012bc;
        case 0x7012d4u: goto label_7012d4;
        case 0x7012ecu: goto label_7012ec;
        case 0x7012f8u: goto label_7012f8;
        case 0x701308u: goto label_701308;
        default: break;
    }

    ctx->pc = 0x701258u;

    // 0x701258: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x701258u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x70125c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x70125cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x701260: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x701260u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x701264: 0xc1c018c  jal         func_700630
    ctx->pc = 0x701264u;
    SET_GPR_U32(ctx, 31, 0x70126Cu);
    ctx->pc = 0x700630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x700630u, 0x701264u, 0x70126Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70126Cu;
label_70126c:
    // 0x70126c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x70126Cu;
    SET_GPR_U32(ctx, 31, 0x701274u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x70126Cu, 0x701274u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701274u;
label_701274:
    // 0x701274: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x701274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701278: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x701278u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70127c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x70127cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x701280: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x701280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701284: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x701284u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x701288: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x701288u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x70128c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x70128cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x701290: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x701290u;
    SET_GPR_U32(ctx, 31, 0x701298u);
    ctx->pc = 0x701294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701290u;
    // 0x701294: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x701290u, 0x701298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701298u;
label_701298:
    // 0x701298: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x701298u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x70129c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x70129cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012a0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7012a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7012a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012a8: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x7012A8u;
    SET_GPR_U32(ctx, 31, 0x7012B0u);
    ctx->pc = 0x7012ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7012A8u;
    // 0x7012ac: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x7012A8u, 0x7012B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7012B0u;
label_7012b0:
    // 0x7012b0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7012b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012b4: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x7012B4u;
    SET_GPR_U32(ctx, 31, 0x7012BCu);
    ctx->pc = 0x7012B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7012B4u;
    // 0x7012b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x7012B4u, 0x7012BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7012BCu;
label_7012bc:
    // 0x7012bc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7012bcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7012c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012c4: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x7012c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7012c8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7012c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7012cc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7012CCu;
    SET_GPR_U32(ctx, 31, 0x7012D4u);
    ctx->pc = 0x7012D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7012CCu;
    // 0x7012d0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7012CCu, 0x7012D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7012D4u;
label_7012d4:
    // 0x7012d4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7012d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7012d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7012d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012dc: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x7012dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x7012e0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7012e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012e4: 0xc1f8cd4  jal         func_7E3350
    ctx->pc = 0x7012E4u;
    SET_GPR_U32(ctx, 31, 0x7012ECu);
    ctx->pc = 0x7012E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7012E4u;
    // 0x7012e8: 0x2405000e  addiu       $a1, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E3350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E3350u, 0x7012E4u, 0x7012ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7012ECu;
label_7012ec:
    // 0x7012ec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7012ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012f0: 0xc1f9506  jal         func_7E5418
    ctx->pc = 0x7012F0u;
    SET_GPR_U32(ctx, 31, 0x7012F8u);
    ctx->pc = 0x7012F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7012F0u;
    // 0x7012f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E5418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E5418u, 0x7012F0u, 0x7012F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7012F8u;
label_7012f8:
    // 0x7012f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7012f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7012fc: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x7012fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x701300: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x701300u;
    SET_GPR_U32(ctx, 31, 0x701308u);
    ctx->pc = 0x701304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701300u;
    // 0x701304: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x701300u, 0x701308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701308u;
label_701308:
    // 0x701308: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x701308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x70130c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x70130cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x701310: 0x3e00008  jr          $ra
    ctx->pc = 0x701310u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701310u;
        // 0x701314: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701310u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701318u;
}
