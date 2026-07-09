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

// Function: FUN_002912e0
// Address: 0x2912e0 - 0x2914e8
void FUN_002912e0_0x2912e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002912e0_0x2912e0");
#endif

    switch (ctx->pc) {
        case 0x291348u: goto label_291348;
        case 0x291364u: goto label_291364;
        case 0x291384u: goto label_291384;
        case 0x2913bcu: goto label_2913bc;
        case 0x2913f8u: goto label_2913f8;
        case 0x291414u: goto label_291414;
        case 0x291434u: goto label_291434;
        case 0x291488u: goto label_291488;
        default: break;
    }

    ctx->pc = 0x2912e0u;

    // 0x2912e0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x2912e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x2912e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2912e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2912e8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x2912e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x2912ec: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x2912ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x2912f0: 0x3412ffff  ori         $s2, $zero, 0xFFFF
    ctx->pc = 0x2912f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2912f4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x2912f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x2912f8: 0x3413ffff  ori         $s3, $zero, 0xFFFF
    ctx->pc = 0x2912f8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2912fc: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x2912fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x291300: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x291300u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x291304: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x291304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x291308: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x291308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x29130c: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x29130cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x291310: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x291310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x291314: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x291314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x291318: 0x1482002a  bne         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x291318u;
    {
        const bool branch_taken_0x291318 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x29131Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291318u;
        // 0x29131c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291318) {
            ctx->pc = 0x2913C4u;
            goto label_2913c4;
        }
    }
    ctx->pc = 0x291320u;
    // 0x291320: 0x9782f8b8  lhu         $v0, -0x748($gp)
    ctx->pc = 0x291320u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x291324: 0x1040004d  beqz        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x291324u;
    {
        const bool branch_taken_0x291324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x291328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291324u;
        // 0x291328: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291324) {
            ctx->pc = 0x29145Cu;
            goto label_29145c;
        }
    }
    ctx->pc = 0x29132Cu;
    // 0x29132c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x29132cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x291330: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x291330u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x291334: 0x24555c30  addiu       $s5, $v0, 0x5C30
    ctx->pc = 0x291334u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 23600));
    // 0x291338: 0x3417ffff  ori         $s7, $zero, 0xFFFF
    ctx->pc = 0x291338u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x29133c: 0x3c110001  lui         $s1, 0x1
    ctx->pc = 0x29133cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)1 << 16));
    // 0x291340: 0x3c160001  lui         $s6, 0x1
    ctx->pc = 0x291340u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)1 << 16));
    // 0x291344: 0x0  nop
    ctx->pc = 0x291344u;
    // NOP
label_291348:
    // 0x291348: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x291348u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x29134c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x29134cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291350: 0xa6b00004  sh          $s0, 0x4($s5)
    ctx->pc = 0x291350u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x291354: 0x244560c8  addiu       $a1, $v0, 0x60C8
    ctx->pc = 0x291354u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24776));
    // 0x291358: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x291358u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29135c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29135Cu;
    SET_GPR_U32(ctx, 31, 0x291364u);
    ctx->pc = 0x291360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29135Cu;
    // 0x291360: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29135Cu, 0x291364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291364u;
label_291364:
    // 0x291364: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x291364u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x291368: 0x8f82f8bc  lw          $v0, -0x744($gp)
    ctx->pc = 0x291368u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965436)));
    // 0x29136c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29136Cu;
    {
        const bool branch_taken_0x29136c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x29136c) {
            ctx->pc = 0x29137Cu;
            goto label_29137c;
        }
    }
    ctx->pc = 0x291374u;
    // 0x291374: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x291374u;
    {
        const bool branch_taken_0x291374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291374u;
        // 0x291378: 0x3212ffff  andi        $s2, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x291374) {
            ctx->pc = 0x29139Cu;
            goto label_29139c;
        }
    }
    ctx->pc = 0x29137Cu;
label_29137c:
    // 0x29137c: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x29137Cu;
    SET_GPR_U32(ctx, 31, 0x291384u);
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x29137Cu, 0x291384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291384u;
label_291384:
    // 0x291384: 0x145e0006  bne         $v0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x291384u;
    {
        const bool branch_taken_0x291384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x291388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291384u;
        // 0x291388: 0x220182d  daddu       $v1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291384) {
            ctx->pc = 0x2913A0u;
            goto label_2913a0;
        }
    }
    ctx->pc = 0x29138Cu;
    // 0x29138c: 0x1657000b  bne         $s2, $s7, . + 4 + (0xB << 2)
    ctx->pc = 0x29138Cu;
    {
        const bool branch_taken_0x29138c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        ctx->pc = 0x291390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29138Cu;
        // 0x291390: 0x3203ffff  andi        $v1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29138c) {
            ctx->pc = 0x2913BCu;
            goto label_2913bc;
        }
    }
    ctx->pc = 0x291394u;
    // 0x291394: 0x2721026  xor         $v0, $s3, $s2
    ctx->pc = 0x291394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 18));
    // 0x291398: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x291398u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_29139c:
    // 0x29139c: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x29139cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2913a0:
    // 0x2913a0: 0x9782f8b8  lhu         $v0, -0x748($gp)
    ctx->pc = 0x2913a0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x2913a4: 0x38403  sra         $s0, $v1, 16
    ctx->pc = 0x2913a4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 3), 16));
    // 0x2913a8: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x2913a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2913ac: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x2913ACu;
    {
        const bool branch_taken_0x2913ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2913B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2913ACu;
        // 0x2913b0: 0x2368821  addu        $s1, $s1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2913ac) {
            ctx->pc = 0x291348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_291348;
        }
    }
    ctx->pc = 0x2913B4u;
    // 0x2913b4: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x2913B4u;
    {
        const bool branch_taken_0x2913b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2913B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2913B4u;
        // 0x2913b8: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2913b4) {
            ctx->pc = 0x291460u;
            goto label_291460;
        }
    }
    ctx->pc = 0x2913BCu;
label_2913bc:
    // 0x2913bc: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x2913BCu;
    {
        const bool branch_taken_0x2913bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2913C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2913BCu;
        // 0x2913c0: 0x3214ffff  andi        $s4, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2913bc) {
            ctx->pc = 0x29145Cu;
            goto label_29145c;
        }
    }
    ctx->pc = 0x2913C4u;
label_2913c4:
    // 0x2913c4: 0x9782f8b8  lhu         $v0, -0x748($gp)
    ctx->pc = 0x2913c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
    // 0x2913c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2913c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2913cc: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x2913ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x2913d0: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x2913d0u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x2913d4: 0x6000021  bltz        $s0, . + 4 + (0x21 << 2)
    ctx->pc = 0x2913D4u;
    {
        const bool branch_taken_0x2913d4 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2913D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2913D4u;
        // 0x2913d8: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2913d4) {
            ctx->pc = 0x29145Cu;
            goto label_29145c;
        }
    }
    ctx->pc = 0x2913DCu;
    // 0x2913dc: 0x102400  sll         $a0, $s0, 16
    ctx->pc = 0x2913dcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 16));
    // 0x2913e0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x2913e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x2913e4: 0x24555c30  addiu       $s5, $v0, 0x5C30
    ctx->pc = 0x2913e4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 23600));
    // 0x2913e8: 0x838821  addu        $s1, $a0, $v1
    ctx->pc = 0x2913e8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x2913ec: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x2913ecu;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2913f0: 0x3417ffff  ori         $s7, $zero, 0xFFFF
    ctx->pc = 0x2913f0u;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2913f4: 0x3c16ffff  lui         $s6, 0xFFFF
    ctx->pc = 0x2913f4u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
label_2913f8:
    // 0x2913f8: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x2913f8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x2913fc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2913fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x291400: 0xa6b00004  sh          $s0, 0x4($s5)
    ctx->pc = 0x291400u;
    WRITE16(ADD32(GPR_U32(ctx, 21), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x291404: 0x244560c8  addiu       $a1, $v0, 0x60C8
    ctx->pc = 0x291404u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 24776));
    // 0x291408: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x291408u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x29140c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x29140Cu;
    SET_GPR_U32(ctx, 31, 0x291414u);
    ctx->pc = 0x291410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x29140Cu;
    // 0x291410: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x29140Cu, 0x291414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291414u;
label_291414:
    // 0x291414: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x291414u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x291418: 0x8f82f8bc  lw          $v0, -0x744($gp)
    ctx->pc = 0x291418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965436)));
    // 0x29141c: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x29141Cu;
    {
        const bool branch_taken_0x29141c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x29141c) {
            ctx->pc = 0x29142Cu;
            goto label_29142c;
        }
    }
    ctx->pc = 0x291424u;
    // 0x291424: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x291424u;
    {
        const bool branch_taken_0x291424 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291424u;
        // 0x291428: 0x3212ffff  andi        $s2, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x291424) {
            ctx->pc = 0x29144Cu;
            goto label_29144c;
        }
    }
    ctx->pc = 0x29142Cu;
label_29142c:
    // 0x29142c: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x29142Cu;
    SET_GPR_U32(ctx, 31, 0x291434u);
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x29142Cu, 0x291434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291434u;
label_291434:
    // 0x291434: 0x145e0006  bne         $v0, $fp, . + 4 + (0x6 << 2)
    ctx->pc = 0x291434u;
    {
        const bool branch_taken_0x291434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 30));
        ctx->pc = 0x291438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291434u;
        // 0x291438: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291434) {
            ctx->pc = 0x291450u;
            goto label_291450;
        }
    }
    ctx->pc = 0x29143Cu;
    // 0x29143c: 0x1657ffdf  bne         $s2, $s7, . + 4 + (-0x21 << 2)
    ctx->pc = 0x29143Cu;
    {
        const bool branch_taken_0x29143c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 23));
        ctx->pc = 0x291440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29143Cu;
        // 0x291440: 0x3203ffff  andi        $v1, $s0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x29143c) {
            ctx->pc = 0x2913BCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2913bc;
        }
    }
    ctx->pc = 0x291444u;
    // 0x291444: 0x2721026  xor         $v0, $s3, $s2
    ctx->pc = 0x291444u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) ^ GPR_U64(ctx, 18));
    // 0x291448: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x291448u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
label_29144c:
    // 0x29144c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x29144cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_291450:
    // 0x291450: 0x28403  sra         $s0, $v0, 16
    ctx->pc = 0x291450u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 16));
    // 0x291454: 0x601ffe8  bgez        $s0, . + 4 + (-0x18 << 2)
    ctx->pc = 0x291454u;
    {
        const bool branch_taken_0x291454 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x291458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291454u;
        // 0x291458: 0x2368821  addu        $s1, $s1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291454) {
            ctx->pc = 0x2913F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2913f8;
        }
    }
    ctx->pc = 0x29145Cu;
label_29145c:
    // 0x29145c: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x29145cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
label_291460:
    // 0x291460: 0x16820015  bne         $s4, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x291460u;
    {
        const bool branch_taken_0x291460 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x291464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291460u;
        // 0x291464: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291460) {
            ctx->pc = 0x2914B8u;
            goto label_2914b8;
        }
    }
    ctx->pc = 0x291468u;
    // 0x291468: 0x12740003  beq         $s3, $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x291468u;
    {
        const bool branch_taken_0x291468 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 20));
        if (branch_taken_0x291468) {
            ctx->pc = 0x291478u;
            goto label_291478;
        }
    }
    ctx->pc = 0x291470u;
    // 0x291470: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x291470u;
    {
        const bool branch_taken_0x291470 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291470u;
        // 0x291474: 0x260a02d  daddu       $s4, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291470) {
            ctx->pc = 0x2914B4u;
            goto label_2914b4;
        }
    }
    ctx->pc = 0x291478u;
label_291478:
    // 0x291478: 0x1254000e  beq         $s2, $s4, . + 4 + (0xE << 2)
    ctx->pc = 0x291478u;
    {
        const bool branch_taken_0x291478 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 20));
        ctx->pc = 0x29147Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291478u;
        // 0x29147c: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291478) {
            ctx->pc = 0x2914B4u;
            goto label_2914b4;
        }
    }
    ctx->pc = 0x291480u;
    // 0x291480: 0xc0a3dbe  jal         func_28F6F8
    ctx->pc = 0x291480u;
    SET_GPR_U32(ctx, 31, 0x291488u);
    ctx->pc = 0x291484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x291480u;
    // 0x291484: 0x8f84f8bc  lw          $a0, -0x744($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965436)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28F6F8u, 0x291480u, 0x291488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x291488u;
label_291488:
    // 0x291488: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x291488u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x29148c: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x29148Cu;
    {
        const bool branch_taken_0x29148c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x291490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x29148Cu;
        // 0x291490: 0x9782f8b8  lhu         $v0, -0x748($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x29148c) {
            ctx->pc = 0x29149Cu;
            goto label_29149c;
        }
    }
    ctx->pc = 0x291494u;
    // 0x291494: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x291494u;
    {
        const bool branch_taken_0x291494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x291498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x291494u;
        // 0x291498: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x291494) {
            ctx->pc = 0x2914B4u;
            goto label_2914b4;
        }
    }
    ctx->pc = 0x29149Cu;
label_29149c:
    // 0x29149c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x29149cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x2914a0: 0x12420003  beq         $s2, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2914A0u;
    {
        const bool branch_taken_0x2914a0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x2914A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2914A0u;
        // 0x2914a4: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2914a0) {
            ctx->pc = 0x2914B0u;
            goto label_2914b0;
        }
    }
    ctx->pc = 0x2914A8u;
    // 0x2914a8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2914A8u;
    {
        const bool branch_taken_0x2914a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2914ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2914A8u;
        // 0x2914ac: 0x3054ffff  andi        $s4, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2914a8) {
            ctx->pc = 0x2914B4u;
            goto label_2914b4;
        }
    }
    ctx->pc = 0x2914B0u;
label_2914b0:
    // 0x2914b0: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x2914b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2914b4:
    // 0x2914b4: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x2914b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2914b8:
    // 0x2914b8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x2914b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x2914bc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x2914bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x2914c0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x2914c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2914c4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x2914c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2914c8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x2914c8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2914cc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x2914ccu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2914d0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x2914d0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2914d4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x2914d4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2914d8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x2914d8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2914dc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2914dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2914e0: 0x3e00008  jr          $ra
    ctx->pc = 0x2914E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2914E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2914E0u;
        // 0x2914e4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2914E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2914E8u;
}
