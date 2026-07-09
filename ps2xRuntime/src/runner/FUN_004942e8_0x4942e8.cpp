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

// Function: FUN_004942e8
// Address: 0x4942e8 - 0x4944c8
void FUN_004942e8_0x4942e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004942e8_0x4942e8");
#endif

    switch (ctx->pc) {
        case 0x49445cu: goto label_49445c;
        default: break;
    }

    ctx->pc = 0x4942e8u;

    // 0x4942e8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4942e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4942ec: 0x24020118  addiu       $v0, $zero, 0x118
    ctx->pc = 0x4942ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 280));
    // 0x4942f0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4942f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4942f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4942f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4942f8: 0x10820056  beq         $a0, $v0, . + 4 + (0x56 << 2)
    ctx->pc = 0x4942F8u;
    {
        const bool branch_taken_0x4942f8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4942FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4942F8u;
        // 0x4942fc: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4942f8) {
            ctx->pc = 0x494454u;
            goto label_494454;
        }
    }
    ctx->pc = 0x494300u;
    // 0x494300: 0x2c820119  sltiu       $v0, $a0, 0x119
    ctx->pc = 0x494300u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)281) ? 1 : 0);
    // 0x494304: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x494304u;
    {
        const bool branch_taken_0x494304 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494304u;
        // 0x494308: 0x240200c4  addiu       $v0, $zero, 0xC4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494304) {
            ctx->pc = 0x4943A0u;
            goto label_4943a0;
        }
    }
    ctx->pc = 0x49430Cu;
    // 0x49430c: 0x10820061  beq         $a0, $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x49430Cu;
    {
        const bool branch_taken_0x49430c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49430Cu;
        // 0x494310: 0x2c8200c5  sltiu       $v0, $a0, 0xC5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)197) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49430c) {
            ctx->pc = 0x494494u;
            goto label_494494;
        }
    }
    ctx->pc = 0x494314u;
    // 0x494314: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x494314u;
    {
        const bool branch_taken_0x494314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494314u;
        // 0x494318: 0x240200a0  addiu       $v0, $zero, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 160));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494314) {
            ctx->pc = 0x494358u;
            goto label_494358;
        }
    }
    ctx->pc = 0x49431Cu;
    // 0x49431c: 0x1082005d  beq         $a0, $v0, . + 4 + (0x5D << 2)
    ctx->pc = 0x49431Cu;
    {
        const bool branch_taken_0x49431c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49431Cu;
        // 0x494320: 0x2c8200a1  sltiu       $v0, $a0, 0xA1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)161) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49431c) {
            ctx->pc = 0x494494u;
            goto label_494494;
        }
    }
    ctx->pc = 0x494324u;
    // 0x494324: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x494324u;
    {
        const bool branch_taken_0x494324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494324u;
        // 0x494328: 0x2402009c  addiu       $v0, $zero, 0x9C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 156));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494324) {
            ctx->pc = 0x49433Cu;
            goto label_49433c;
        }
    }
    ctx->pc = 0x49432Cu;
    // 0x49432c: 0x1082005a  beq         $a0, $v0, . + 4 + (0x5A << 2)
    ctx->pc = 0x49432Cu;
    {
        const bool branch_taken_0x49432c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49432Cu;
        // 0x494330: 0x2402030d  addiu       $v0, $zero, 0x30D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 781));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49432c) {
            ctx->pc = 0x494498u;
            goto label_494498;
        }
    }
    ctx->pc = 0x494334u;
    // 0x494334: 0x10000061  b           . + 4 + (0x61 << 2)
    ctx->pc = 0x494334u;
    {
        const bool branch_taken_0x494334 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494334u;
        // 0x494338: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494334) {
            ctx->pc = 0x4944BCu;
            goto label_4944bc;
        }
    }
    ctx->pc = 0x49433Cu;
label_49433c:
    // 0x49433c: 0x240200a4  addiu       $v0, $zero, 0xA4
    ctx->pc = 0x49433cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 164));
    // 0x494340: 0x10820054  beq         $a0, $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x494340u;
    {
        const bool branch_taken_0x494340 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494340u;
        // 0x494344: 0x240200c0  addiu       $v0, $zero, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494340) {
            ctx->pc = 0x494494u;
            goto label_494494;
        }
    }
    ctx->pc = 0x494348u;
    // 0x494348: 0x10820053  beq         $a0, $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x494348u;
    {
        const bool branch_taken_0x494348 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49434Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494348u;
        // 0x49434c: 0x2402030d  addiu       $v0, $zero, 0x30D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 781));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494348) {
            ctx->pc = 0x494498u;
            goto label_494498;
        }
    }
    ctx->pc = 0x494350u;
    // 0x494350: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x494350u;
    {
        const bool branch_taken_0x494350 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494350u;
        // 0x494354: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494350) {
            ctx->pc = 0x4944BCu;
            goto label_4944bc;
        }
    }
    ctx->pc = 0x494358u;
label_494358:
    // 0x494358: 0x240200d0  addiu       $v0, $zero, 0xD0
    ctx->pc = 0x494358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 208));
    // 0x49435c: 0x1082004d  beq         $a0, $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x49435Cu;
    {
        const bool branch_taken_0x49435c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49435Cu;
        // 0x494360: 0x2c8200d1  sltiu       $v0, $a0, 0xD1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)209) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49435c) {
            ctx->pc = 0x494494u;
            goto label_494494;
        }
    }
    ctx->pc = 0x494364u;
    // 0x494364: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x494364u;
    {
        const bool branch_taken_0x494364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494364u;
        // 0x494368: 0x240200c8  addiu       $v0, $zero, 0xC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494364) {
            ctx->pc = 0x494384u;
            goto label_494384;
        }
    }
    ctx->pc = 0x49436Cu;
    // 0x49436c: 0x10820049  beq         $a0, $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x49436Cu;
    {
        const bool branch_taken_0x49436c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49436Cu;
        // 0x494370: 0x240200cc  addiu       $v0, $zero, 0xCC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 204));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49436c) {
            ctx->pc = 0x494494u;
            goto label_494494;
        }
    }
    ctx->pc = 0x494374u;
    // 0x494374: 0x10820048  beq         $a0, $v0, . + 4 + (0x48 << 2)
    ctx->pc = 0x494374u;
    {
        const bool branch_taken_0x494374 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494374u;
        // 0x494378: 0x2402030d  addiu       $v0, $zero, 0x30D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 781));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494374) {
            ctx->pc = 0x494498u;
            goto label_494498;
        }
    }
    ctx->pc = 0x49437Cu;
    // 0x49437c: 0x1000004f  b           . + 4 + (0x4F << 2)
    ctx->pc = 0x49437Cu;
    {
        const bool branch_taken_0x49437c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49437Cu;
        // 0x494380: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49437c) {
            ctx->pc = 0x4944BCu;
            goto label_4944bc;
        }
    }
    ctx->pc = 0x494384u;
label_494384:
    // 0x494384: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x494384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x494388: 0x10820042  beq         $a0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x494388u;
    {
        const bool branch_taken_0x494388 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x49438Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494388u;
        // 0x49438c: 0x24020114  addiu       $v0, $zero, 0x114 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 276));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494388) {
            ctx->pc = 0x494494u;
            goto label_494494;
        }
    }
    ctx->pc = 0x494390u;
    // 0x494390: 0x10820030  beq         $a0, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x494390u;
    {
        const bool branch_taken_0x494390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x494390) {
            ctx->pc = 0x494454u;
            goto label_494454;
        }
    }
    ctx->pc = 0x494398u;
    // 0x494398: 0x10000048  b           . + 4 + (0x48 << 2)
    ctx->pc = 0x494398u;
    {
        const bool branch_taken_0x494398 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49439Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494398u;
        // 0x49439c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494398) {
            ctx->pc = 0x4944BCu;
            goto label_4944bc;
        }
    }
    ctx->pc = 0x4943A0u;
label_4943a0:
    // 0x4943a0: 0x2402019c  addiu       $v0, $zero, 0x19C
    ctx->pc = 0x4943a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 412));
    // 0x4943a4: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4943A4u;
    {
        const bool branch_taken_0x4943a4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4943A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943A4u;
        // 0x4943a8: 0x2c82019d  sltiu       $v0, $a0, 0x19D (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)413) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943a4) {
            ctx->pc = 0x494438u;
            goto label_494438;
        }
    }
    ctx->pc = 0x4943ACu;
    // 0x4943ac: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4943ACu;
    {
        const bool branch_taken_0x4943ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4943B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943ACu;
        // 0x4943b0: 0x24020120  addiu       $v0, $zero, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 288));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943ac) {
            ctx->pc = 0x4943F0u;
            goto label_4943f0;
        }
    }
    ctx->pc = 0x4943B4u;
    // 0x4943b4: 0x10820037  beq         $a0, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x4943B4u;
    {
        const bool branch_taken_0x4943b4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4943B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943B4u;
        // 0x4943b8: 0x2c820121  sltiu       $v0, $a0, 0x121 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)289) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943b4) {
            ctx->pc = 0x494494u;
            goto label_494494;
        }
    }
    ctx->pc = 0x4943BCu;
    // 0x4943bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4943BCu;
    {
        const bool branch_taken_0x4943bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4943C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943BCu;
        // 0x4943c0: 0x2402011c  addiu       $v0, $zero, 0x11C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 284));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943bc) {
            ctx->pc = 0x4943D4u;
            goto label_4943d4;
        }
    }
    ctx->pc = 0x4943C4u;
    // 0x4943c4: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4943C4u;
    {
        const bool branch_taken_0x4943c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4943c4) {
            ctx->pc = 0x494454u;
            goto label_494454;
        }
    }
    ctx->pc = 0x4943CCu;
    // 0x4943cc: 0x1000003b  b           . + 4 + (0x3B << 2)
    ctx->pc = 0x4943CCu;
    {
        const bool branch_taken_0x4943cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4943D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943CCu;
        // 0x4943d0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943cc) {
            ctx->pc = 0x4944BCu;
            goto label_4944bc;
        }
    }
    ctx->pc = 0x4943D4u;
label_4943d4:
    // 0x4943d4: 0x24020124  addiu       $v0, $zero, 0x124
    ctx->pc = 0x4943d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
    // 0x4943d8: 0x1082002e  beq         $a0, $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x4943D8u;
    {
        const bool branch_taken_0x4943d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4943DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943D8u;
        // 0x4943dc: 0x24020128  addiu       $v0, $zero, 0x128 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 296));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943d8) {
            ctx->pc = 0x494494u;
            goto label_494494;
        }
    }
    ctx->pc = 0x4943E0u;
    // 0x4943e0: 0x1082002d  beq         $a0, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x4943E0u;
    {
        const bool branch_taken_0x4943e0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4943E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943E0u;
        // 0x4943e4: 0x2402030d  addiu       $v0, $zero, 0x30D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 781));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943e0) {
            ctx->pc = 0x494498u;
            goto label_494498;
        }
    }
    ctx->pc = 0x4943E8u;
    // 0x4943e8: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x4943E8u;
    {
        const bool branch_taken_0x4943e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4943ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943E8u;
        // 0x4943ec: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943e8) {
            ctx->pc = 0x4944BCu;
            goto label_4944bc;
        }
    }
    ctx->pc = 0x4943F0u;
label_4943f0:
    // 0x4943f0: 0x24020264  addiu       $v0, $zero, 0x264
    ctx->pc = 0x4943f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 612));
    // 0x4943f4: 0x1082002a  beq         $a0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4943F4u;
    {
        const bool branch_taken_0x4943f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4943F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943F4u;
        // 0x4943f8: 0x2c820265  sltiu       $v0, $a0, 0x265 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)613) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943f4) {
            ctx->pc = 0x4944A0u;
            goto label_4944a0;
        }
    }
    ctx->pc = 0x4943FCu;
    // 0x4943fc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4943FCu;
    {
        const bool branch_taken_0x4943fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x494400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4943FCu;
        // 0x494400: 0x240201a0  addiu       $v0, $zero, 0x1A0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4943fc) {
            ctx->pc = 0x49441Cu;
            goto label_49441c;
        }
    }
    ctx->pc = 0x494404u;
    // 0x494404: 0x1082000c  beq         $a0, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x494404u;
    {
        const bool branch_taken_0x494404 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494404u;
        // 0x494408: 0x24020258  addiu       $v0, $zero, 0x258 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494404) {
            ctx->pc = 0x494438u;
            goto label_494438;
        }
    }
    ctx->pc = 0x49440Cu;
    // 0x49440c: 0x10820024  beq         $a0, $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x49440Cu;
    {
        const bool branch_taken_0x49440c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x49440c) {
            ctx->pc = 0x4944A0u;
            goto label_4944a0;
        }
    }
    ctx->pc = 0x494414u;
    // 0x494414: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x494414u;
    {
        const bool branch_taken_0x494414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494414u;
        // 0x494418: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494414) {
            ctx->pc = 0x4944BCu;
            goto label_4944bc;
        }
    }
    ctx->pc = 0x49441Cu;
label_49441c:
    // 0x49441c: 0x24020270  addiu       $v0, $zero, 0x270
    ctx->pc = 0x49441cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 624));
    // 0x494420: 0x1082001f  beq         $a0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x494420u;
    {
        const bool branch_taken_0x494420 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x494424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494420u;
        // 0x494424: 0x2402027c  addiu       $v0, $zero, 0x27C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 636));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494420) {
            ctx->pc = 0x4944A0u;
            goto label_4944a0;
        }
    }
    ctx->pc = 0x494428u;
    // 0x494428: 0x1082001d  beq         $a0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x494428u;
    {
        const bool branch_taken_0x494428 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x494428) {
            ctx->pc = 0x4944A0u;
            goto label_4944a0;
        }
    }
    ctx->pc = 0x494430u;
    // 0x494430: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x494430u;
    {
        const bool branch_taken_0x494430 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494430u;
        // 0x494434: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494430) {
            ctx->pc = 0x4944BCu;
            goto label_4944bc;
        }
    }
    ctx->pc = 0x494438u;
label_494438:
    // 0x494438: 0x240302d8  addiu       $v1, $zero, 0x2D8
    ctx->pc = 0x494438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 728));
    // 0x49443c: 0x24020198  addiu       $v0, $zero, 0x198
    ctx->pc = 0x49443cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 408));
    // 0x494440: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x494440u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x494444: 0xae03002c  sw          $v1, 0x2C($s0)
    ctx->pc = 0x494444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 44), GPR_U32(ctx, 3));
    // 0x494448: 0xaf838a44  sw          $v1, -0x75BC($gp)
    ctx->pc = 0x494448u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937156), GPR_U32(ctx, 3));
    // 0x49444c: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x49444Cu;
    {
        const bool branch_taken_0x49444c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49444Cu;
        // 0x494450: 0xaf838a40  sw          $v1, -0x75C0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294937152), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49444c) {
            ctx->pc = 0x4944B8u;
            goto label_4944b8;
        }
    }
    ctx->pc = 0x494454u;
label_494454:
    // 0x494454: 0xc124d1e  jal         func_493478
    ctx->pc = 0x494454u;
    SET_GPR_U32(ctx, 31, 0x49445Cu);
    ctx->pc = 0x493478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x493478u, 0x494454u, 0x49445Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49445Cu;
label_49445c:
    // 0x49445c: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
    ctx->pc = 0x49445Cu;
    {
        const bool branch_taken_0x49445c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x49445c) {
            ctx->pc = 0x494460u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49445Cu;
            // 0x494460: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4944BCu;
            goto label_4944bc;
        }
    }
    ctx->pc = 0x494464u;
    // 0x494464: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x494464u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x494468: 0xae0000e0  sw          $zero, 0xE0($s0)
    ctx->pc = 0x494468u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 224), GPR_U32(ctx, 0));
    // 0x49446c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x49446cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x494470: 0xae0000bc  sw          $zero, 0xBC($s0)
    ctx->pc = 0x494470u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 188), GPR_U32(ctx, 0));
    // 0x494474: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x494474u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x494478: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x494478u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x49447c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x49447cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x494480: 0xae0000c0  sw          $zero, 0xC0($s0)
    ctx->pc = 0x494480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 192), GPR_U32(ctx, 0));
    // 0x494484: 0xae0000cc  sw          $zero, 0xCC($s0)
    ctx->pc = 0x494484u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 204), GPR_U32(ctx, 0));
    // 0x494488: 0xae0000d0  sw          $zero, 0xD0($s0)
    ctx->pc = 0x494488u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 208), GPR_U32(ctx, 0));
    // 0x49448c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x49448Cu;
    {
        const bool branch_taken_0x49448c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x494490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49448Cu;
        // 0x494490: 0xae0000dc  sw          $zero, 0xDC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 220), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49448c) {
            ctx->pc = 0x4944B8u;
            goto label_4944b8;
        }
    }
    ctx->pc = 0x494494u;
label_494494:
    // 0x494494: 0x2402030d  addiu       $v0, $zero, 0x30D
    ctx->pc = 0x494494u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 781));
label_494498:
    // 0x494498: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x494498u;
    {
        const bool branch_taken_0x494498 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49449Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x494498u;
        // 0x49449c: 0xae02003c  sw          $v0, 0x3C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x494498) {
            ctx->pc = 0x4944B8u;
            goto label_4944b8;
        }
    }
    ctx->pc = 0x4944A0u;
label_4944a0:
    // 0x4944a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x4944a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x4944a4: 0xa20000ec  sb          $zero, 0xEC($s0)
    ctx->pc = 0x4944a4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 236), (uint8_t)GPR_U32(ctx, 0));
    // 0x4944a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4944a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4944ac: 0xa20000eb  sb          $zero, 0xEB($s0)
    ctx->pc = 0x4944acu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 235), (uint8_t)GPR_U32(ctx, 0));
    // 0x4944b0: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x4944b0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x4944b4: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x4944b4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_4944b8:
    // 0x4944b8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4944b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_4944bc:
    // 0x4944bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4944bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4944c0: 0x3e00008  jr          $ra
    ctx->pc = 0x4944C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4944C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4944C0u;
        // 0x4944c4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4944C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4944C8u;
}
