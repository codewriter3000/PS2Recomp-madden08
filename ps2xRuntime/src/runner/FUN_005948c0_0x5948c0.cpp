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

// Function: FUN_005948c0
// Address: 0x5948c0 - 0x594a20
void FUN_005948c0_0x5948c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005948c0_0x5948c0");
#endif

    switch (ctx->pc) {
        case 0x594918u: goto label_594918;
        case 0x59496cu: goto label_59496c;
        case 0x594980u: goto label_594980;
        case 0x594994u: goto label_594994;
        case 0x5949a4u: goto label_5949a4;
        case 0x5949b4u: goto label_5949b4;
        case 0x5949c0u: goto label_5949c0;
        case 0x5949dcu: goto label_5949dc;
        default: break;
    }

    ctx->pc = 0x5948c0u;

    // 0x5948c0: 0x27bdf8f0  addiu       $sp, $sp, -0x710
    ctx->pc = 0x5948c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965488));
    // 0x5948c4: 0x7fb306d0  sq          $s3, 0x6D0($sp)
    ctx->pc = 0x5948c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1744), GPR_VEC(ctx, 19));
    // 0x5948c8: 0x7fb406c0  sq          $s4, 0x6C0($sp)
    ctx->pc = 0x5948c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1728), GPR_VEC(ctx, 20));
    // 0x5948cc: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x5948ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5948d0: 0x7fb506b0  sq          $s5, 0x6B0($sp)
    ctx->pc = 0x5948d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1712), GPR_VEC(ctx, 21));
    // 0x5948d4: 0x30b400ff  andi        $s4, $a1, 0xFF
    ctx->pc = 0x5948d4u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5948d8: 0x7fb00700  sq          $s0, 0x700($sp)
    ctx->pc = 0x5948d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1792), GPR_VEC(ctx, 16));
    // 0x5948dc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x5948dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5948e0: 0x7fb106f0  sq          $s1, 0x6F0($sp)
    ctx->pc = 0x5948e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1776), GPR_VEC(ctx, 17));
    // 0x5948e4: 0x7fb206e0  sq          $s2, 0x6E0($sp)
    ctx->pc = 0x5948e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1760), GPR_VEC(ctx, 18));
    // 0x5948e8: 0x7fb606a0  sq          $s6, 0x6A0($sp)
    ctx->pc = 0x5948e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1696), GPR_VEC(ctx, 22));
    // 0x5948ec: 0x7fb70690  sq          $s7, 0x690($sp)
    ctx->pc = 0x5948ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1680), GPR_VEC(ctx, 23));
    // 0x5948f0: 0x7fbe0680  sq          $fp, 0x680($sp)
    ctx->pc = 0x5948f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1664), GPR_VEC(ctx, 30));
    // 0x5948f4: 0x1280003e  beqz        $s4, . + 4 + (0x3E << 2)
    ctx->pc = 0x5948F4u;
    {
        const bool branch_taken_0x5948f4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5948F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5948F4u;
        // 0x5948f8: 0xffbf0670  sd          $ra, 0x670($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5948f4) {
            ctx->pc = 0x5949F0u;
            goto label_5949f0;
        }
    }
    ctx->pc = 0x5948FCu;
    // 0x5948fc: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5948fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x594900: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x594900u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x594904: 0x245e4c38  addiu       $fp, $v0, 0x4C38
    ctx->pc = 0x594904u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 2), 19512));
    // 0x594908: 0x2477db50  addiu       $s7, $v1, -0x24B0
    ctx->pc = 0x594908u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 4294957904));
    // 0x59490c: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x59490cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594910: 0x131100  sll         $v0, $s3, 4
    ctx->pc = 0x594910u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
    // 0x594914: 0x0  nop
    ctx->pc = 0x594914u;
    // NOP
label_594918:
    // 0x594918: 0x559021  addu        $s2, $v0, $s5
    ctx->pc = 0x594918u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 21)));
    // 0x59491c: 0x9243000d  lbu         $v1, 0xD($s2)
    ctx->pc = 0x59491cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 13)));
    // 0x594920: 0x1060002f  beqz        $v1, . + 4 + (0x2F << 2)
    ctx->pc = 0x594920u;
    {
        const bool branch_taken_0x594920 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x594924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594920u;
        // 0x594924: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594920) {
            ctx->pc = 0x5949E0u;
            goto label_5949e0;
        }
    }
    ctx->pc = 0x594928u;
    // 0x594928: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x594928u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x59492c: 0x2442ff44  addiu       $v0, $v0, -0xBC
    ctx->pc = 0x59492cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967108));
    // 0x594930: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x594930u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x594934: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x594934u;
    {
        const bool branch_taken_0x594934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594934u;
        // 0x594938: 0x8f8296f0  lw          $v0, -0x6910($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594934) {
            ctx->pc = 0x594944u;
            goto label_594944;
        }
    }
    ctx->pc = 0x59493Cu;
    // 0x59493c: 0x244200bc  addiu       $v0, $v0, 0xBC
    ctx->pc = 0x59493cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 188));
    // 0x594940: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x594940u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_594944:
    // 0x594944: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x594944u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x594948: 0x2442ff3e  addiu       $v0, $v0, -0xC2
    ctx->pc = 0x594948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967102));
    // 0x59494c: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x59494cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x594950: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x594950u;
    {
        const bool branch_taken_0x594950 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x594954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594950u;
        // 0x594954: 0x8f8296f0  lw          $v0, -0x6910($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940400)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x594950) {
            ctx->pc = 0x594960u;
            goto label_594960;
        }
    }
    ctx->pc = 0x594958u;
    // 0x594958: 0x244200c2  addiu       $v0, $v0, 0xC2
    ctx->pc = 0x594958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 194));
    // 0x59495c: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x59495cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_594960:
    // 0x594960: 0x8f849700  lw          $a0, -0x6900($gp)
    ctx->pc = 0x594960u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    // 0x594964: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x594964u;
    SET_GPR_U32(ctx, 31, 0x59496Cu);
    ctx->pc = 0x594968u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594964u;
    // 0x594968: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x594964u, 0x59496Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x59496Cu;
label_59496c:
    // 0x59496c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x59496cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594970: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x594970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594974: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x594974u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x594978: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x594978u;
    SET_GPR_U32(ctx, 31, 0x594980u);
    ctx->pc = 0x59497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x594978u;
    // 0x59497c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x594978u, 0x594980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594980u;
label_594980:
    // 0x594980: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x594980u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x594984: 0x8f849700  lw          $a0, -0x6900($gp)
    ctx->pc = 0x594984u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    // 0x594988: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x594988u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x59498c: 0xc1f5d42  jal         func_7D7508
    ctx->pc = 0x59498Cu;
    SET_GPR_U32(ctx, 31, 0x594994u);
    ctx->pc = 0x594990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59498Cu;
    // 0x594990: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7508u, 0x59498Cu, 0x594994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x594994u;
label_594994:
    // 0x594994: 0x8f849700  lw          $a0, -0x6900($gp)
    ctx->pc = 0x594994u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294940416)));
    // 0x594998: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x594998u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x59499c: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x59499Cu;
    SET_GPR_U32(ctx, 31, 0x5949A4u);
    ctx->pc = 0x5949A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x59499Cu;
    // 0x5949a0: 0x8e450000  lw          $a1, 0x0($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x59499Cu, 0x5949A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5949A4u;
label_5949a4:
    // 0x5949a4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5949a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5949a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5949a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5949ac: 0xc1f3f3e  jal         func_7CFCF8
    ctx->pc = 0x5949ACu;
    SET_GPR_U32(ctx, 31, 0x5949B4u);
    ctx->pc = 0x5949B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5949ACu;
    // 0x5949b0: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CFCF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CFCF8u, 0x5949ACu, 0x5949B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5949B4u;
label_5949b4:
    // 0x5949b4: 0x96440008  lhu         $a0, 0x8($s2)
    ctx->pc = 0x5949b4u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x5949b8: 0xc1f3cc8  jal         func_7CF320
    ctx->pc = 0x5949B8u;
    SET_GPR_U32(ctx, 31, 0x5949C0u);
    ctx->pc = 0x5949BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5949B8u;
    // 0x5949bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CF320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CF320u, 0x5949B8u, 0x5949C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5949C0u;
label_5949c0:
    // 0x5949c0: 0x2772021  addu        $a0, $s3, $s7
    ctx->pc = 0x5949c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 23)));
    // 0x5949c4: 0x131840  sll         $v1, $s3, 1
    ctx->pc = 0x5949c4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 19), 1));
    // 0x5949c8: 0xa0960000  sb          $s6, 0x0($a0)
    ctx->pc = 0x5949c8u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 22));
    // 0x5949cc: 0x7e1821  addu        $v1, $v1, $fp
    ctx->pc = 0x5949ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 30)));
    // 0x5949d0: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x5949d0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
    // 0x5949d4: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x5949D4u;
    SET_GPR_U32(ctx, 31, 0x5949DCu);
    ctx->pc = 0x5949D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5949D4u;
    // 0x5949d8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x5949D4u, 0x5949DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5949DCu;
label_5949dc:
    // 0x5949dc: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x5949dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_5949e0:
    // 0x5949e0: 0x305300ff  andi        $s3, $v0, 0xFF
    ctx->pc = 0x5949e0u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5949e4: 0x274182b  sltu        $v1, $s3, $s4
    ctx->pc = 0x5949e4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x5949e8: 0x1460ffcb  bnez        $v1, . + 4 + (-0x35 << 2)
    ctx->pc = 0x5949E8u;
    {
        const bool branch_taken_0x5949e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5949ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5949E8u;
        // 0x5949ec: 0x131100  sll         $v0, $s3, 4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5949e8) {
            ctx->pc = 0x594918u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_594918;
        }
    }
    ctx->pc = 0x5949F0u;
label_5949f0:
    // 0x5949f0: 0x7bb00700  lq          $s0, 0x700($sp)
    ctx->pc = 0x5949f0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1792)));
    // 0x5949f4: 0x7bb106f0  lq          $s1, 0x6F0($sp)
    ctx->pc = 0x5949f4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1776)));
    // 0x5949f8: 0x7bb206e0  lq          $s2, 0x6E0($sp)
    ctx->pc = 0x5949f8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1760)));
    // 0x5949fc: 0x7bb306d0  lq          $s3, 0x6D0($sp)
    ctx->pc = 0x5949fcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1744)));
    // 0x594a00: 0x7bb406c0  lq          $s4, 0x6C0($sp)
    ctx->pc = 0x594a00u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1728)));
    // 0x594a04: 0x7bb506b0  lq          $s5, 0x6B0($sp)
    ctx->pc = 0x594a04u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1712)));
    // 0x594a08: 0x7bb606a0  lq          $s6, 0x6A0($sp)
    ctx->pc = 0x594a08u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1696)));
    // 0x594a0c: 0x7bb70690  lq          $s7, 0x690($sp)
    ctx->pc = 0x594a0cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1680)));
    // 0x594a10: 0x7bbe0680  lq          $fp, 0x680($sp)
    ctx->pc = 0x594a10u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1664)));
    // 0x594a14: 0xdfbf0670  ld          $ra, 0x670($sp)
    ctx->pc = 0x594a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1648)));
    // 0x594a18: 0x3e00008  jr          $ra
    ctx->pc = 0x594A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x594A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x594A18u;
        // 0x594a1c: 0x27bd0710  addiu       $sp, $sp, 0x710 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1808));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x594A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x594A20u;
}
