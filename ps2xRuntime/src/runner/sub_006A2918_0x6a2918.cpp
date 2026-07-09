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

// Function: sub_006A2918
// Address: 0x6a2918 - 0x6a29d0
void sub_006A2918_0x6a2918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A2918_0x6a2918");
#endif

    switch (ctx->pc) {
        case 0x6a2934u: goto label_6a2934;
        case 0x6a2944u: goto label_6a2944;
        case 0x6a2958u: goto label_6a2958;
        case 0x6a2968u: goto label_6a2968;
        case 0x6a297cu: goto label_6a297c;
        case 0x6a2990u: goto label_6a2990;
        case 0x6a29acu: goto label_6a29ac;
        case 0x6a29b4u: goto label_6a29b4;
        default: break;
    }

    ctx->pc = 0x6a2918u;

    // 0x6a2918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a2918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a291c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6a291cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6a2920: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x6a2920u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x6a2924: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a2924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a2928: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a2928u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a292c: 0xc11e6ee  jal         func_479BB8
    ctx->pc = 0x6A292Cu;
    SET_GPR_U32(ctx, 31, 0x6A2934u);
    ctx->pc = 0x6A2930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A292Cu;
    // 0x6a2930: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BB8u, 0x6A292Cu, 0x6A2934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2934u;
label_6a2934:
    // 0x6a2934: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A2934u;
    {
        const bool branch_taken_0x6a2934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6a2934) {
            ctx->pc = 0x6A2960u;
            goto label_6a2960;
        }
    }
    ctx->pc = 0x6A293Cu;
    // 0x6a293c: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A293Cu;
    SET_GPR_U32(ctx, 31, 0x6A2944u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A293Cu, 0x6A2944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2944u;
label_6a2944:
    // 0x6a2944: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6a2944u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a2948: 0x1443001b  bne         $v0, $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x6A2948u;
    {
        const bool branch_taken_0x6a2948 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A294Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2948u;
        // 0x6a294c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2948) {
            ctx->pc = 0x6A29B8u;
            goto label_6a29b8;
        }
    }
    ctx->pc = 0x6A2950u;
    // 0x6a2950: 0xc158662  jal         func_561988
    ctx->pc = 0x6A2950u;
    SET_GPR_U32(ctx, 31, 0x6A2958u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x6A2950u, 0x6A2958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2958u;
label_6a2958:
    // 0x6a2958: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6A2958u;
    {
        const bool branch_taken_0x6a2958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A295Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2958u;
        // 0x6a295c: 0x2802b  sltu        $s0, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2958) {
            ctx->pc = 0x6A29B8u;
            goto label_6a29b8;
        }
    }
    ctx->pc = 0x6A2960u;
label_6a2960:
    // 0x6a2960: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A2960u;
    SET_GPR_U32(ctx, 31, 0x6A2968u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A2960u, 0x6A2968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2968u;
label_6a2968:
    // 0x6a2968: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x6a2968u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a296c: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x6A296Cu;
    {
        const bool branch_taken_0x6a296c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6A2970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A296Cu;
        // 0x6a2970: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a296c) {
            ctx->pc = 0x6A29BCu;
            goto label_6a29bc;
        }
    }
    ctx->pc = 0x6A2974u;
    // 0x6a2974: 0xc15709a  jal         func_55C268
    ctx->pc = 0x6A2974u;
    SET_GPR_U32(ctx, 31, 0x6A297Cu);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x6A2974u, 0x6A297Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A297Cu;
label_6a297c:
    // 0x6a297c: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x6a297cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x6a2980: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A2980u;
    {
        const bool branch_taken_0x6a2980 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6A2984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2980u;
        // 0x6a2984: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2980) {
            ctx->pc = 0x6A29A0u;
            goto label_6a29a0;
        }
    }
    ctx->pc = 0x6A2988u;
    // 0x6a2988: 0xc158662  jal         func_561988
    ctx->pc = 0x6A2988u;
    SET_GPR_U32(ctx, 31, 0x6A2990u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x6A2988u, 0x6A2990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A2990u;
label_6a2990:
    // 0x6a2990: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6A2990u;
    {
        const bool branch_taken_0x6a2990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A2994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A2990u;
        // 0x6a2994: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a2990) {
            ctx->pc = 0x6A29BCu;
            goto label_6a29bc;
        }
    }
    ctx->pc = 0x6A2998u;
    // 0x6a2998: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6a2998u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6a299c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x6a299cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
label_6a29a0:
    // 0x6a29a0: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x6a29a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6a29a4: 0xc11e48e  jal         func_479238
    ctx->pc = 0x6A29A4u;
    SET_GPR_U32(ctx, 31, 0x6A29ACu);
    ctx->pc = 0x6A29A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A29A4u;
    // 0x6a29a8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479238u, 0x6A29A4u, 0x6A29ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A29ACu;
label_6a29ac:
    // 0x6a29ac: 0xc11e6ee  jal         func_479BB8
    ctx->pc = 0x6A29ACu;
    SET_GPR_U32(ctx, 31, 0x6A29B4u);
    ctx->pc = 0x6A29B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A29ACu;
    // 0x6a29b0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x479BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x479BB8u, 0x6A29ACu, 0x6A29B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A29B4u;
label_6a29b4:
    // 0x6a29b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6a29b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6a29b8:
    // 0x6a29b8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6a29b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6a29bc:
    // 0x6a29bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a29bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a29c0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a29c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a29c4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A29C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A29C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A29C4u;
        // 0x6a29c8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A29C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A29CCu;
    // 0x6a29cc: 0x0  nop
    ctx->pc = 0x6a29ccu;
    // NOP
}
