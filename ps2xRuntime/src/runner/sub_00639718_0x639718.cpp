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

// Function: sub_00639718
// Address: 0x639718 - 0x639938
void sub_00639718_0x639718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00639718_0x639718");
#endif

    switch (ctx->pc) {
        case 0x63978cu: goto label_63978c;
        case 0x6397b0u: goto label_6397b0;
        case 0x6397c0u: goto label_6397c0;
        case 0x6397e8u: goto label_6397e8;
        case 0x639894u: goto label_639894;
        case 0x6398acu: goto label_6398ac;
        case 0x6398d0u: goto label_6398d0;
        default: break;
    }

    ctx->pc = 0x639718u;

    // 0x639718: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x639718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x63971c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x63971cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639720: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x639720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x639724: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x639724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x639728: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x639728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x63972c: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x63972cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639730: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x639730u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x639734: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x639734u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639738: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x639738u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x63973c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x63973cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x639740: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x639740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x639744: 0x24a53908  addiu       $a1, $a1, 0x3908
    ctx->pc = 0x639744u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14600));
    // 0x639748: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x639748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x63974c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x63974cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639750: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x639750u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x639754: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x639754u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639758: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x639758u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x63975c: 0x2410ffff  addiu       $s0, $zero, -0x1
    ctx->pc = 0x63975cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x639760: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x639760u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x639764: 0x24147fff  addiu       $s4, $zero, 0x7FFF
    ctx->pc = 0x639764u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x639768: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x639768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x63976c: 0x2415ffff  addiu       $s5, $zero, -0x1
    ctx->pc = 0x63976cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x639770: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x639770u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x639774: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x639774u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639778: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x639778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x63977c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x63977cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x639780: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x639780u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x639784: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x639784u;
    SET_GPR_U32(ctx, 31, 0x63978Cu);
    ctx->pc = 0x639788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x639784u;
    // 0x639788: 0xafa0000c  sw          $zero, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x639784u, 0x63978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x63978Cu;
label_63978c:
    // 0x63978c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x63978cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639790: 0x1620002f  bnez        $s1, . + 4 + (0x2F << 2)
    ctx->pc = 0x639790u;
    {
        const bool branch_taken_0x639790 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x639790) {
            ctx->pc = 0x639850u;
            goto label_639850;
        }
    }
    ctx->pc = 0x639798u;
    // 0x639798: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x639798u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x63979c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x63979cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6397a0: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x6397A0u;
    {
        const bool branch_taken_0x6397a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6397A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6397A0u;
        // 0x6397a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6397a0) {
            ctx->pc = 0x639850u;
            goto label_639850;
        }
    }
    ctx->pc = 0x6397A8u;
    // 0x6397a8: 0x3c17008c  lui         $s7, 0x8C
    ctx->pc = 0x6397a8u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)140 << 16));
    // 0x6397ac: 0x0  nop
    ctx->pc = 0x6397acu;
    // NOP
label_6397b0:
    // 0x6397b0: 0x26e53948  addiu       $a1, $s7, 0x3948
    ctx->pc = 0x6397b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 14664));
    // 0x6397b4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6397b4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6397b8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6397B8u;
    SET_GPR_U32(ctx, 31, 0x6397C0u);
    ctx->pc = 0x6397BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6397B8u;
    // 0x6397bc: 0x27a70010  addiu       $a3, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6397B8u, 0x6397C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6397C0u;
label_6397c0:
    // 0x6397c0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6397c0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6397c4: 0x16200022  bnez        $s1, . + 4 + (0x22 << 2)
    ctx->pc = 0x6397C4u;
    {
        const bool branch_taken_0x6397c4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6397C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6397C4u;
        // 0x6397c8: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6397c4) {
            ctx->pc = 0x639850u;
            goto label_639850;
        }
    }
    ctx->pc = 0x6397CCu;
    // 0x6397cc: 0x26a40001  addiu       $a0, $s5, 0x1
    ctx->pc = 0x6397ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x6397d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6397d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6397d4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x6397d4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6397d8: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6397D8u;
    {
        const bool branch_taken_0x6397d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6397DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6397D8u;
        // 0x6397dc: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6397d8) {
            ctx->pc = 0x63982Cu;
            goto label_63982c;
        }
    }
    ctx->pc = 0x6397E0u;
    // 0x6397e0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6397e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6397e4: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x6397e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_6397e8:
    // 0x6397e8: 0x16200010  bnez        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x6397E8u;
    {
        const bool branch_taken_0x6397e8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x6397ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6397E8u;
        // 0x6397ec: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6397e8) {
            ctx->pc = 0x63982Cu;
            goto label_63982c;
        }
    }
    ctx->pc = 0x6397F0u;
    // 0x6397f0: 0x205102a  slt         $v0, $s0, $a1
    ctx->pc = 0x6397f0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x6397f4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6397F4u;
    {
        const bool branch_taken_0x6397f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6397F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6397F4u;
        // 0x6397f8: 0x70102a  slt         $v0, $v1, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6397f4) {
            ctx->pc = 0x639830u;
            goto label_639830;
        }
    }
    ctx->pc = 0x6397FCu;
    // 0x6397fc: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x6397fcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x639800: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x639800u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x639804: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x639804u;
    {
        const bool branch_taken_0x639804 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639804u;
        // 0x639808: 0x2a027f4c  slti        $v0, $s0, 0x7F4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32588) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x639804) {
            ctx->pc = 0x63982Cu;
            goto label_63982c;
        }
    }
    ctx->pc = 0x63980Cu;
    // 0x63980c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63980Cu;
    {
        const bool branch_taken_0x63980c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63980Cu;
        // 0x639810: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63980c) {
            ctx->pc = 0x63982Cu;
            goto label_63982c;
        }
    }
    ctx->pc = 0x639814u;
    // 0x639814: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x639814u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x639818: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x639818u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x63981c: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x63981cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x639820: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x639820u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x639824: 0x1000fff0  b           . + 4 + (-0x10 << 2)
    ctx->pc = 0x639824u;
    {
        const bool branch_taken_0x639824 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639824u;
        // 0x639828: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639824) {
            ctx->pc = 0x6397E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6397e8;
        }
    }
    ctx->pc = 0x63982Cu;
label_63982c:
    // 0x63982c: 0x70102a  slt         $v0, $v1, $s0
    ctx->pc = 0x63982cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_639830:
    // 0x639830: 0x60a02d  daddu       $s4, $v1, $zero
    ctx->pc = 0x639830u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639834: 0x202a00b  movn        $s4, $s0, $v0
    ctx->pc = 0x639834u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x639838: 0x16200005  bnez        $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x639838u;
    {
        const bool branch_taken_0x639838 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x63983Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639838u;
        // 0x63983c: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639838) {
            ctx->pc = 0x639850u;
            goto label_639850;
        }
    }
    ctx->pc = 0x639840u;
    // 0x639840: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x639840u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x639844: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x639844u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x639848: 0x1440ffd9  bnez        $v0, . + 4 + (-0x27 << 2)
    ctx->pc = 0x639848u;
    {
        const bool branch_taken_0x639848 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x63984Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639848u;
        // 0x63984c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639848) {
            ctx->pc = 0x6397B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6397b0;
        }
    }
    ctx->pc = 0x639850u;
label_639850:
    // 0x639850: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x639850u;
    {
        const bool branch_taken_0x639850 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x639854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639850u;
        // 0x639854: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639850) {
            ctx->pc = 0x639874u;
            goto label_639874;
        }
    }
    ctx->pc = 0x639858u;
    // 0x639858: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x639858u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x63985c: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x63985Cu;
    {
        const bool branch_taken_0x63985c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x639860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63985Cu;
        // 0x639860: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63985c) {
            ctx->pc = 0x639874u;
            goto label_639874;
        }
    }
    ctx->pc = 0x639864u;
    // 0x639864: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x639864u;
    {
        const bool branch_taken_0x639864 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x639868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639864u;
        // 0x639868: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639864) {
            ctx->pc = 0x639874u;
            goto label_639874;
        }
    }
    ctx->pc = 0x63986Cu;
    // 0x63986c: 0x16220003  bne         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63986Cu;
    {
        const bool branch_taken_0x63986c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x639870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63986Cu;
        // 0x639870: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63986c) {
            ctx->pc = 0x63987Cu;
            goto label_63987c;
        }
    }
    ctx->pc = 0x639874u;
label_639874:
    // 0x639874: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x639874u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x639878: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x639878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_63987c:
    // 0x63987c: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x63987Cu;
    {
        const bool branch_taken_0x63987c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x639880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63987Cu;
        // 0x639880: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x63987c) {
            ctx->pc = 0x63989Cu;
            goto label_63989c;
        }
    }
    ctx->pc = 0x639884u;
    // 0x639884: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x639884u;
    {
        const bool branch_taken_0x639884 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x639888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639884u;
        // 0x639888: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639884) {
            ctx->pc = 0x6398ACu;
            goto label_6398ac;
        }
    }
    ctx->pc = 0x63988Cu;
    // 0x63988c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x63988Cu;
    SET_GPR_U32(ctx, 31, 0x639894u);
    ctx->pc = 0x639890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x63988Cu;
    // 0x639890: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x63988Cu, 0x639894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x639894u;
label_639894:
    // 0x639894: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x639894u;
    {
        const bool branch_taken_0x639894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x639898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x639894u;
        // 0x639898: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x639894) {
            ctx->pc = 0x6398ACu;
            goto label_6398ac;
        }
    }
    ctx->pc = 0x63989Cu;
label_63989c:
    // 0x63989c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x63989Cu;
    {
        const bool branch_taken_0x63989c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x63989c) {
            ctx->pc = 0x6398ACu;
            goto label_6398ac;
        }
    }
    ctx->pc = 0x6398A4u;
    // 0x6398a4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x6398A4u;
    SET_GPR_U32(ctx, 31, 0x6398ACu);
    ctx->pc = 0x6398A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6398A4u;
    // 0x6398a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x6398A4u, 0x6398ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6398ACu;
label_6398ac:
    // 0x6398ac: 0x56200015  bnel        $s1, $zero, . + 4 + (0x15 << 2)
    ctx->pc = 0x6398ACu;
    {
        const bool branch_taken_0x6398ac = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        if (branch_taken_0x6398ac) {
            ctx->pc = 0x6398B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6398ACu;
            // 0x6398b0: 0xa6720000  sh          $s2, 0x0($s3) (Delay Slot)
            WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
            ctx->in_delay_slot = false;
            ctx->pc = 0x639904u;
            goto label_639904;
        }
    }
    ctx->pc = 0x6398B4u;
    // 0x6398b4: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x6398b4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6398b8: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6398b8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6398bc: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6398BCu;
    {
        const bool branch_taken_0x6398bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6398C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6398BCu;
        // 0x6398c0: 0x3a827fff  xori        $v0, $s4, 0x7FFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 20) ^ (uint64_t)(uint16_t)32767);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6398bc) {
            ctx->pc = 0x639900u;
            goto label_639900;
        }
    }
    ctx->pc = 0x6398C4u;
    // 0x6398c4: 0x26900001  addiu       $s0, $s4, 0x1
    ctx->pc = 0x6398c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x6398c8: 0x2800a  movz        $s0, $zero, $v0
    ctx->pc = 0x6398c8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 0));
    // 0x6398cc: 0x0  nop
    ctx->pc = 0x6398ccu;
    // NOP
label_6398d0:
    // 0x6398d0: 0x96620000  lhu         $v0, 0x0($s3)
    ctx->pc = 0x6398d0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x6398d4: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6398d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6398d8: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6398D8u;
    {
        const bool branch_taken_0x6398d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6398DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6398D8u;
        // 0x6398dc: 0x2a027f4c  slti        $v0, $s0, 0x7F4C (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)32588) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6398d8) {
            ctx->pc = 0x639900u;
            goto label_639900;
        }
    }
    ctx->pc = 0x6398E0u;
    // 0x6398e0: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6398E0u;
    {
        const bool branch_taken_0x6398e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6398E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6398E0u;
        // 0x6398e4: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6398e0) {
            ctx->pc = 0x639900u;
            goto label_639900;
        }
    }
    ctx->pc = 0x6398E8u;
    // 0x6398e8: 0x26430001  addiu       $v1, $s2, 0x1
    ctx->pc = 0x6398e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x6398ec: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x6398ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x6398f0: 0x3072ffff  andi        $s2, $v1, 0xFFFF
    ctx->pc = 0x6398f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x6398f4: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x6398f4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
    // 0x6398f8: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x6398F8u;
    {
        const bool branch_taken_0x6398f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6398FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6398F8u;
        // 0x6398fc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6398f8) {
            ctx->pc = 0x6398D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6398d0;
        }
    }
    ctx->pc = 0x639900u;
label_639900:
    // 0x639900: 0xa6720000  sh          $s2, 0x0($s3)
    ctx->pc = 0x639900u;
    WRITE16(ADD32(GPR_U32(ctx, 19), 0), (uint16_t)GPR_U32(ctx, 18));
label_639904:
    // 0x639904: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x639904u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x639908: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x639908u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x63990c: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x63990cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x639910: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x639910u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x639914: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x639914u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x639918: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x639918u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x63991c: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x63991cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x639920: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x639920u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x639924: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x639924u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x639928: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x639928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x63992c: 0x3e00008  jr          $ra
    ctx->pc = 0x63992Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x639930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x63992Cu;
        // 0x639930: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x63992Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x639934u;
    // 0x639934: 0x0  nop
    ctx->pc = 0x639934u;
    // NOP
}
