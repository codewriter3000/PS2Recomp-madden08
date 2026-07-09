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

// Function: FUN_00261c18
// Address: 0x261c18 - 0x262008
void FUN_00261c18_0x261c18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00261c18_0x261c18");
#endif

    switch (ctx->pc) {
        case 0x261c68u: goto label_261c68;
        case 0x261c78u: goto label_261c78;
        case 0x261c8cu: goto label_261c8c;
        case 0x261c9cu: goto label_261c9c;
        case 0x261cb0u: goto label_261cb0;
        case 0x261cc4u: goto label_261cc4;
        case 0x261cd8u: goto label_261cd8;
        case 0x261cecu: goto label_261cec;
        case 0x261d10u: goto label_261d10;
        case 0x261d24u: goto label_261d24;
        case 0x261d34u: goto label_261d34;
        case 0x261d5cu: goto label_261d5c;
        case 0x261d84u: goto label_261d84;
        case 0x261db0u: goto label_261db0;
        case 0x261dccu: goto label_261dcc;
        case 0x261e00u: goto label_261e00;
        case 0x261e28u: goto label_261e28;
        case 0x261e44u: goto label_261e44;
        case 0x261e54u: goto label_261e54;
        case 0x261e70u: goto label_261e70;
        case 0x261e9cu: goto label_261e9c;
        case 0x261eb8u: goto label_261eb8;
        case 0x261ee8u: goto label_261ee8;
        case 0x261f8cu: goto label_261f8c;
        case 0x261fb8u: goto label_261fb8;
        case 0x261fd4u: goto label_261fd4;
        default: break;
    }

    ctx->pc = 0x261c18u;

    // 0x261c18: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x261c18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x261c1c: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x261c1cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x261c20: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x261c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x261c24: 0x52c00  sll         $a1, $a1, 16
    ctx->pc = 0x261c24u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x261c28: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x261c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x261c2c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x261c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x261c30: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x261c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x261c34: 0x48c03  sra         $s1, $a0, 16
    ctx->pc = 0x261c34u;
    SET_GPR_S32(ctx, 17, SRA32(GPR_S32(ctx, 4), 16));
    // 0x261c38: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x261c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x261c3c: 0x59403  sra         $s2, $a1, 16
    ctx->pc = 0x261c3cu;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 5), 16));
    // 0x261c40: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x261c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x261c44: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x261c44u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261c48: 0x9790eb9a  lhu         $s0, -0x1466($gp)
    ctx->pc = 0x261c48u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962074)));
    // 0x261c4c: 0x30f4ffff  andi        $s4, $a3, 0xFFFF
    ctx->pc = 0x261c4cu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65535);
    // 0x261c50: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x261c50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x261c54: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x261c54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x261c58: 0x16020042  bne         $s0, $v0, . + 4 + (0x42 << 2)
    ctx->pc = 0x261C58u;
    {
        const bool branch_taken_0x261c58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x261C5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261C58u;
        // 0x261c5c: 0xafa000c0  sw          $zero, 0xC0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261c58) {
            ctx->pc = 0x261D64u;
            goto label_261d64;
        }
    }
    ctx->pc = 0x261C60u;
    // 0x261c60: 0xc1b71aa  jal         func_6DC6A8
    ctx->pc = 0x261C60u;
    SET_GPR_U32(ctx, 31, 0x261C68u);
    ctx->pc = 0x261C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261C60u;
    // 0x261c64: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC6A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC6A8u, 0x261C60u, 0x261C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C68u;
label_261c68:
    // 0x261c68: 0x8f83eba0  lw          $v1, -0x1460($gp)
    ctx->pc = 0x261c68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962080)));
    // 0x261c6c: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x261c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x261c70: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261C70u;
    SET_GPR_U32(ctx, 31, 0x261C78u);
    ctx->pc = 0x261C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261C70u;
    // 0x261c74: 0x518821  addu        $s1, $v0, $s1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261C70u, 0x261C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C78u;
label_261c78:
    // 0x261c78: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x261c78u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x261c7c: 0x5043001f  beql        $v0, $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x261C7Cu;
    {
        const bool branch_taken_0x261c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261c7c) {
            ctx->pc = 0x261C80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261C7Cu;
            // 0x261c80: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261CFCu;
            goto label_261cfc;
        }
    }
    ctx->pc = 0x261C84u;
    // 0x261c84: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261C84u;
    SET_GPR_U32(ctx, 31, 0x261C8Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261C84u, 0x261C8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C8Cu;
label_261c8c:
    // 0x261c8c: 0x5050001b  beql        $v0, $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x261C8Cu;
    {
        const bool branch_taken_0x261c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x261c8c) {
            ctx->pc = 0x261C90u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261C8Cu;
            // 0x261c90: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261CFCu;
            goto label_261cfc;
        }
    }
    ctx->pc = 0x261C94u;
    // 0x261c94: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261C94u;
    SET_GPR_U32(ctx, 31, 0x261C9Cu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261C94u, 0x261C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261C9Cu;
label_261c9c:
    // 0x261c9c: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x261c9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x261ca0: 0x50430016  beql        $v0, $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x261CA0u;
    {
        const bool branch_taken_0x261ca0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261ca0) {
            ctx->pc = 0x261CA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261CA0u;
            // 0x261ca4: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261CFCu;
            goto label_261cfc;
        }
    }
    ctx->pc = 0x261CA8u;
    // 0x261ca8: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261CA8u;
    SET_GPR_U32(ctx, 31, 0x261CB0u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261CA8u, 0x261CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CB0u;
label_261cb0:
    // 0x261cb0: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x261cb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x261cb4: 0x50430011  beql        $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x261CB4u;
    {
        const bool branch_taken_0x261cb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261cb4) {
            ctx->pc = 0x261CB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261CB4u;
            // 0x261cb8: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261CFCu;
            goto label_261cfc;
        }
    }
    ctx->pc = 0x261CBCu;
    // 0x261cbc: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261CBCu;
    SET_GPR_U32(ctx, 31, 0x261CC4u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261CBCu, 0x261CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CC4u;
label_261cc4:
    // 0x261cc4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x261cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x261cc8: 0x5043000c  beql        $v0, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x261CC8u;
    {
        const bool branch_taken_0x261cc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261cc8) {
            ctx->pc = 0x261CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261CC8u;
            // 0x261ccc: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261CFCu;
            goto label_261cfc;
        }
    }
    ctx->pc = 0x261CD0u;
    // 0x261cd0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261CD0u;
    SET_GPR_U32(ctx, 31, 0x261CD8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261CD0u, 0x261CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CD8u;
label_261cd8:
    // 0x261cd8: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x261cd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x261cdc: 0x50430007  beql        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x261CDCu;
    {
        const bool branch_taken_0x261cdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x261cdc) {
            ctx->pc = 0x261CE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261CDCu;
            // 0x261ce0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261CFCu;
            goto label_261cfc;
        }
    }
    ctx->pc = 0x261CE4u;
    // 0x261ce4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x261CE4u;
    SET_GPR_U32(ctx, 31, 0x261CECu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x261CE4u, 0x261CECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261CECu;
label_261cec:
    // 0x261cec: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x261cecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x261cf0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x261CF0u;
    {
        const bool branch_taken_0x261cf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x261CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261CF0u;
        // 0x261cf4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261cf0) {
            ctx->pc = 0x261D00u;
            goto label_261d00;
        }
    }
    ctx->pc = 0x261CF8u;
    // 0x261cf8: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x261cf8u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_261cfc:
    // 0x261cfc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x261cfcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_261d00:
    // 0x261d00: 0x16a20010  bne         $s5, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x261D00u;
    {
        const bool branch_taken_0x261d00 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x261D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D00u;
        // 0x261d04: 0x9784eb9c  lhu         $a0, -0x1464($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d00) {
            ctx->pc = 0x261D44u;
            goto label_261d44;
        }
    }
    ctx->pc = 0x261D08u;
    // 0x261d08: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x261D08u;
    SET_GPR_U32(ctx, 31, 0x261D10u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x261D08u, 0x261D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D10u;
label_261d10:
    // 0x261d10: 0x240300c8  addiu       $v1, $zero, 0xC8
    ctx->pc = 0x261d10u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
    // 0x261d14: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x261D14u;
    {
        const bool branch_taken_0x261d14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x261D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D14u;
        // 0x261d18: 0x9784eb9c  lhu         $a0, -0x1464($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d14) {
            ctx->pc = 0x261D44u;
            goto label_261d44;
        }
    }
    ctx->pc = 0x261D1Cu;
    // 0x261d1c: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x261D1Cu;
    SET_GPR_U32(ctx, 31, 0x261D24u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x261D1Cu, 0x261D24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D24u;
label_261d24:
    // 0x261d24: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x261D24u;
    {
        const bool branch_taken_0x261d24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x261D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D24u;
        // 0x261d28: 0x9784eb9c  lhu         $a0, -0x1464($gp) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d24) {
            ctx->pc = 0x261D44u;
            goto label_261d44;
        }
    }
    ctx->pc = 0x261D2Cu;
    // 0x261d2c: 0xc1b71ee  jal         func_6DC7B8
    ctx->pc = 0x261D2Cu;
    SET_GPR_U32(ctx, 31, 0x261D34u);
    ctx->pc = 0x6DC7B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC7B8u, 0x261D2Cu, 0x261D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D34u;
label_261d34:
    // 0x261d34: 0x3842000a  xori        $v0, $v0, 0xA
    ctx->pc = 0x261d34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)10);
    // 0x261d38: 0x26230001  addiu       $v1, $s1, 0x1
    ctx->pc = 0x261d38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x261d3c: 0x62880b  movn        $s1, $v1, $v0
    ctx->pc = 0x261d3cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
    // 0x261d40: 0x9784eb9c  lhu         $a0, -0x1464($gp)
    ctx->pc = 0x261d40u;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
label_261d44:
    // 0x261d44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x261d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d48: 0x9786eb98  lhu         $a2, -0x1468($gp)
    ctx->pc = 0x261d48u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962072)));
    // 0x261d4c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x261d4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d50: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x261d50u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d54: 0xc098282  jal         func_260A08
    ctx->pc = 0x261D54u;
    SET_GPR_U32(ctx, 31, 0x261D5Cu);
    ctx->pc = 0x261D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D54u;
    // 0x261d58: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x260A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x260A08u, 0x261D54u, 0x261D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D5Cu;
label_261d5c:
    // 0x261d5c: 0x100000a2  b           . + 4 + (0xA2 << 2)
    ctx->pc = 0x261D5Cu;
    {
        const bool branch_taken_0x261d5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261D60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D5Cu;
        // 0x261d60: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d5c) {
            ctx->pc = 0x261FE8u;
            goto label_261fe8;
        }
    }
    ctx->pc = 0x261D64u;
label_261d64:
    // 0x261d64: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x261d64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x261d68: 0x16020043  bne         $s0, $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x261D68u;
    {
        const bool branch_taken_0x261d68 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x261D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D68u;
        // 0x261d6c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d68) {
            ctx->pc = 0x261E78u;
            goto label_261e78;
        }
    }
    ctx->pc = 0x261D70u;
    // 0x261d70: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x261d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x261d74: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x261d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261d78: 0x24a5c388  addiu       $a1, $a1, -0x3C78
    ctx->pc = 0x261d78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951816));
    // 0x261d7c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x261D7Cu;
    SET_GPR_U32(ctx, 31, 0x261D84u);
    ctx->pc = 0x261D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261D7Cu;
    // 0x261d80: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x261D7Cu, 0x261D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261D84u;
label_261d84:
    // 0x261d84: 0x16400013  bnez        $s2, . + 4 + (0x13 << 2)
    ctx->pc = 0x261D84u;
    {
        const bool branch_taken_0x261d84 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x261D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261D84u;
        // 0x261d88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261d84) {
            ctx->pc = 0x261DD4u;
            goto label_261dd4;
        }
    }
    ctx->pc = 0x261D8Cu;
    // 0x261d8c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x261d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x261d90: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261d94: 0x244252a0  addiu       $v0, $v0, 0x52A0
    ctx->pc = 0x261d94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21152));
    // 0x261d98: 0x27a700b0  addiu       $a3, $sp, 0xB0
    ctx->pc = 0x261d98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x261d9c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x261d9cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261da0: 0x24a58c28  addiu       $a1, $a1, -0x73D8
    ctx->pc = 0x261da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937640));
    // 0x261da4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261da8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261DA8u;
    SET_GPR_U32(ctx, 31, 0x261DB0u);
    ctx->pc = 0x261DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261DA8u;
    // 0x261dac: 0xa4510004  sh          $s1, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261DA8u, 0x261DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DB0u;
label_261db0:
    // 0x261db0: 0x8fa700b0  lw          $a3, 0xB0($sp)
    ctx->pc = 0x261db0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x261db4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x261db4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x261db8: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x261db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261dbc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x261dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261dc0: 0x24c6c2e8  addiu       $a2, $a2, -0x3D18
    ctx->pc = 0x261dc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294951656));
    // 0x261dc4: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x261DC4u;
    SET_GPR_U32(ctx, 31, 0x261DCCu);
    ctx->pc = 0x261DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261DC4u;
    // 0x261dc8: 0x24e707d7  addiu       $a3, $a3, 0x7D7 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 2007));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x261DC4u, 0x261DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261DCCu;
label_261dcc:
    // 0x261dcc: 0x10000086  b           . + 4 + (0x86 << 2)
    ctx->pc = 0x261DCCu;
    {
        const bool branch_taken_0x261dcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261DCCu;
        // 0x261dd0: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261dcc) {
            ctx->pc = 0x261FE8u;
            goto label_261fe8;
        }
    }
    ctx->pc = 0x261DD4u;
label_261dd4:
    // 0x261dd4: 0x56420084  bnel        $s2, $v0, . + 4 + (0x84 << 2)
    ctx->pc = 0x261DD4u;
    {
        const bool branch_taken_0x261dd4 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x261dd4) {
            ctx->pc = 0x261DD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x261DD4u;
            // 0x261dd8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x261FE8u;
            goto label_261fe8;
        }
    }
    ctx->pc = 0x261DDCu;
    // 0x261ddc: 0x3c060088  lui         $a2, 0x88
    ctx->pc = 0x261ddcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
    // 0x261de0: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261de4: 0x24c652a0  addiu       $a2, $a2, 0x52A0
    ctx->pc = 0x261de4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 21152));
    // 0x261de8: 0x27a700b4  addiu       $a3, $sp, 0xB4
    ctx->pc = 0x261de8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 180));
    // 0x261dec: 0x24a58c48  addiu       $a1, $a1, -0x73B8
    ctx->pc = 0x261decu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937672));
    // 0x261df0: 0xa4d10004  sh          $s1, 0x4($a2)
    ctx->pc = 0x261df0u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x8852A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8852A4u, _value); } while (0);
    // 0x261df4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261df4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261DF8u;
    SET_GPR_U32(ctx, 31, 0x261E00u);
    ctx->pc = 0x261DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261DF8u;
    // 0x261dfc: 0x27a800b8  addiu       $t0, $sp, 0xB8 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 184));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261DF8u, 0x261E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E00u;
label_261e00:
    // 0x261e00: 0x8fa700b8  lw          $a3, 0xB8($sp)
    ctx->pc = 0x261e00u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 184)));
    // 0x261e04: 0x14f0000a  bne         $a3, $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x261E04u;
    {
        const bool branch_taken_0x261e04 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 16));
        ctx->pc = 0x261E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E04u;
        // 0x261e08: 0x27b00090  addiu       $s0, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e04) {
            ctx->pc = 0x261E30u;
            goto label_261e30;
        }
    }
    ctx->pc = 0x261E0Cu;
    // 0x261e0c: 0x27a20090  addiu       $v0, $sp, 0x90
    ctx->pc = 0x261e0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x261e10: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x261e10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x261e14: 0x24a5c460  addiu       $a1, $a1, -0x3BA0
    ctx->pc = 0x261e14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952032));
    // 0x261e18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x261e18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261e1c: 0x24060015  addiu       $a2, $zero, 0x15
    ctx->pc = 0x261e1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x261e20: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x261E20u;
    SET_GPR_U32(ctx, 31, 0x261E28u);
    ctx->pc = 0x261E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261E20u;
    // 0x261e24: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x261E20u, 0x261E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E28u;
label_261e28:
    // 0x261e28: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x261E28u;
    {
        const bool branch_taken_0x261e28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261E2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E28u;
        // 0x261e2c: 0x8fa400b4  lw          $a0, 0xB4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e28) {
            ctx->pc = 0x261E48u;
            goto label_261e48;
        }
    }
    ctx->pc = 0x261E30u;
label_261e30:
    // 0x261e30: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261e30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261e34: 0x24a58c78  addiu       $a1, $a1, -0x7388
    ctx->pc = 0x261e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937720));
    // 0x261e38: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261e38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261e3c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261E3Cu;
    SET_GPR_U32(ctx, 31, 0x261E44u);
    ctx->pc = 0x261E40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261E3Cu;
    // 0x261e40: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261E3Cu, 0x261E44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E44u;
label_261e44:
    // 0x261e44: 0x8fa400b4  lw          $a0, 0xB4($sp)
    ctx->pc = 0x261e44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 180)));
label_261e48:
    // 0x261e48: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x261e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261e4c: 0xc199b96  jal         func_666E58
    ctx->pc = 0x261E4Cu;
    SET_GPR_U32(ctx, 31, 0x261E54u);
    ctx->pc = 0x261E50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261E4Cu;
    // 0x261e50: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x666E58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x666E58u, 0x261E4Cu, 0x261E54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E54u;
label_261e54:
    // 0x261e54: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x261e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261e58: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x261e58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x261e5c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x261e5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261e60: 0x24c6c468  addiu       $a2, $a2, -0x3B98
    ctx->pc = 0x261e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952040));
    // 0x261e64: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x261e64u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261e68: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x261E68u;
    SET_GPR_U32(ctx, 31, 0x261E70u);
    ctx->pc = 0x261E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261E68u;
    // 0x261e6c: 0x80382d  daddu       $a3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x261E68u, 0x261E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E70u;
label_261e70:
    // 0x261e70: 0x1000005d  b           . + 4 + (0x5D << 2)
    ctx->pc = 0x261E70u;
    {
        const bool branch_taken_0x261e70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E70u;
        // 0x261e74: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e70) {
            ctx->pc = 0x261FE8u;
            goto label_261fe8;
        }
    }
    ctx->pc = 0x261E78u;
label_261e78:
    // 0x261e78: 0x16020027  bne         $s0, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x261E78u;
    {
        const bool branch_taken_0x261e78 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x261E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261E78u;
        // 0x261e7c: 0x978beb9c  lhu         $t3, -0x1464($gp) (Delay Slot)
        SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261e78) {
            ctx->pc = 0x261F18u;
            goto label_261f18;
        }
    }
    ctx->pc = 0x261E80u;
    // 0x261e80: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261e80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261e84: 0x9788eb9c  lhu         $t0, -0x1464($gp)
    ctx->pc = 0x261e84u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
    // 0x261e88: 0x24a58cb0  addiu       $a1, $a1, -0x7350
    ctx->pc = 0x261e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937776));
    // 0x261e8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261e8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261e90: 0x27a600bc  addiu       $a2, $sp, 0xBC
    ctx->pc = 0x261e90u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 188));
    // 0x261e94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261E94u;
    SET_GPR_U32(ctx, 31, 0x261E9Cu);
    ctx->pc = 0x261E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261E94u;
    // 0x261e98: 0x27a700c0  addiu       $a3, $sp, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261E94u, 0x261E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261E9Cu;
label_261e9c:
    // 0x261e9c: 0x8fa300bc  lw          $v1, 0xBC($sp)
    ctx->pc = 0x261e9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 188)));
    // 0x261ea0: 0x240203f7  addiu       $v0, $zero, 0x3F7
    ctx->pc = 0x261ea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1015));
    // 0x261ea4: 0x10620012  beq         $v1, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x261EA4u;
    {
        const bool branch_taken_0x261ea4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x261EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261EA4u;
        // 0x261ea8: 0x8fa500c0  lw          $a1, 0xC0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261ea4) {
            ctx->pc = 0x261EF0u;
            goto label_261ef0;
        }
    }
    ctx->pc = 0x261EACu;
    // 0x261eac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261eacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261eb0: 0xc18e7b2  jal         func_639EC8
    ctx->pc = 0x261EB0u;
    SET_GPR_U32(ctx, 31, 0x261EB8u);
    ctx->pc = 0x261EB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261EB0u;
    // 0x261eb4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639EC8u, 0x261EB0u, 0x261EB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261EB8u;
label_261eb8:
    // 0x261eb8: 0x24040058  addiu       $a0, $zero, 0x58
    ctx->pc = 0x261eb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x261ebc: 0x121880  sll         $v1, $s2, 2
    ctx->pc = 0x261ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x261ec0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x261ec0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x261ec4: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261ec4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261ec8: 0x24a59848  addiu       $a1, $a1, -0x67B8
    ctx->pc = 0x261ec8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940744));
    // 0x261ecc: 0x9784eb9c  lhu         $a0, -0x1464($gp)
    ctx->pc = 0x261eccu;
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294962076)));
    // 0x261ed0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x261ed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ed4: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x261ed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261ed8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x261ed8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x261edc: 0x651821  addu        $v1, $v1, $a1
    ctx->pc = 0x261edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 5)));
    // 0x261ee0: 0xc1a0f76  jal         func_683DD8
    ctx->pc = 0x261EE0u;
    SET_GPR_U32(ctx, 31, 0x261EE8u);
    ctx->pc = 0x261EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261EE0u;
    // 0x261ee4: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683DD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683DD8u, 0x261EE0u, 0x261EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261EE8u;
label_261ee8:
    // 0x261ee8: 0x1000003f  b           . + 4 + (0x3F << 2)
    ctx->pc = 0x261EE8u;
    {
        const bool branch_taken_0x261ee8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261EECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261EE8u;
        // 0x261eec: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261ee8) {
            ctx->pc = 0x261FE8u;
            goto label_261fe8;
        }
    }
    ctx->pc = 0x261EF0u;
label_261ef0:
    // 0x261ef0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x261ef0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x261ef4: 0x2446c448  addiu       $a2, $v0, -0x3BB8
    ctx->pc = 0x261ef4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952008));
    // 0x261ef8: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x261ef8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x90C448u));
    // 0x261efc: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x261efcu;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90C449u));
    // 0x261f00: 0x80c50002  lb          $a1, 0x2($a2)
    ctx->pc = 0x261f00u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90C44Au));
    // 0x261f04: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x261f04u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x261f08: 0xa2640001  sb          $a0, 0x1($s3)
    ctx->pc = 0x261f08u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x261f0c: 0xa2650002  sb          $a1, 0x2($s3)
    ctx->pc = 0x261f0cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x261f10: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x261F10u;
    {
        const bool branch_taken_0x261f10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261F14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F10u;
        // 0x261f14: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261f10) {
            ctx->pc = 0x261FE8u;
            goto label_261fe8;
        }
    }
    ctx->pc = 0x261F18u;
label_261f18:
    // 0x261f18: 0x27a40074  addiu       $a0, $sp, 0x74
    ctx->pc = 0x261f18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x261f1c: 0x27a60078  addiu       $a2, $sp, 0x78
    ctx->pc = 0x261f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x261f20: 0x27a7007c  addiu       $a3, $sp, 0x7C
    ctx->pc = 0x261f20u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
    // 0x261f24: 0x27a80080  addiu       $t0, $sp, 0x80
    ctx->pc = 0x261f24u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x261f28: 0x27a90084  addiu       $t1, $sp, 0x84
    ctx->pc = 0x261f28u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x261f2c: 0x27aa0088  addiu       $t2, $sp, 0x88
    ctx->pc = 0x261f2cu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x261f30: 0x27a30068  addiu       $v1, $sp, 0x68
    ctx->pc = 0x261f30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x261f34: 0x27a20064  addiu       $v0, $sp, 0x64
    ctx->pc = 0x261f34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x261f38: 0x27b00070  addiu       $s0, $sp, 0x70
    ctx->pc = 0x261f38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x261f3c: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x261f3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x261f40: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x261f40u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x261f44: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x261f44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x261f48: 0x24a58cf8  addiu       $a1, $a1, -0x7308
    ctx->pc = 0x261f48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294937848));
    // 0x261f4c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x261f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
    // 0x261f50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x261f50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261f54: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x261f54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x261f58: 0x27a600c4  addiu       $a2, $sp, 0xC4
    ctx->pc = 0x261f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 196));
    // 0x261f5c: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x261f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
    // 0x261f60: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x261f60u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x261f64: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x261f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
    // 0x261f68: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x261f68u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x261f6c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x261f6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
    // 0x261f70: 0x27a90058  addiu       $t1, $sp, 0x58
    ctx->pc = 0x261f70u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x261f74: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x261f74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x261f78: 0x27aa005c  addiu       $t2, $sp, 0x5C
    ctx->pc = 0x261f78u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x261f7c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x261f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x261f80: 0x27ab0060  addiu       $t3, $sp, 0x60
    ctx->pc = 0x261f80u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x261f84: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x261F84u;
    SET_GPR_U32(ctx, 31, 0x261F8Cu);
    ctx->pc = 0x261F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261F84u;
    // 0x261f88: 0xafb00010  sw          $s0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x261F84u, 0x261F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261F8Cu;
label_261f8c:
    // 0x261f8c: 0x8fa300c4  lw          $v1, 0xC4($sp)
    ctx->pc = 0x261f8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 196)));
    // 0x261f90: 0x243182a  slt         $v1, $s2, $v1
    ctx->pc = 0x261f90u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x261f94: 0x10600011  beqz        $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x261F94u;
    {
        const bool branch_taken_0x261f94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x261F98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F94u;
        // 0x261f98: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261f94) {
            ctx->pc = 0x261FDCu;
            goto label_261fdc;
        }
    }
    ctx->pc = 0x261F9Cu;
    // 0x261f9c: 0x16200008  bnez        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x261F9Cu;
    {
        const bool branch_taken_0x261f9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x261FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261F9Cu;
        // 0x261fa0: 0x121080  sll         $v0, $s2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261f9c) {
            ctx->pc = 0x261FC0u;
            goto label_261fc0;
        }
    }
    ctx->pc = 0x261FA4u;
    // 0x261fa4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x261fa4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261fa8: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x261fa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x261fac: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x261facu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261fb0: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x261FB0u;
    SET_GPR_U32(ctx, 31, 0x261FB8u);
    ctx->pc = 0x261FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261FB0u;
    // 0x261fb4: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x261FB0u, 0x261FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261FB8u;
label_261fb8:
    // 0x261fb8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x261FB8u;
    {
        const bool branch_taken_0x261fb8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261FB8u;
        // 0x261fbc: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261fb8) {
            ctx->pc = 0x261FE8u;
            goto label_261fe8;
        }
    }
    ctx->pc = 0x261FC0u;
label_261fc0:
    // 0x261fc0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x261fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261fc4: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x261fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x261fc8: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x261fc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x261fcc: 0xc1b701e  jal         func_6DC078
    ctx->pc = 0x261FCCu;
    SET_GPR_U32(ctx, 31, 0x261FD4u);
    ctx->pc = 0x261FD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x261FCCu;
    // 0x261fd0: 0x8c640050  lw          $a0, 0x50($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DC078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DC078u, 0x261FCCu, 0x261FD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x261FD4u;
label_261fd4:
    // 0x261fd4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x261FD4u;
    {
        const bool branch_taken_0x261fd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x261FD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x261FD4u;
        // 0x261fd8: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x261fd4) {
            ctx->pc = 0x261FE8u;
            goto label_261fe8;
        }
    }
    ctx->pc = 0x261FDCu;
label_261fdc:
    // 0x261fdc: 0x9043c388  lbu         $v1, -0x3C78($v0)
    ctx->pc = 0x261fdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4294951816)));
    // 0x261fe0: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x261fe0u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x261fe4: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x261fe4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_261fe8:
    // 0x261fe8: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x261fe8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x261fec: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x261fecu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x261ff0: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x261ff0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x261ff4: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x261ff4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x261ff8: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x261ff8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x261ffc: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x261ffcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x262000: 0x3e00008  jr          $ra
    ctx->pc = 0x262000u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x262004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x262000u;
        // 0x262004: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x262000u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x262008u;
}
