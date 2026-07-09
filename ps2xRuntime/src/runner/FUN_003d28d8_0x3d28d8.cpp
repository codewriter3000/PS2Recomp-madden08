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

// Function: FUN_003d28d8
// Address: 0x3d28d8 - 0x3d2970
void FUN_003d28d8_0x3d28d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d28d8_0x3d28d8");
#endif

    switch (ctx->pc) {
        case 0x3d2908u: goto label_3d2908;
        case 0x3d2910u: goto label_3d2910;
        case 0x3d2934u: goto label_3d2934;
        case 0x3d293cu: goto label_3d293c;
        case 0x3d294cu: goto label_3d294c;
        case 0x3d2954u: goto label_3d2954;
        default: break;
    }

    ctx->pc = 0x3d28d8u;

    // 0x3d28d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3d28d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3d28dc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3d28dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d28e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3d28e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3d28e4: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x3d28e4u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
    // 0x3d28e8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3d28e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3d28ec: 0x8e42de38  lw          $v0, -0x21C8($s2)
    ctx->pc = 0x3d28ecu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88DE38u));
    // 0x3d28f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3d28f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3d28f4: 0x14430018  bne         $v0, $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x3D28F4u;
    {
        const bool branch_taken_0x3d28f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3D28F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D28F4u;
        // 0x3d28f8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d28f4) {
            ctx->pc = 0x3D2958u;
            goto label_3d2958;
        }
    }
    ctx->pc = 0x3D28FCu;
    // 0x3d28fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x3d28fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d2900: 0xc206e76  jal         func_81B9D8
    ctx->pc = 0x3D2900u;
    SET_GPR_U32(ctx, 31, 0x3D2908u);
    ctx->pc = 0x3D2904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2900u;
    // 0x3d2904: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81B9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81B9D8u, 0x3D2900u, 0x3D2908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2908u;
label_3d2908:
    // 0x3d2908: 0xc0f4a5c  jal         func_3D2970
    ctx->pc = 0x3D2908u;
    SET_GPR_U32(ctx, 31, 0x3D2910u);
    ctx->pc = 0x3D290Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2908u;
    // 0x3d290c: 0x3c100089  lui         $s0, 0x89 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D2970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D2970u, 0x3D2908u, 0x3D2910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2910u;
label_3d2910:
    // 0x3d2910: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x3d2910u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x3d2914: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3d2914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3d2918: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x3d2918u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x3d291c: 0x8e04de40  lw          $a0, -0x21C0($s0)
    ctx->pc = 0x3d291cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958656)));
    // 0x3d2920: 0xac40de30  sw          $zero, -0x21D0($v0)
    ctx->pc = 0x3d2920u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88DE30u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88DE30u, _value); } while (0);
    // 0x3d2924: 0x10910006  beq         $a0, $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x3D2924u;
    {
        const bool branch_taken_0x3d2924 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 17));
        ctx->pc = 0x3D2928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2924u;
        // 0x3d2928: 0xac60eaa0  sw          $zero, -0x1560($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294961824), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d2924) {
            ctx->pc = 0x3D2940u;
            goto label_3d2940;
        }
    }
    ctx->pc = 0x3D292Cu;
    // 0x3d292c: 0xc207d7c  jal         func_81F5F0
    ctx->pc = 0x3D292Cu;
    SET_GPR_U32(ctx, 31, 0x3D2934u);
    ctx->pc = 0x81F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5F0u, 0x3D292Cu, 0x3D2934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2934u;
label_3d2934:
    // 0x3d2934: 0xc207d6c  jal         func_81F5B0
    ctx->pc = 0x3D2934u;
    SET_GPR_U32(ctx, 31, 0x3D293Cu);
    ctx->pc = 0x3D2938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2934u;
    // 0x3d2938: 0x8e04de40  lw          $a0, -0x21C0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4294958656)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F5B0u, 0x3D2934u, 0x3D293Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D293Cu;
label_3d293c:
    // 0x3d293c: 0xae11de40  sw          $s1, -0x21C0($s0)
    ctx->pc = 0x3d293cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4294958656), GPR_U32(ctx, 17));
label_3d2940:
    // 0x3d2940: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x3d2940u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3d2944: 0xc20739e  jal         func_81CE78
    ctx->pc = 0x3D2944u;
    SET_GPR_U32(ctx, 31, 0x3D294Cu);
    ctx->pc = 0x3D2948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D2944u;
    // 0x3d2948: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81CE78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81CE78u, 0x3D2944u, 0x3D294Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D294Cu;
label_3d294c:
    // 0x3d294c: 0xc0f48b6  jal         func_3D22D8
    ctx->pc = 0x3D294Cu;
    SET_GPR_U32(ctx, 31, 0x3D2954u);
    ctx->pc = 0x3D22D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D22D8u, 0x3D294Cu, 0x3D2954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D2954u;
label_3d2954:
    // 0x3d2954: 0xae40de38  sw          $zero, -0x21C8($s2)
    ctx->pc = 0x3d2954u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4294958648), GPR_U32(ctx, 0));
label_3d2958:
    // 0x3d2958: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3d2958u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3d295c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3d295cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3d2960: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3d2960u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3d2964: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d2964u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d2968: 0x3e00008  jr          $ra
    ctx->pc = 0x3D2968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D296Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D2968u;
        // 0x3d296c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D2968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D2970u;
}
