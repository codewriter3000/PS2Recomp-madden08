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

// Function: FUN_002c2558
// Address: 0x2c2558 - 0x2c2710
void FUN_002c2558_0x2c2558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c2558_0x2c2558");
#endif

    switch (ctx->pc) {
        case 0x2c2594u: goto label_2c2594;
        case 0x2c259cu: goto label_2c259c;
        case 0x2c25a4u: goto label_2c25a4;
        case 0x2c25dcu: goto label_2c25dc;
        case 0x2c25f4u: goto label_2c25f4;
        case 0x2c2604u: goto label_2c2604;
        case 0x2c2618u: goto label_2c2618;
        case 0x2c2644u: goto label_2c2644;
        case 0x2c2658u: goto label_2c2658;
        case 0x2c2668u: goto label_2c2668;
        case 0x2c2678u: goto label_2c2678;
        case 0x2c2694u: goto label_2c2694;
        case 0x2c26bcu: goto label_2c26bc;
        case 0x2c26d4u: goto label_2c26d4;
        case 0x2c26dcu: goto label_2c26dc;
        default: break;
    }

    ctx->pc = 0x2c2558u;

    // 0x2c2558: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2c2558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2c255c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2c255cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2c2560: 0xe7b400a0  swc1        $f20, 0xA0($sp)
    ctx->pc = 0x2c2560u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    // 0x2c2564: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c2564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2568: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x2c2568u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x2c256c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2c256cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2c2570: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2c2570u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2c2574: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2c2574u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2c2578: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2c2578u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2c257c: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2c257cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2c2580: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2c2580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2c2584: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2c2584u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2c2588: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c2588u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c258c: 0xc1f1ba6  jal         func_7C6E98
    ctx->pc = 0x2C258Cu;
    SET_GPR_U32(ctx, 31, 0x2C2594u);
    ctx->pc = 0x2C2590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C258Cu;
    // 0x2c2590: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E98u, 0x2C258Cu, 0x2C2594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2594u;
label_2c2594:
    // 0x2c2594: 0xc0b1c12  jal         func_2C7048
    ctx->pc = 0x2C2594u;
    SET_GPR_U32(ctx, 31, 0x2C259Cu);
    ctx->pc = 0x2C2598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2594u;
    // 0x2c2598: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C7048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C7048u, 0x2C2594u, 0x2C259Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C259Cu;
label_2c259c:
    // 0x2c259c: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C259Cu;
    SET_GPR_U32(ctx, 31, 0x2C25A4u);
    ctx->pc = 0x2C25A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C259Cu;
    // 0x2c25a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C259Cu, 0x2C25A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C25A4u;
label_2c25a4:
    // 0x2c25a4: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C25A4u;
    {
        const bool branch_taken_0x2c25a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C25A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25A4u;
        // 0x2c25a8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c25a4) {
            ctx->pc = 0x2C25C0u;
            goto label_2c25c0;
        }
    }
    ctx->pc = 0x2C25ACu;
    // 0x2c25ac: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2c25acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x2c25b0: 0x3c02504c  lui         $v0, 0x504C
    ctx->pc = 0x2c25b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20556 << 16));
    // 0x2c25b4: 0x34425952  ori         $v0, $v0, 0x5952
    ctx->pc = 0x2c25b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)22866);
    // 0x2c25b8: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c25b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c25bc: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c25bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c25c0:
    // 0x2c25c0: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x2C25C0u;
    {
        const bool branch_taken_0x2c25c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C25C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C25C0u;
        // 0x2c25c4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c25c0) {
            ctx->pc = 0x2C26D4u;
            goto label_2c26d4;
        }
    }
    ctx->pc = 0x2C25C8u;
    // 0x2c25c8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2c25c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c25cc: 0x8e160004  lw          $s6, 0x4($s0)
    ctx->pc = 0x2c25ccu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x2c25d0: 0x8c510000  lw          $s1, 0x0($v0)
    ctx->pc = 0x2c25d0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2c25d4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x2C25D4u;
    SET_GPR_U32(ctx, 31, 0x2C25DCu);
    ctx->pc = 0x2C25D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C25D4u;
    // 0x2c25d8: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x2C25D4u, 0x2C25DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C25DCu;
label_2c25dc:
    // 0x2c25dc: 0x3057ffff  andi        $s7, $v0, 0xFFFF
    ctx->pc = 0x2c25dcu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x2c25e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2c25e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c25e4: 0x26250bfc  addiu       $a1, $s1, 0xBFC
    ctx->pc = 0x2c25e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 3068));
    // 0x2c25e8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2c25e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c25ec: 0xc12e10e  jal         func_4B8438
    ctx->pc = 0x2C25ECu;
    SET_GPR_U32(ctx, 31, 0x2C25F4u);
    ctx->pc = 0x2C25F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C25ECu;
    // 0x2c25f0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8438u, 0x2C25ECu, 0x2C25F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C25F4u;
label_2c25f4:
    // 0x2c25f4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c25f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c25f8: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x2c25f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c25fc: 0xc0b065a  jal         func_2C1968
    ctx->pc = 0x2C25FCu;
    SET_GPR_U32(ctx, 31, 0x2C2604u);
    ctx->pc = 0x2C2600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C25FCu;
    // 0x2c2600: 0x4600a306  mov.s       $f12, $f20 (Delay Slot)
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C1968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C1968u, 0x2C25FCu, 0x2C2604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2604u;
label_2c2604:
    // 0x2c2604: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x2c2604u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x2c2608: 0x16e20005  bne         $s7, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2C2608u;
    {
        const bool branch_taken_0x2c2608 = (GPR_U64(ctx, 23) != GPR_U64(ctx, 2));
        ctx->pc = 0x2C260Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2608u;
        // 0x2c260c: 0x26340980  addiu       $s4, $s1, 0x980 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 2432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2608) {
            ctx->pc = 0x2C2620u;
            goto label_2c2620;
        }
    }
    ctx->pc = 0x2C2610u;
    // 0x2c2610: 0xc12df10  jal         func_4B7C40
    ctx->pc = 0x2C2610u;
    SET_GPR_U32(ctx, 31, 0x2C2618u);
    ctx->pc = 0x2C2614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2610u;
    // 0x2c2614: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B7C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B7C40u, 0x2C2610u, 0x2C2618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2618u;
label_2c2618:
    // 0x2c2618: 0x2a80b  movn        $s5, $zero, $v0
    ctx->pc = 0x2c2618u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 0));
    // 0x2c261c: 0x26340980  addiu       $s4, $s1, 0x980
    ctx->pc = 0x2c261cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 17), 2432));
label_2c2620:
    // 0x2c2620: 0x2632049c  addiu       $s2, $s1, 0x49C
    ctx->pc = 0x2c2620u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 1180));
    // 0x2c2624: 0x12a0000c  beqz        $s5, . + 4 + (0xC << 2)
    ctx->pc = 0x2C2624u;
    {
        const bool branch_taken_0x2c2624 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C2628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2624u;
        // 0x2c2628: 0x263304a8  addiu       $s3, $s1, 0x4A8 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 1192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c2624) {
            ctx->pc = 0x2C2658u;
            goto label_2c2658;
        }
    }
    ctx->pc = 0x2C262Cu;
    // 0x2c262c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2c262cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2630: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2c2630u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2634: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2c2634u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2638: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c2638u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c263c: 0xc1ea8f4  jal         func_7AA3D0
    ctx->pc = 0x2C263Cu;
    SET_GPR_U32(ctx, 31, 0x2C2644u);
    ctx->pc = 0x2C2640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C263Cu;
    // 0x2c2640: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA3D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA3D0u, 0x2C263Cu, 0x2C2644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2644u;
label_2c2644:
    // 0x2c2644: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x2c2644u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x2c2648: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2648u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c264c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c264cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2650: 0xc1e95d2  jal         func_7A5748
    ctx->pc = 0x2C2650u;
    SET_GPR_U32(ctx, 31, 0x2C2658u);
    ctx->pc = 0x2C2654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2650u;
    // 0x2c2654: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5748u, 0x2C2650u, 0x2C2658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2658u;
label_2c2658:
    // 0x2c2658: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x2c2658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c265c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c265cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2660: 0xc1ea174  jal         func_7A85D0
    ctx->pc = 0x2C2660u;
    SET_GPR_U32(ctx, 31, 0x2C2668u);
    ctx->pc = 0x2C2664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2660u;
    // 0x2c2664: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A85D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A85D0u, 0x2C2660u, 0x2C2668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2668u;
label_2c2668:
    // 0x2c2668: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c2668u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c266c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2c266cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2670: 0xc16072e  jal         func_581CB8
    ctx->pc = 0x2C2670u;
    SET_GPR_U32(ctx, 31, 0x2C2678u);
    ctx->pc = 0x2C2674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C2670u;
    // 0x2c2674: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CB8u, 0x2C2670u, 0x2C2678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2678u;
label_2c2678:
    // 0x2c2678: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2c2678u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c267c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c267cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2680: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c2680u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2684: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c2684u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c2688: 0x2627022c  addiu       $a3, $s1, 0x22C
    ctx->pc = 0x2c2688u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 556));
    // 0x2c268c: 0xc1ea24c  jal         func_7A8930
    ctx->pc = 0x2C268Cu;
    SET_GPR_U32(ctx, 31, 0x2C2694u);
    ctx->pc = 0x2C2690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C268Cu;
    // 0x2c2690: 0x3408ffff  ori         $t0, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8930u, 0x2C268Cu, 0x2C2694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C2694u;
label_2c2694:
    // 0x2c2694: 0x8e29000c  lw          $t1, 0xC($s1)
    ctx->pc = 0x2c2694u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x2c2698: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2c2698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c269c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2c269cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c26a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c26a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c26a4: 0x31290200  andi        $t1, $t1, 0x200
    ctx->pc = 0x2c26a4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)512);
    // 0x2c26a8: 0x26270230  addiu       $a3, $s1, 0x230
    ctx->pc = 0x2c26a8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 560));
    // 0x2c26ac: 0xa2220228  sb          $v0, 0x228($s1)
    ctx->pc = 0x2c26acu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 552), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c26b0: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x2c26b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c26b4: 0xc1ea2e4  jal         func_7A8B90
    ctx->pc = 0x2C26B4u;
    SET_GPR_U32(ctx, 31, 0x2C26BCu);
    ctx->pc = 0x2C26B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C26B4u;
    // 0x2c26b8: 0x2d290001  sltiu       $t1, $t1, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 9, ((uint64_t)GPR_U64(ctx, 9) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A8B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A8B90u, 0x2C26B4u, 0x2C26BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C26BCu;
label_2c26bc:
    // 0x2c26bc: 0x962604a0  lhu         $a2, 0x4A0($s1)
    ctx->pc = 0x2c26bcu;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 1184)));
    // 0x2c26c0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x2c26c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c26c4: 0xa2220229  sb          $v0, 0x229($s1)
    ctx->pc = 0x2c26c4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 553), (uint8_t)GPR_U32(ctx, 2));
    // 0x2c26c8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2c26c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c26cc: 0xc160736  jal         func_581CD8
    ctx->pc = 0x2C26CCu;
    SET_GPR_U32(ctx, 31, 0x2C26D4u);
    ctx->pc = 0x2C26D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C26CCu;
    // 0x2c26d0: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581CD8u, 0x2C26CCu, 0x2C26D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C26D4u;
label_2c26d4:
    // 0x2c26d4: 0xc1f1b9e  jal         func_7C6E78
    ctx->pc = 0x2C26D4u;
    SET_GPR_U32(ctx, 31, 0x2C26DCu);
    ctx->pc = 0x2C26D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C26D4u;
    // 0x2c26d8: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6E78u, 0x2C26D4u, 0x2C26DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C26DCu;
label_2c26dc:
    // 0x2c26dc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2c26dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2c26e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2c26e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2c26e4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2c26e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2c26e8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2c26e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c26ec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2c26ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c26f0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2c26f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c26f4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2c26f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c26f8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2c26f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c26fc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x2c26fcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c2700: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c2700u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c2704: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x2c2704u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x2c2708: 0x3e00008  jr          $ra
    ctx->pc = 0x2C2708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C270Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C2708u;
        // 0x2c270c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C2708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C2710u;
}
