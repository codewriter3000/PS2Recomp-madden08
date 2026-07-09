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

// Function: sub_005CB340
// Address: 0x5cb340 - 0x5cb3e0
void sub_005CB340_0x5cb340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CB340_0x5cb340");
#endif

    switch (ctx->pc) {
        case 0x5cb38cu: goto label_5cb38c;
        case 0x5cb3bcu: goto label_5cb3bc;
        default: break;
    }

    ctx->pc = 0x5cb340u;

    // 0x5cb340: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5cb340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5cb344: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5cb344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5cb348: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5cb348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5cb34c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5cb34cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb350: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5cb350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5cb354: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x5cb354u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5cb358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5cb35c: 0x12000005  beqz        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CB35Cu;
    {
        const bool branch_taken_0x5cb35c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB35Cu;
        // 0x5cb360: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb35c) {
            ctx->pc = 0x5CB374u;
            goto label_5cb374;
        }
    }
    ctx->pc = 0x5CB364u;
    // 0x5cb364: 0x8f82996c  lw          $v0, -0x6694($gp)
    ctx->pc = 0x5cb364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
    // 0x5cb368: 0x904302e4  lbu         $v1, 0x2E4($v0)
    ctx->pc = 0x5cb368u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 740)));
    // 0x5cb36c: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CB36Cu;
    {
        const bool branch_taken_0x5cb36c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cb36c) {
            ctx->pc = 0x5CB370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CB36Cu;
            // 0x5cb370: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CB37Cu;
            goto label_5cb37c;
        }
    }
    ctx->pc = 0x5CB374u;
label_5cb374:
    // 0x5cb374: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x5CB374u;
    {
        const bool branch_taken_0x5cb374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB374u;
        // 0x5cb378: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb374) {
            ctx->pc = 0x5CB3C4u;
            goto label_5cb3c4;
        }
    }
    ctx->pc = 0x5CB37Cu;
label_5cb37c:
    // 0x5cb37c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cb37cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cb380: 0x2406003d  addiu       $a2, $zero, 0x3D
    ctx->pc = 0x5cb380u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x5cb384: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CB384u;
    SET_GPR_U32(ctx, 31, 0x5CB38Cu);
    ctx->pc = 0x5CB388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB384u;
    // 0x5cb388: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CB384u, 0x5CB38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB38Cu;
label_5cb38c:
    // 0x5cb38c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x5cb38cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5cb390: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CB390u;
    {
        const bool branch_taken_0x5cb390 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5CB394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB390u;
        // 0x5cb394: 0x8f83996c  lw          $v1, -0x6694($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb390) {
            ctx->pc = 0x5CB3ACu;
            goto label_5cb3ac;
        }
    }
    ctx->pc = 0x5CB398u;
    // 0x5cb398: 0x8c6202e0  lw          $v0, 0x2E0($v1)
    ctx->pc = 0x5cb398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 736)));
    // 0x5cb39c: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CB39Cu;
    {
        const bool branch_taken_0x5cb39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x5CB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB39Cu;
        // 0x5cb3a0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb39c) {
            ctx->pc = 0x5CB3B0u;
            goto label_5cb3b0;
        }
    }
    ctx->pc = 0x5CB3A4u;
    // 0x5cb3a4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5CB3A4u;
    {
        const bool branch_taken_0x5cb3a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB3A4u;
        // 0x5cb3a8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cb3a4) {
            ctx->pc = 0x5CB3B4u;
            goto label_5cb3b4;
        }
    }
    ctx->pc = 0x5CB3ACu;
label_5cb3ac:
    // 0x5cb3ac: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x5cb3acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_5cb3b0:
    // 0x5cb3b0: 0xac6202e0  sw          $v0, 0x2E0($v1)
    ctx->pc = 0x5cb3b0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 736), GPR_U32(ctx, 2));
label_5cb3b4:
    // 0x5cb3b4: 0xc172938  jal         func_5CA4E0
    ctx->pc = 0x5CB3B4u;
    SET_GPR_U32(ctx, 31, 0x5CB3BCu);
    ctx->pc = 0x5CB3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CB3B4u;
    // 0x5cb3b8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA4E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA4E0u, 0x5CB3B4u, 0x5CB3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CB3BCu;
label_5cb3bc:
    // 0x5cb3bc: 0x2900b  movn        $s2, $zero, $v0
    ctx->pc = 0x5cb3bcu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x5cb3c0: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x5cb3c0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5cb3c4:
    // 0x5cb3c4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5cb3c4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5cb3c8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5cb3c8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5cb3cc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5cb3ccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5cb3d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5cb3d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5cb3d4: 0x3e00008  jr          $ra
    ctx->pc = 0x5CB3D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CB3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CB3D4u;
        // 0x5cb3d8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CB3D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CB3DCu;
    // 0x5cb3dc: 0x0  nop
    ctx->pc = 0x5cb3dcu;
    // NOP
}
