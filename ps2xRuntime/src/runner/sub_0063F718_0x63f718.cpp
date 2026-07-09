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

// Function: sub_0063F718
// Address: 0x63f718 - 0x63fa90
void sub_0063F718_0x63f718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0063F718_0x63f718");
#endif

    switch (ctx->pc) {
        case 0x63f774u: goto label_63f774;
        case 0x63f78cu: goto label_63f78c;
        case 0x63f7a4u: goto label_63f7a4;
        case 0x63f7c8u: goto label_63f7c8;
        case 0x63f7e8u: goto label_63f7e8;
        case 0x63f848u: goto label_63f848;
        case 0x63f878u: goto label_63f878;
        case 0x63f8e8u: goto label_63f8e8;
        case 0x63f930u: goto label_63f930;
        case 0x63f950u: goto label_63f950;
        case 0x63f9b0u: goto label_63f9b0;
        case 0x63f9e0u: goto label_63f9e0;
        case 0x63fa00u: goto label_63fa00;
        case 0x63fa44u: goto label_63fa44;
        case 0x63fa54u: goto label_63fa54;
        default: break;
    }

    ctx->pc = 0x63f718u;

    // 0x63f718: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x63f718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x63f71c: 0x24037ff3  addiu       $v1, $zero, 0x7FF3
    ctx->pc = 0x63f71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32755));
    // 0x63f720: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x63f720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x63f724: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x63f724u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x63f728: 0xaca31f18  sw          $v1, 0x1F18($a1)
    ctx->pc = 0x63f728u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x931F18u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F18u, _value); } while (0);
    // 0x63f72c: 0x24a21f18  addiu       $v0, $a1, 0x1F18
    ctx->pc = 0x63f72cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 7960));
    // 0x63f730: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x63f730u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x63f734: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x63f734u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f738: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x63f738u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x63f73c: 0x27849ff0  addiu       $a0, $gp, -0x6010
    ctx->pc = 0x63f73cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942704));
    // 0x63f740: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x63f740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x63f744: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x63f744u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x63f748: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x63f748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x63f74c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x63f74cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x63f750: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x63f750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x63f754: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x63f754u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x63f758: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x63f758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x63f75c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x63f75cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x63f760: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x63f760u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x931F20u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x931F20u, _value); } while (0);
    // 0x63f764: 0xa040000c  sb          $zero, 0xC($v0)
    ctx->pc = 0x63f764u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x931F24u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x931F24u, _value); } while (0);
    // 0x63f768: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x63f768u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x63f76c: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x63F76Cu;
    SET_GPR_U32(ctx, 31, 0x63F774u);
    ctx->pc = 0x63F770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F76Cu;
    // 0x63f770: 0xa0400004  sb          $zero, 0x4($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 4), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x63F76Cu, 0x63F774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F774u;
label_63f774:
    // 0x63f774: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x63f774u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x63f778: 0x248428a8  addiu       $a0, $a0, 0x28A8
    ctx->pc = 0x63f778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10408));
    // 0x63f77c: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x63f77cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63f780: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63f780u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f784: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x63F784u;
    SET_GPR_U32(ctx, 31, 0x63F78Cu);
    ctx->pc = 0x63F788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F784u;
    // 0x63f788: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x63F784u, 0x63F78Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F78Cu;
label_63f78c:
    // 0x63f78c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x63f78cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x63f790: 0x248428b0  addiu       $a0, $a0, 0x28B0
    ctx->pc = 0x63f790u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10416));
    // 0x63f794: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x63f794u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x63f798: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x63f798u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f79c: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x63F79Cu;
    SET_GPR_U32(ctx, 31, 0x63F7A4u);
    ctx->pc = 0x63F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F79Cu;
    // 0x63f7a0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x63F79Cu, 0x63F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F7A4u;
label_63f7a4:
    // 0x63f7a4: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63f7a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63f7a8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x63f7a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63f7ac: 0x244b9e38  addiu       $t3, $v0, -0x61C8
    ctx->pc = 0x63f7acu;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942264));
    // 0x63f7b0: 0x3c0c0090  lui         $t4, 0x90
    ctx->pc = 0x63f7b0u;
    SET_GPR_S32(ctx, 12, (int32_t)((uint32_t)144 << 16));
    // 0x63f7b4: 0x258c7a10  addiu       $t4, $t4, 0x7A10
    ctx->pc = 0x63f7b4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), 31248));
    // 0x63f7b8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x63f7b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x63f7bc: 0x246a9e48  addiu       $t2, $v1, -0x61B8
    ctx->pc = 0x63f7bcu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942280));
    // 0x63f7c0: 0x24499e58  addiu       $t1, $v0, -0x61A8
    ctx->pc = 0x63f7c0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 4294942296));
    // 0x63f7c4: 0x2cc1021  addu        $v0, $s6, $t4
    ctx->pc = 0x63f7c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 12)));
label_63f7c8:
    // 0x63f7c8: 0x90570000  lbu         $s7, 0x0($v0)
    ctx->pc = 0x63f7c8u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63f7cc: 0x12e00014  beqz        $s7, . + 4 + (0x14 << 2)
    ctx->pc = 0x63F7CCu;
    {
        const bool branch_taken_0x63f7cc = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F7CCu;
        // 0x63f7d0: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f7cc) {
            ctx->pc = 0x63F820u;
            goto label_63f820;
        }
    }
    ctx->pc = 0x63F7D4u;
    // 0x63f7d4: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x63f7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x63f7d8: 0x494021  addu        $t0, $v0, $t1
    ctx->pc = 0x63f7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x63f7dc: 0x4b3821  addu        $a3, $v0, $t3
    ctx->pc = 0x63f7dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 11)));
    // 0x63f7e0: 0x4a3021  addu        $a2, $v0, $t2
    ctx->pc = 0x63f7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x63f7e4: 0x0  nop
    ctx->pc = 0x63f7e4u;
    // NOP
label_63f7e8:
    // 0x63f7e8: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x63f7e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x63f7ec: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x63f7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x63f7f0: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x63f7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x63f7f4: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x63f7f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x63f7f8: 0x307100ff  andi        $s1, $v1, 0xFF
    ctx->pc = 0x63f7f8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x63f7fc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x63f7fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x63f800: 0x237282b  sltu        $a1, $s1, $s7
    ctx->pc = 0x63f800u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x63f804: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x63f804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63f808: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x63f808u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x63f80c: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x63f80cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x63f810: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x63f810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x63f814: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x63f814u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x63f818: 0x14a0fff3  bnez        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x63F818u;
    {
        const bool branch_taken_0x63f818 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F818u;
        // 0x63f81c: 0xac800000  sw          $zero, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f818) {
            ctx->pc = 0x63F7E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f7e8;
        }
    }
    ctx->pc = 0x63F820u;
label_63f820:
    // 0x63f820: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x63f820u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x63f824: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x63f824u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63f828: 0x2ec30003  sltiu       $v1, $s6, 0x3
    ctx->pc = 0x63f828u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x63f82c: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x63F82Cu;
    {
        const bool branch_taken_0x63f82c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F82Cu;
        // 0x63f830: 0x2cc1021  addu        $v0, $s6, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f82c) {
            ctx->pc = 0x63F7C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f7c8;
        }
    }
    ctx->pc = 0x63F834u;
    // 0x63f834: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x63f834u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f838: 0x2788a000  addiu       $t0, $gp, -0x6000
    ctx->pc = 0x63f838u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942720));
    // 0x63f83c: 0x2787a008  addiu       $a3, $gp, -0x5FF8
    ctx->pc = 0x63f83cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942728));
    // 0x63f840: 0x2786a010  addiu       $a2, $gp, -0x5FF0
    ctx->pc = 0x63f840u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942736));
    // 0x63f844: 0x0  nop
    ctx->pc = 0x63f844u;
    // NOP
label_63f848:
    // 0x63f848: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x63f848u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x63f84c: 0x26c40001  addiu       $a0, $s6, 0x1
    ctx->pc = 0x63f84cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x63f850: 0x462821  addu        $a1, $v0, $a2
    ctx->pc = 0x63f850u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x63f854: 0x481821  addu        $v1, $v0, $t0
    ctx->pc = 0x63f854u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x63f858: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x63f858u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x63f85c: 0x471021  addu        $v0, $v0, $a3
    ctx->pc = 0x63f85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x63f860: 0x309600ff  andi        $s6, $a0, 0xFF
    ctx->pc = 0x63f860u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x63f864: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x63f864u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x63f868: 0x2ec40002  sltiu       $a0, $s6, 0x2
    ctx->pc = 0x63f868u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x63f86c: 0x1480fff6  bnez        $a0, . + 4 + (-0xA << 2)
    ctx->pc = 0x63F86Cu;
    {
        const bool branch_taken_0x63f86c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F86Cu;
        // 0x63f870: 0xaca00000  sw          $zero, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f86c) {
            ctx->pc = 0x63F848u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f848;
        }
    }
    ctx->pc = 0x63F874u;
    // 0x63f874: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x63f874u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_63f878:
    // 0x63f878: 0x3c030090  lui         $v1, 0x90
    ctx->pc = 0x63f878u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)144 << 16));
    // 0x63f87c: 0x24637a10  addiu       $v1, $v1, 0x7A10
    ctx->pc = 0x63f87cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 31248));
    // 0x63f880: 0x2c31021  addu        $v0, $s6, $v1
    ctx->pc = 0x63f880u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 3)));
    // 0x63f884: 0x90570000  lbu         $s7, 0x0($v0)
    ctx->pc = 0x63f884u;
    SET_GPR_U32(ctx, 23, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63f888: 0x12e0003d  beqz        $s7, . + 4 + (0x3D << 2)
    ctx->pc = 0x63F888u;
    {
        const bool branch_taken_0x63f888 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F888u;
        // 0x63f88c: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f888) {
            ctx->pc = 0x63F980u;
            goto label_63f980;
        }
    }
    ctx->pc = 0x63F890u;
    // 0x63f890: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x63f890u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x63f894: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x63f894u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x63f898: 0x24849e68  addiu       $a0, $a0, -0x6198
    ctx->pc = 0x63f898u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942312));
    // 0x63f89c: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x63f89cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x63f8a0: 0x442021  addu        $a0, $v0, $a0
    ctx->pc = 0x63f8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x63f8a4: 0x3c060087  lui         $a2, 0x87
    ctx->pc = 0x63f8a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
    // 0x63f8a8: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x63f8a8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x63f8ac: 0xafa40014  sw          $a0, 0x14($sp)
    ctx->pc = 0x63f8acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 4));
    // 0x63f8b0: 0x24a59e28  addiu       $a1, $a1, -0x61D8
    ctx->pc = 0x63f8b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942248));
    // 0x63f8b4: 0x24c69e38  addiu       $a2, $a2, -0x61C8
    ctx->pc = 0x63f8b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942264));
    // 0x63f8b8: 0x24639e48  addiu       $v1, $v1, -0x61B8
    ctx->pc = 0x63f8b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942280));
    // 0x63f8bc: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x63f8bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x63f8c0: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x63f8c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x63f8c4: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x63f8c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x63f8c8: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x63f8c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x63f8cc: 0xafa50008  sw          $a1, 0x8($sp)
    ctx->pc = 0x63f8ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 5));
    // 0x63f8d0: 0x24849e58  addiu       $a0, $a0, -0x61A8
    ctx->pc = 0x63f8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942296));
    // 0x63f8d4: 0xafa6000c  sw          $a2, 0xC($sp)
    ctx->pc = 0x63f8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 6));
    // 0x63f8d8: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x63f8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x63f8dc: 0x44f021  addu        $fp, $v0, $a0
    ctx->pc = 0x63f8dcu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x63f8e0: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x63f8e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x63f8e4: 0x0  nop
    ctx->pc = 0x63f8e4u;
    // NOP
label_63f8e8:
    // 0x63f8e8: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x63f8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x63f8ec: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x63f8ecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x63f8f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f8f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f8f4: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x63f8f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63f8f8: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x63f8f8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x63f8fc: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x63f8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63f900: 0xe39021  addu        $s2, $a3, $v1
    ctx->pc = 0x63f900u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x63f904: 0x8cc50000  lw          $a1, 0x0($a2)
    ctx->pc = 0x63f904u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x63f908: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x63f908u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x63f90c: 0x8fc60000  lw          $a2, 0x0($fp)
    ctx->pc = 0x63f90cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 30), 0)));
    // 0x63f910: 0xa39821  addu        $s3, $a1, $v1
    ctx->pc = 0x63f910u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x63f914: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x63f914u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x63f918: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x63f918u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x63f91c: 0xc3a021  addu        $s4, $a2, $v1
    ctx->pc = 0x63f91cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x63f920: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x63f920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x63f924: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x63f924u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f928: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x63F928u;
    SET_GPR_U32(ctx, 31, 0x63F930u);
    ctx->pc = 0x63F92Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F928u;
    // 0x63f92c: 0x51a821  addu        $s5, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x63F928u, 0x63F930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F930u;
label_63f930:
    // 0x63f930: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x63F930u;
    {
        const bool branch_taken_0x63f930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f930) {
            ctx->pc = 0x63F934u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F930u;
            // 0x63f934: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63F958u;
            goto label_63f958;
        }
    }
    ctx->pc = 0x63F938u;
    // 0x63f938: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x63f938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f93c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x63f93cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f940: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x63f940u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f944: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x63f944u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f948: 0xc18f45c  jal         func_63D170
    ctx->pc = 0x63F948u;
    SET_GPR_U32(ctx, 31, 0x63F950u);
    ctx->pc = 0x63F94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F948u;
    // 0x63f94c: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D170u, 0x63F948u, 0x63F950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F950u;
label_63f950:
    // 0x63f950: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x63F950u;
    {
        const bool branch_taken_0x63f950 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x63F954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F950u;
        // 0x63f954: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f950) {
            ctx->pc = 0x63F964u;
            goto label_63f964;
        }
    }
    ctx->pc = 0x63F958u;
label_63f958:
    // 0x63f958: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x63f958u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x63f95c: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x63f95cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x63f960: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x63f960u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
label_63f964:
    // 0x63f964: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x63f964u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x63f968: 0x14c0003b  bnez        $a2, . + 4 + (0x3B << 2)
    ctx->pc = 0x63F968u;
    {
        const bool branch_taken_0x63f968 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F968u;
        // 0x63f96c: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f968) {
            ctx->pc = 0x63FA58u;
            goto label_63fa58;
        }
    }
    ctx->pc = 0x63F970u;
    // 0x63f970: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x63f970u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63f974: 0x237182b  sltu        $v1, $s1, $s7
    ctx->pc = 0x63f974u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
    // 0x63f978: 0x1460ffdb  bnez        $v1, . + 4 + (-0x25 << 2)
    ctx->pc = 0x63F978u;
    {
        const bool branch_taken_0x63f978 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F978u;
        // 0x63f97c: 0x8fa6000c  lw          $a2, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f978) {
            ctx->pc = 0x63F8E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f8e8;
        }
    }
    ctx->pc = 0x63F980u;
label_63f980:
    // 0x63f980: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x63f980u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x63f984: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x63F984u;
    {
        const bool branch_taken_0x63f984 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63F988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63F984u;
        // 0x63f988: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63f984) {
            ctx->pc = 0x63FA58u;
            goto label_63fa58;
        }
    }
    ctx->pc = 0x63F98Cu;
    // 0x63f98c: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x63f98cu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63f990: 0x2ec30003  sltiu       $v1, $s6, 0x3
    ctx->pc = 0x63f990u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x63f994: 0x1460ffb8  bnez        $v1, . + 4 + (-0x48 << 2)
    ctx->pc = 0x63F994u;
    {
        const bool branch_taken_0x63f994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f994) {
            ctx->pc = 0x63F878u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f878;
        }
    }
    ctx->pc = 0x63F99Cu;
    // 0x63f99c: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x63f99cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f9a0: 0x27979ff8  addiu       $s7, $gp, -0x6008
    ctx->pc = 0x63f9a0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942712));
    // 0x63f9a4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x63f9a4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x63f9a8: 0x263128b8  addiu       $s1, $s1, 0x28B8
    ctx->pc = 0x63f9a8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 10424));
    // 0x63f9ac: 0x161080  sll         $v0, $s6, 2
    ctx->pc = 0x63f9acu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
label_63f9b0:
    // 0x63f9b0: 0x2784a010  addiu       $a0, $gp, -0x5FF0
    ctx->pc = 0x63f9b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942736));
    // 0x63f9b4: 0x571821  addu        $v1, $v0, $s7
    ctx->pc = 0x63f9b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x63f9b8: 0x2785a000  addiu       $a1, $gp, -0x6000
    ctx->pc = 0x63f9b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942720));
    // 0x63f9bc: 0x8c700000  lw          $s0, 0x0($v1)
    ctx->pc = 0x63f9bcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63f9c0: 0x44a021  addu        $s4, $v0, $a0
    ctx->pc = 0x63f9c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x63f9c4: 0x459021  addu        $s2, $v0, $a1
    ctx->pc = 0x63f9c4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x63f9c8: 0x2786a008  addiu       $a2, $gp, -0x5FF8
    ctx->pc = 0x63f9c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 28), 4294942728));
    // 0x63f9cc: 0x2d1a821  addu        $s5, $s6, $s1
    ctx->pc = 0x63f9ccu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 17)));
    // 0x63f9d0: 0x469821  addu        $s3, $v0, $a2
    ctx->pc = 0x63f9d0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x63f9d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63f9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f9d8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x63F9D8u;
    SET_GPR_U32(ctx, 31, 0x63F9E0u);
    ctx->pc = 0x63F9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F9D8u;
    // 0x63f9dc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x63F9D8u, 0x63F9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63F9E0u;
label_63f9e0:
    // 0x63f9e0: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x63F9E0u;
    {
        const bool branch_taken_0x63f9e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x63f9e0) {
            ctx->pc = 0x63F9E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x63F9E0u;
            // 0x63f9e4: 0xa2a00000  sb          $zero, 0x0($s5) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x63FA04u;
            goto label_63fa04;
        }
    }
    ctx->pc = 0x63F9E8u;
    // 0x63f9e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x63f9e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f9ec: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x63f9ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f9f0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x63f9f0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f9f4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x63f9f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63f9f8: 0xc18f45c  jal         func_63D170
    ctx->pc = 0x63F9F8u;
    SET_GPR_U32(ctx, 31, 0x63FA00u);
    ctx->pc = 0x63F9FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63F9F8u;
    // 0x63f9fc: 0x2a0402d  daddu       $t0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D170u, 0x63F9F8u, 0x63FA00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FA00u;
label_63fa00:
    // 0x63fa00: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x63fa00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_63fa04:
    // 0x63fa04: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x63fa04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x63fa08: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x63FA08u;
    {
        const bool branch_taken_0x63fa08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63FA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FA08u;
        // 0x63fa0c: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fa08) {
            ctx->pc = 0x63FA58u;
            goto label_63fa58;
        }
    }
    ctx->pc = 0x63FA10u;
    // 0x63fa10: 0x305600ff  andi        $s6, $v0, 0xFF
    ctx->pc = 0x63fa10u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x63fa14: 0x2ec30002  sltiu       $v1, $s6, 0x2
    ctx->pc = 0x63fa14u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x63fa18: 0x1460ffe5  bnez        $v1, . + 4 + (-0x1B << 2)
    ctx->pc = 0x63FA18u;
    {
        const bool branch_taken_0x63fa18 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x63FA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FA18u;
        // 0x63fa1c: 0x161080  sll         $v0, $s6, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fa18) {
            ctx->pc = 0x63F9B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_63f9b0;
        }
    }
    ctx->pc = 0x63FA20u;
    // 0x63fa20: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x63fa20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x63fa24: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x63FA24u;
    {
        const bool branch_taken_0x63fa24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x63fa24) {
            ctx->pc = 0x63FA3Cu;
            goto label_63fa3c;
        }
    }
    ctx->pc = 0x63FA2Cu;
    // 0x63fa2c: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x63fa2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x63fa30: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x63fa30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x63fa34: 0xaf82a01c  sw          $v0, -0x5FE4($gp)
    ctx->pc = 0x63fa34u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942748), GPR_U32(ctx, 2));
    // 0x63fa38: 0xaf83a018  sw          $v1, -0x5FE8($gp)
    ctx->pc = 0x63fa38u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294942744), GPR_U32(ctx, 3));
label_63fa3c:
    // 0x63fa3c: 0xc19ac32  jal         func_66B0C8
    ctx->pc = 0x63FA3Cu;
    SET_GPR_U32(ctx, 31, 0x63FA44u);
    ctx->pc = 0x63FA40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63FA3Cu;
    // 0x63fa40: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B0C8u, 0x63FA3Cu, 0x63FA44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FA44u;
label_63fa44:
    // 0x63fa44: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x63FA44u;
    {
        const bool branch_taken_0x63fa44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63FA48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FA44u;
        // 0x63fa48: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63fa44) {
            ctx->pc = 0x63FA58u;
            goto label_63fa58;
        }
    }
    ctx->pc = 0x63FA4Cu;
    // 0x63fa4c: 0xc18fc80  jal         func_63F200
    ctx->pc = 0x63FA4Cu;
    SET_GPR_U32(ctx, 31, 0x63FA54u);
    ctx->pc = 0x63F200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63F200u, 0x63FA4Cu, 0x63FA54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63FA54u;
label_63fa54:
    // 0x63fa54: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x63fa54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_63fa58:
    // 0x63fa58: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x63fa58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x63fa5c: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x63fa5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x63fa60: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x63fa60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x63fa64: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x63fa64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x63fa68: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x63fa68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x63fa6c: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x63fa6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x63fa70: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x63fa70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63fa74: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x63fa74u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x63fa78: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x63fa78u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x63fa7c: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x63fa7cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x63fa80: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x63fa80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63fa84: 0x3e00008  jr          $ra
    ctx->pc = 0x63FA84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x63FA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63FA84u;
        // 0x63fa88: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63FA84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x63FA8Cu;
    // 0x63fa8c: 0x0  nop
    ctx->pc = 0x63fa8cu;
    // NOP
}
