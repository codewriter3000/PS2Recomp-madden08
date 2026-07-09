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

// Function: FUN_007de898
// Address: 0x7de898 - 0x7debb8
void FUN_007de898_0x7de898(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007de898_0x7de898");
#endif

    switch (ctx->pc) {
        case 0x7de8c8u: goto label_7de8c8;
        case 0x7de910u: goto label_7de910;
        case 0x7de918u: goto label_7de918;
        case 0x7de920u: goto label_7de920;
        case 0x7de950u: goto label_7de950;
        case 0x7de960u: goto label_7de960;
        case 0x7dea4cu: goto label_7dea4c;
        case 0x7deb00u: goto label_7deb00;
        case 0x7deb18u: goto label_7deb18;
        case 0x7deb44u: goto label_7deb44;
        case 0x7deb50u: goto label_7deb50;
        case 0x7deb68u: goto label_7deb68;
        case 0x7deb88u: goto label_7deb88;
        case 0x7deb94u: goto label_7deb94;
        case 0x7deb9cu: goto label_7deb9c;
        default: break;
    }

    ctx->pc = 0x7de898u;

    // 0x7de898: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7de898u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7de89c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x7de89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7de8a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7de8a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7de8a4: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7de8a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7de8a8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7de8a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de8ac: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7de8acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7de8b0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7de8b0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de8b4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7de8b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7de8b8: 0x2405fffe  addiu       $a1, $zero, -0x2
    ctx->pc = 0x7de8b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x7de8bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7de8bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7de8c0: 0x8e230048  lw          $v1, 0x48($s1)
    ctx->pc = 0x7de8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x7de8c4: 0x0  nop
    ctx->pc = 0x7de8c4u;
    // NOP
label_7de8c8:
    // 0x7de8c8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x7de8c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7de8cc: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7DE8CCu;
    {
        const bool branch_taken_0x7de8cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x7DE8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE8CCu;
        // 0x7de8d0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de8cc) {
            ctx->pc = 0x7DE904u;
            goto label_7de904;
        }
    }
    ctx->pc = 0x7DE8D4u;
    // 0x7de8d4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7de8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7de8d8: 0x14460004  bne         $v0, $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE8D8u;
    {
        const bool branch_taken_0x7de8d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 6));
        if (branch_taken_0x7de8d8) {
            ctx->pc = 0x7DE8ECu;
            goto label_7de8ec;
        }
    }
    ctx->pc = 0x7DE8E0u;
    // 0x7de8e0: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x7de8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7de8e4: 0x1000fff8  b           . + 4 + (-0x8 << 2)
    ctx->pc = 0x7DE8E4u;
    {
        const bool branch_taken_0x7de8e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE8E4u;
        // 0x7de8e8: 0xae220044  sw          $v0, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de8e4) {
            ctx->pc = 0x7DE8C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7de8c8;
        }
    }
    ctx->pc = 0x7DE8ECu;
label_7de8ec:
    // 0x7de8ec: 0x54450006  bnel        $v0, $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DE8ECu;
    {
        const bool branch_taken_0x7de8ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x7de8ec) {
            ctx->pc = 0x7DE8F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DE8ECu;
            // 0x7de8f0: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DE908u;
            goto label_7de908;
        }
    }
    ctx->pc = 0x7DE8F4u;
    // 0x7de8f4: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x7de8f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x7de8f8: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x7de8f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7de8fc: 0x1000fff2  b           . + 4 + (-0xE << 2)
    ctx->pc = 0x7DE8FCu;
    {
        const bool branch_taken_0x7de8fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE8FCu;
        // 0x7de900: 0xae220044  sw          $v0, 0x44($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de8fc) {
            ctx->pc = 0x7DE8C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7de8c8;
        }
    }
    ctx->pc = 0x7DE904u;
label_7de904:
    // 0x7de904: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x7de904u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_7de908:
    // 0x7de908: 0xc1f7ee0  jal         func_7DFB80
    ctx->pc = 0x7DE908u;
    SET_GPR_U32(ctx, 31, 0x7DE910u);
    ctx->pc = 0x7DE90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE908u;
    // 0x7de90c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFB80u, 0x7DE908u, 0x7DE910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE910u;
label_7de910:
    // 0x7de910: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE910u;
    {
        const bool branch_taken_0x7de910 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE914u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE910u;
        // 0x7de914: 0x8e300050  lw          $s0, 0x50($s1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de910) {
            ctx->pc = 0x7DE924u;
            goto label_7de924;
        }
    }
    ctx->pc = 0x7DE918u;
label_7de918:
    // 0x7de918: 0xc1f78e6  jal         func_7DE398
    ctx->pc = 0x7DE918u;
    SET_GPR_U32(ctx, 31, 0x7DE920u);
    ctx->pc = 0x7DE91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE918u;
    // 0x7de91c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE398u, 0x7DE918u, 0x7DE920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE920u;
label_7de920:
    // 0x7de920: 0x8e300050  lw          $s0, 0x50($s1)
    ctx->pc = 0x7de920u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 80)));
label_7de924:
    // 0x7de924: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x7de924u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7de928: 0x1060000b  beqz        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x7DE928u;
    {
        const bool branch_taken_0x7de928 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de928) {
            ctx->pc = 0x7DE958u;
            goto label_7de958;
        }
    }
    ctx->pc = 0x7DE930u;
    // 0x7de930: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x7de930u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7de934: 0x10520008  beq         $v0, $s2, . + 4 + (0x8 << 2)
    ctx->pc = 0x7DE934u;
    {
        const bool branch_taken_0x7de934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 18));
        if (branch_taken_0x7de934) {
            ctx->pc = 0x7DE958u;
            goto label_7de958;
        }
    }
    ctx->pc = 0x7DE93Cu;
    // 0x7de93c: 0x8c660034  lw          $a2, 0x34($v1)
    ctx->pc = 0x7de93cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x7de940: 0x8e240044  lw          $a0, 0x44($s1)
    ctx->pc = 0x7de940u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7de944: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x7de944u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x7de948: 0xc1f7864  jal         func_7DE190
    ctx->pc = 0x7DE948u;
    SET_GPR_U32(ctx, 31, 0x7DE950u);
    ctx->pc = 0x7DE94Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE948u;
    // 0x7de94c: 0x24c6ffff  addiu       $a2, $a2, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE190u, 0x7DE948u, 0x7DE950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE950u;
label_7de950:
    // 0x7de950: 0x1040fff1  beqz        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x7DE950u;
    {
        const bool branch_taken_0x7de950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE950u;
        // 0x7de954: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de950) {
            ctx->pc = 0x7DE918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7de918;
        }
    }
    ctx->pc = 0x7DE958u;
label_7de958:
    // 0x7de958: 0xc1f7ee8  jal         func_7DFBA0
    ctx->pc = 0x7DE958u;
    SET_GPR_U32(ctx, 31, 0x7DE960u);
    ctx->pc = 0x7DE95Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DE958u;
    // 0x7de95c: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBA0u, 0x7DE958u, 0x7DE960u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DE960u;
label_7de960:
    // 0x7de960: 0x8e280044  lw          $t0, 0x44($s1)
    ctx->pc = 0x7de960u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7de964: 0x8e27004c  lw          $a3, 0x4C($s1)
    ctx->pc = 0x7de964u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x7de968: 0xe8102b  sltu        $v0, $a3, $t0
    ctx->pc = 0x7de968u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x7de96c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DE96Cu;
    {
        const bool branch_taken_0x7de96c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE970u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE96Cu;
        // 0x7de970: 0x1071023  subu        $v0, $t0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de96c) {
            ctx->pc = 0x7DE97Cu;
            goto label_7de97c;
        }
    }
    ctx->pc = 0x7DE974u;
    // 0x7de974: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x7DE974u;
    {
        const bool branch_taken_0x7de974 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE974u;
        // 0x7de978: 0x2446ffbf  addiu       $a2, $v0, -0x41 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967231));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de974) {
            ctx->pc = 0x7DEA98u;
            goto label_7dea98;
        }
    }
    ctx->pc = 0x7DE97Cu;
label_7de97c:
    // 0x7de97c: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x7de97cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x7de980: 0x8e230080  lw          $v1, 0x80($s1)
    ctx->pc = 0x7de980u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x7de984: 0x471023  subu        $v0, $v0, $a3
    ctx->pc = 0x7de984u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    // 0x7de988: 0x2446ffc0  addiu       $a2, $v0, -0x40
    ctx->pc = 0x7de988u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
    // 0x7de98c: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x7de98cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de990: 0xc3182a  slt         $v1, $a2, $v1
    ctx->pc = 0x7de990u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7de994: 0x10600048  beqz        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x7DE994u;
    {
        const bool branch_taken_0x7de994 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE998u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE994u;
        // 0x7de998: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de994) {
            ctx->pc = 0x7DEAB8u;
            goto label_7deab8;
        }
    }
    ctx->pc = 0x7DE99Cu;
    // 0x7de99c: 0x8e230054  lw          $v1, 0x54($s1)
    ctx->pc = 0x7de99cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x7de9a0: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x7de9a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x7de9a4: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x7de9a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x7de9a8: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x7de9a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7de9ac: 0x14450009  bne         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x7DE9ACu;
    {
        const bool branch_taken_0x7de9ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x7DE9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE9ACu;
        // 0x7de9b0: 0xe48023  subu        $s0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de9ac) {
            ctx->pc = 0x7DE9D4u;
            goto label_7de9d4;
        }
    }
    ctx->pc = 0x7DE9B4u;
    // 0x7de9b4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x7de9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7de9b8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7de9b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7de9bc: 0x1021023  subu        $v0, $t0, $v0
    ctx->pc = 0x7de9bcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7de9c0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7de9c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7de9c4: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7DE9C4u;
    {
        const bool branch_taken_0x7de9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE9C4u;
        // 0x7de9c8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de9c4) {
            ctx->pc = 0x7DE9F0u;
            goto label_7de9f0;
        }
    }
    ctx->pc = 0x7DE9CCu;
    // 0x7de9cc: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x7DE9CCu;
    {
        const bool branch_taken_0x7de9cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7de9cc) {
            ctx->pc = 0x7DEAACu;
            goto label_7deaac;
        }
    }
    ctx->pc = 0x7DE9D4u;
label_7de9d4:
    // 0x7de9d4: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x7de9d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7de9d8: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x7de9d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x7de9dc: 0x1021023  subu        $v0, $t0, $v0
    ctx->pc = 0x7de9dcu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x7de9e0: 0x2442ffc0  addiu       $v0, $v0, -0x40
    ctx->pc = 0x7de9e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
    // 0x7de9e4: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x7de9e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7de9e8: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x7DE9E8u;
    {
        const bool branch_taken_0x7de9e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DE9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE9E8u;
        // 0x7de9ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de9e8) {
            ctx->pc = 0x7DEAACu;
            goto label_7deaac;
        }
    }
    ctx->pc = 0x7DE9F0u;
label_7de9f0:
    // 0x7de9f0: 0x3202003f  andi        $v0, $s0, 0x3F
    ctx->pc = 0x7de9f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)63);
    // 0x7de9f4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DE9F4u;
    {
        const bool branch_taken_0x7de9f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DE9F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DE9F4u;
        // 0x7de9f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7de9f4) {
            ctx->pc = 0x7DEA08u;
            goto label_7dea08;
        }
    }
    ctx->pc = 0x7DE9FCu;
    // 0x7de9fc: 0x8cc30010  lw          $v1, 0x10($a2)
    ctx->pc = 0x7de9fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 16)));
    // 0x7dea00: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DEA00u;
    {
        const bool branch_taken_0x7dea00 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DEA04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEA00u;
        // 0x7dea04: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dea00) {
            ctx->pc = 0x7DEA14u;
            goto label_7dea14;
        }
    }
    ctx->pc = 0x7DEA08u;
label_7dea08:
    // 0x7dea08: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x7dea08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7dea0c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x7DEA0Cu;
    {
        const bool branch_taken_0x7dea0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEA0Cu;
        // 0x7dea10: 0xae220024  sw          $v0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dea0c) {
            ctx->pc = 0x7DEA3Cu;
            goto label_7dea3c;
        }
    }
    ctx->pc = 0x7DEA14u;
label_7dea14:
    // 0x7dea14: 0x2603003f  addiu       $v1, $s0, 0x3F
    ctx->pc = 0x7dea14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 63));
    // 0x7dea18: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x7dea18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7dea1c: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x7dea1cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x7dea20: 0x202180b  movn        $v1, $s0, $v0
    ctx->pc = 0x7dea20u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 16));
    // 0x7dea24: 0x31983  sra         $v1, $v1, 6
    ctx->pc = 0x7dea24u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 3), 6));
    // 0x7dea28: 0x31980  sll         $v1, $v1, 6
    ctx->pc = 0x7dea28u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 6));
    // 0x7dea2c: 0x2031823  subu        $v1, $s0, $v1
    ctx->pc = 0x7dea2cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7dea30: 0x2463ffc0  addiu       $v1, $v1, -0x40
    ctx->pc = 0x7dea30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967232));
    // 0x7dea34: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x7dea34u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7dea38: 0xae240024  sw          $a0, 0x24($s1)
    ctx->pc = 0x7dea38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 4));
label_7dea3c:
    // 0x7dea3c: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x7dea3cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7dea40: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7dea40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dea44: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7DEA44u;
    SET_GPR_U32(ctx, 31, 0x7DEA4Cu);
    ctx->pc = 0x7DEA48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEA44u;
    // 0x7dea48: 0x8e250048  lw          $a1, 0x48($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7DEA44u, 0x7DEA4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEA4Cu;
label_7dea4c:
    // 0x7dea4c: 0x8e240048  lw          $a0, 0x48($s1)
    ctx->pc = 0x7dea4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 72)));
    // 0x7dea50: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x7dea50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7dea54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7dea54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7dea58: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x7dea58u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x7dea5c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x7dea5cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x7dea60: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x7dea60u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x7dea64: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x7dea64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    // 0x7dea68: 0x903021  addu        $a2, $a0, $s0
    ctx->pc = 0x7dea68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 16)));
    // 0x7dea6c: 0xae240048  sw          $a0, 0x48($s1)
    ctx->pc = 0x7dea6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 72), GPR_U32(ctx, 4));
    // 0x7dea70: 0xae26004c  sw          $a2, 0x4C($s1)
    ctx->pc = 0x7dea70u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 76), GPR_U32(ctx, 6));
    // 0x7dea74: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x7dea74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7dea78: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7DEA78u;
    {
        const bool branch_taken_0x7dea78 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7DEA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEA78u;
        // 0x7dea7c: 0xa61023  subu        $v0, $a1, $a2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dea78) {
            ctx->pc = 0x7DEA94u;
            goto label_7dea94;
        }
    }
    ctx->pc = 0x7DEA80u;
    // 0x7dea80: 0x8e220028  lw          $v0, 0x28($s1)
    ctx->pc = 0x7dea80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 40)));
    // 0x7dea84: 0xae240044  sw          $a0, 0x44($s1)
    ctx->pc = 0x7dea84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 68), GPR_U32(ctx, 4));
    // 0x7dea88: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x7dea88u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x7dea8c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7DEA8Cu;
    {
        const bool branch_taken_0x7dea8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEA90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEA8Cu;
        // 0x7dea90: 0x2446ffc0  addiu       $a2, $v0, -0x40 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967232));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dea8c) {
            ctx->pc = 0x7DEA98u;
            goto label_7dea98;
        }
    }
    ctx->pc = 0x7DEA94u;
label_7dea94:
    // 0x7dea94: 0x2446ffff  addiu       $a2, $v0, -0x1
    ctx->pc = 0x7dea94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_7dea98:
    // 0x7dea98: 0x8e220080  lw          $v0, 0x80($s1)
    ctx->pc = 0x7dea98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 128)));
    // 0x7dea9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7dea9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7deaa0: 0xc2102a  slt         $v0, $a2, $v0
    ctx->pc = 0x7deaa0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7deaa4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DEAA4u;
    {
        const bool branch_taken_0x7deaa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEAA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEAA4u;
        // 0x7deaa8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7deaa4) {
            ctx->pc = 0x7DEAB8u;
            goto label_7deab8;
        }
    }
    ctx->pc = 0x7DEAACu;
label_7deaac:
    // 0x7deaac: 0xae22002c  sw          $v0, 0x2C($s1)
    ctx->pc = 0x7deaacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 44), GPR_U32(ctx, 2));
    // 0x7deab0: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x7DEAB0u;
    {
        const bool branch_taken_0x7deab0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEAB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEAB0u;
        // 0x7deab4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7deab0) {
            ctx->pc = 0x7DEBA0u;
            goto label_7deba0;
        }
    }
    ctx->pc = 0x7DEAB8u;
label_7deab8:
    // 0x7deab8: 0x8e300054  lw          $s0, 0x54($s1)
    ctx->pc = 0x7deab8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 84)));
    // 0x7deabc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x7deabcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7deac0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7deac0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7deac4: 0x54430016  bnel        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x7DEAC4u;
    {
        const bool branch_taken_0x7deac4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7deac4) {
            ctx->pc = 0x7DEAC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DEAC4u;
            // 0x7deac8: 0x8e250074  lw          $a1, 0x74($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DEB20u;
            goto label_7deb20;
        }
    }
    ctx->pc = 0x7DEACCu;
    // 0x7deacc: 0x8e240074  lw          $a0, 0x74($s1)
    ctx->pc = 0x7deaccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x7dead0: 0x8e03002c  lw          $v1, 0x2C($s0)
    ctx->pc = 0x7dead0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x7dead4: 0x861021  addu        $v0, $a0, $a2
    ctx->pc = 0x7dead4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
    // 0x7dead8: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x7dead8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7deadc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DEADCu;
    {
        const bool branch_taken_0x7deadc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEADCu;
        // 0x7deae0: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7deadc) {
            ctx->pc = 0x7DEAECu;
            goto label_7deaec;
        }
    }
    ctx->pc = 0x7DEAE4u;
    // 0x7deae4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7DEAE4u;
    {
        const bool branch_taken_0x7deae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEAE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEAE4u;
        // 0x7deae8: 0xae22007c  sw          $v0, 0x7C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7deae4) {
            ctx->pc = 0x7DEAF0u;
            goto label_7deaf0;
        }
    }
    ctx->pc = 0x7DEAECu;
label_7deaec:
    // 0x7deaec: 0xae26007c  sw          $a2, 0x7C($s1)
    ctx->pc = 0x7deaecu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 6));
label_7deaf0:
    // 0x7deaf0: 0x8e24004c  lw          $a0, 0x4C($s1)
    ctx->pc = 0x7deaf0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x7deaf4: 0x8e050028  lw          $a1, 0x28($s0)
    ctx->pc = 0x7deaf4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7deaf8: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7DEAF8u;
    SET_GPR_U32(ctx, 31, 0x7DEB00u);
    ctx->pc = 0x7DEAFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEAF8u;
    // 0x7deafc: 0x8e26007c  lw          $a2, 0x7C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7DEAF8u, 0x7DEB00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEB00u;
label_7deb00:
    // 0x7deb00: 0x8e030028  lw          $v1, 0x28($s0)
    ctx->pc = 0x7deb00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x7deb04: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7deb04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7deb08: 0x8e22007c  lw          $v0, 0x7C($s1)
    ctx->pc = 0x7deb08u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x7deb0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7deb0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7deb10: 0xc1f7994  jal         func_7DE650
    ctx->pc = 0x7DEB10u;
    SET_GPR_U32(ctx, 31, 0x7DEB18u);
    ctx->pc = 0x7DEB14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEB10u;
    // 0x7deb14: 0xae030028  sw          $v1, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE650u, 0x7DEB10u, 0x7DEB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEB18u;
label_7deb18:
    // 0x7deb18: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x7DEB18u;
    {
        const bool branch_taken_0x7deb18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEB18u;
        // 0x7deb1c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7deb18) {
            ctx->pc = 0x7DEBA0u;
            goto label_7deba0;
        }
    }
    ctx->pc = 0x7DEB20u;
label_7deb20:
    // 0x7deb20: 0x8e230068  lw          $v1, 0x68($s1)
    ctx->pc = 0x7deb20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 104)));
    // 0x7deb24: 0xa41021  addu        $v0, $a1, $a0
    ctx->pc = 0x7deb24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x7deb28: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x7deb28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x7deb2c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DEB2Cu;
    {
        const bool branch_taken_0x7deb2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DEB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEB2Cu;
        // 0x7deb30: 0xae24007c  sw          $a0, 0x7C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7deb2c) {
            ctx->pc = 0x7DEB3Cu;
            goto label_7deb3c;
        }
    }
    ctx->pc = 0x7DEB34u;
    // 0x7deb34: 0x651023  subu        $v0, $v1, $a1
    ctx->pc = 0x7deb34u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x7deb38: 0xae22007c  sw          $v0, 0x7C($s1)
    ctx->pc = 0x7deb38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 124), GPR_U32(ctx, 2));
label_7deb3c:
    // 0x7deb3c: 0xc1edcaa  jal         func_7B72A8
    ctx->pc = 0x7DEB3Cu;
    SET_GPR_U32(ctx, 31, 0x7DEB44u);
    ctx->pc = 0x7DEB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEB3Cu;
    // 0x7deb40: 0x3c100096  lui         $s0, 0x96 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)150 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B72A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B72A8u, 0x7DEB3Cu, 0x7DEB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEB44u;
label_7deb44:
    // 0x7deb44: 0x26109fd8  addiu       $s0, $s0, -0x6028
    ctx->pc = 0x7deb44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294942680));
    // 0x7deb48: 0xc1f824e  jal         func_7E0938
    ctx->pc = 0x7DEB48u;
    SET_GPR_U32(ctx, 31, 0x7DEB50u);
    ctx->pc = 0x7DEB4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEB48u;
    // 0x7deb4c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0938u, 0x7DEB48u, 0x7DEB50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEB50u;
label_7deb50:
    // 0x7deb50: 0x8e22006c  lw          $v0, 0x6C($s1)
    ctx->pc = 0x7deb50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 108)));
    // 0x7deb54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7deb54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7deb58: 0x8e250074  lw          $a1, 0x74($s1)
    ctx->pc = 0x7deb58u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 116)));
    // 0x7deb5c: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x7deb5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x7deb60: 0xc1edb4a  jal         func_7B6D28
    ctx->pc = 0x7DEB60u;
    SET_GPR_U32(ctx, 31, 0x7DEB68u);
    ctx->pc = 0x7DEB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEB60u;
    // 0x7deb64: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6D28u, 0x7DEB60u, 0x7DEB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEB68u;
label_7deb68:
    // 0x7deb68: 0x8e240070  lw          $a0, 0x70($s1)
    ctx->pc = 0x7deb68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 112)));
    // 0x7deb6c: 0x3c08007e  lui         $t0, 0x7E
    ctx->pc = 0x7deb6cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)126 << 16));
    // 0x7deb70: 0x8e25004c  lw          $a1, 0x4C($s1)
    ctx->pc = 0x7deb70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 76)));
    // 0x7deb74: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x7deb74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7deb78: 0x8e26007c  lw          $a2, 0x7C($s1)
    ctx->pc = 0x7deb78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 124)));
    // 0x7deb7c: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x7deb7cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7deb80: 0xc1edc08  jal         func_7B7020
    ctx->pc = 0x7DEB80u;
    SET_GPR_U32(ctx, 31, 0x7DEB88u);
    ctx->pc = 0x7DEB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEB80u;
    // 0x7deb84: 0x2508e748  addiu       $t0, $t0, -0x18B8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294960968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B7020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B7020u, 0x7DEB80u, 0x7DEB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEB88u;
label_7deb88:
    // 0x7deb88: 0xae220078  sw          $v0, 0x78($s1)
    ctx->pc = 0x7deb88u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 120), GPR_U32(ctx, 2));
    // 0x7deb8c: 0xc1f8272  jal         func_7E09C8
    ctx->pc = 0x7DEB8Cu;
    SET_GPR_U32(ctx, 31, 0x7DEB94u);
    ctx->pc = 0x7DEB90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DEB8Cu;
    // 0x7deb90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x7DEB8Cu, 0x7DEB94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEB94u;
label_7deb94:
    // 0x7deb94: 0xc1edcb2  jal         func_7B72C8
    ctx->pc = 0x7DEB94u;
    SET_GPR_U32(ctx, 31, 0x7DEB9Cu);
    ctx->pc = 0x7B72C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B72C8u, 0x7DEB94u, 0x7DEB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DEB9Cu;
label_7deb9c:
    // 0x7deb9c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7deb9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7deba0:
    // 0x7deba0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7deba0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7deba4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7deba4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7deba8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7deba8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7debac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7debacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7debb0: 0x3e00008  jr          $ra
    ctx->pc = 0x7DEBB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DEBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DEBB0u;
        // 0x7debb4: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DEBB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DEBB8u;
}
