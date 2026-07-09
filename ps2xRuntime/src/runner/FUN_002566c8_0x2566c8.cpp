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

// Function: FUN_002566c8
// Address: 0x2566c8 - 0x256720
void FUN_002566c8_0x2566c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002566c8_0x2566c8");
#endif

    switch (ctx->pc) {
        case 0x2566e8u: goto label_2566e8;
        case 0x2566f4u: goto label_2566f4;
        case 0x25670cu: goto label_25670c;
        default: break;
    }

    ctx->pc = 0x2566c8u;

    // 0x2566c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2566c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2566cc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2566ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2566d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2566d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2566d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2566d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2566d8: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x2566d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x2566dc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2566dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2566e0: 0xc063156  jal         func_18C558
    ctx->pc = 0x2566E0u;
    SET_GPR_U32(ctx, 31, 0x2566E8u);
    ctx->pc = 0x2566E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2566E0u;
    // 0x2566e4: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x2566E0u, 0x2566E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2566E8u;
label_2566e8:
    // 0x2566e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2566e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2566ec: 0xc0958ae  jal         func_2562B8
    ctx->pc = 0x2566ECu;
    SET_GPR_U32(ctx, 31, 0x2566F4u);
    ctx->pc = 0x2566F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2566ECu;
    // 0x2566f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2562B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2562B8u, 0x2566ECu, 0x2566F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2566F4u;
label_2566f4:
    // 0x2566f4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2566f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2566f8: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2566f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2566fc: 0x24a54798  addiu       $a1, $a1, 0x4798
    ctx->pc = 0x2566fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18328));
    // 0x256700: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x256700u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x256704: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x256704u;
    SET_GPR_U32(ctx, 31, 0x25670Cu);
    ctx->pc = 0x256708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x256704u;
    // 0x256708: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x256704u, 0x25670Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25670Cu;
label_25670c:
    // 0x25670c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x25670cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x256710: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x256710u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x256714: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x256714u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x256718: 0x3e00008  jr          $ra
    ctx->pc = 0x256718u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25671Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x256718u;
        // 0x25671c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x256718u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x256720u;
}
