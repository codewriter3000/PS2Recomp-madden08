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

// Function: FUN_002bec68
// Address: 0x2bec68 - 0x2befc0
void FUN_002bec68_0x2bec68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002bec68_0x2bec68");
#endif

    switch (ctx->pc) {
        case 0x2bec80u: goto label_2bec80;
        case 0x2bec88u: goto label_2bec88;
        case 0x2bec90u: goto label_2bec90;
        case 0x2beca8u: goto label_2beca8;
        case 0x2becb8u: goto label_2becb8;
        case 0x2bed70u: goto label_2bed70;
        case 0x2bee94u: goto label_2bee94;
        case 0x2bee9cu: goto label_2bee9c;
        case 0x2beeb8u: goto label_2beeb8;
        case 0x2beed0u: goto label_2beed0;
        case 0x2beed8u: goto label_2beed8;
        case 0x2bef10u: goto label_2bef10;
        case 0x2bef24u: goto label_2bef24;
        case 0x2bef38u: goto label_2bef38;
        case 0x2bef4cu: goto label_2bef4c;
        case 0x2bef60u: goto label_2bef60;
        case 0x2bef74u: goto label_2bef74;
        case 0x2bef88u: goto label_2bef88;
        case 0x2befa4u: goto label_2befa4;
        default: break;
    }

    ctx->pc = 0x2bec68u;

    // 0x2bec68: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x2bec68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x2bec6c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x2bec6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x2bec70: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x2bec70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x2bec74: 0xffbf00f0  sd          $ra, 0xF0($sp)
    ctx->pc = 0x2bec74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 240), GPR_U64(ctx, 31));
    // 0x2bec78: 0xc0afbf0  jal         func_2BEFC0
    ctx->pc = 0x2BEC78u;
    SET_GPR_U32(ctx, 31, 0x2BEC80u);
    ctx->pc = 0x2BEFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2BEFC0u, 0x2BEC78u, 0x2BEC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEC80u;
label_2bec80:
    // 0x2bec80: 0xc19bca6  jal         func_66F298
    ctx->pc = 0x2BEC80u;
    SET_GPR_U32(ctx, 31, 0x2BEC88u);
    ctx->pc = 0x2BEC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEC80u;
    // 0x2bec84: 0x8384048c  lb          $a0, 0x48C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1164)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F298u, 0x2BEC80u, 0x2BEC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEC88u;
label_2bec88:
    // 0x2bec88: 0xc19bcf6  jal         func_66F3D8
    ctx->pc = 0x2BEC88u;
    SET_GPR_U32(ctx, 31, 0x2BEC90u);
    ctx->pc = 0x2BEC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEC88u;
    // 0x2bec8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F3D8u, 0x2BEC88u, 0x2BEC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEC90u;
label_2bec90:
    // 0x2bec90: 0x8f830488  lw          $v1, 0x488($gp)
    ctx->pc = 0x2bec90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1160)));
    // 0x2bec94: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x2bec94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2bec98: 0x106200c5  beq         $v1, $v0, . + 4 + (0xC5 << 2)
    ctx->pc = 0x2BEC98u;
    {
        const bool branch_taken_0x2bec98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BEC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEC98u;
        // 0x2bec9c: 0x7bb00110  lq          $s0, 0x110($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bec98) {
            ctx->pc = 0x2BEFB0u;
            goto label_2befb0;
        }
    }
    ctx->pc = 0x2BECA0u;
    // 0x2beca0: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x2BECA0u;
    SET_GPR_U32(ctx, 31, 0x2BECA8u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x2BECA0u, 0x2BECA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BECA8u;
label_2beca8:
    // 0x2beca8: 0x27a500e0  addiu       $a1, $sp, 0xE0
    ctx->pc = 0x2beca8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 224));
    // 0x2becac: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2becacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2becb0: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x2BECB0u;
    SET_GPR_U32(ctx, 31, 0x2BECB8u);
    ctx->pc = 0x2BECB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BECB0u;
    // 0x2becb4: 0xaf820494  sw          $v0, 0x494($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 1172), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x2BECB0u, 0x2BECB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BECB8u;
label_2becb8:
    // 0x2becb8: 0x8f830488  lw          $v1, 0x488($gp)
    ctx->pc = 0x2becb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1160)));
    // 0x2becbc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2BECBCu;
    {
        const bool branch_taken_0x2becbc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2BECC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BECBCu;
        // 0x2becc0: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2becbc) {
            ctx->pc = 0x2BECD8u;
            goto label_2becd8;
        }
    }
    ctx->pc = 0x2BECC4u;
    // 0x2becc4: 0x93830484  lbu         $v1, 0x484($gp)
    ctx->pc = 0x2becc4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
    // 0x2becc8: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2becc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2beccc: 0x244267c8  addiu       $v0, $v0, 0x67C8
    ctx->pc = 0x2becccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26568));
    // 0x2becd0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2BECD0u;
    {
        const bool branch_taken_0x2becd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BECD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BECD0u;
        // 0x2becd4: 0x31880  sll         $v1, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2becd0) {
            ctx->pc = 0x2BECE0u;
            goto label_2bece0;
        }
    }
    ctx->pc = 0x2BECD8u;
label_2becd8:
    // 0x2becd8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2becd8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2becdc: 0x244267d8  addiu       $v0, $v0, 0x67D8
    ctx->pc = 0x2becdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 26584));
label_2bece0:
    // 0x2bece0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2bece0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2bece4: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x2bece4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2bece8: 0x8383048d  lb          $v1, 0x48D($gp)
    ctx->pc = 0x2bece8u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1165)));
    // 0x2becec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2bececu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2becf0: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x2BECF0u;
    {
        const bool branch_taken_0x2becf0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2BECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BECF0u;
        // 0x2becf4: 0x9384048d  lbu         $a0, 0x48D($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 1165)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2becf0) {
            ctx->pc = 0x2BED2Cu;
            goto label_2bed2c;
        }
    }
    ctx->pc = 0x2BECF8u;
    // 0x2becf8: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x2becf8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x2becfc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2BECFCu;
    {
        const bool branch_taken_0x2becfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BED00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BECFCu;
        // 0x2bed00: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2becfc) {
            ctx->pc = 0x2BED14u;
            goto label_2bed14;
        }
    }
    ctx->pc = 0x2BED04u;
    // 0x2bed04: 0x1060000d  beqz        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x2BED04u;
    {
        const bool branch_taken_0x2bed04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BED08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BED04u;
        // 0x2bed08: 0x41600  sll         $v0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bed04) {
            ctx->pc = 0x2BED3Cu;
            goto label_2bed3c;
        }
    }
    ctx->pc = 0x2BED0Cu;
    // 0x2bed0c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2BED0Cu;
    {
        const bool branch_taken_0x2bed0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BED0Cu;
        // 0x2bed10: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bed0c) {
            ctx->pc = 0x2BED50u;
            goto label_2bed50;
        }
    }
    ctx->pc = 0x2BED14u;
label_2bed14:
    // 0x2bed14: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x2BED14u;
    {
        const bool branch_taken_0x2bed14 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2BED18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BED14u;
        // 0x2bed18: 0x41600  sll         $v0, $a0, 24 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bed14) {
            ctx->pc = 0x2BED4Cu;
            goto label_2bed4c;
        }
    }
    ctx->pc = 0x2BED1Cu;
    // 0x2bed1c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bed1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bed20: 0x3442fffc  ori         $v0, $v0, 0xFFFC
    ctx->pc = 0x2bed20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65532);
    // 0x2bed24: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x2BED24u;
    {
        const bool branch_taken_0x2bed24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BED24u;
        // 0x2bed28: 0xafa200e4  sw          $v0, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bed24) {
            ctx->pc = 0x2BED70u;
            goto label_2bed70;
        }
    }
    ctx->pc = 0x2BED2Cu;
label_2bed2c:
    // 0x2bed2c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bed30: 0x3442fffd  ori         $v0, $v0, 0xFFFD
    ctx->pc = 0x2bed30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65533);
    // 0x2bed34: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x2BED34u;
    {
        const bool branch_taken_0x2bed34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BED38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BED34u;
        // 0x2bed38: 0xafa200e4  sw          $v0, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bed34) {
            ctx->pc = 0x2BED70u;
            goto label_2bed70;
        }
    }
    ctx->pc = 0x2BED3Cu;
label_2bed3c:
    // 0x2bed3c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bed3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bed40: 0x3442fffe  ori         $v0, $v0, 0xFFFE
    ctx->pc = 0x2bed40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65534);
    // 0x2bed44: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BED44u;
    {
        const bool branch_taken_0x2bed44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BED48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BED44u;
        // 0x2bed48: 0xafa200e4  sw          $v0, 0xE4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bed44) {
            ctx->pc = 0x2BED70u;
            goto label_2bed70;
        }
    }
    ctx->pc = 0x2BED4Cu;
label_2bed4c:
    // 0x2bed4c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2bed4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
label_2bed50:
    // 0x2bed50: 0x24c66450  addiu       $a2, $a2, 0x6450
    ctx->pc = 0x2bed50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25680));
    // 0x2bed54: 0x21603  sra         $v0, $v0, 24
    ctx->pc = 0x2bed54u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 24));
    // 0x2bed58: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bed58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2bed5c: 0xa4c20004  sh          $v0, 0x4($a2)
    ctx->pc = 0x2bed5cu;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 2));
    // 0x2bed60: 0x24a55760  addiu       $a1, $a1, 0x5760
    ctx->pc = 0x2bed60u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22368));
    // 0x2bed64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2bed64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2bed68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BED68u;
    SET_GPR_U32(ctx, 31, 0x2BED70u);
    ctx->pc = 0x2BED6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BED68u;
    // 0x2bed6c: 0x27a700e4  addiu       $a3, $sp, 0xE4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 228));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BED68u, 0x2BED70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BED70u;
label_2bed70:
    // 0x2bed70: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x2bed70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
    // 0x2bed74: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x2bed74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2bed78: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x2bed78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
    // 0x2bed7c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x2bed7cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2bed80: 0xad020020  sw          $v0, 0x20($t0)
    ctx->pc = 0x2bed80u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 32), GPR_U32(ctx, 2));
    // 0x2bed84: 0x27a40068  addiu       $a0, $sp, 0x68
    ctx->pc = 0x2bed84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x2bed88: 0xafa30040  sw          $v1, 0x40($sp)
    ctx->pc = 0x2bed88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 3));
    // 0x2bed8c: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x2bed8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x2bed90: 0xad040008  sw          $a0, 0x8($t0)
    ctx->pc = 0x2bed90u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 4));
    // 0x2bed94: 0x3c050001  lui         $a1, 0x1
    ctx->pc = 0x2bed94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)1 << 16));
    // 0x2bed98: 0xad020018  sw          $v0, 0x18($t0)
    ctx->pc = 0x2bed98u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 24), GPR_U32(ctx, 2));
    // 0x2bed9c: 0x34a50003  ori         $a1, $a1, 0x3
    ctx->pc = 0x2bed9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)3);
    // 0x2beda0: 0xad030010  sw          $v1, 0x10($t0)
    ctx->pc = 0x2beda0u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 3));
    // 0x2beda4: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x2beda4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x2beda8: 0x340da8a6  ori         $t5, $zero, 0xA8A6
    ctx->pc = 0x2beda8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x2bedac: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x2bedacu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x2bedb0: 0x35ada0aa  ori         $t5, $t5, 0xA0AA
    ctx->pc = 0x2bedb0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)41130);
    // 0x2bedb4: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x2bedb4u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x2bedb8: 0x35ad8892  ori         $t5, $t5, 0x8892
    ctx->pc = 0x2bedb8u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)34962);
    // 0x2bedbc: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x2bedbcu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x2bedc0: 0x35ad4755  ori         $t5, $t5, 0x4755
    ctx->pc = 0x2bedc0u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)18261);
    // 0x2bedc4: 0x240a0003  addiu       $t2, $zero, 0x3
    ctx->pc = 0x2bedc4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x2bedc8: 0x8fa300e4  lw          $v1, 0xE4($sp)
    ctx->pc = 0x2bedc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 228)));
    // 0x2bedcc: 0x3409a8a6  ori         $t1, $zero, 0xA8A6
    ctx->pc = 0x2bedccu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)43174);
    // 0x2bedd0: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x2bedd0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x2bedd4: 0x3529a0aa  ori         $t1, $t1, 0xA0AA
    ctx->pc = 0x2bedd4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)41130);
    // 0x2bedd8: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x2bedd8u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x2beddc: 0x3529c28c  ori         $t1, $t1, 0xC28C
    ctx->pc = 0x2beddcu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)49804);
    // 0x2bede0: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x2bede0u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x2bede4: 0x35295355  ori         $t1, $t1, 0x5355
    ctx->pc = 0x2bede4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)21333);
    // 0x2bede8: 0xac850020  sw          $a1, 0x20($a0)
    ctx->pc = 0x2bede8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 5));
    // 0x2bedec: 0x240e0001  addiu       $t6, $zero, 0x1
    ctx->pc = 0x2bedecu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2bedf0: 0xafa60068  sw          $a2, 0x68($sp)
    ctx->pc = 0x2bedf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 6));
    // 0x2bedf4: 0x27a700b8  addiu       $a3, $sp, 0xB8
    ctx->pc = 0x2bedf4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    // 0x2bedf8: 0xffad0070  sd          $t5, 0x70($sp)
    ctx->pc = 0x2bedf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 13));
    // 0x2bedfc: 0x340ca686  ori         $t4, $zero, 0xA686
    ctx->pc = 0x2bedfcu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42630);
    // 0x2bee00: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x2bee00u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x2bee04: 0x358ca6a0  ori         $t4, $t4, 0xA6A0
    ctx->pc = 0x2bee04u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)42656);
    // 0x2bee08: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x2bee08u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x2bee0c: 0x358c8892  ori         $t4, $t4, 0x8892
    ctx->pc = 0x2bee0cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)34962);
    // 0x2bee10: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x2bee10u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x2bee14: 0x358c4755  ori         $t4, $t4, 0x4755
    ctx->pc = 0x2bee14u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18261);
    // 0x2bee18: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x2bee18u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x2bee1c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x2bee1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x2bee20: 0xafa30080  sw          $v1, 0x80($sp)
    ctx->pc = 0x2bee20u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 3));
    // 0x2bee24: 0x3c045453  lui         $a0, 0x5453
    ctx->pc = 0x2bee24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21587 << 16));
    // 0x2bee28: 0xac450020  sw          $a1, 0x20($v0)
    ctx->pc = 0x2bee28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 32), GPR_U32(ctx, 5));
    // 0x2bee2c: 0x34845055  ori         $a0, $a0, 0x5055
    ctx->pc = 0x2bee2cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20565);
    // 0x2bee30: 0xffa90098  sd          $t1, 0x98($sp)
    ctx->pc = 0x2bee30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 9));
    // 0x2bee34: 0x240b0002  addiu       $t3, $zero, 0x2
    ctx->pc = 0x2bee34u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2bee38: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x2bee38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x2bee3c: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x2bee3cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x2bee40: 0xac4a0010  sw          $t2, 0x10($v0)
    ctx->pc = 0x2bee40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 10));
    // 0x2bee44: 0x3c035343  lui         $v1, 0x5343
    ctx->pc = 0x2bee44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21315 << 16));
    // 0x2bee48: 0xafae00a8  sw          $t6, 0xA8($sp)
    ctx->pc = 0x2bee48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 14));
    // 0x2bee4c: 0x34635350  ori         $v1, $v1, 0x5350
    ctx->pc = 0x2bee4cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21328);
    // 0x2bee50: 0xace50020  sw          $a1, 0x20($a3)
    ctx->pc = 0x2bee50u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 5));
    // 0x2bee54: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2bee54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2bee58: 0xafa600b8  sw          $a2, 0xB8($sp)
    ctx->pc = 0x2bee58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 6));
    // 0x2bee5c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2bee5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2bee60: 0xffac00c0  sd          $t4, 0xC0($sp)
    ctx->pc = 0x2bee60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 12));
    // 0x2bee64: 0xace60010  sw          $a2, 0x10($a3)
    ctx->pc = 0x2bee64u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 6));
    // 0x2bee68: 0xffad00d0  sd          $t5, 0xD0($sp)
    ctx->pc = 0x2bee68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 13));
    // 0x2bee6c: 0xae080008  sw          $t0, 0x8($s0)
    ctx->pc = 0x2bee6cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 8));
    // 0x2bee70: 0xafa40010  sw          $a0, 0x10($sp)
    ctx->pc = 0x2bee70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 4));
    // 0x2bee74: 0xae0b0004  sw          $t3, 0x4($s0)
    ctx->pc = 0x2bee74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 11));
    // 0x2bee78: 0xad270008  sw          $a3, 0x8($t1)
    ctx->pc = 0x2bee78u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 7));
    // 0x2bee7c: 0xafa3001c  sw          $v1, 0x1C($sp)
    ctx->pc = 0x2bee7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 3));
    // 0x2bee80: 0xad2e0004  sw          $t6, 0x4($t1)
    ctx->pc = 0x2bee80u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 14));
    // 0x2bee84: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x2bee84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x2bee88: 0xafab002c  sw          $t3, 0x2C($sp)
    ctx->pc = 0x2bee88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 11));
    // 0x2bee8c: 0xc19bd06  jal         func_66F418
    ctx->pc = 0x2BEE8Cu;
    SET_GPR_U32(ctx, 31, 0x2BEE94u);
    ctx->pc = 0x2BEE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEE8Cu;
    // 0x2bee90: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F418u, 0x2BEE8Cu, 0x2BEE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEE94u;
label_2bee94:
    // 0x2bee94: 0xc19bcc8  jal         func_66F320
    ctx->pc = 0x2BEE94u;
    SET_GPR_U32(ctx, 31, 0x2BEE9Cu);
    ctx->pc = 0x2BEE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEE94u;
    // 0x2bee98: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F320u, 0x2BEE94u, 0x2BEE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEE9Cu;
label_2bee9c:
    // 0x2bee9c: 0x27a800e8  addiu       $t0, $sp, 0xE8
    ctx->pc = 0x2bee9cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 232));
    // 0x2beea0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2beea0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2beea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beea8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2beea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beeac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2beeacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beeb0: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x2BEEB0u;
    SET_GPR_U32(ctx, 31, 0x2BEEB8u);
    ctx->pc = 0x2BEEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEEB0u;
    // 0x2beeb4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x2BEEB0u, 0x2BEEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEEB8u;
label_2beeb8:
    // 0x2beeb8: 0x8f840494  lw          $a0, 0x494($gp)
    ctx->pc = 0x2beeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1172)));
    // 0x2beebc: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x2beebcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beec0: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x2beec0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2beec4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x2beec4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2beec8: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x2BEEC8u;
    SET_GPR_U32(ctx, 31, 0x2BEED0u);
    ctx->pc = 0x2BEECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEEC8u;
    // 0x2beecc: 0x8fa600e8  lw          $a2, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x2BEEC8u, 0x2BEED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEED0u;
label_2beed0:
    // 0x2beed0: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x2BEED0u;
    SET_GPR_U32(ctx, 31, 0x2BEED8u);
    ctx->pc = 0x2BEED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEED0u;
    // 0x2beed4: 0x8fa400e8  lw          $a0, 0xE8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 232)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x2BEED0u, 0x2BEED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEED8u;
label_2beed8:
    // 0x2beed8: 0x8f830488  lw          $v1, 0x488($gp)
    ctx->pc = 0x2beed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1160)));
    // 0x2beedc: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x2beedcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2beee0: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x2BEEE0u;
    {
        const bool branch_taken_0x2beee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEEE0u;
        // 0x2beee4: 0x3c020017  lui         $v0, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2beee0) {
            ctx->pc = 0x2BEF88u;
            goto label_2bef88;
        }
    }
    ctx->pc = 0x2BEEE8u;
    // 0x2beee8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2beee8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x2beeec: 0x24425820  addiu       $v0, $v0, 0x5820
    ctx->pc = 0x2beeecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22560));
    // 0x2beef0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2beef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2beef4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2beef4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2beef8: 0x800008  jr          $a0
    ctx->pc = 0x2BEEF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2BEF00u: goto label_2bef00;
            case 0x2BEF18u: goto label_2bef18;
            case 0x2BEF2Cu: goto label_2bef2c;
            case 0x2BEF40u: goto label_2bef40;
            case 0x2BEF54u: goto label_2bef54;
            case 0x2BEF68u: goto label_2bef68;
            case 0x2BEF7Cu: goto label_2bef7c;
            case 0x2BEF88u: goto label_2bef88;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BEEF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2BEF00u;
label_2bef00:
    // 0x2bef00: 0x8f840494  lw          $a0, 0x494($gp)
    ctx->pc = 0x2bef00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1172)));
    // 0x2bef04: 0x8fa500e0  lw          $a1, 0xE0($sp)
    ctx->pc = 0x2bef04u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2bef08: 0xc1b6514  jal         func_6D9450
    ctx->pc = 0x2BEF08u;
    SET_GPR_U32(ctx, 31, 0x2BEF10u);
    ctx->pc = 0x2BEF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF08u;
    // 0x2bef0c: 0x83860484  lb          $a2, 0x484($gp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 1156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9450u, 0x2BEF08u, 0x2BEF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF10u;
label_2bef10:
    // 0x2bef10: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x2BEF10u;
    {
        const bool branch_taken_0x2bef10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEF10u;
        // 0x2bef14: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bef10) {
            ctx->pc = 0x2BEF8Cu;
            goto label_2bef8c;
        }
    }
    ctx->pc = 0x2BEF18u;
label_2bef18:
    // 0x2bef18: 0x8f840494  lw          $a0, 0x494($gp)
    ctx->pc = 0x2bef18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1172)));
    // 0x2bef1c: 0xc1b6566  jal         func_6D9598
    ctx->pc = 0x2BEF1Cu;
    SET_GPR_U32(ctx, 31, 0x2BEF24u);
    ctx->pc = 0x2BEF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF1Cu;
    // 0x2bef20: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9598u, 0x2BEF1Cu, 0x2BEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF24u;
label_2bef24:
    // 0x2bef24: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x2BEF24u;
    {
        const bool branch_taken_0x2bef24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEF24u;
        // 0x2bef28: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bef24) {
            ctx->pc = 0x2BEF8Cu;
            goto label_2bef8c;
        }
    }
    ctx->pc = 0x2BEF2Cu;
label_2bef2c:
    // 0x2bef2c: 0x8f840494  lw          $a0, 0x494($gp)
    ctx->pc = 0x2bef2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1172)));
    // 0x2bef30: 0xc1b65ac  jal         func_6D96B0
    ctx->pc = 0x2BEF30u;
    SET_GPR_U32(ctx, 31, 0x2BEF38u);
    ctx->pc = 0x2BEF34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF30u;
    // 0x2bef34: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D96B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D96B0u, 0x2BEF30u, 0x2BEF38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF38u;
label_2bef38:
    // 0x2bef38: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2BEF38u;
    {
        const bool branch_taken_0x2bef38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEF38u;
        // 0x2bef3c: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bef38) {
            ctx->pc = 0x2BEF8Cu;
            goto label_2bef8c;
        }
    }
    ctx->pc = 0x2BEF40u;
label_2bef40:
    // 0x2bef40: 0x8f840494  lw          $a0, 0x494($gp)
    ctx->pc = 0x2bef40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1172)));
    // 0x2bef44: 0xc1b65fa  jal         func_6D97E8
    ctx->pc = 0x2BEF44u;
    SET_GPR_U32(ctx, 31, 0x2BEF4Cu);
    ctx->pc = 0x2BEF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF44u;
    // 0x2bef48: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D97E8u, 0x2BEF44u, 0x2BEF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF4Cu;
label_2bef4c:
    // 0x2bef4c: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2BEF4Cu;
    {
        const bool branch_taken_0x2bef4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEF4Cu;
        // 0x2bef50: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bef4c) {
            ctx->pc = 0x2BEF8Cu;
            goto label_2bef8c;
        }
    }
    ctx->pc = 0x2BEF54u;
label_2bef54:
    // 0x2bef54: 0x8f840494  lw          $a0, 0x494($gp)
    ctx->pc = 0x2bef54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1172)));
    // 0x2bef58: 0xc1b662a  jal         func_6D98A8
    ctx->pc = 0x2BEF58u;
    SET_GPR_U32(ctx, 31, 0x2BEF60u);
    ctx->pc = 0x2BEF5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF58u;
    // 0x2bef5c: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D98A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D98A8u, 0x2BEF58u, 0x2BEF60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF60u;
label_2bef60:
    // 0x2bef60: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x2BEF60u;
    {
        const bool branch_taken_0x2bef60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEF64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEF60u;
        // 0x2bef64: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bef60) {
            ctx->pc = 0x2BEF8Cu;
            goto label_2bef8c;
        }
    }
    ctx->pc = 0x2BEF68u;
label_2bef68:
    // 0x2bef68: 0x8f840494  lw          $a0, 0x494($gp)
    ctx->pc = 0x2bef68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1172)));
    // 0x2bef6c: 0xc1b66de  jal         func_6D9B78
    ctx->pc = 0x2BEF6Cu;
    SET_GPR_U32(ctx, 31, 0x2BEF74u);
    ctx->pc = 0x2BEF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF6Cu;
    // 0x2bef70: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9B78u, 0x2BEF6Cu, 0x2BEF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF74u;
label_2bef74:
    // 0x2bef74: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x2BEF74u;
    {
        const bool branch_taken_0x2bef74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2BEF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEF74u;
        // 0x2bef78: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2bef74) {
            ctx->pc = 0x2BEF8Cu;
            goto label_2bef8c;
        }
    }
    ctx->pc = 0x2BEF7Cu;
label_2bef7c:
    // 0x2bef7c: 0x8f840494  lw          $a0, 0x494($gp)
    ctx->pc = 0x2bef7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 1172)));
    // 0x2bef80: 0xc1b67a0  jal         func_6D9E80
    ctx->pc = 0x2BEF80u;
    SET_GPR_U32(ctx, 31, 0x2BEF88u);
    ctx->pc = 0x2BEF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF80u;
    // 0x2bef84: 0x8fa500e0  lw          $a1, 0xE0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D9E80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D9E80u, 0x2BEF80u, 0x2BEF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEF88u;
label_2bef88:
    // 0x2bef88: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2bef88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
label_2bef8c:
    // 0x2bef8c: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x2bef8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x2bef90: 0x8fa700e0  lw          $a3, 0xE0($sp)
    ctx->pc = 0x2bef90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x2bef94: 0x24a557d0  addiu       $a1, $a1, 0x57D0
    ctx->pc = 0x2bef94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 22480));
    // 0x2bef98: 0x24c66470  addiu       $a2, $a2, 0x6470
    ctx->pc = 0x2bef98u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 25712));
    // 0x2bef9c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2BEF9Cu;
    SET_GPR_U32(ctx, 31, 0x2BEFA4u);
    ctx->pc = 0x2BEFA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2BEF9Cu;
    // 0x2befa0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2BEF9Cu, 0x2BEFA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2BEFA4u;
label_2befa4:
    // 0x2befa4: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x2befa4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2befa8: 0xa783049a  sh          $v1, 0x49A($gp)
    ctx->pc = 0x2befa8u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 1178), (uint16_t)GPR_U32(ctx, 3));
    // 0x2befac: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x2befacu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
label_2befb0:
    // 0x2befb0: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x2befb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x2befb4: 0xdfbf00f0  ld          $ra, 0xF0($sp)
    ctx->pc = 0x2befb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x2befb8: 0x3e00008  jr          $ra
    ctx->pc = 0x2BEFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2BEFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2BEFB8u;
        // 0x2befbc: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2BEFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2BEFC0u;
}
