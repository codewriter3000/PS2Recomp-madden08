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

// Function: FUN_002f0520
// Address: 0x2f0520 - 0x2f06a0
void FUN_002f0520_0x2f0520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f0520_0x2f0520");
#endif

    switch (ctx->pc) {
        case 0x2f0568u: goto label_2f0568;
        case 0x2f0590u: goto label_2f0590;
        case 0x2f05c8u: goto label_2f05c8;
        case 0x2f05f8u: goto label_2f05f8;
        case 0x2f0620u: goto label_2f0620;
        case 0x2f0630u: goto label_2f0630;
        default: break;
    }

    ctx->pc = 0x2f0520u;

    // 0x2f0520: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2f0520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2f0524: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2f0524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2f0528: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2f0528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2f052c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2f052cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0530: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x2f0530u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x2f0534: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2f0534u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0538: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2f0538u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2f053c: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2f053cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2f0540: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x2f0540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x2f0544: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x2f0544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x2f0548: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x2f0548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x2f054c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2f054cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2f0550: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x2f0550u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
    // 0x2f0554: 0x18400047  blez        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x2F0554u;
    {
        const bool branch_taken_0x2f0554 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2F0558u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0554u;
        // 0x2f0558: 0xa0b02d  daddu       $s6, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0554) {
            ctx->pc = 0x2F0674u;
            goto label_2f0674;
        }
    }
    ctx->pc = 0x2F055Cu;
    // 0x2f055c: 0x3c170018  lui         $s7, 0x18
    ctx->pc = 0x2f055cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24 << 16));
    // 0x2f0560: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x2f0560u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x2f0564: 0x0  nop
    ctx->pc = 0x2f0564u;
    // NOP
label_2f0568:
    // 0x2f0568: 0x8e44002c  lw          $a0, 0x2C($s2)
    ctx->pc = 0x2f0568u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x2f056c: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x2f056cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0570: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2f0570u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x2f0574: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2f0574u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2f0578: 0x442003f  bltzl       $v0, . + 4 + (0x3F << 2)
    ctx->pc = 0x2F0578u;
    {
        const bool branch_taken_0x2f0578 = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x2f0578) {
            ctx->pc = 0x2F057Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0578u;
            // 0x2f057c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0678u;
            goto label_2f0678;
        }
    }
    ctx->pc = 0x2F0580u;
    // 0x2f0580: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2f0580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2f0584: 0x26e584c8  addiu       $a1, $s7, -0x7B38
    ctx->pc = 0x2f0584u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294935752));
    // 0x2f0588: 0xc1eb982  jal         func_7AE608
    ctx->pc = 0x2F0588u;
    SET_GPR_U32(ctx, 31, 0x2F0590u);
    ctx->pc = 0x2F058Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0588u;
    // 0x2f058c: 0x26150001  addiu       $s5, $s0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE608u, 0x2F0588u, 0x2F0590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0590u;
label_2f0590:
    // 0x2f0590: 0x50400034  beql        $v0, $zero, . + 4 + (0x34 << 2)
    ctx->pc = 0x2F0590u;
    {
        const bool branch_taken_0x2f0590 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f0590) {
            ctx->pc = 0x2F0594u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0590u;
            // 0x2f0594: 0x8e420028  lw          $v0, 0x28($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0664u;
            goto label_2f0664;
        }
    }
    ctx->pc = 0x2F0598u;
    // 0x2f0598: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x2f0598u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2f059c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2f059cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f05a0: 0x8e42002c  lw          $v0, 0x2C($s2)
    ctx->pc = 0x2f05a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
    // 0x2f05a4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2f05a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2f05a8: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x2f05a8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f05ac: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2f05acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
    // 0x2f05b0: 0x18600026  blez        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x2F05B0u;
    {
        const bool branch_taken_0x2f05b0 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x2F05B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F05B0u;
        // 0x2f05b4: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f05b0) {
            ctx->pc = 0x2F064Cu;
            goto label_2f064c;
        }
    }
    ctx->pc = 0x2F05B8u;
    // 0x2f05b8: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2f05b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x2f05bc: 0x24080008  addiu       $t0, $zero, 0x8
    ctx->pc = 0x2f05bcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2f05c0: 0x24533148  addiu       $s3, $v0, 0x3148
    ctx->pc = 0x2f05c0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x2f05c4: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2f05c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2f05c8:
    // 0x2f05c8: 0x68880  sll         $s1, $a2, 2
    ctx->pc = 0x2f05c8u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2f05cc: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2f05ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2f05d0: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x2f05d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f05d4: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f05d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f05d8: 0x54680017  bnel        $v1, $t0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2F05D8u;
    {
        const bool branch_taken_0x2f05d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        if (branch_taken_0x2f05d8) {
            ctx->pc = 0x2F05DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F05D8u;
            // 0x2f05dc: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0638u;
            goto label_2f0638;
        }
    }
    ctx->pc = 0x2F05E0u;
    // 0x2f05e0: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x2f05e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2f05e4: 0x54440014  bnel        $v0, $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x2F05E4u;
    {
        const bool branch_taken_0x2f05e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x2f05e4) {
            ctx->pc = 0x2F05E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F05E4u;
            // 0x2f05e8: 0xe0282d  daddu       $a1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F0638u;
            goto label_2f0638;
        }
    }
    ctx->pc = 0x2F05ECu;
    // 0x2f05ec: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2f05ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f05f0: 0xc0b71a8  jal         func_2DC6A0
    ctx->pc = 0x2F05F0u;
    SET_GPR_U32(ctx, 31, 0x2F05F8u);
    ctx->pc = 0x2F05F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F05F0u;
    // 0x2f05f4: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x2F05F0u, 0x2F05F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F05F8u;
label_2f05f8:
    // 0x2f05f8: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2f05f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x2f05fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2f05fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0600: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f0600u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0604: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x2f0604u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0608: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2f0608u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2f060c: 0x2407ffff  addiu       $a3, $zero, -0x1
    ctx->pc = 0x2f060cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2f0610: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x2f0610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x2f0614: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x2f0614u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2f0618: 0xc0b77c4  jal         func_2DDF10
    ctx->pc = 0x2F0618u;
    SET_GPR_U32(ctx, 31, 0x2F0620u);
    ctx->pc = 0x2F061Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0618u;
    // 0x2f061c: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x2F0618u, 0x2F0620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0620u;
label_2f0620:
    // 0x2f0620: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2f0620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0624: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2f0624u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0628: 0xc0b71b2  jal         func_2DC6C8
    ctx->pc = 0x2F0628u;
    SET_GPR_U32(ctx, 31, 0x2F0630u);
    ctx->pc = 0x2F062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F0628u;
    // 0x2f062c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x2F0628u, 0x2F0630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F0630u;
label_2f0630:
    // 0x2f0630: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x2F0630u;
    {
        const bool branch_taken_0x2f0630 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2F0634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0630u;
        // 0x2f0634: 0x8e43002c  lw          $v1, 0x2C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f0630) {
            ctx->pc = 0x2F0650u;
            goto label_2f0650;
        }
    }
    ctx->pc = 0x2F0638u;
label_2f0638:
    // 0x2f0638: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2f0638u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2f063c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x2f063cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2f0640: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x2f0640u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f0644: 0x5440ffe0  bnel        $v0, $zero, . + 4 + (-0x20 << 2)
    ctx->pc = 0x2F0644u;
    {
        const bool branch_taken_0x2f0644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2f0644) {
            ctx->pc = 0x2F0648u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F0644u;
            // 0x2f0648: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F05C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f05c8;
        }
    }
    ctx->pc = 0x2F064Cu;
label_2f064c:
    // 0x2f064c: 0x8e43002c  lw          $v1, 0x2C($s2)
    ctx->pc = 0x2f064cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 44)));
label_2f0650:
    // 0x2f0650: 0x2831821  addu        $v1, $s4, $v1
    ctx->pc = 0x2f0650u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
    // 0x2f0654: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x2f0654u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x2f0658: 0x21023  negu        $v0, $v0
    ctx->pc = 0x2f0658u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x2f065c: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x2f065cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x2f0660: 0x8e420028  lw          $v0, 0x28($s2)
    ctx->pc = 0x2f0660u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_2f0664:
    // 0x2f0664: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x2f0664u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f0668: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2f0668u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2f066c: 0x1440ffbe  bnez        $v0, . + 4 + (-0x42 << 2)
    ctx->pc = 0x2F066Cu;
    {
        const bool branch_taken_0x2f066c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2F0670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F066Cu;
        // 0x2f0670: 0x1018c0  sll         $v1, $s0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f066c) {
            ctx->pc = 0x2F0568u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2f0568;
        }
    }
    ctx->pc = 0x2F0674u;
label_2f0674:
    // 0x2f0674: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2f0674u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2f0678:
    // 0x2f0678: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2f0678u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2f067c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2f067cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2f0680: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2f0680u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2f0684: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x2f0684u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2f0688: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x2f0688u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2f068c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x2f068cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2f0690: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x2f0690u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2f0694: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2f0694u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f0698: 0x3e00008  jr          $ra
    ctx->pc = 0x2F0698u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F069Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F0698u;
        // 0x2f069c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F0698u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F06A0u;
}
