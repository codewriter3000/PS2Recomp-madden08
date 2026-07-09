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

// Function: FUN_0055a9f8
// Address: 0x55a9f8 - 0x55ab1c
void FUN_0055a9f8_0x55a9f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055a9f8_0x55a9f8");
#endif

    switch (ctx->pc) {
        case 0x55aa58u: goto label_55aa58;
        case 0x55aa60u: goto label_55aa60;
        case 0x55aa68u: goto label_55aa68;
        case 0x55aa78u: goto label_55aa78;
        case 0x55aa80u: goto label_55aa80;
        case 0x55aa88u: goto label_55aa88;
        case 0x55aa90u: goto label_55aa90;
        case 0x55aaa4u: goto label_55aaa4;
        case 0x55aab8u: goto label_55aab8;
        case 0x55aac0u: goto label_55aac0;
        case 0x55aac8u: goto label_55aac8;
        case 0x55aae0u: goto label_55aae0;
        case 0x55aafcu: goto label_55aafc;
        case 0x55ab10u: goto label_55ab10;
        default: break;
    }

    ctx->pc = 0x55a9f8u;

    // 0x55a9f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x55a9f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x55a9fc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x55A9FCu;
    {
        const bool branch_taken_0x55a9fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AA00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55A9FCu;
        // 0x55aa00: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55a9fc) {
            ctx->pc = 0x55AA18u;
            goto label_55aa18;
        }
    }
    ctx->pc = 0x55AA04u;
    // 0x55aa04: 0x2ca2000e  sltiu       $v0, $a1, 0xE
    ctx->pc = 0x55aa04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x55aa08: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
    ctx->pc = 0x55AA08u;
    {
        const bool branch_taken_0x55aa08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AA0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA08u;
        // 0x55aa0c: 0x2ca20006  sltiu       $v0, $a1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa08) {
            ctx->pc = 0x55AB10u;
            goto label_55ab10;
        }
    }
    ctx->pc = 0x55AA10u;
    // 0x55aa10: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x55AA10u;
    {
        const bool branch_taken_0x55aa10 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55AA14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA10u;
        // 0x55aa14: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa10) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AA18u;
label_55aa18:
    // 0x55aa18: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55aa18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
    // 0x55aa1c: 0x8c62010c  lw          $v0, 0x10C($v1)
    ctx->pc = 0x55aa1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 268)));
    // 0x55aa20: 0x2c42005b  sltiu       $v0, $v0, 0x5B
    ctx->pc = 0x55aa20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)91) ? 1 : 0);
    // 0x55aa24: 0x1440003b  bnez        $v0, . + 4 + (0x3B << 2)
    ctx->pc = 0x55AA24u;
    {
        const bool branch_taken_0x55aa24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55AA28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA24u;
        // 0x55aa28: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa24) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AA2Cu;
    // 0x55aa2c: 0x8c630108  lw          $v1, 0x108($v1)
    ctx->pc = 0x55aa2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 264)));
    // 0x55aa30: 0x4600038  bltz        $v1, . + 4 + (0x38 << 2)
    ctx->pc = 0x55AA30u;
    {
        const bool branch_taken_0x55aa30 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x55AA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA30u;
        // 0x55aa34: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa30) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AA38u;
    // 0x55aa38: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55AA38u;
    {
        const bool branch_taken_0x55aa38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55AA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AA38u;
        // 0x55aa3c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aa38) {
            ctx->pc = 0x55AA50u;
            goto label_55aa50;
        }
    }
    ctx->pc = 0x55AA40u;
    // 0x55aa40: 0x1062002c  beq         $v1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x55AA40u;
    {
        const bool branch_taken_0x55aa40 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x55aa40) {
            ctx->pc = 0x55AAF4u;
            goto label_55aaf4;
        }
    }
    ctx->pc = 0x55AA48u;
    // 0x55aa48: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x55AA48u;
    {
        const bool branch_taken_0x55aa48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55aa48) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AA50u;
label_55aa50:
    // 0x55aa50: 0xc156650  jal         func_559940
    ctx->pc = 0x55AA50u;
    SET_GPR_U32(ctx, 31, 0x55AA58u);
    ctx->pc = 0x559940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x559940u, 0x55AA50u, 0x55AA58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA58u;
label_55aa58:
    // 0x55aa58: 0xc170e3a  jal         func_5C38E8
    ctx->pc = 0x55AA58u;
    SET_GPR_U32(ctx, 31, 0x55AA60u);
    ctx->pc = 0x55AA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AA58u;
    // 0x55aa5c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C38E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C38E8u, 0x55AA58u, 0x55AA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA60u;
label_55aa60:
    // 0x55aa60: 0xc14e914  jal         func_53A450
    ctx->pc = 0x55AA60u;
    SET_GPR_U32(ctx, 31, 0x55AA68u);
    ctx->pc = 0x53A450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A450u, 0x55AA60u, 0x55AA68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA68u;
label_55aa68:
    // 0x55aa68: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55AA68u;
    {
        const bool branch_taken_0x55aa68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55aa68) {
            ctx->pc = 0x55AA80u;
            goto label_55aa80;
        }
    }
    ctx->pc = 0x55AA70u;
    // 0x55aa70: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x55AA70u;
    SET_GPR_U32(ctx, 31, 0x55AA78u);
    ctx->pc = 0x55AA74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AA70u;
    // 0x55aa74: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55AA70u, 0x55AA78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA78u;
label_55aa78:
    // 0x55aa78: 0xc14e9a4  jal         func_53A690
    ctx->pc = 0x55AA78u;
    SET_GPR_U32(ctx, 31, 0x55AA80u);
    ctx->pc = 0x55AA7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AA78u;
    // 0x55aa7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A690u, 0x55AA78u, 0x55AA80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA80u;
label_55aa80:
    // 0x55aa80: 0xc156d68  jal         func_55B5A0
    ctx->pc = 0x55AA80u;
    SET_GPR_U32(ctx, 31, 0x55AA88u);
    ctx->pc = 0x55B5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55B5A0u, 0x55AA80u, 0x55AA88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA88u;
label_55aa88:
    // 0x55aa88: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55AA88u;
    SET_GPR_U32(ctx, 31, 0x55AA90u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55AA88u, 0x55AA90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AA90u;
label_55aa90:
    // 0x55aa90: 0x2403000f  addiu       $v1, $zero, 0xF
    ctx->pc = 0x55aa90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x55aa94: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x55AA94u;
    {
        const bool branch_taken_0x55aa94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x55aa94) {
            ctx->pc = 0x55AAB8u;
            goto label_55aab8;
        }
    }
    ctx->pc = 0x55AA9Cu;
    // 0x55aa9c: 0xc173b00  jal         func_5CEC00
    ctx->pc = 0x55AA9Cu;
    SET_GPR_U32(ctx, 31, 0x55AAA4u);
    ctx->pc = 0x5CEC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CEC00u, 0x55AA9Cu, 0x55AAA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAA4u;
label_55aaa4:
    // 0x55aaa4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55aaa8: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55AAA8u;
    {
        const bool branch_taken_0x55aaa8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55AAACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AAA8u;
        // 0x55aaac: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aaa8) {
            ctx->pc = 0x55AAB8u;
            goto label_55aab8;
        }
    }
    ctx->pc = 0x55AAB0u;
    // 0x55aab0: 0xc1fdb3e  jal         func_7F6CF8
    ctx->pc = 0x55AAB0u;
    SET_GPR_U32(ctx, 31, 0x55AAB8u);
    ctx->pc = 0x55AAB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AAB0u;
    // 0x55aab4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6CF8u, 0x55AAB0u, 0x55AAB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAB8u;
label_55aab8:
    // 0x55aab8: 0xc1c8af6  jal         func_722BD8
    ctx->pc = 0x55AAB8u;
    SET_GPR_U32(ctx, 31, 0x55AAC0u);
    ctx->pc = 0x55AABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AAB8u;
    // 0x55aabc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BD8u, 0x55AAB8u, 0x55AAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAC0u;
label_55aac0:
    // 0x55aac0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55AAC0u;
    SET_GPR_U32(ctx, 31, 0x55AAC8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55AAC0u, 0x55AAC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAC8u;
label_55aac8:
    // 0x55aac8: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x55aac8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x55aacc: 0x10430005  beq         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55AACCu;
    {
        const bool branch_taken_0x55aacc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x55AAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AACCu;
        // 0x55aad0: 0x8f838fd8  lw          $v1, -0x7028($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aacc) {
            ctx->pc = 0x55AAE4u;
            goto label_55aae4;
        }
    }
    ctx->pc = 0x55AAD4u;
    // 0x55aad4: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x55aad4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x55aad8: 0xc14aa1e  jal         func_52A878
    ctx->pc = 0x55AAD8u;
    SET_GPR_U32(ctx, 31, 0x55AAE0u);
    ctx->pc = 0x55AADCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AAD8u;
    // 0x55aadc: 0x2484d0e0  addiu       $a0, $a0, -0x2F20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294955232));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A878u, 0x55AAD8u, 0x55AAE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAE0u;
label_55aae0:
    // 0x55aae0: 0x8f838fd8  lw          $v1, -0x7028($gp)
    ctx->pc = 0x55aae0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938584)));
label_55aae4:
    // 0x55aae4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x55aae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55aae8: 0xac620108  sw          $v0, 0x108($v1)
    ctx->pc = 0x55aae8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
    // 0x55aaec: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x55AAECu;
    {
        const bool branch_taken_0x55aaec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55AAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AAECu;
        // 0x55aaf0: 0xac600110  sw          $zero, 0x110($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 272), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55aaec) {
            ctx->pc = 0x55AB10u;
            goto label_55ab10;
        }
    }
    ctx->pc = 0x55AAF4u;
label_55aaf4:
    // 0x55aaf4: 0xc1c5800  jal         func_716000
    ctx->pc = 0x55AAF4u;
    SET_GPR_U32(ctx, 31, 0x55AAFCu);
    ctx->pc = 0x55AAF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AAF4u;
    // 0x55aaf8: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716000u, 0x55AAF4u, 0x55AAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AAFCu;
label_55aafc:
    // 0x55aafc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x55aafcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55ab00: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x55AB00u;
    {
        const bool branch_taken_0x55ab00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55AB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AB00u;
        // 0x55ab04: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ab00) {
            ctx->pc = 0x55AB14u;
            goto label_55ab14;
        }
    }
    ctx->pc = 0x55AB08u;
    // 0x55ab08: 0xc1c8af6  jal         func_722BD8
    ctx->pc = 0x55AB08u;
    SET_GPR_U32(ctx, 31, 0x55AB10u);
    ctx->pc = 0x55AB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55AB08u;
    // 0x55ab0c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722BD8u, 0x55AB08u, 0x55AB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55AB10u;
label_55ab10:
    // 0x55ab10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x55ab10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_55ab14:
    // 0x55ab14: 0x3e00008  jr          $ra
    ctx->pc = 0x55AB14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55AB18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55AB14u;
        // 0x55ab18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55AB14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55AB1Cu;
}
