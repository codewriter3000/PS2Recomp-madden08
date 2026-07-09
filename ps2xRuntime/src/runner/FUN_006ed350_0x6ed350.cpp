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

// Function: FUN_006ed350
// Address: 0x6ed350 - 0x6ed3e8
void FUN_006ed350_0x6ed350(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006ed350_0x6ed350");
#endif

    switch (ctx->pc) {
        case 0x6ed394u: goto label_6ed394;
        case 0x6ed3a0u: goto label_6ed3a0;
        case 0x6ed3c8u: goto label_6ed3c8;
        default: break;
    }

    ctx->pc = 0x6ed350u;

    // 0x6ed350: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6ed350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6ed354: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6ed354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6ed358: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6ed358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6ed35c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6ed35cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed360: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6ed360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6ed364: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x6ed364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed368: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6ed368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6ed36c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x6ed36cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed370: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6ed370u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6ed374: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6ED374u;
    {
        const bool branch_taken_0x6ed374 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ED378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED374u;
        // 0x6ed378: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ed374) {
            ctx->pc = 0x6ED398u;
            goto label_6ed398;
        }
    }
    ctx->pc = 0x6ED37Cu;
    // 0x6ed37c: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x6ed37cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x6ed380: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x6ed380u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x6ed384: 0x34844250  ori         $a0, $a0, 0x4250
    ctx->pc = 0x6ed384u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)16976);
    // 0x6ed388: 0x34a54250  ori         $a1, $a1, 0x4250
    ctx->pc = 0x6ed388u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16976);
    // 0x6ed38c: 0xc1bb25a  jal         func_6EC968
    ctx->pc = 0x6ED38Cu;
    SET_GPR_U32(ctx, 31, 0x6ED394u);
    ctx->pc = 0x6ED390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED38Cu;
    // 0x6ed390: 0x24060fff  addiu       $a2, $zero, 0xFFF (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4095));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6EC968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EC968u, 0x6ED38Cu, 0x6ED394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED394u;
label_6ed394:
    // 0x6ed394: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6ed394u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_6ed398:
    // 0x6ed398: 0xc1bb29c  jal         func_6ECA70
    ctx->pc = 0x6ED398u;
    SET_GPR_U32(ctx, 31, 0x6ED3A0u);
    ctx->pc = 0x6ED39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED398u;
    // 0x6ed39c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ECA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ECA70u, 0x6ED398u, 0x6ED3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED3A0u;
label_6ed3a0:
    // 0x6ed3a0: 0x8f86c6b4  lw          $a2, -0x394C($gp)
    ctx->pc = 0x6ed3a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952628)));
    // 0x6ed3a4: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6ed3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6ed3a8: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6ed3a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed3ac: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x6ed3acu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed3b0: 0x26491570  addiu       $t1, $s2, 0x1570
    ctx->pc = 0x6ed3b0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 18), 5488));
    // 0x6ed3b4: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x6ed3b4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed3b8: 0x24a5f3b0  addiu       $a1, $a1, -0xC50
    ctx->pc = 0x6ed3b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964144));
    // 0x6ed3bc: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x6ed3bcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed3c0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ED3C0u;
    SET_GPR_U32(ctx, 31, 0x6ED3C8u);
    ctx->pc = 0x6ED3C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ED3C0u;
    // 0x6ed3c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ED3C0u, 0x6ED3C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ED3C8u;
label_6ed3c8:
    // 0x6ed3c8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6ed3c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ed3cc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6ed3ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6ed3d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6ed3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6ed3d4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x6ed3d4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6ed3d8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x6ed3d8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6ed3dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6ed3dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6ed3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6ED3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ED3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ED3E0u;
        // 0x6ed3e4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ED3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ED3E8u;
}
