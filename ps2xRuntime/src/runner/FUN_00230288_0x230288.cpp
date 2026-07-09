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

// Function: FUN_00230288
// Address: 0x230288 - 0x230348
void FUN_00230288_0x230288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00230288_0x230288");
#endif

    switch (ctx->pc) {
        case 0x2302e0u: goto label_2302e0;
        case 0x230308u: goto label_230308;
        case 0x23032cu: goto label_23032c;
        default: break;
    }

    ctx->pc = 0x230288u;

    // 0x230288: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x230288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x23028c: 0x240a0002  addiu       $t2, $zero, 0x2
    ctx->pc = 0x23028cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x230290: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x230290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x230294: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x230294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x230298: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x230298u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23029c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x23029cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2302a0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2302a0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2302a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x2302a8: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x2302a8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2302acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2302b0: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x2302b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302b4: 0xa4c00000  sh          $zero, 0x0($a2)
    ctx->pc = 0x2302b4u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2302b8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2302b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2302bc: 0xa6400000  sh          $zero, 0x0($s2)
    ctx->pc = 0x2302bcu;
    WRITE16(ADD32(GPR_U32(ctx, 18), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2302c0: 0x24a586b0  addiu       $a1, $a1, -0x7950
    ctx->pc = 0x2302c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936240));
    // 0x2302c4: 0xa6600000  sh          $zero, 0x0($s3)
    ctx->pc = 0x2302c4u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x2302c8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2302c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302cc: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2302ccu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302d0: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x2302d0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2302d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2302D8u;
    SET_GPR_U32(ctx, 31, 0x2302E0u);
    ctx->pc = 0x2302DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2302D8u;
    // 0x2302dc: 0x24080003  addiu       $t0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2302D8u, 0x2302E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2302E0u;
label_2302e0:
    // 0x2302e0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2302e0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2302e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x2302e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302e8: 0x24a58738  addiu       $a1, $a1, -0x78C8
    ctx->pc = 0x2302e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936376));
    // 0x2302ec: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2302ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302f0: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x2302f0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302f4: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x2302f4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2302f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2302fc: 0x24080003  addiu       $t0, $zero, 0x3
    ctx->pc = 0x2302fcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x230300: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230300u;
    SET_GPR_U32(ctx, 31, 0x230308u);
    ctx->pc = 0x230304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230300u;
    // 0x230304: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230300u, 0x230308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x230308u;
label_230308:
    // 0x230308: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x230308u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23030c: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x23030cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x230310: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x230310u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230314: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x230314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230318: 0x24a587c0  addiu       $a1, $a1, -0x7840
    ctx->pc = 0x230318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936512));
    // 0x23031c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x23031cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x230320: 0x24080004  addiu       $t0, $zero, 0x4
    ctx->pc = 0x230320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x230324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x230324u;
    SET_GPR_U32(ctx, 31, 0x23032Cu);
    ctx->pc = 0x230328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x230324u;
    // 0x230328: 0x120502d  daddu       $t2, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x230324u, 0x23032Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23032Cu;
label_23032c:
    // 0x23032c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x23032cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x230330: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x230330u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x230334: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x230334u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x230338: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x230338u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23033c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23033cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x230340: 0x3e00008  jr          $ra
    ctx->pc = 0x230340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x230344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x230340u;
        // 0x230344: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x230340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x230348u;
}
