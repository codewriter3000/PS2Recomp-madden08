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

// Function: sub_00617680
// Address: 0x617680 - 0x6177f0
void sub_00617680_0x617680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00617680_0x617680");
#endif

    switch (ctx->pc) {
        case 0x6176c8u: goto label_6176c8;
        case 0x6176d0u: goto label_6176d0;
        case 0x6176e4u: goto label_6176e4;
        case 0x6176e8u: goto label_6176e8;
        case 0x6176f0u: goto label_6176f0;
        case 0x617728u: goto label_617728;
        case 0x617744u: goto label_617744;
        case 0x617760u: goto label_617760;
        default: break;
    }

    ctx->pc = 0x617680u;

    // 0x617680: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x617680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x617684: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x617684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x617688: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x617688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x61768c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x61768cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617690: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x617690u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x617694: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x617694u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617698: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x617698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x61769c: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x61769cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6176a0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x6176a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x6176a4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6176a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6176a8: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x6176a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x6176ac: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x6176acu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6176b0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x6176b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x6176b4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x6176b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x6176b8: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x6176b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x6176bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6176bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6176c0: 0xc16dc1e  jal         func_5B7078
    ctx->pc = 0x6176C0u;
    SET_GPR_U32(ctx, 31, 0x6176C8u);
    ctx->pc = 0x6176C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6176C0u;
    // 0x6176c4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7078u, 0x6176C0u, 0x6176C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6176C8u;
label_6176c8:
    // 0x6176c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6176C8u;
    SET_GPR_U32(ctx, 31, 0x6176D0u);
    ctx->pc = 0x6176CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6176C8u;
    // 0x6176cc: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6176C8u, 0x6176D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6176D0u;
label_6176d0:
    // 0x6176d0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6176d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6176d4: 0x8c846fa0  lw          $a0, 0x6FA0($a0)
    ctx->pc = 0x6176d4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x906FA0u));
    // 0x6176d8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x6176d8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6176dc: 0xc16ceb0  jal         func_5B3AC0
    ctx->pc = 0x6176DCu;
    SET_GPR_U32(ctx, 31, 0x6176E4u);
    ctx->pc = 0x6176E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6176DCu;
    // 0x6176e0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B3AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B3AC0u, 0x6176DCu, 0x6176E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6176E4u;
label_6176e4:
    // 0x6176e4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6176e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_6176e8:
    // 0x6176e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6176E8u;
    SET_GPR_U32(ctx, 31, 0x6176F0u);
    ctx->pc = 0x6176ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6176E8u;
    // 0x6176ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6176E8u, 0x6176F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6176F0u;
label_6176f0:
    // 0x6176f0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6176f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6176f4: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x6176f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x6176f8: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x6176f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x6176fc: 0x1440001b  bnez        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6176FCu;
    {
        const bool branch_taken_0x6176fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x617700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6176FCu;
        // 0x617700: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6176fc) {
            ctx->pc = 0x61776Cu;
            goto label_61776c;
        }
    }
    ctx->pc = 0x617704u;
    // 0x617704: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x617704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x617708: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x617708u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x61770c: 0x24020058  addiu       $v0, $zero, 0x58
    ctx->pc = 0x61770cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x617710: 0x10620015  beq         $v1, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x617710u;
    {
        const bool branch_taken_0x617710 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x617714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617710u;
        // 0x617714: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617710) {
            ctx->pc = 0x617768u;
            goto label_617768;
        }
    }
    ctx->pc = 0x617718u;
    // 0x617718: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x617718u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61771c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x61771cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617720: 0xc185c34  jal         func_6170D0
    ctx->pc = 0x617720u;
    SET_GPR_U32(ctx, 31, 0x617728u);
    ctx->pc = 0x617724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617720u;
    // 0x617724: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6170D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6170D0u, 0x617720u, 0x617728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617728u;
label_617728:
    // 0x617728: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x617728u;
    {
        const bool branch_taken_0x617728 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x61772Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617728u;
        // 0x61772c: 0x93a80000  lbu         $t0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617728) {
            ctx->pc = 0x617768u;
            goto label_617768;
        }
    }
    ctx->pc = 0x617730u;
    // 0x617730: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x617730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617734: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x617734u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x617738: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x617738u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61773c: 0xc1859d4  jal         func_616750
    ctx->pc = 0x61773Cu;
    SET_GPR_U32(ctx, 31, 0x617744u);
    ctx->pc = 0x617740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61773Cu;
    // 0x617740: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x616750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x616750u, 0x61773Cu, 0x617744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617744u;
label_617744:
    // 0x617744: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x617744u;
    {
        const bool branch_taken_0x617744 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x617748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617744u;
        // 0x617748: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617744) {
            ctx->pc = 0x617764u;
            goto label_617764;
        }
    }
    ctx->pc = 0x61774Cu;
    // 0x61774c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x61774cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x617750: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x617750u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x617754: 0x2405003f  addiu       $a1, $zero, 0x3F
    ctx->pc = 0x617754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x617758: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x617758u;
    SET_GPR_U32(ctx, 31, 0x617760u);
    ctx->pc = 0x61775Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x617758u;
    // 0x61775c: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x617758u, 0x617760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x617760u;
label_617760:
    // 0x617760: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x617760u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_617764:
    // 0x617764: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x617764u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_617768:
    // 0x617768: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x617768u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_61776c:
    // 0x61776c: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x61776cu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x617770: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x617770u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x617774: 0x1460ffdc  bnez        $v1, . + 4 + (-0x24 << 2)
    ctx->pc = 0x617774u;
    {
        const bool branch_taken_0x617774 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x617778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x617774u;
        // 0x617778: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x617774) {
            ctx->pc = 0x6176E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6176e8;
        }
    }
    ctx->pc = 0x61777Cu;
    // 0x61777c: 0x122080  sll         $a0, $s2, 2
    ctx->pc = 0x61777cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x617780: 0x3c41821  addu        $v1, $fp, $a0
    ctx->pc = 0x617780u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 4)));
    // 0x617784: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x617784u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x617788: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x617788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x61778c: 0x12a0000a  beqz        $s5, . + 4 + (0xA << 2)
    ctx->pc = 0x61778Cu;
    {
        const bool branch_taken_0x61778c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x617790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61778Cu;
        // 0x617790: 0xa4620000  sh          $v0, 0x0($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61778c) {
            ctx->pc = 0x6177B8u;
            goto label_6177b8;
        }
    }
    ctx->pc = 0x617794u;
    // 0x617794: 0x3c03008c  lui         $v1, 0x8C
    ctx->pc = 0x617794u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)140 << 16));
    // 0x617798: 0x27c50002  addiu       $a1, $fp, 0x2
    ctx->pc = 0x617798u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 2));
    // 0x61779c: 0x246316e0  addiu       $v1, $v1, 0x16E0
    ctx->pc = 0x61779cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 5856));
    // 0x6177a0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x6177a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6177a4: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6177a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6177a8: 0x94a20000  lhu         $v0, 0x0($a1)
    ctx->pc = 0x6177a8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x6177ac: 0x94640000  lhu         $a0, 0x0($v1)
    ctx->pc = 0x6177acu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6177b0: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x6177b0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x6177b4: 0xa4a20000  sh          $v0, 0x0($a1)
    ctx->pc = 0x6177b4u;
    WRITE16(ADD32(GPR_U32(ctx, 5), 0), (uint16_t)GPR_U32(ctx, 2));
label_6177b8:
    // 0x6177b8: 0x2e0102d  daddu       $v0, $s7, $zero
    ctx->pc = 0x6177b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6177bc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x6177bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x6177c0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x6177c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x6177c4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x6177c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6177c8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x6177c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6177cc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x6177ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6177d0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x6177d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6177d4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x6177d4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6177d8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x6177d8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6177dc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x6177dcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6177e0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6177e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6177e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6177E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6177E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6177E4u;
        // 0x6177e8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6177E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6177ECu;
    // 0x6177ec: 0x0  nop
    ctx->pc = 0x6177ecu;
    // NOP
}
