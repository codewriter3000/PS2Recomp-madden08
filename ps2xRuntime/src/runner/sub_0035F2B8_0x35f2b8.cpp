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

// Function: sub_0035F2B8
// Address: 0x35f2b8 - 0x35f450
void sub_0035F2B8_0x35f2b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035F2B8_0x35f2b8");
#endif

    switch (ctx->pc) {
        case 0x35f2ccu: goto label_35f2cc;
        case 0x35f31cu: goto label_35f31c;
        case 0x35f330u: goto label_35f330;
        case 0x35f370u: goto label_35f370;
        case 0x35f384u: goto label_35f384;
        case 0x35f3d0u: goto label_35f3d0;
        case 0x35f3d8u: goto label_35f3d8;
        case 0x35f3ecu: goto label_35f3ec;
        case 0x35f400u: goto label_35f400;
        case 0x35f40cu: goto label_35f40c;
        case 0x35f440u: goto label_35f440;
        default: break;
    }

    ctx->pc = 0x35f2b8u;

    // 0x35f2b8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x35f2b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x35f2bc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x35f2bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x35f2c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f2c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f2c4: 0xc0d7b80  jal         func_35EE00
    ctx->pc = 0x35F2C4u;
    SET_GPR_U32(ctx, 31, 0x35F2CCu);
    ctx->pc = 0x35F2C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F2C4u;
    // 0x35f2c8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE00u, 0x35F2C4u, 0x35F2CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F2CCu;
label_35f2cc:
    // 0x35f2cc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x35f2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x35f2d0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x35f2d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f2d4: 0x2463a080  addiu       $v1, $v1, -0x5F80
    ctx->pc = 0x35f2d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942848));
    // 0x35f2d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f2d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f2dc: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x35f2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x35f2e0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x35f2e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f2e4: 0x3e00008  jr          $ra
    ctx->pc = 0x35F2E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F2E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F2E4u;
        // 0x35f2e8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F2E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F2ECu;
    // 0x35f2ec: 0x0  nop
    ctx->pc = 0x35f2ecu;
    // NOP
    // 0x35f2f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35f2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35f2f4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35f2f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x35f2f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35f2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35f2fc: 0x2442a080  addiu       $v0, $v0, -0x5F80
    ctx->pc = 0x35f2fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942848));
    // 0x35f300: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35f300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35f304: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f30c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x35f30cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f310: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x35f310u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x35f314: 0xc0d7b8e  jal         func_35EE38
    ctx->pc = 0x35F314u;
    SET_GPR_U32(ctx, 31, 0x35F31Cu);
    ctx->pc = 0x35F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F314u;
    // 0x35f318: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE38u, 0x35F314u, 0x35F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F31Cu;
label_35f31c:
    // 0x35f31c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x35f31cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x35f320: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x35F320u;
    {
        const bool branch_taken_0x35f320 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F320u;
        // 0x35f324: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f320) {
            ctx->pc = 0x35F334u;
            goto label_35f334;
        }
    }
    ctx->pc = 0x35F328u;
    // 0x35f328: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35F328u;
    SET_GPR_U32(ctx, 31, 0x35F330u);
    ctx->pc = 0x35F32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F328u;
    // 0x35f32c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35F328u, 0x35F330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F330u;
label_35f330:
    // 0x35f330: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f330u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35f334:
    // 0x35f334: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f334u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f338: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f338u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f33c: 0x3e00008  jr          $ra
    ctx->pc = 0x35F33Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F33Cu;
        // 0x35f340: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F33Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F344u;
    // 0x35f344: 0x0  nop
    ctx->pc = 0x35f344u;
    // NOP
    // 0x35f348: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35f348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35f34c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35f34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35f350: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f350u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f354: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35f354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35f358: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35f358u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x35f35c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f35cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f360: 0x24a5ff88  addiu       $a1, $a1, -0x78
    ctx->pc = 0x35f360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967176));
    // 0x35f364: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35f364u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f368: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x35F368u;
    SET_GPR_U32(ctx, 31, 0x35F370u);
    ctx->pc = 0x35F36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F368u;
    // 0x35f36c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35F368u, 0x35F370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F370u;
label_35f370:
    // 0x35f370: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x35F370u;
    {
        const bool branch_taken_0x35f370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35F374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F370u;
        // 0x35f374: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f370) {
            ctx->pc = 0x35F38Cu;
            goto label_35f38c;
        }
    }
    ctx->pc = 0x35F378u;
    // 0x35f378: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x35f378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x35f37c: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x35F37Cu;
    SET_GPR_U32(ctx, 31, 0x35F384u);
    ctx->pc = 0x35F380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F37Cu;
    // 0x35f380: 0x24a5ff90  addiu       $a1, $a1, -0x70 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x35F37Cu, 0x35F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F384u;
label_35f384:
    // 0x35f384: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x35F384u;
    {
        const bool branch_taken_0x35f384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35F388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F384u;
        // 0x35f388: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35f384) {
            ctx->pc = 0x35F394u;
            goto label_35f394;
        }
    }
    ctx->pc = 0x35F38Cu;
label_35f38c:
    // 0x35f38c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x35f38cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x35f390: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x35f390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35f394:
    // 0x35f394: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35f394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35f398: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35f398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f39c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f39cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x35F3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F3A0u;
        // 0x35f3a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F3A8u;
    // 0x35f3a8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x35f3a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x35f3ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x35f3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x35f3b0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x35f3b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x35f3b4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35f3b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3b8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x35f3b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x35f3bc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x35f3bcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x35f3c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x35f3c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f3c8: 0xc117a02  jal         func_45E808
    ctx->pc = 0x35F3C8u;
    SET_GPR_U32(ctx, 31, 0x35F3D0u);
    ctx->pc = 0x35F3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F3C8u;
    // 0x35f3cc: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x35F3C8u, 0x35F3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F3D0u;
label_35f3d0:
    // 0x35f3d0: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x35F3D0u;
    SET_GPR_U32(ctx, 31, 0x35F3D8u);
    ctx->pc = 0x35F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F3D0u;
    // 0x35f3d4: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x35F3D0u, 0x35F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F3D8u;
label_35f3d8:
    // 0x35f3d8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x35f3d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3dc: 0x24040038  addiu       $a0, $zero, 0x38
    ctx->pc = 0x35f3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x35f3e0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x35f3e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3e4: 0xc115ce6  jal         func_457398
    ctx->pc = 0x35F3E4u;
    SET_GPR_U32(ctx, 31, 0x35F3ECu);
    ctx->pc = 0x35F3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F3E4u;
    // 0x35f3e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x35F3E4u, 0x35F3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F3ECu;
label_35f3ec:
    // 0x35f3ec: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x35f3ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3f0: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x35f3f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x35f3f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f3f8: 0xc0d7ba4  jal         func_35EE90
    ctx->pc = 0x35F3F8u;
    SET_GPR_U32(ctx, 31, 0x35F400u);
    ctx->pc = 0x35F3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F3F8u;
    // 0x35f3fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35EE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35EE90u, 0x35F3F8u, 0x35F400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F400u;
label_35f400:
    // 0x35f400: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x35f400u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f404: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x35F404u;
    SET_GPR_U32(ctx, 31, 0x35F40Cu);
    ctx->pc = 0x35F408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F404u;
    // 0x35f408: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x35F404u, 0x35F40Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F40Cu;
label_35f40c:
    // 0x35f40c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x35f40cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x35f410: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x35f410u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x35f414: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x35f414u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x35f418: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x35f418u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35f41c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f41cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f420: 0x3e00008  jr          $ra
    ctx->pc = 0x35F420u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F420u;
        // 0x35f424: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F420u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F428u;
    // 0x35f428: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x35f428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f42c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35f42cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x35f430: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x35f430u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35f434: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35f434u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35f438: 0xc0d7c0c  jal         func_35F030
    ctx->pc = 0x35F438u;
    SET_GPR_U32(ctx, 31, 0x35F440u);
    ctx->pc = 0x35F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35F438u;
    // 0x35f43c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x35F030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x35F030u, 0x35F438u, 0x35F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35F440u;
label_35f440:
    // 0x35f440: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35f440u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35f444: 0x3e00008  jr          $ra
    ctx->pc = 0x35F444u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35F448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35F444u;
        // 0x35f448: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35F444u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35F44Cu;
    // 0x35f44c: 0x0  nop
    ctx->pc = 0x35f44cu;
    // NOP
}
