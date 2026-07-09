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

// Function: FUN_00624498
// Address: 0x624498 - 0x6245a8
void FUN_00624498_0x624498(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00624498_0x624498");
#endif

    switch (ctx->pc) {
        case 0x6244c0u: goto label_6244c0;
        case 0x6244d8u: goto label_6244d8;
        case 0x6244ecu: goto label_6244ec;
        case 0x624524u: goto label_624524;
        case 0x62453cu: goto label_62453c;
        case 0x624550u: goto label_624550;
        case 0x624588u: goto label_624588;
        default: break;
    }

    ctx->pc = 0x624498u;

    // 0x624498: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x624498u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x62449c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x62449cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6244a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6244a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6244a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6244a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6244a8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x6244a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x6244ac: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6244acu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6244b0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x6244b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x6244b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6244b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6244b8: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x6244B8u;
    SET_GPR_U32(ctx, 31, 0x6244C0u);
    ctx->pc = 0x6244BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6244B8u;
    // 0x6244bc: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x6244B8u, 0x6244C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6244C0u;
label_6244c0:
    // 0x6244c0: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x6244c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x6244c4: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x6244c4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6244c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6244c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6244cc: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x6244ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x6244d0: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x6244D0u;
    SET_GPR_U32(ctx, 31, 0x6244D8u);
    ctx->pc = 0x6244D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6244D0u;
    // 0x6244d4: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x6244D0u, 0x6244D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6244D8u;
label_6244d8:
    // 0x6244d8: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x6244d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x6244dc: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6244DCu;
    {
        const bool branch_taken_0x6244dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x6244dc) {
            ctx->pc = 0x624524u;
            goto label_624524;
        }
    }
    ctx->pc = 0x6244E4u;
    // 0x6244e4: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x6244E4u;
    SET_GPR_U32(ctx, 31, 0x6244ECu);
    ctx->pc = 0x6244E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6244E4u;
    // 0x6244e8: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x6244E4u, 0x6244ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6244ECu;
label_6244ec:
    // 0x6244ec: 0x2442ff46  addiu       $v0, $v0, -0xBA
    ctx->pc = 0x6244ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967110));
    // 0x6244f0: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x6244f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6244f4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6244f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6244f8: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x6244F8u;
    {
        const bool branch_taken_0x6244f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6244f8) {
            ctx->pc = 0x6244FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6244F8u;
            // 0x6244fc: 0x92020002  lbu         $v0, 0x2($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x624508u;
            goto label_624508;
        }
    }
    ctx->pc = 0x624500u;
    // 0x624500: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x624500u;
    {
        const bool branch_taken_0x624500 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x624504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624500u;
        // 0x624504: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624500) {
            ctx->pc = 0x624524u;
            goto label_624524;
        }
    }
    ctx->pc = 0x624508u;
label_624508:
    // 0x624508: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x624508u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62450c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x62450cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624510: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x624510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624514: 0xa2620184  sb          $v0, 0x184($s3)
    ctx->pc = 0x624514u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 388), (uint8_t)GPR_U32(ctx, 2));
    // 0x624518: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x624518u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62451c: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x62451Cu;
    SET_GPR_U32(ctx, 31, 0x624524u);
    ctx->pc = 0x624520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62451Cu;
    // 0x624520: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x62451Cu, 0x624524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624524u;
label_624524:
    // 0x624524: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
    ctx->pc = 0x624524u;
    {
        const bool branch_taken_0x624524 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x624528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624524u;
        // 0x624528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624524) {
            ctx->pc = 0x624588u;
            goto label_624588;
        }
    }
    ctx->pc = 0x62452Cu;
    // 0x62452c: 0x8e25031c  lw          $a1, 0x31C($s1)
    ctx->pc = 0x62452cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x624530: 0x24060029  addiu       $a2, $zero, 0x29
    ctx->pc = 0x624530u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x624534: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x624534u;
    SET_GPR_U32(ctx, 31, 0x62453Cu);
    ctx->pc = 0x624538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624534u;
    // 0x624538: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x624534u, 0x62453Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62453Cu;
label_62453c:
    // 0x62453c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x62453cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x624540: 0x10430012  beq         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x624540u;
    {
        const bool branch_taken_0x624540 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x624544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624540u;
        // 0x624544: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624540) {
            ctx->pc = 0x62458Cu;
            goto label_62458c;
        }
    }
    ctx->pc = 0x624548u;
    // 0x624548: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x624548u;
    SET_GPR_U32(ctx, 31, 0x624550u);
    ctx->pc = 0x62454Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624548u;
    // 0x62454c: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x624548u, 0x624550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624550u;
label_624550:
    // 0x624550: 0x2442ff46  addiu       $v0, $v0, -0xBA
    ctx->pc = 0x624550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967110));
    // 0x624554: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x624554u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x624558: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x624558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62455c: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x62455Cu;
    {
        const bool branch_taken_0x62455c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62455c) {
            ctx->pc = 0x624560u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62455Cu;
            // 0x624560: 0x92220002  lbu         $v0, 0x2($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62456Cu;
            goto label_62456c;
        }
    }
    ctx->pc = 0x624564u;
    // 0x624564: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x624564u;
    {
        const bool branch_taken_0x624564 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x624568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x624564u;
        // 0x624568: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x624564) {
            ctx->pc = 0x624588u;
            goto label_624588;
        }
    }
    ctx->pc = 0x62456Cu;
label_62456c:
    // 0x62456c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x62456cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624570: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x624570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624574: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x624574u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x624578: 0xa2620184  sb          $v0, 0x184($s3)
    ctx->pc = 0x624578u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 388), (uint8_t)GPR_U32(ctx, 2));
    // 0x62457c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x62457cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x624580: 0xc12e376  jal         func_4B8DD8
    ctx->pc = 0x624580u;
    SET_GPR_U32(ctx, 31, 0x624588u);
    ctx->pc = 0x624584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x624580u;
    // 0x624584: 0x8e25031c  lw          $a1, 0x31C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8DD8u, 0x624580u, 0x624588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x624588u;
label_624588:
    // 0x624588: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x624588u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_62458c:
    // 0x62458c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x62458cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x624590: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x624590u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x624594: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x624594u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x624598: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x624598u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x62459c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x62459cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6245a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6245A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6245A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6245A0u;
        // 0x6245a4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6245A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6245A8u;
}
