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

// Function: FUN_006c5938
// Address: 0x6c5938 - 0x6c5b08
void FUN_006c5938_0x6c5938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c5938_0x6c5938");
#endif

    switch (ctx->pc) {
        case 0x6c5960u: goto label_6c5960;
        case 0x6c5970u: goto label_6c5970;
        case 0x6c5984u: goto label_6c5984;
        case 0x6c599cu: goto label_6c599c;
        case 0x6c59d8u: goto label_6c59d8;
        case 0x6c59fcu: goto label_6c59fc;
        case 0x6c5a14u: goto label_6c5a14;
        case 0x6c5a40u: goto label_6c5a40;
        case 0x6c5a50u: goto label_6c5a50;
        case 0x6c5a6cu: goto label_6c5a6c;
        case 0x6c5a9cu: goto label_6c5a9c;
        case 0x6c5ad0u: goto label_6c5ad0;
        case 0x6c5adcu: goto label_6c5adc;
        default: break;
    }

    ctx->pc = 0x6c5938u;

    // 0x6c5938: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6c5938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6c593c: 0x9785bc50  lhu         $a1, -0x43B0($gp)
    ctx->pc = 0x6c593cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949968)));
    // 0x6c5940: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6c5940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6c5944: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6c5944u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6c5948: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6c5948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6c594c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6c594cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6c5950: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6c5950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6c5954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c5954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c5958: 0xc1b1902  jal         func_6C6408
    ctx->pc = 0x6C5958u;
    SET_GPR_U32(ctx, 31, 0x6C5960u);
    ctx->pc = 0x6C595Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5958u;
    // 0x6c595c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6408u, 0x6C5958u, 0x6C5960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5960u;
label_6c5960:
    // 0x6c5960: 0x9785bc52  lhu         $a1, -0x43AE($gp)
    ctx->pc = 0x6c5960u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949970)));
    // 0x6c5964: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x6c5964u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5968: 0xc1b1902  jal         func_6C6408
    ctx->pc = 0x6C5968u;
    SET_GPR_U32(ctx, 31, 0x6C5970u);
    ctx->pc = 0x6C596Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5968u;
    // 0x6c596c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6408u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6408u, 0x6C5968u, 0x6C5970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5970u;
label_6c5970:
    // 0x6c5970: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6c5970u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5974: 0x9786bc52  lhu         $a2, -0x43AE($gp)
    ctx->pc = 0x6c5974u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949970)));
    // 0x6c5978: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c5978u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c597c: 0xc1b1a9a  jal         func_6C6A68
    ctx->pc = 0x6C597Cu;
    SET_GPR_U32(ctx, 31, 0x6C5984u);
    ctx->pc = 0x6C5980u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C597Cu;
    // 0x6c5980: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6A68u, 0x6C597Cu, 0x6C5984u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5984u;
label_6c5984:
    // 0x6c5984: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6c5984u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5988: 0x16800057  bnez        $s4, . + 4 + (0x57 << 2)
    ctx->pc = 0x6C5988u;
    {
        const bool branch_taken_0x6c5988 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x6C598Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5988u;
        // 0x6c598c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5988) {
            ctx->pc = 0x6C5AE8u;
            goto label_6c5ae8;
        }
    }
    ctx->pc = 0x6C5990u;
    // 0x6c5990: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c5990u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5994: 0xc1b1a68  jal         func_6C69A0
    ctx->pc = 0x6C5994u;
    SET_GPR_U32(ctx, 31, 0x6C599Cu);
    ctx->pc = 0x6C5998u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5994u;
    // 0x6c5998: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C69A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C69A0u, 0x6C5994u, 0x6C599Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C599Cu;
label_6c599c:
    // 0x6c599c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c599cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c59a0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6c59a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c59a4: 0x12020002  beq         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6C59A4u;
    {
        const bool branch_taken_0x6c59a4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C59A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C59A4u;
        // 0x6c59a8: 0x101027  nor         $v0, $zero, $s0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c59a4) {
            ctx->pc = 0x6C59B0u;
            goto label_6c59b0;
        }
    }
    ctx->pc = 0x6C59ACu;
    // 0x6c59ac: 0x2982b  sltu        $s3, $zero, $v0
    ctx->pc = 0x6c59acu;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_6c59b0:
    // 0x6c59b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c59b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c59b4: 0x1662003a  bne         $s3, $v0, . + 4 + (0x3A << 2)
    ctx->pc = 0x6C59B4u;
    {
        const bool branch_taken_0x6c59b4 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C59B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C59B4u;
        // 0x6c59b8: 0x9782bc4c  lhu         $v0, -0x43B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c59b4) {
            ctx->pc = 0x6C5AA0u;
            goto label_6c5aa0;
        }
    }
    ctx->pc = 0x6C59BCu;
    // 0x6c59bc: 0x8f84bb6c  lw          $a0, -0x4494($gp)
    ctx->pc = 0x6c59bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949740)));
    // 0x6c59c0: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x6c59c0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c59c4: 0x8f85bb70  lw          $a1, -0x4490($gp)
    ctx->pc = 0x6c59c4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c59c8: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6c59c8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c59cc: 0x8f86bc54  lw          $a2, -0x43AC($gp)
    ctx->pc = 0x6c59ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c59d0: 0xc1923a8  jal         func_648EA0
    ctx->pc = 0x6C59D0u;
    SET_GPR_U32(ctx, 31, 0x6C59D8u);
    ctx->pc = 0x6C59D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C59D0u;
    // 0x6c59d4: 0x8f88bc44  lw          $t0, -0x43BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648EA0u, 0x6C59D0u, 0x6C59D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C59D8u;
label_6c59d8:
    // 0x6c59d8: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x6c59d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6c59dc: 0x1223002f  beq         $s1, $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x6C59DCu;
    {
        const bool branch_taken_0x6c59dc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 3));
        ctx->pc = 0x6C59E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C59DCu;
        // 0x6c59e0: 0x8f84bb6c  lw          $a0, -0x4494($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c59dc) {
            ctx->pc = 0x6C5A9Cu;
            goto label_6c5a9c;
        }
    }
    ctx->pc = 0x6C59E4u;
    // 0x6c59e4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x6c59e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c59e8: 0x8f85bb70  lw          $a1, -0x4490($gp)
    ctx->pc = 0x6c59e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c59ec: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x6c59ecu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c59f0: 0x8f86bc54  lw          $a2, -0x43AC($gp)
    ctx->pc = 0x6c59f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c59f4: 0xc1923a8  jal         func_648EA0
    ctx->pc = 0x6C59F4u;
    SET_GPR_U32(ctx, 31, 0x6C59FCu);
    ctx->pc = 0x6C59F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C59F4u;
    // 0x6c59f8: 0x8f88bc44  lw          $t0, -0x43BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648EA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648EA0u, 0x6C59F4u, 0x6C59FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C59FCu;
label_6c59fc:
    // 0x6c59fc: 0x8f84bb70  lw          $a0, -0x4490($gp)
    ctx->pc = 0x6c59fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c5a00: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x6c5a00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5a04: 0x8f85bc54  lw          $a1, -0x43AC($gp)
    ctx->pc = 0x6c5a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c5a08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c5a08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5a0c: 0xc1921c0  jal         func_648700
    ctx->pc = 0x6C5A0Cu;
    SET_GPR_U32(ctx, 31, 0x6C5A14u);
    ctx->pc = 0x6C5A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5A0Cu;
    // 0x6c5a10: 0x8f87bc44  lw          $a3, -0x43BC($gp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648700u, 0x6C5A0Cu, 0x6C5A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5A14u;
label_6c5a14:
    // 0x6c5a14: 0x9383bc59  lbu         $v1, -0x43A7($gp)
    ctx->pc = 0x6c5a14u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294949977)));
    // 0x6c5a18: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x6C5A18u;
    {
        const bool branch_taken_0x6c5a18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5A18u;
        // 0x6c5a1c: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5a18) {
            ctx->pc = 0x6C5A48u;
            goto label_6c5a48;
        }
    }
    ctx->pc = 0x6C5A20u;
    // 0x6c5a20: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6c5a20u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6c5a24: 0x8c845920  lw          $a0, 0x5920($a0)
    ctx->pc = 0x6c5a24u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905920u));
    // 0x6c5a28: 0x9049caf0  lbu         $t1, -0x3510($v0)
    ctx->pc = 0x6c5a28u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294953712)));
    // 0x6c5a2c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c5a2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5a30: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c5a30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5a34: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x6c5a34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6c5a38: 0xc11b078  jal         func_46C1E0
    ctx->pc = 0x6C5A38u;
    SET_GPR_U32(ctx, 31, 0x6C5A40u);
    ctx->pc = 0x6C5A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5A38u;
    // 0x6c5a3c: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C1E0u, 0x6C5A38u, 0x6C5A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5A40u;
label_6c5a40:
    // 0x6c5a40: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x6C5A40u;
    {
        const bool branch_taken_0x6c5a40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5A44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5A40u;
        // 0x6c5a44: 0x9782bc4c  lhu         $v0, -0x43B4($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5a40) {
            ctx->pc = 0x6C5AA0u;
            goto label_6c5aa0;
        }
    }
    ctx->pc = 0x6C5A48u;
label_6c5a48:
    // 0x6c5a48: 0xc126888  jal         func_49A220
    ctx->pc = 0x6C5A48u;
    SET_GPR_U32(ctx, 31, 0x6C5A50u);
    ctx->pc = 0x6C5A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5A48u;
    // 0x6c5a4c: 0x24110004  addiu       $s1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x6C5A48u, 0x6C5A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5A50u;
label_6c5a50:
    // 0x6c5a50: 0x8f83bc54  lw          $v1, -0x43AC($gp)
    ctx->pc = 0x6c5a50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c5a54: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6C5A54u;
    {
        const bool branch_taken_0x6c5a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c5a54) {
            ctx->pc = 0x6C5A64u;
            goto label_6c5a64;
        }
    }
    ctx->pc = 0x6C5A5Cu;
    // 0x6c5a5c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x6C5A5Cu;
    {
        const bool branch_taken_0x6c5a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5A5Cu;
        // 0x6c5a60: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5a5c) {
            ctx->pc = 0x6C5A78u;
            goto label_6c5a78;
        }
    }
    ctx->pc = 0x6C5A64u;
label_6c5a64:
    // 0x6c5a64: 0xc12688a  jal         func_49A228
    ctx->pc = 0x6C5A64u;
    SET_GPR_U32(ctx, 31, 0x6C5A6Cu);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x6C5A64u, 0x6C5A6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5A6Cu;
label_6c5a6c:
    // 0x6c5a6c: 0x8f83bc54  lw          $v1, -0x43AC($gp)
    ctx->pc = 0x6c5a6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c5a70: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x6c5a70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x6c5a74: 0x263880a  movz        $s1, $s3, $v1
    ctx->pc = 0x6c5a74u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 19));
label_6c5a78:
    // 0x6c5a78: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x6c5a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x6c5a7c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x6c5a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x6c5a80: 0x8c845920  lw          $a0, 0x5920($a0)
    ctx->pc = 0x6c5a80u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905920u));
    // 0x6c5a84: 0x9049caf0  lbu         $t1, -0x3510($v0)
    ctx->pc = 0x6c5a84u;
    SET_GPR_U32(ctx, 9, (uint8_t)FAST_READ8(0x86CAF0u));
    // 0x6c5a88: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6c5a88u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5a8c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x6c5a8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5a90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6c5a90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5a94: 0xc11b078  jal         func_46C1E0
    ctx->pc = 0x6C5A94u;
    SET_GPR_U32(ctx, 31, 0x6C5A9Cu);
    ctx->pc = 0x6C5A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5A94u;
    // 0x6c5a98: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46C1E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46C1E0u, 0x6C5A94u, 0x6C5A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5A9Cu;
label_6c5a9c:
    // 0x6c5a9c: 0x9782bc4c  lhu         $v0, -0x43B4($gp)
    ctx->pc = 0x6c5a9cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949964)));
label_6c5aa0:
    // 0x6c5aa0: 0x9783bc52  lhu         $v1, -0x43AE($gp)
    ctx->pc = 0x6c5aa0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949970)));
    // 0x6c5aa4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x6c5aa4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x6c5aa8: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6c5aa8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6c5aac: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6C5AACu;
    {
        const bool branch_taken_0x6c5aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C5AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5AACu;
        // 0x6c5ab0: 0x2402001f  addiu       $v0, $zero, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c5aac) {
            ctx->pc = 0x6C5AB8u;
            goto label_6c5ab8;
        }
    }
    ctx->pc = 0x6C5AB4u;
    // 0x6c5ab4: 0xa782bc52  sh          $v0, -0x43AE($gp)
    ctx->pc = 0x6c5ab4u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949970), (uint16_t)GPR_U32(ctx, 2));
label_6c5ab8:
    // 0x6c5ab8: 0x8f84bb70  lw          $a0, -0x4490($gp)
    ctx->pc = 0x6c5ab8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949744)));
    // 0x6c5abc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x6c5abcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c5ac0: 0x8f85bc54  lw          $a1, -0x43AC($gp)
    ctx->pc = 0x6c5ac0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949972)));
    // 0x6c5ac4: 0x8f87bc44  lw          $a3, -0x43BC($gp)
    ctx->pc = 0x6c5ac4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949956)));
    // 0x6c5ac8: 0xc1921c0  jal         func_648700
    ctx->pc = 0x6C5AC8u;
    SET_GPR_U32(ctx, 31, 0x6C5AD0u);
    ctx->pc = 0x6C5ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5AC8u;
    // 0x6c5acc: 0x9788bc52  lhu         $t0, -0x43AE($gp) (Delay Slot)
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294949970)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x648700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x648700u, 0x6C5AC8u, 0x6C5AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5AD0u;
label_6c5ad0:
    // 0x6c5ad0: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x6c5ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6c5ad4: 0xc1b1942  jal         func_6C6508
    ctx->pc = 0x6C5AD4u;
    SET_GPR_U32(ctx, 31, 0x6C5ADCu);
    ctx->pc = 0x6C5AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C5AD4u;
    // 0x6c5ad8: 0xa783bc50  sh          $v1, -0x43B0($gp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294949968), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C6508u, 0x6C5AD4u, 0x6C5ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C5ADCu;
label_6c5adc:
    // 0x6c5adc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c5adcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c5ae0: 0xa382bc5a  sb          $v0, -0x43A6($gp)
    ctx->pc = 0x6c5ae0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294949978), (uint8_t)GPR_U32(ctx, 2));
    // 0x6c5ae4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x6c5ae4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6c5ae8:
    // 0x6c5ae8: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6c5ae8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c5aec: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6c5aecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c5af0: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6c5af0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c5af4: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6c5af4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c5af8: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6c5af8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c5afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c5afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c5b00: 0x3e00008  jr          $ra
    ctx->pc = 0x6C5B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C5B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C5B00u;
        // 0x6c5b04: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C5B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C5B08u;
}
