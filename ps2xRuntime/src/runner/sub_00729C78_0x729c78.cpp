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

// Function: sub_00729C78
// Address: 0x729c78 - 0x729e60
void sub_00729C78_0x729c78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00729C78_0x729c78");
#endif

    switch (ctx->pc) {
        case 0x729c90u: goto label_729c90;
        case 0x729cc0u: goto label_729cc0;
        case 0x729d00u: goto label_729d00;
        case 0x729d10u: goto label_729d10;
        case 0x729d28u: goto label_729d28;
        case 0x729d40u: goto label_729d40;
        case 0x729d48u: goto label_729d48;
        case 0x729d50u: goto label_729d50;
        case 0x729d58u: goto label_729d58;
        case 0x729d68u: goto label_729d68;
        case 0x729d70u: goto label_729d70;
        case 0x729d78u: goto label_729d78;
        case 0x729d90u: goto label_729d90;
        case 0x729d98u: goto label_729d98;
        case 0x729da0u: goto label_729da0;
        case 0x729da8u: goto label_729da8;
        case 0x729db8u: goto label_729db8;
        case 0x729dc0u: goto label_729dc0;
        case 0x729dc8u: goto label_729dc8;
        case 0x729e54u: goto label_729e54;
        default: break;
    }

    ctx->pc = 0x729c78u;

label_729c78:
    // 0x729c78: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x729c78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729c7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x729c7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x729c80: 0x8f84ccd0  lw          $a0, -0x3330($gp)
    ctx->pc = 0x729c80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294954192)));
    // 0x729c84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x729c84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x729c88: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x729C88u;
    SET_GPR_U32(ctx, 31, 0x729C90u);
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x729C88u, 0x729C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729C90u;
label_729c90:
    // 0x729c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x729c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x729c94: 0x3e00008  jr          $ra
    ctx->pc = 0x729C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729C94u;
        // 0x729c98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729C9Cu;
    // 0x729c9c: 0x0  nop
    ctx->pc = 0x729c9cu;
    // NOP
    // 0x729ca0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x729ca0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x729ca4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x729ca4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x729ca8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x729ca8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729cac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x729cacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x729cb0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x729cb0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729cb4: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x729cb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x729cb8: 0xc1f736a  jal         func_7DCDA8
    ctx->pc = 0x729CB8u;
    SET_GPR_U32(ctx, 31, 0x729CC0u);
    ctx->pc = 0x729CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729CB8u;
    // 0x729cbc: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DCDA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DCDA8u, 0x729CB8u, 0x729CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729CC0u;
label_729cc0:
    // 0x729cc0: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x729cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x729cc4: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x729cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x729cc8: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x729CC8u;
    {
        const bool branch_taken_0x729cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x729CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729CC8u;
        // 0x729ccc: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x729cc8) {
            ctx->pc = 0x729CF8u;
            goto label_729cf8;
        }
    }
    ctx->pc = 0x729CD0u;
    // 0x729cd0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x729CD0u;
    {
        const bool branch_taken_0x729cd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x729CD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729CD0u;
        // 0x729cd4: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729cd0) {
            ctx->pc = 0x729CE8u;
            goto label_729ce8;
        }
    }
    ctx->pc = 0x729CD8u;
    // 0x729cd8: 0x4600029  bltz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x729CD8u;
    {
        const bool branch_taken_0x729cd8 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x729CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729CD8u;
        // 0x729cdc: 0x93825579  lbu         $v0, 0x5579($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21881)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729cd8) {
            ctx->pc = 0x729D80u;
            goto label_729d80;
        }
    }
    ctx->pc = 0x729CE0u;
    // 0x729ce0: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x729CE0u;
    {
        const bool branch_taken_0x729ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729CE0u;
        // 0x729ce4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729ce0) {
            ctx->pc = 0x729DCCu;
            goto label_729dcc;
        }
    }
    ctx->pc = 0x729CE8u;
label_729ce8:
    // 0x729ce8: 0x10620011  beq         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x729CE8u;
    {
        const bool branch_taken_0x729ce8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x729CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729CE8u;
        // 0x729cec: 0x93825579  lbu         $v0, 0x5579($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21881)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729ce8) {
            ctx->pc = 0x729D30u;
            goto label_729d30;
        }
    }
    ctx->pc = 0x729CF0u;
    // 0x729cf0: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x729CF0u;
    {
        const bool branch_taken_0x729cf0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729CF0u;
        // 0x729cf4: 0x26110004  addiu       $s1, $s0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729cf0) {
            ctx->pc = 0x729D84u;
            goto label_729d84;
        }
    }
    ctx->pc = 0x729CF8u;
label_729cf8:
    // 0x729cf8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x729CF8u;
    SET_GPR_U32(ctx, 31, 0x729D00u);
    ctx->pc = 0x729CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729CF8u;
    // 0x729cfc: 0x26040004  addiu       $a0, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x729CF8u, 0x729D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D00u;
label_729d00:
    // 0x729d00: 0x9606000a  lhu         $a2, 0xA($s0)
    ctx->pc = 0x729d00u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x729d04: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x729d04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729d08: 0xc12b986  jal         func_4AE618
    ctx->pc = 0x729D08u;
    SET_GPR_U32(ctx, 31, 0x729D10u);
    ctx->pc = 0x729D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D08u;
    // 0x729d0c: 0x96050008  lhu         $a1, 0x8($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE618u, 0x729D08u, 0x729D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D10u;
label_729d10:
    // 0x729d10: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x729d10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x729d14: 0x90422ce9  lbu         $v0, 0x2CE9($v0)
    ctx->pc = 0x729d14u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912CE9u));
    // 0x729d18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x729d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729d1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x729d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x729d20: 0xc1ca71e  jal         func_729C78
    ctx->pc = 0x729D20u;
    SET_GPR_U32(ctx, 31, 0x729D28u);
    ctx->pc = 0x729D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D20u;
    // 0x729d24: 0xa3825579  sb          $v0, 0x5579($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 21881), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729C78u;
    goto label_729c78;
    ctx->pc = 0x729D28u;
label_729d28:
    // 0x729d28: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x729D28u;
    {
        const bool branch_taken_0x729d28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729D28u;
        // 0x729d2c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729d28) {
            ctx->pc = 0x729DCCu;
            goto label_729dcc;
        }
    }
    ctx->pc = 0x729D30u;
label_729d30:
    // 0x729d30: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x729d30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x729d34: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x729d34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x729d38: 0xc1ca7e4  jal         func_729F90
    ctx->pc = 0x729D38u;
    SET_GPR_U32(ctx, 31, 0x729D40u);
    ctx->pc = 0x729D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D38u;
    // 0x729d3c: 0xa3825579  sb          $v0, 0x5579($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 21881), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729F90u, 0x729D38u, 0x729D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D40u;
label_729d40:
    // 0x729d40: 0xc12ba90  jal         func_4AEA40
    ctx->pc = 0x729D40u;
    SET_GPR_U32(ctx, 31, 0x729D48u);
    ctx->pc = 0x729D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D40u;
    // 0x729d44: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEA40u, 0x729D40u, 0x729D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D48u;
label_729d48:
    // 0x729d48: 0xc14df20  jal         func_537C80
    ctx->pc = 0x729D48u;
    SET_GPR_U32(ctx, 31, 0x729D50u);
    ctx->pc = 0x729D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D48u;
    // 0x729d4c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x729D48u, 0x729D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D50u;
label_729d50:
    // 0x729d50: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x729D50u;
    SET_GPR_U32(ctx, 31, 0x729D58u);
    ctx->pc = 0x729D54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D50u;
    // 0x729d54: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x729D50u, 0x729D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D58u;
label_729d58:
    // 0x729d58: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x729D58u;
    {
        const bool branch_taken_0x729d58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x729d58) {
            ctx->pc = 0x729D70u;
            goto label_729d70;
        }
    }
    ctx->pc = 0x729D60u;
    // 0x729d60: 0xc14df20  jal         func_537C80
    ctx->pc = 0x729D60u;
    SET_GPR_U32(ctx, 31, 0x729D68u);
    ctx->pc = 0x729D64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D60u;
    // 0x729d64: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x729D60u, 0x729D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D68u;
label_729d68:
    // 0x729d68: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x729D68u;
    SET_GPR_U32(ctx, 31, 0x729D70u);
    ctx->pc = 0x729D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D68u;
    // 0x729d6c: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x729D68u, 0x729D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D70u;
label_729d70:
    // 0x729d70: 0xc1ca71e  jal         func_729C78
    ctx->pc = 0x729D70u;
    SET_GPR_U32(ctx, 31, 0x729D78u);
    ctx->pc = 0x729D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D70u;
    // 0x729d74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729C78u;
    goto label_729c78;
    ctx->pc = 0x729D78u;
label_729d78:
    // 0x729d78: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x729D78u;
    {
        const bool branch_taken_0x729d78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729D78u;
        // 0x729d7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729d78) {
            ctx->pc = 0x729DCCu;
            goto label_729dcc;
        }
    }
    ctx->pc = 0x729D80u;
label_729d80:
    // 0x729d80: 0x26110004  addiu       $s1, $s0, 0x4
    ctx->pc = 0x729d80u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_729d84:
    // 0x729d84: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x729d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x729d88: 0xc1ca7e4  jal         func_729F90
    ctx->pc = 0x729D88u;
    SET_GPR_U32(ctx, 31, 0x729D90u);
    ctx->pc = 0x729D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D88u;
    // 0x729d8c: 0xa3825579  sb          $v0, 0x5579($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 21881), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729F90u, 0x729D88u, 0x729D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D90u;
label_729d90:
    // 0x729d90: 0xc12ba90  jal         func_4AEA40
    ctx->pc = 0x729D90u;
    SET_GPR_U32(ctx, 31, 0x729D98u);
    ctx->pc = 0x729D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D90u;
    // 0x729d94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AEA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEA40u, 0x729D90u, 0x729D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729D98u;
label_729d98:
    // 0x729d98: 0xc14df20  jal         func_537C80
    ctx->pc = 0x729D98u;
    SET_GPR_U32(ctx, 31, 0x729DA0u);
    ctx->pc = 0x729D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729D98u;
    // 0x729d9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x729D98u, 0x729DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729DA0u;
label_729da0:
    // 0x729da0: 0xc12b94e  jal         func_4AE538
    ctx->pc = 0x729DA0u;
    SET_GPR_U32(ctx, 31, 0x729DA8u);
    ctx->pc = 0x729DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729DA0u;
    // 0x729da4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE538u, 0x729DA0u, 0x729DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729DA8u;
label_729da8:
    // 0x729da8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x729DA8u;
    {
        const bool branch_taken_0x729da8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x729da8) {
            ctx->pc = 0x729DC0u;
            goto label_729dc0;
        }
    }
    ctx->pc = 0x729DB0u;
    // 0x729db0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x729DB0u;
    SET_GPR_U32(ctx, 31, 0x729DB8u);
    ctx->pc = 0x729DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729DB0u;
    // 0x729db4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x729DB0u, 0x729DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729DB8u;
label_729db8:
    // 0x729db8: 0xc16076c  jal         func_581DB0
    ctx->pc = 0x729DB8u;
    SET_GPR_U32(ctx, 31, 0x729DC0u);
    ctx->pc = 0x729DBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729DB8u;
    // 0x729dbc: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DB0u, 0x729DB8u, 0x729DC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729DC0u;
label_729dc0:
    // 0x729dc0: 0xc1ca71e  jal         func_729C78
    ctx->pc = 0x729DC0u;
    SET_GPR_U32(ctx, 31, 0x729DC8u);
    ctx->pc = 0x729DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729DC0u;
    // 0x729dc4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729C78u;
    goto label_729c78;
    ctx->pc = 0x729DC8u;
label_729dc8:
    // 0x729dc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x729dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_729dcc:
    // 0x729dcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x729dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x729dd0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x729dd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x729dd4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x729dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x729dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x729DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729DD8u;
        // 0x729ddc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729DE0u;
    // 0x729de0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x729de0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x729de4: 0x24030055  addiu       $v1, $zero, 0x55
    ctx->pc = 0x729de4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    // 0x729de8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x729de8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x729dec: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x729decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x729df0: 0x80a20000  lb          $v0, 0x0($a1)
    ctx->pc = 0x729df0u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x729df4: 0x5443000e  bnel        $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x729DF4u;
    {
        const bool branch_taken_0x729df4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x729df4) {
            ctx->pc = 0x729DF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729DF4u;
            // 0x729df8: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729E30u;
            goto label_729e30;
        }
    }
    ctx->pc = 0x729DFCu;
    // 0x729dfc: 0x80a30001  lb          $v1, 0x1($a1)
    ctx->pc = 0x729dfcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x729e00: 0x24020073  addiu       $v0, $zero, 0x73
    ctx->pc = 0x729e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 115));
    // 0x729e04: 0x5462000a  bnel        $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x729E04u;
    {
        const bool branch_taken_0x729e04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x729e04) {
            ctx->pc = 0x729E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729E04u;
            // 0x729e08: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729E30u;
            goto label_729e30;
        }
    }
    ctx->pc = 0x729E0Cu;
    // 0x729e0c: 0x80a30002  lb          $v1, 0x2($a1)
    ctx->pc = 0x729e0cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x729e10: 0x24020065  addiu       $v0, $zero, 0x65
    ctx->pc = 0x729e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    // 0x729e14: 0x54620006  bnel        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x729E14u;
    {
        const bool branch_taken_0x729e14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x729e14) {
            ctx->pc = 0x729E18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729E14u;
            // 0x729e18: 0x8c830000  lw          $v1, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729E30u;
            goto label_729e30;
        }
    }
    ctx->pc = 0x729E1Cu;
    // 0x729e1c: 0x80a20003  lb          $v0, 0x3($a1)
    ctx->pc = 0x729e1cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 3)));
    // 0x729e20: 0x24a30004  addiu       $v1, $a1, 0x4
    ctx->pc = 0x729e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x729e24: 0x38420072  xori        $v0, $v0, 0x72
    ctx->pc = 0x729e24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)114);
    // 0x729e28: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x729e28u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
    // 0x729e2c: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x729e2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_729e30:
    // 0x729e30: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x729E30u;
    {
        const bool branch_taken_0x729e30 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x729E34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729E30u;
        // 0x729e34: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x729e30) {
            ctx->pc = 0x729E54u;
            goto label_729e54;
        }
    }
    ctx->pc = 0x729E38u;
    // 0x729e38: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x729E38u;
    {
        const bool branch_taken_0x729e38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x729E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729E38u;
        // 0x729e3c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729e38) {
            ctx->pc = 0x729E58u;
            goto label_729e58;
        }
    }
    ctx->pc = 0x729E40u;
    // 0x729e40: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x729e40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x729e44: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x729E44u;
    {
        const bool branch_taken_0x729e44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x729e44) {
            ctx->pc = 0x729E58u;
            goto label_729e58;
        }
    }
    ctx->pc = 0x729E4Cu;
    // 0x729e4c: 0xc1ca6c0  jal         func_729B00
    ctx->pc = 0x729E4Cu;
    SET_GPR_U32(ctx, 31, 0x729E54u);
    ctx->pc = 0x729B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729B00u, 0x729E4Cu, 0x729E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729E54u;
label_729e54:
    // 0x729e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x729e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_729e58:
    // 0x729e58: 0x3e00008  jr          $ra
    ctx->pc = 0x729E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729E58u;
        // 0x729e5c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729E60u;
}
