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

// Function: FUN_00554840
// Address: 0x554840 - 0x5548f8
void FUN_00554840_0x554840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00554840_0x554840");
#endif

    switch (ctx->pc) {
        case 0x554860u: goto label_554860;
        case 0x554868u: goto label_554868;
        case 0x554874u: goto label_554874;
        case 0x554884u: goto label_554884;
        case 0x5548a8u: goto label_5548a8;
        case 0x5548b0u: goto label_5548b0;
        case 0x5548bcu: goto label_5548bc;
        case 0x5548ccu: goto label_5548cc;
        default: break;
    }

    ctx->pc = 0x554840u;

    // 0x554840: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x554840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x554844: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x554844u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x554848: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x554848u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x55484c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x55484cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554850: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x554850u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x554854: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x554854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x554858: 0x90920001  lbu         $s2, 0x1($a0)
    ctx->pc = 0x554858u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x55485c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x55485cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_554860:
    // 0x554860: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x554860u;
    SET_GPR_U32(ctx, 31, 0x554868u);
    ctx->pc = 0x554864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x554860u;
    // 0x554864: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x554860u, 0x554868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554868u;
label_554868:
    // 0x554868: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x554868u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55486c: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x55486Cu;
    SET_GPR_U32(ctx, 31, 0x554874u);
    ctx->pc = 0x554870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55486Cu;
    // 0x554870: 0x24040049  addiu       $a0, $zero, 0x49 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 73));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x55486Cu, 0x554874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554874u;
label_554874:
    // 0x554874: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x554874u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x554878: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x554878u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55487c: 0xc155126  jal         func_554498
    ctx->pc = 0x55487Cu;
    SET_GPR_U32(ctx, 31, 0x554884u);
    ctx->pc = 0x554880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55487Cu;
    // 0x554880: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x55487Cu, 0x554884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x554884u;
label_554884:
    // 0x554884: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x554884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x554888: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x554888u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x55488c: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x55488cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x554890: 0x5460fff3  bnel        $v1, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x554890u;
    {
        const bool branch_taken_0x554890 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x554890) {
            ctx->pc = 0x554894u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x554890u;
            // 0x554894: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x554860u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_554860;
        }
    }
    ctx->pc = 0x554898u;
    // 0x554898: 0x2e520001  sltiu       $s2, $s2, 0x1
    ctx->pc = 0x554898u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x55489c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x55489cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5548a0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5548a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5548a4: 0x0  nop
    ctx->pc = 0x5548a4u;
    // NOP
label_5548a8:
    // 0x5548a8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5548A8u;
    SET_GPR_U32(ctx, 31, 0x5548B0u);
    ctx->pc = 0x5548ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5548A8u;
    // 0x5548ac: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5548A8u, 0x5548B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5548B0u;
label_5548b0:
    // 0x5548b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5548b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5548b4: 0xc154fc0  jal         func_553F00
    ctx->pc = 0x5548B4u;
    SET_GPR_U32(ctx, 31, 0x5548BCu);
    ctx->pc = 0x5548B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5548B4u;
    // 0x5548b8: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x553F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x553F00u, 0x5548B4u, 0x5548BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5548BCu;
label_5548bc:
    // 0x5548bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5548bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5548c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5548c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5548c4: 0xc155126  jal         func_554498
    ctx->pc = 0x5548C4u;
    SET_GPR_U32(ctx, 31, 0x5548CCu);
    ctx->pc = 0x5548C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5548C4u;
    // 0x5548c8: 0x2405000c  addiu       $a1, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x554498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x554498u, 0x5548C4u, 0x5548CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5548CCu;
label_5548cc:
    // 0x5548cc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5548ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5548d0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x5548d0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5548d4: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5548d4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5548d8: 0x5460fff3  bnel        $v1, $zero, . + 4 + (-0xD << 2)
    ctx->pc = 0x5548D8u;
    {
        const bool branch_taken_0x5548d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5548d8) {
            ctx->pc = 0x5548DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5548D8u;
            // 0x5548dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5548A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5548a8;
        }
    }
    ctx->pc = 0x5548E0u;
    // 0x5548e0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5548e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5548e4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5548e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5548e8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5548e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5548ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5548ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5548f0: 0x3e00008  jr          $ra
    ctx->pc = 0x5548F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5548F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5548F0u;
        // 0x5548f4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5548F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5548F8u;
}
