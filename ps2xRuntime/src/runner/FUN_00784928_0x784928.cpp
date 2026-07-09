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

// Function: FUN_00784928
// Address: 0x784928 - 0x784c58
void FUN_00784928_0x784928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00784928_0x784928");
#endif

    switch (ctx->pc) {
        case 0x784990u: goto label_784990;
        case 0x7849d4u: goto label_7849d4;
        case 0x7849fcu: goto label_7849fc;
        case 0x784a10u: goto label_784a10;
        case 0x784a38u: goto label_784a38;
        case 0x784ab0u: goto label_784ab0;
        case 0x784ad4u: goto label_784ad4;
        case 0x784b04u: goto label_784b04;
        case 0x784b14u: goto label_784b14;
        case 0x784b3cu: goto label_784b3c;
        case 0x784b90u: goto label_784b90;
        case 0x784ba0u: goto label_784ba0;
        case 0x784bb8u: goto label_784bb8;
        case 0x784bd8u: goto label_784bd8;
        case 0x784bf4u: goto label_784bf4;
        default: break;
    }

    ctx->pc = 0x784928u;

    // 0x784928: 0x27bdf960  addiu       $sp, $sp, -0x6A0
    ctx->pc = 0x784928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294965600));
    // 0x78492c: 0xffbe0680  sd          $fp, 0x680($sp)
    ctx->pc = 0x78492cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1664), GPR_U64(ctx, 30));
    // 0x784930: 0xffb60660  sd          $s6, 0x660($sp)
    ctx->pc = 0x784930u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1632), GPR_U64(ctx, 22));
    // 0x784934: 0xc0f02d  daddu       $fp, $a2, $zero
    ctx->pc = 0x784934u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784938: 0xffb50650  sd          $s5, 0x650($sp)
    ctx->pc = 0x784938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1616), GPR_U64(ctx, 21));
    // 0x78493c: 0xffb40640  sd          $s4, 0x640($sp)
    ctx->pc = 0x78493cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1600), GPR_U64(ctx, 20));
    // 0x784940: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x784940u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784944: 0xffb30630  sd          $s3, 0x630($sp)
    ctx->pc = 0x784944u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1584), GPR_U64(ctx, 19));
    // 0x784948: 0x3a0a02d  daddu       $s4, $sp, $zero
    ctx->pc = 0x784948u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78494c: 0xffb00600  sd          $s0, 0x600($sp)
    ctx->pc = 0x78494cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1536), GPR_U64(ctx, 16));
    // 0x784950: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x784950u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784954: 0xffbf0690  sd          $ra, 0x690($sp)
    ctx->pc = 0x784954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1680), GPR_U64(ctx, 31));
    // 0x784958: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x784958u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78495c: 0xffb70670  sd          $s7, 0x670($sp)
    ctx->pc = 0x78495cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1648), GPR_U64(ctx, 23));
    // 0x784960: 0xffb20620  sd          $s2, 0x620($sp)
    ctx->pc = 0x784960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1568), GPR_U64(ctx, 18));
    // 0x784964: 0xffb10610  sd          $s1, 0x610($sp)
    ctx->pc = 0x784964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 1552), GPR_U64(ctx, 17));
    // 0x784968: 0xafa705e4  sw          $a3, 0x5E4($sp)
    ctx->pc = 0x784968u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1508), GPR_U32(ctx, 7));
    // 0x78496c: 0x8e62000c  lw          $v0, 0xC($s3)
    ctx->pc = 0x78496cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x784970: 0x8e770008  lw          $s7, 0x8($s3)
    ctx->pc = 0x784970u;
    SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
    // 0x784974: 0xafb005e8  sw          $s0, 0x5E8($sp)
    ctx->pc = 0x784974u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1512), GPR_U32(ctx, 16));
    // 0x784978: 0x2b02b  sltu        $s6, $zero, $v0
    ctx->pc = 0x784978u;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x78497c: 0x8cf10000  lw          $s1, 0x0($a3)
    ctx->pc = 0x78497cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x784980: 0xafa005f4  sw          $zero, 0x5F4($sp)
    ctx->pc = 0x784980u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1524), GPR_U32(ctx, 0));
    // 0x784984: 0xafa005f8  sw          $zero, 0x5F8($sp)
    ctx->pc = 0x784984u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1528), GPR_U32(ctx, 0));
    // 0x784988: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x784988u;
    {
        const bool branch_taken_0x784988 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x78498Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784988u;
        // 0x78498c: 0xafa005e0  sw          $zero, 0x5E0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1504), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784988) {
            ctx->pc = 0x784AC0u;
            goto label_784ac0;
        }
    }
    ctx->pc = 0x784990u;
label_784990:
    // 0x784990: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x784990u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x784994: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x784994u;
    {
        const bool branch_taken_0x784994 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x784994) {
            ctx->pc = 0x784998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x784994u;
            // 0x784998: 0x8c630000  lw          $v1, 0x0($v1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7849A4u;
            goto label_7849a4;
        }
    }
    ctx->pc = 0x78499Cu;
    // 0x78499c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x78499Cu;
    {
        const bool branch_taken_0x78499c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7849A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78499Cu;
        // 0x7849a0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78499c) {
            ctx->pc = 0x7849B4u;
            goto label_7849b4;
        }
    }
    ctx->pc = 0x7849A4u;
label_7849a4:
    // 0x7849a4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7849a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7849a8: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x7849a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x7849ac: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x7849acu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x7849b0: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x7849b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_7849b4:
    // 0x7849b4: 0x12c0000a  beqz        $s6, . + 4 + (0xA << 2)
    ctx->pc = 0x7849B4u;
    {
        const bool branch_taken_0x7849b4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x7849B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7849B4u;
        // 0x7849b8: 0x2e0302d  daddu       $a2, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7849b4) {
            ctx->pc = 0x7849E0u;
            goto label_7849e0;
        }
    }
    ctx->pc = 0x7849BCu;
    // 0x7849bc: 0x8e64000c  lw          $a0, 0xC($s3)
    ctx->pc = 0x7849bcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 12)));
    // 0x7849c0: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7849c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7849c4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7849c4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7849c8: 0x27a805e0  addiu       $t0, $sp, 0x5E0
    ctx->pc = 0x7849c8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
    // 0x7849cc: 0xc1e1190  jal         func_784640
    ctx->pc = 0x7849CCu;
    SET_GPR_U32(ctx, 31, 0x7849D4u);
    ctx->pc = 0x7849D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7849CCu;
    // 0x7849d0: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784640u, 0x7849CCu, 0x7849D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7849D4u;
label_7849d4:
    // 0x7849d4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x7849d4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7849d8: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x7849D8u;
    {
        const bool branch_taken_0x7849d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7849DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7849D8u;
        // 0x7849dc: 0xae60000c  sw          $zero, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7849d8) {
            ctx->pc = 0x784A14u;
            goto label_784a14;
        }
    }
    ctx->pc = 0x7849E0u;
label_7849e0:
    // 0x7849e0: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x7849E0u;
    {
        const bool branch_taken_0x7849e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7849E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7849E0u;
        // 0x7849e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7849e0) {
            ctx->pc = 0x784A04u;
            goto label_784a04;
        }
    }
    ctx->pc = 0x7849E8u;
    // 0x7849e8: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x7849e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7849ec: 0x2e0302d  daddu       $a2, $s7, $zero
    ctx->pc = 0x7849ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7849f0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7849f0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7849f4: 0xc1e1190  jal         func_784640
    ctx->pc = 0x7849F4u;
    SET_GPR_U32(ctx, 31, 0x7849FCu);
    ctx->pc = 0x7849F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7849F4u;
    // 0x7849f8: 0x27a805e0  addiu       $t0, $sp, 0x5E0 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 1504));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784640u, 0x7849F4u, 0x7849FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7849FCu;
label_7849fc:
    // 0x7849fc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7849FCu;
    {
        const bool branch_taken_0x7849fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7849FCu;
        // 0x784a00: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7849fc) {
            ctx->pc = 0x784A14u;
            goto label_784a14;
        }
    }
    ctx->pc = 0x784A04u;
label_784a04:
    // 0x784a04: 0x8e250004  lw          $a1, 0x4($s1)
    ctx->pc = 0x784a04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x784a08: 0xc1e115a  jal         func_784568
    ctx->pc = 0x784A08u;
    SET_GPR_U32(ctx, 31, 0x784A10u);
    ctx->pc = 0x784A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784A08u;
    // 0x784a0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784568u, 0x784A08u, 0x784A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784A10u;
label_784a10:
    // 0x784a10: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x784a10u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_784a14:
    // 0x784a14: 0x12a00022  beqz        $s5, . + 4 + (0x22 << 2)
    ctx->pc = 0x784A14u;
    {
        const bool branch_taken_0x784a14 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x784A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784A14u;
        // 0x784a18: 0x8fa205e0  lw          $v0, 0x5E0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1504)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784a14) {
            ctx->pc = 0x784AA0u;
            goto label_784aa0;
        }
    }
    ctx->pc = 0x784A1Cu;
    // 0x784a1c: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x784A1Cu;
    {
        const bool branch_taken_0x784a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x784A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784A1Cu;
        // 0x784a20: 0x8fa205f8  lw          $v0, 0x5F8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1528)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784a1c) {
            ctx->pc = 0x784A98u;
            goto label_784a98;
        }
    }
    ctx->pc = 0x784A24u;
    // 0x784a24: 0x5440001f  bnel        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x784A24u;
    {
        const bool branch_taken_0x784a24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x784a24) {
            ctx->pc = 0x784A28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x784A24u;
            // 0x784a28: 0x9624029a  lhu         $a0, 0x29A($s1) (Delay Slot)
            SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x784AA4u;
            goto label_784aa4;
        }
    }
    ctx->pc = 0x784A2Cu;
    // 0x784a2c: 0x27a302f0  addiu       $v1, $sp, 0x2F0
    ctx->pc = 0x784a2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x784a30: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x784a30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784a34: 0x262402e0  addiu       $a0, $s1, 0x2E0
    ctx->pc = 0x784a34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 736));
label_784a38:
    // 0x784a38: 0xdc450000  ld          $a1, 0x0($v0)
    ctx->pc = 0x784a38u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x784a3c: 0xdc460008  ld          $a2, 0x8($v0)
    ctx->pc = 0x784a3cu;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x784a40: 0xdc470010  ld          $a3, 0x10($v0)
    ctx->pc = 0x784a40u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x784a44: 0xdc480018  ld          $t0, 0x18($v0)
    ctx->pc = 0x784a44u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x784a48: 0xfc650000  sd          $a1, 0x0($v1)
    ctx->pc = 0x784a48u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 5));
    // 0x784a4c: 0xfc660008  sd          $a2, 0x8($v1)
    ctx->pc = 0x784a4cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 6));
    // 0x784a50: 0xfc670010  sd          $a3, 0x10($v1)
    ctx->pc = 0x784a50u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 7));
    // 0x784a54: 0xfc680018  sd          $t0, 0x18($v1)
    ctx->pc = 0x784a54u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 8));
    // 0x784a58: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x784a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x784a5c: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x784a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x784a60: 0x0  nop
    ctx->pc = 0x784a60u;
    // NOP
    // 0x784a64: 0x1444fff4  bne         $v0, $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x784A64u;
    {
        const bool branch_taken_0x784a64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x784a64) {
            ctx->pc = 0x784A38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784a38;
        }
    }
    ctx->pc = 0x784A6Cu;
    // 0x784a6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x784a6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x784a70: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x784a70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x784a74: 0xafb005f0  sw          $s0, 0x5F0($sp)
    ctx->pc = 0x784a74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1520), GPR_U32(ctx, 16));
    // 0x784a78: 0xafb505ec  sw          $s5, 0x5EC($sp)
    ctx->pc = 0x784a78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1516), GPR_U32(ctx, 21));
    // 0x784a7c: 0xafa405f8  sw          $a0, 0x5F8($sp)
    ctx->pc = 0x784a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1528), GPR_U32(ctx, 4));
    // 0x784a80: 0xafa505f4  sw          $a1, 0x5F4($sp)
    ctx->pc = 0x784a80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1524), GPR_U32(ctx, 5));
    // 0x784a84: 0xdc460000  ld          $a2, 0x0($v0)
    ctx->pc = 0x784a84u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x784a88: 0xdc470008  ld          $a3, 0x8($v0)
    ctx->pc = 0x784a88u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x784a8c: 0xfc660000  sd          $a2, 0x0($v1)
    ctx->pc = 0x784a8cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 6));
    // 0x784a90: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x784A90u;
    {
        const bool branch_taken_0x784a90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784A90u;
        // 0x784a94: 0xfc670008  sd          $a3, 0x8($v1) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784a90) {
            ctx->pc = 0x784AA0u;
            goto label_784aa0;
        }
    }
    ctx->pc = 0x784A98u;
label_784a98:
    // 0x784a98: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x784A98u;
    {
        const bool branch_taken_0x784a98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784A9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784A98u;
        // 0x784a9c: 0xafa005f4  sw          $zero, 0x5F4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1524), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784a98) {
            ctx->pc = 0x784AE0u;
            goto label_784ae0;
        }
    }
    ctx->pc = 0x784AA0u;
label_784aa0:
    // 0x784aa0: 0x9624029a  lhu         $a0, 0x29A($s1)
    ctx->pc = 0x784aa0u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
label_784aa4:
    // 0x784aa4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x784aa4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784aa8: 0xc1e11e2  jal         func_784788
    ctx->pc = 0x784AA8u;
    SET_GPR_U32(ctx, 31, 0x784AB0u);
    ctx->pc = 0x784AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784AA8u;
    // 0x784aac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784788u, 0x784AA8u, 0x784AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784AB0u;
label_784ab0:
    // 0x784ab0: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x784ab0u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x784ab4: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x784ab4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x784ab8: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x784ab8u;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x784abc: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x784abcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_784ac0:
    // 0x784ac0: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x784ac0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784ac4: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x784ac4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784ac8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x784ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784acc: 0xc1e1224  jal         func_784890
    ctx->pc = 0x784ACCu;
    SET_GPR_U32(ctx, 31, 0x784AD4u);
    ctx->pc = 0x784AD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784ACCu;
    // 0x784ad0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784890u, 0x784ACCu, 0x784AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784AD4u;
label_784ad4:
    // 0x784ad4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x784ad4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784ad8: 0x1620ffad  bnez        $s1, . + 4 + (-0x53 << 2)
    ctx->pc = 0x784AD8u;
    {
        const bool branch_taken_0x784ad8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x784ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784AD8u;
        // 0x784adc: 0x240a02d  daddu       $s4, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784ad8) {
            ctx->pc = 0x784990u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784990;
        }
    }
    ctx->pc = 0x784AE0u;
label_784ae0:
    // 0x784ae0: 0x8fa505f8  lw          $a1, 0x5F8($sp)
    ctx->pc = 0x784ae0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1528)));
    // 0x784ae4: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x784AE4u;
    {
        const bool branch_taken_0x784ae4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x784AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784AE4u;
        // 0x784ae8: 0x8fa605f4  lw          $a2, 0x5F4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1524)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784ae4) {
            ctx->pc = 0x784B04u;
            goto label_784b04;
        }
    }
    ctx->pc = 0x784AECu;
    // 0x784aec: 0x27b102f0  addiu       $s1, $sp, 0x2F0
    ctx->pc = 0x784aecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x784af0: 0x8fb505ec  lw          $s5, 0x5EC($sp)
    ctx->pc = 0x784af0u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1516)));
    // 0x784af4: 0x10c00003  beqz        $a2, . + 4 + (0x3 << 2)
    ctx->pc = 0x784AF4u;
    {
        const bool branch_taken_0x784af4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x784AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784AF4u;
        // 0x784af8: 0x8fb005f0  lw          $s0, 0x5F0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1520)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784af4) {
            ctx->pc = 0x784B04u;
            goto label_784b04;
        }
    }
    ctx->pc = 0x784AFCu;
    // 0x784afc: 0xc1e1248  jal         func_784920
    ctx->pc = 0x784AFCu;
    SET_GPR_U32(ctx, 31, 0x784B04u);
    ctx->pc = 0x784920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784920u, 0x784AFCu, 0x784B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784B04u;
label_784b04:
    // 0x784b04: 0x56a00004  bnel        $s5, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x784B04u;
    {
        const bool branch_taken_0x784b04 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x784b04) {
            ctx->pc = 0x784B08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x784B04u;
            // 0x784b08: 0xae750000  sw          $s5, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
            ctx->in_delay_slot = false;
            ctx->pc = 0x784B18u;
            goto label_784b18;
        }
    }
    ctx->pc = 0x784B0Cu;
    // 0x784b0c: 0xc1e1030  jal         func_7840C0
    ctx->pc = 0x784B0Cu;
    SET_GPR_U32(ctx, 31, 0x784B14u);
    ctx->pc = 0x7840C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7840C0u, 0x784B0Cu, 0x784B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784B14u;
label_784b14:
    // 0x784b14: 0xae750000  sw          $s5, 0x0($s3)
    ctx->pc = 0x784b14u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 21));
label_784b18:
    // 0x784b18: 0x8fa705e8  lw          $a3, 0x5E8($sp)
    ctx->pc = 0x784b18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1512)));
    // 0x784b1c: 0x16070003  bne         $s0, $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x784B1Cu;
    {
        const bool branch_taken_0x784b1c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 7));
        ctx->pc = 0x784B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784B1Cu;
        // 0x784b20: 0x200b02d  daddu       $s6, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784b1c) {
            ctx->pc = 0x784B2Cu;
            goto label_784b2c;
        }
    }
    ctx->pc = 0x784B24u;
    // 0x784b24: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x784B24u;
    {
        const bool branch_taken_0x784b24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x784B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784B24u;
        // 0x784b28: 0x3c0882d  daddu       $s1, $fp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784b24) {
            ctx->pc = 0x784C1Cu;
            goto label_784c1c;
        }
    }
    ctx->pc = 0x784B2Cu;
label_784b2c:
    // 0x784b2c: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x784b2cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784b30: 0x8fb005e8  lw          $s0, 0x5E8($sp)
    ctx->pc = 0x784b30u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1512)));
    // 0x784b34: 0x3c0102d  daddu       $v0, $fp, $zero
    ctx->pc = 0x784b34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784b38: 0x27c402e0  addiu       $a0, $fp, 0x2E0
    ctx->pc = 0x784b38u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 30), 736));
label_784b3c:
    // 0x784b3c: 0xdc480000  ld          $t0, 0x0($v0)
    ctx->pc = 0x784b3cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x784b40: 0xdc450008  ld          $a1, 0x8($v0)
    ctx->pc = 0x784b40u;
    SET_GPR_U64(ctx, 5, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x784b44: 0xdc460010  ld          $a2, 0x10($v0)
    ctx->pc = 0x784b44u;
    SET_GPR_U64(ctx, 6, READ64(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x784b48: 0xdc470018  ld          $a3, 0x18($v0)
    ctx->pc = 0x784b48u;
    SET_GPR_U64(ctx, 7, READ64(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x784b4c: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x784b4cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x784b50: 0xfc650008  sd          $a1, 0x8($v1)
    ctx->pc = 0x784b50u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 5));
    // 0x784b54: 0xfc660010  sd          $a2, 0x10($v1)
    ctx->pc = 0x784b54u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 6));
    // 0x784b58: 0xfc670018  sd          $a3, 0x18($v1)
    ctx->pc = 0x784b58u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 7));
    // 0x784b5c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x784b5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x784b60: 0x24630020  addiu       $v1, $v1, 0x20
    ctx->pc = 0x784b60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x784b64: 0x0  nop
    ctx->pc = 0x784b64u;
    // NOP
    // 0x784b68: 0x1444fff4  bne         $v0, $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x784B68u;
    {
        const bool branch_taken_0x784b68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x784b68) {
            ctx->pc = 0x784B3Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784b3c;
        }
    }
    ctx->pc = 0x784B70u;
    // 0x784b70: 0xdc480000  ld          $t0, 0x0($v0)
    ctx->pc = 0x784b70u;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x784b74: 0xdc440008  ld          $a0, 0x8($v0)
    ctx->pc = 0x784b74u;
    SET_GPR_U64(ctx, 4, READ64(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x784b78: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x784b78u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x784b7c: 0xfc640008  sd          $a0, 0x8($v1)
    ctx->pc = 0x784b7cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 4));
    // 0x784b80: 0x8fa705e8  lw          $a3, 0x5E8($sp)
    ctx->pc = 0x784b80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1512)));
    // 0x784b84: 0x50f60022  beql        $a3, $s6, . + 4 + (0x22 << 2)
    ctx->pc = 0x784B84u;
    {
        const bool branch_taken_0x784b84 = (GPR_U64(ctx, 7) == GPR_U64(ctx, 22));
        if (branch_taken_0x784b84) {
            ctx->pc = 0x784B88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x784B84u;
            // 0x784b88: 0x9622029a  lhu         $v0, 0x29A($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x784C10u;
            goto label_784c10;
        }
    }
    ctx->pc = 0x784B8Cu;
    // 0x784b8c: 0x220902d  daddu       $s2, $s1, $zero
    ctx->pc = 0x784b8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_784b90:
    // 0x784b90: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x784b90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784b94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x784b94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784b98: 0xc1e1224  jal         func_784890
    ctx->pc = 0x784B98u;
    SET_GPR_U32(ctx, 31, 0x784BA0u);
    ctx->pc = 0x784B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784B98u;
    // 0x784b9c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784890u, 0x784B98u, 0x784BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784BA0u;
label_784ba0:
    // 0x784ba0: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x784ba0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784ba4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x784ba4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784ba8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x784ba8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784bac: 0x9624029a  lhu         $a0, 0x29A($s1)
    ctx->pc = 0x784bacu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
    // 0x784bb0: 0x2633029c  addiu       $s3, $s1, 0x29C
    ctx->pc = 0x784bb0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 668));
    // 0x784bb4: 0x0  nop
    ctx->pc = 0x784bb4u;
    // NOP
label_784bb8:
    // 0x784bb8: 0x12040008  beq         $s0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x784BB8u;
    {
        const bool branch_taken_0x784bb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 4));
        ctx->pc = 0x784BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784BB8u;
        // 0x784bbc: 0x2701021  addu        $v0, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784bb8) {
            ctx->pc = 0x784BDCu;
            goto label_784bdc;
        }
    }
    ctx->pc = 0x784BC0u;
    // 0x784bc0: 0x80430000  lb          $v1, 0x0($v0)
    ctx->pc = 0x784bc0u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x784bc4: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x784BC4u;
    {
        const bool branch_taken_0x784bc4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x784BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784BC4u;
        // 0x784bc8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784bc4) {
            ctx->pc = 0x784BDCu;
            goto label_784bdc;
        }
    }
    ctx->pc = 0x784BCCu;
    // 0x784bcc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x784bccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784bd0: 0xc1e1204  jal         func_784810
    ctx->pc = 0x784BD0u;
    SET_GPR_U32(ctx, 31, 0x784BD8u);
    ctx->pc = 0x784BD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784BD0u;
    // 0x784bd4: 0x3c0302d  daddu       $a2, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784810u, 0x784BD0u, 0x784BD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784BD8u;
label_784bd8:
    // 0x784bd8: 0x9624029a  lhu         $a0, 0x29A($s1)
    ctx->pc = 0x784bd8u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
label_784bdc:
    // 0x784bdc: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x784bdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x784be0: 0x2a02004f  slti        $v0, $s0, 0x4F
    ctx->pc = 0x784be0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)79) ? 1 : 0);
    // 0x784be4: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
    ctx->pc = 0x784BE4u;
    {
        const bool branch_taken_0x784be4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x784BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784BE4u;
        // 0x784be8: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784be4) {
            ctx->pc = 0x784BB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784bb8;
        }
    }
    ctx->pc = 0x784BECu;
    // 0x784bec: 0xc1e11e2  jal         func_784788
    ctx->pc = 0x784BECu;
    SET_GPR_U32(ctx, 31, 0x784BF4u);
    ctx->pc = 0x784BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x784BECu;
    // 0x784bf0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x784788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784788u, 0x784BECu, 0x784BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x784BF4u;
label_784bf4:
    // 0x784bf4: 0xdc430000  ld          $v1, 0x0($v0)
    ctx->pc = 0x784bf4u;
    SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x784bf8: 0x3183c  dsll32      $v1, $v1, 0
    ctx->pc = 0x784bf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) << (32 + 0));
    // 0x784bfc: 0x3183f  dsra32      $v1, $v1, 0
    ctx->pc = 0x784bfcu;
    SET_GPR_S64(ctx, 3, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x784c00: 0x2470ffff  addiu       $s0, $v1, -0x1
    ctx->pc = 0x784c00u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x784c04: 0x1616ffe2  bne         $s0, $s6, . + 4 + (-0x1E << 2)
    ctx->pc = 0x784C04u;
    {
        const bool branch_taken_0x784c04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 22));
        ctx->pc = 0x784C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784C04u;
        // 0x784c08: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x784c04) {
            ctx->pc = 0x784B90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_784b90;
        }
    }
    ctx->pc = 0x784C0Cu;
    // 0x784c0c: 0x9622029a  lhu         $v0, 0x29A($s1)
    ctx->pc = 0x784c0cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 666)));
label_784c10:
    // 0x784c10: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x784c10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x784c14: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x784c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x784c18: 0x8043029c  lb          $v1, 0x29C($v0)
    ctx->pc = 0x784c18u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 668)));
label_784c1c:
    // 0x784c1c: 0x8fa805e4  lw          $t0, 0x5E4($sp)
    ctx->pc = 0x784c1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1508)));
    // 0x784c20: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x784c20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x784c24: 0xdfbf0690  ld          $ra, 0x690($sp)
    ctx->pc = 0x784c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1680)));
    // 0x784c28: 0xad110000  sw          $s1, 0x0($t0)
    ctx->pc = 0x784c28u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 0), GPR_U32(ctx, 17));
    // 0x784c2c: 0xdfbe0680  ld          $fp, 0x680($sp)
    ctx->pc = 0x784c2cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 1664)));
    // 0x784c30: 0xdfb70670  ld          $s7, 0x670($sp)
    ctx->pc = 0x784c30u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 1648)));
    // 0x784c34: 0xdfb60660  ld          $s6, 0x660($sp)
    ctx->pc = 0x784c34u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 1632)));
    // 0x784c38: 0xdfb50650  ld          $s5, 0x650($sp)
    ctx->pc = 0x784c38u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 1616)));
    // 0x784c3c: 0xdfb40640  ld          $s4, 0x640($sp)
    ctx->pc = 0x784c3cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 1600)));
    // 0x784c40: 0xdfb30630  ld          $s3, 0x630($sp)
    ctx->pc = 0x784c40u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 1584)));
    // 0x784c44: 0xdfb20620  ld          $s2, 0x620($sp)
    ctx->pc = 0x784c44u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 1568)));
    // 0x784c48: 0xdfb10610  ld          $s1, 0x610($sp)
    ctx->pc = 0x784c48u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 1552)));
    // 0x784c4c: 0xdfb00600  ld          $s0, 0x600($sp)
    ctx->pc = 0x784c4cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 1536)));
    // 0x784c50: 0x3e00008  jr          $ra
    ctx->pc = 0x784C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x784C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x784C50u;
        // 0x784c54: 0x27bd06a0  addiu       $sp, $sp, 0x6A0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1696));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x784C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x784C58u;
}
