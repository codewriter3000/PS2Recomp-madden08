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

// Function: sub_007DB688
// Address: 0x7db688 - 0x7db7d0
void sub_007DB688_0x7db688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DB688_0x7db688");
#endif

    switch (ctx->pc) {
        case 0x7db6ecu: goto label_7db6ec;
        case 0x7db700u: goto label_7db700;
        case 0x7db71cu: goto label_7db71c;
        case 0x7db730u: goto label_7db730;
        case 0x7db73cu: goto label_7db73c;
        case 0x7db748u: goto label_7db748;
        case 0x7db750u: goto label_7db750;
        case 0x7db758u: goto label_7db758;
        case 0x7db768u: goto label_7db768;
        case 0x7db770u: goto label_7db770;
        case 0x7db778u: goto label_7db778;
        case 0x7db7a0u: goto label_7db7a0;
        default: break;
    }

    ctx->pc = 0x7db688u;

    // 0x7db688: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7db688u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7db68c: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7db68cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7db690: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7db690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7db694: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7db694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7db698: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7db698u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db69c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7db69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7db6a0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7db6a0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db6a4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7db6a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7db6a8: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7db6a8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db6ac: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7db6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7db6b0: 0x24549880  addiu       $s4, $v0, -0x6780
    ctx->pc = 0x7db6b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7db6b4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7db6b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7db6b8: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x7db6b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db6bc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7db6bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7db6c0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7db6c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7db6c4: 0x92820039  lbu         $v0, 0x39($s4)
    ctx->pc = 0x7db6c4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7db6c8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DB6C8u;
    {
        const bool branch_taken_0x7db6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB6C8u;
        // 0x7db6cc: 0x120b02d  daddu       $s6, $t1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db6c8) {
            ctx->pc = 0x7DB6DCu;
            goto label_7db6dc;
        }
    }
    ctx->pc = 0x7DB6D0u;
    // 0x7db6d0: 0x9282003a  lbu         $v0, 0x3A($s4)
    ctx->pc = 0x7db6d0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 58)));
    // 0x7db6d4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DB6D4u;
    {
        const bool branch_taken_0x7db6d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7db6d4) {
            ctx->pc = 0x7DB6E4u;
            goto label_7db6e4;
        }
    }
    ctx->pc = 0x7DB6DCu;
label_7db6dc:
    // 0x7db6dc: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x7DB6DCu;
    {
        const bool branch_taken_0x7db6dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB6DCu;
        // 0x7db6e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db6dc) {
            ctx->pc = 0x7DB7A4u;
            goto label_7db7a4;
        }
    }
    ctx->pc = 0x7DB6E4u;
label_7db6e4:
    // 0x7db6e4: 0xc1ece52  jal         func_7B3948
    ctx->pc = 0x7DB6E4u;
    SET_GPR_U32(ctx, 31, 0x7DB6ECu);
    ctx->pc = 0x7DB6E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB6E4u;
    // 0x7db6e8: 0x8e84000c  lw          $a0, 0xC($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3948u, 0x7DB6E4u, 0x7DB6ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB6ECu;
label_7db6ec:
    // 0x7db6ec: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7db6ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db6f0: 0x8e84000c  lw          $a0, 0xC($s4)
    ctx->pc = 0x7db6f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x7db6f4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7db6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db6f8: 0xc1ece7c  jal         func_7B39F0
    ctx->pc = 0x7DB6F8u;
    SET_GPR_U32(ctx, 31, 0x7DB700u);
    ctx->pc = 0x7DB6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB6F8u;
    // 0x7db6fc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B39F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B39F0u, 0x7DB6F8u, 0x7DB700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB700u;
label_7db700:
    // 0x7db700: 0xae150010  sw          $s5, 0x10($s0)
    ctx->pc = 0x7db700u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 21));
    // 0x7db704: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7db704u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db708: 0xae160000  sw          $s6, 0x0($s0)
    ctx->pc = 0x7db708u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
    // 0x7db70c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7db70cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db710: 0xae120004  sw          $s2, 0x4($s0)
    ctx->pc = 0x7db710u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    // 0x7db714: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7DB714u;
    SET_GPR_U32(ctx, 31, 0x7DB71Cu);
    ctx->pc = 0x7DB718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB714u;
    // 0x7db718: 0xae110008  sw          $s1, 0x8($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7DB714u, 0x7DB71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB71Cu;
label_7db71c:
    // 0x7db71c: 0xae13000c  sw          $s3, 0xC($s0)
    ctx->pc = 0x7db71cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 19));
    // 0x7db720: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7db720u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db724: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7db724u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db728: 0xc1f5f64  jal         func_7D7D90
    ctx->pc = 0x7DB728u;
    SET_GPR_U32(ctx, 31, 0x7DB730u);
    ctx->pc = 0x7DB72Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB728u;
    // 0x7db72c: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7D90u, 0x7DB728u, 0x7DB730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB730u;
label_7db730:
    // 0x7db730: 0x8e84001c  lw          $a0, 0x1C($s4)
    ctx->pc = 0x7db730u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 28)));
    // 0x7db734: 0xc1f76ae  jal         func_7DDAB8
    ctx->pc = 0x7DB734u;
    SET_GPR_U32(ctx, 31, 0x7DB73Cu);
    ctx->pc = 0x7DB738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB734u;
    // 0x7db738: 0x8e050010  lw          $a1, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDAB8u, 0x7DB734u, 0x7DB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB73Cu;
label_7db73c:
    // 0x7db73c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7db73cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db740: 0xc20e766  jal         func_839D98
    ctx->pc = 0x7DB740u;
    SET_GPR_U32(ctx, 31, 0x7DB748u);
    ctx->pc = 0x7DB744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB740u;
    // 0x7db744: 0x26040014  addiu       $a0, $s0, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x839D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839D98u, 0x7DB740u, 0x7DB748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB748u;
label_7db748:
    // 0x7db748: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x7DB748u;
    {
        const bool branch_taken_0x7db748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7db748) {
            ctx->pc = 0x7DB770u;
            goto label_7db770;
        }
    }
    ctx->pc = 0x7DB750u;
label_7db750:
    // 0x7db750: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x7DB750u;
    SET_GPR_U32(ctx, 31, 0x7DB758u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7DB750u, 0x7DB758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB758u;
label_7db758:
    // 0x7db758: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DB758u;
    {
        const bool branch_taken_0x7db758 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7db758) {
            ctx->pc = 0x7DB768u;
            goto label_7db768;
        }
    }
    ctx->pc = 0x7DB760u;
    // 0x7db760: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x7DB760u;
    SET_GPR_U32(ctx, 31, 0x7DB768u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x7DB760u, 0x7DB768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB768u;
label_7db768:
    // 0x7db768: 0xc1e37a4  jal         func_78DE90
    ctx->pc = 0x7DB768u;
    SET_GPR_U32(ctx, 31, 0x7DB770u);
    ctx->pc = 0x78DE90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x78DE90u, 0x7DB768u, 0x7DB770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB770u;
label_7db770:
    // 0x7db770: 0xc20e7b2  jal         func_839EC8
    ctx->pc = 0x7DB770u;
    SET_GPR_U32(ctx, 31, 0x7DB778u);
    ctx->pc = 0x839EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x839EC8u, 0x7DB770u, 0x7DB778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB778u;
label_7db778:
    // 0x7db778: 0x1040fff5  beqz        $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x7DB778u;
    {
        const bool branch_taken_0x7db778 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB778u;
        // 0x7db77c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db778) {
            ctx->pc = 0x7DB750u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7db750;
        }
    }
    ctx->pc = 0x7DB780u;
    // 0x7db780: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7db780u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7db784: 0xa202001c  sb          $v0, 0x1C($s0)
    ctx->pc = 0x7db784u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 2));
    // 0x7db788: 0x30630002  andi        $v1, $v1, 0x2
    ctx->pc = 0x7db788u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x7db78c: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DB78Cu;
    {
        const bool branch_taken_0x7db78c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB78Cu;
        // 0x7db790: 0xae000020  sw          $zero, 0x20($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db78c) {
            ctx->pc = 0x7DB7A0u;
            goto label_7db7a0;
        }
    }
    ctx->pc = 0x7DB794u;
    // 0x7db794: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7db794u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7db798: 0xc1f7688  jal         func_7DDA20
    ctx->pc = 0x7DB798u;
    SET_GPR_U32(ctx, 31, 0x7DB7A0u);
    ctx->pc = 0x7DB79Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB798u;
    // 0x7db79c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DDA20u, 0x7DB798u, 0x7DB7A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB7A0u;
label_7db7a0:
    // 0x7db7a0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7db7a0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7db7a4:
    // 0x7db7a4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7db7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7db7a8: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7db7a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7db7ac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7db7acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7db7b0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7db7b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7db7b4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7db7b4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7db7b8: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7db7b8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7db7bc: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7db7bcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7db7c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db7c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7db7c4: 0x3e00008  jr          $ra
    ctx->pc = 0x7DB7C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB7C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB7C4u;
        // 0x7db7c8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB7C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB7CCu;
    // 0x7db7cc: 0x0  nop
    ctx->pc = 0x7db7ccu;
    // NOP
}
