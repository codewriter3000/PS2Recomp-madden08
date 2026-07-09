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

// Function: sub_005AED98
// Address: 0x5aed98 - 0x5aee50
void sub_005AED98_0x5aed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AED98_0x5aed98");
#endif

    switch (ctx->pc) {
        case 0x5aed98u: goto label_5aed98;
        case 0x5aed9cu: goto label_5aed9c;
        case 0x5aeda0u: goto label_5aeda0;
        case 0x5aeda4u: goto label_5aeda4;
        case 0x5aeda8u: goto label_5aeda8;
        case 0x5aedacu: goto label_5aedac;
        case 0x5aedb0u: goto label_5aedb0;
        case 0x5aedb4u: goto label_5aedb4;
        case 0x5aedb8u: goto label_5aedb8;
        case 0x5aedbcu: goto label_5aedbc;
        case 0x5aedc0u: goto label_5aedc0;
        case 0x5aedc4u: goto label_5aedc4;
        case 0x5aedc8u: goto label_5aedc8;
        case 0x5aedccu: goto label_5aedcc;
        case 0x5aedd0u: goto label_5aedd0;
        case 0x5aedd4u: goto label_5aedd4;
        case 0x5aedd8u: goto label_5aedd8;
        case 0x5aeddcu: goto label_5aeddc;
        case 0x5aede0u: goto label_5aede0;
        case 0x5aede4u: goto label_5aede4;
        case 0x5aede8u: goto label_5aede8;
        case 0x5aedecu: goto label_5aedec;
        case 0x5aedf0u: goto label_5aedf0;
        case 0x5aedf4u: goto label_5aedf4;
        case 0x5aedf8u: goto label_5aedf8;
        case 0x5aedfcu: goto label_5aedfc;
        case 0x5aee00u: goto label_5aee00;
        case 0x5aee04u: goto label_5aee04;
        case 0x5aee08u: goto label_5aee08;
        case 0x5aee0cu: goto label_5aee0c;
        case 0x5aee10u: goto label_5aee10;
        case 0x5aee14u: goto label_5aee14;
        case 0x5aee18u: goto label_5aee18;
        case 0x5aee1cu: goto label_5aee1c;
        case 0x5aee20u: goto label_5aee20;
        case 0x5aee24u: goto label_5aee24;
        case 0x5aee28u: goto label_5aee28;
        case 0x5aee2cu: goto label_5aee2c;
        case 0x5aee30u: goto label_5aee30;
        case 0x5aee34u: goto label_5aee34;
        case 0x5aee38u: goto label_5aee38;
        case 0x5aee3cu: goto label_5aee3c;
        case 0x5aee40u: goto label_5aee40;
        case 0x5aee44u: goto label_5aee44;
        case 0x5aee48u: goto label_5aee48;
        case 0x5aee4cu: goto label_5aee4c;
        default: break;
    }

    ctx->pc = 0x5aed98u;

label_5aed98:
    // 0x5aed98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5aed98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_5aed9c:
    // 0x5aed9c: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x5aed9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5aeda0:
    // 0x5aeda0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5aeda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_5aeda4:
    // 0x5aeda4: 0x240200fd  addiu       $v0, $zero, 0xFD
    ctx->pc = 0x5aeda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 253));
label_5aeda8:
    // 0x5aeda8: 0x8c8300ac  lw          $v1, 0xAC($a0)
    ctx->pc = 0x5aeda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 172)));
label_5aedac:
    // 0x5aedac: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
label_5aedb0:
    if (ctx->pc == 0x5AEDB0u) {
        ctx->pc = 0x5AEDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDACu;
        // 0x5aedb0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEDB4u;
        goto label_5aedb4;
    }
    ctx->pc = 0x5AEDACu;
    {
        const bool branch_taken_0x5aedac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AEDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDACu;
        // 0x5aedb0: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aedac) {
            ctx->pc = 0x5AEDF4u;
            goto label_5aedf4;
        }
    }
    ctx->pc = 0x5AEDB4u;
label_5aedb4:
    // 0x5aedb4: 0x286200fe  slti        $v0, $v1, 0xFE
    ctx->pc = 0x5aedb4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)254) ? 1 : 0);
label_5aedb8:
    // 0x5aedb8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_5aedbc:
    if (ctx->pc == 0x5AEDBCu) {
        ctx->pc = 0x5AEDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDB8u;
        // 0x5aedbc: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEDC0u;
        goto label_5aedc0;
    }
    ctx->pc = 0x5AEDB8u;
    {
        const bool branch_taken_0x5aedb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDB8u;
        // 0x5aedbc: 0x240200fc  addiu       $v0, $zero, 0xFC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 252));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aedb8) {
            ctx->pc = 0x5AEDD0u;
            goto label_5aedd0;
        }
    }
    ctx->pc = 0x5AEDC0u;
label_5aedc0:
    // 0x5aedc0: 0x10620014  beq         $v1, $v0, . + 4 + (0x14 << 2)
label_5aedc4:
    if (ctx->pc == 0x5AEDC4u) {
        ctx->pc = 0x5AEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDC0u;
        // 0x5aedc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEDC8u;
        goto label_5aedc8;
    }
    ctx->pc = 0x5AEDC0u;
    {
        const bool branch_taken_0x5aedc0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AEDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDC0u;
        // 0x5aedc4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aedc0) {
            ctx->pc = 0x5AEE14u;
            goto label_5aee14;
        }
    }
    ctx->pc = 0x5AEDC8u;
label_5aedc8:
    // 0x5aedc8: 0x1000001e  b           . + 4 + (0x1E << 2)
label_5aedcc:
    if (ctx->pc == 0x5AEDCCu) {
        ctx->pc = 0x5AEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDC8u;
        // 0x5aedcc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEDD0u;
        goto label_5aedd0;
    }
    ctx->pc = 0x5AEDC8u;
    {
        const bool branch_taken_0x5aedc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDC8u;
        // 0x5aedcc: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aedc8) {
            ctx->pc = 0x5AEE44u;
            goto label_5aee44;
        }
    }
    ctx->pc = 0x5AEDD0u;
label_5aedd0:
    // 0x5aedd0: 0x240200fe  addiu       $v0, $zero, 0xFE
    ctx->pc = 0x5aedd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 254));
label_5aedd4:
    // 0x5aedd4: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
label_5aedd8:
    if (ctx->pc == 0x5AEDD8u) {
        ctx->pc = 0x5AEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDD4u;
        // 0x5aedd8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEDDCu;
        goto label_5aeddc;
    }
    ctx->pc = 0x5AEDD4u;
    {
        const bool branch_taken_0x5aedd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AEDD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDD4u;
        // 0x5aedd8: 0x240200ff  addiu       $v0, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aedd4) {
            ctx->pc = 0x5AEE24u;
            goto label_5aee24;
        }
    }
    ctx->pc = 0x5AEDDCu;
label_5aeddc:
    // 0x5aeddc: 0x14620018  bne         $v1, $v0, . + 4 + (0x18 << 2)
label_5aede0:
    if (ctx->pc == 0x5AEDE0u) {
        ctx->pc = 0x5AEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDDCu;
        // 0x5aede0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEDE4u;
        goto label_5aede4;
    }
    ctx->pc = 0x5AEDDCu;
    {
        const bool branch_taken_0x5aeddc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AEDE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDDCu;
        // 0x5aede0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aeddc) {
            ctx->pc = 0x5AEE40u;
            goto label_5aee40;
        }
    }
    ctx->pc = 0x5AEDE4u;
label_5aede4:
    // 0x5aede4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5aede4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5aede8:
    // 0x5aede8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5aede8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5aedec:
    // 0x5aedec: 0x10000010  b           . + 4 + (0x10 << 2)
label_5aedf0:
    if (ctx->pc == 0x5AEDF0u) {
        ctx->pc = 0x5AEDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDECu;
        // 0x5aedf0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEDF4u;
        goto label_5aedf4;
    }
    ctx->pc = 0x5AEDECu;
    {
        const bool branch_taken_0x5aedec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEDF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDECu;
        // 0x5aedf0: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aedec) {
            ctx->pc = 0x5AEE30u;
            goto label_5aee30;
        }
    }
    ctx->pc = 0x5AEDF4u;
label_5aedf4:
    // 0x5aedf4: 0x8c83009c  lw          $v1, 0x9C($a0)
    ctx->pc = 0x5aedf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
label_5aedf8:
    // 0x5aedf8: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5aedf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5aedfc:
    // 0x5aedfc: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
label_5aee00:
    if (ctx->pc == 0x5AEE00u) {
        ctx->pc = 0x5AEE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDFCu;
        // 0x5aee00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEE04u;
        goto label_5aee04;
    }
    ctx->pc = 0x5AEDFCu;
    {
        const bool branch_taken_0x5aedfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AEE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEDFCu;
        // 0x5aee00: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aedfc) {
            ctx->pc = 0x5AEE40u;
            goto label_5aee40;
        }
    }
    ctx->pc = 0x5AEE04u;
label_5aee04:
    // 0x5aee04: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5aee04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5aee08:
    // 0x5aee08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5aee08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5aee0c:
    // 0x5aee0c: 0x10000008  b           . + 4 + (0x8 << 2)
label_5aee10:
    if (ctx->pc == 0x5AEE10u) {
        ctx->pc = 0x5AEE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE0Cu;
        // 0x5aee10: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEE14u;
        goto label_5aee14;
    }
    ctx->pc = 0x5AEE0Cu;
    {
        const bool branch_taken_0x5aee0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AEE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE0Cu;
        // 0x5aee10: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aee0c) {
            ctx->pc = 0x5AEE30u;
            goto label_5aee30;
        }
    }
    ctx->pc = 0x5AEE14u;
label_5aee14:
    // 0x5aee14: 0x8c83009c  lw          $v1, 0x9C($a0)
    ctx->pc = 0x5aee14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 156)));
label_5aee18:
    // 0x5aee18: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5aee18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
label_5aee1c:
    // 0x5aee1c: 0x14620009  bne         $v1, $v0, . + 4 + (0x9 << 2)
label_5aee20:
    if (ctx->pc == 0x5AEE20u) {
        ctx->pc = 0x5AEE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE1Cu;
        // 0x5aee20: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEE24u;
        goto label_5aee24;
    }
    ctx->pc = 0x5AEE1Cu;
    {
        const bool branch_taken_0x5aee1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5AEE20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE1Cu;
        // 0x5aee20: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aee1c) {
            ctx->pc = 0x5AEE44u;
            goto label_5aee44;
        }
    }
    ctx->pc = 0x5AEE24u;
label_5aee24:
    // 0x5aee24: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5aee24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_5aee28:
    // 0x5aee28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5aee28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_5aee2c:
    // 0x5aee2c: 0x24040007  addiu       $a0, $zero, 0x7
    ctx->pc = 0x5aee2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_5aee30:
    // 0x5aee30: 0xe0f809  jalr        $a3
label_5aee34:
    if (ctx->pc == 0x5AEE34u) {
        ctx->pc = 0x5AEE38u;
        goto label_5aee38;
    }
    ctx->pc = 0x5AEE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x5AEE38u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AEE30u, 0x5AEE38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x5AEE38u;
label_5aee38:
    // 0x5aee38: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5aee38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5aee3c:
    // 0x5aee3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aee3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5aee40:
    // 0x5aee40: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x5aee40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_5aee44:
    // 0x5aee44: 0x3e00008  jr          $ra
label_5aee48:
    if (ctx->pc == 0x5AEE48u) {
        ctx->pc = 0x5AEE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE44u;
        // 0x5aee48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x5AEE4Cu;
        goto label_5aee4c;
    }
    ctx->pc = 0x5AEE44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AEE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AEE44u;
        // 0x5aee48: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AEE44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AEE4Cu;
label_5aee4c:
    // 0x5aee4c: 0x0  nop
    ctx->pc = 0x5aee4cu;
    // NOP
}
