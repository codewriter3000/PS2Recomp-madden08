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

// Function: FUN_001f3540
// Address: 0x1f3540 - 0x1f3650
void FUN_001f3540_0x1f3540(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001f3540_0x1f3540");
#endif

    switch (ctx->pc) {
        case 0x1f35a8u: goto label_1f35a8;
        case 0x1f35bcu: goto label_1f35bc;
        case 0x1f35dcu: goto label_1f35dc;
        case 0x1f360cu: goto label_1f360c;
        case 0x1f3624u: goto label_1f3624;
        default: break;
    }

    ctx->pc = 0x1f3540u;

    // 0x1f3540: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x1f3540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x1f3544: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x1f3544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x1f3548: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1f3548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f354c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x1f354cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x1f3550: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x1f3550u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x1f3554: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1f3554u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3558: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x1f3558u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x1f355c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x1f355cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3560: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x1f3560u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x1f3564: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x1f3564u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3568: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x1f3568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x1f356c: 0x100b02d  daddu       $s6, $t0, $zero
    ctx->pc = 0x1f356cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3570: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x1f3570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x1f3574: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f3574u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f3578: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x1f3578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x1f357c: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x1f357cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3580: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x1f3580u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x1f3584: 0x315200ff  andi        $s2, $t2, 0xFF
    ctx->pc = 0x1f3584u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 10) & (uint64_t)(uint16_t)255);
    // 0x1f3588: 0x24a5fb18  addiu       $a1, $a1, -0x4E8
    ctx->pc = 0x1f3588u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966040));
    // 0x1f358c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1f358cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1f3590: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x1f3590u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3594: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f3594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3598: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1f3598u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1f359c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f359cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f35a0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F35A0u;
    SET_GPR_U32(ctx, 31, 0x1F35A8u);
    ctx->pc = 0x1F35A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F35A0u;
    // 0x1f35a4: 0x220402d  daddu       $t0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F35A0u, 0x1F35A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F35A8u;
label_1f35a8:
    // 0x1f35a8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x1F35A8u;
    {
        const bool branch_taken_0x1f35a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F35ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F35A8u;
        // 0x1f35ac: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f35a8) {
            ctx->pc = 0x1F35E0u;
            goto label_1f35e0;
        }
    }
    ctx->pc = 0x1F35B0u;
    // 0x1f35b0: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1f35b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f35b4: 0xc07c272  jal         func_1F09C8
    ctx->pc = 0x1F35B4u;
    SET_GPR_U32(ctx, 31, 0x1F35BCu);
    ctx->pc = 0x1F35B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F35B4u;
    // 0x1f35b8: 0x24170001  addiu       $s7, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F09C8u, 0x1F35B4u, 0x1F35BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F35BCu;
label_1f35bc:
    // 0x1f35bc: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F35BCu;
    {
        const bool branch_taken_0x1f35bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F35C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F35BCu;
        // 0x1f35c0: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f35bc) {
            ctx->pc = 0x1F35E0u;
            goto label_1f35e0;
        }
    }
    ctx->pc = 0x1F35C4u;
    // 0x1f35c4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f35c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f35c8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x1f35c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1f35cc: 0x24a500f0  addiu       $a1, $a1, 0xF0
    ctx->pc = 0x1f35ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 240));
    // 0x1f35d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f35d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f35d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F35D4u;
    SET_GPR_U32(ctx, 31, 0x1F35DCu);
    ctx->pc = 0x1F35D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F35D4u;
    // 0x1f35d8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F35D4u, 0x1F35DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F35DCu;
label_1f35dc:
    // 0x1f35dc: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f35dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1f35e0:
    // 0x1f35e0: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x1f35e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x1f35e4: 0x24a50128  addiu       $a1, $a1, 0x128
    ctx->pc = 0x1f35e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 296));
    // 0x1f35e8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1f35e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f35ec: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1f35ecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f35f0: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1f35f0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f35f4: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x1f35f4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f35f8: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x1f35f8u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f35fc: 0x280582d  daddu       $t3, $s4, $zero
    ctx->pc = 0x1f35fcu;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f3600: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1f3600u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x1f3604: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F3604u;
    SET_GPR_U32(ctx, 31, 0x1F360Cu);
    ctx->pc = 0x1F3608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F3604u;
    // 0x1f3608: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F3604u, 0x1F360Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F360Cu;
label_1f360c:
    // 0x1f360c: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1F360Cu;
    {
        const bool branch_taken_0x1f360c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1F3610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F360Cu;
        // 0x1f3610: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f360c) {
            ctx->pc = 0x1F3628u;
            goto label_1f3628;
        }
    }
    ctx->pc = 0x1F3614u;
    // 0x1f3614: 0x12e00005  beqz        $s7, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F3614u;
    {
        const bool branch_taken_0x1f3614 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F3618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3614u;
        // 0x1f3618: 0x7bb10090  lq          $s1, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f3614) {
            ctx->pc = 0x1F362Cu;
            goto label_1f362c;
        }
    }
    ctx->pc = 0x1F361Cu;
    // 0x1f361c: 0xc07c826  jal         func_1F2098
    ctx->pc = 0x1F361Cu;
    SET_GPR_U32(ctx, 31, 0x1F3624u);
    ctx->pc = 0x1F3620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F361Cu;
    // 0x1f3620: 0x8fa40010  lw          $a0, 0x10($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1F2098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1F2098u, 0x1F361Cu, 0x1F3624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F3624u;
label_1f3624:
    // 0x1f3624: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x1f3624u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_1f3628:
    // 0x1f3628: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x1f3628u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_1f362c:
    // 0x1f362c: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x1f362cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1f3630: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x1f3630u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1f3634: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x1f3634u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1f3638: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x1f3638u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1f363c: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x1f363cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1f3640: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x1f3640u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1f3644: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1f3644u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1f3648: 0x3e00008  jr          $ra
    ctx->pc = 0x1F3648u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F364Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F3648u;
        // 0x1f364c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F3648u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F3650u;
}
