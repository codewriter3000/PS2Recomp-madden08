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

// Function: sub_00385C38
// Address: 0x385c38 - 0x385d00
void sub_00385C38_0x385c38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00385C38_0x385c38");
#endif

    switch (ctx->pc) {
        case 0x385c38u: goto label_385c38;
        case 0x385c3cu: goto label_385c3c;
        case 0x385c40u: goto label_385c40;
        case 0x385c44u: goto label_385c44;
        case 0x385c48u: goto label_385c48;
        case 0x385c4cu: goto label_385c4c;
        case 0x385c50u: goto label_385c50;
        case 0x385c54u: goto label_385c54;
        case 0x385c58u: goto label_385c58;
        case 0x385c5cu: goto label_385c5c;
        case 0x385c60u: goto label_385c60;
        case 0x385c64u: goto label_385c64;
        case 0x385c68u: goto label_385c68;
        case 0x385c6cu: goto label_385c6c;
        case 0x385c70u: goto label_385c70;
        case 0x385c74u: goto label_385c74;
        case 0x385c78u: goto label_385c78;
        case 0x385c7cu: goto label_385c7c;
        case 0x385c80u: goto label_385c80;
        case 0x385c84u: goto label_385c84;
        case 0x385c88u: goto label_385c88;
        case 0x385c8cu: goto label_385c8c;
        case 0x385c90u: goto label_385c90;
        case 0x385c94u: goto label_385c94;
        case 0x385c98u: goto label_385c98;
        case 0x385c9cu: goto label_385c9c;
        case 0x385ca0u: goto label_385ca0;
        case 0x385ca4u: goto label_385ca4;
        case 0x385ca8u: goto label_385ca8;
        case 0x385cacu: goto label_385cac;
        case 0x385cb0u: goto label_385cb0;
        case 0x385cb4u: goto label_385cb4;
        case 0x385cb8u: goto label_385cb8;
        case 0x385cbcu: goto label_385cbc;
        case 0x385cc0u: goto label_385cc0;
        case 0x385cc4u: goto label_385cc4;
        case 0x385cc8u: goto label_385cc8;
        case 0x385cccu: goto label_385ccc;
        case 0x385cd0u: goto label_385cd0;
        case 0x385cd4u: goto label_385cd4;
        case 0x385cd8u: goto label_385cd8;
        case 0x385cdcu: goto label_385cdc;
        case 0x385ce0u: goto label_385ce0;
        case 0x385ce4u: goto label_385ce4;
        case 0x385ce8u: goto label_385ce8;
        case 0x385cecu: goto label_385cec;
        case 0x385cf0u: goto label_385cf0;
        case 0x385cf4u: goto label_385cf4;
        case 0x385cf8u: goto label_385cf8;
        case 0x385cfcu: goto label_385cfc;
        default: break;
    }

    ctx->pc = 0x385c38u;

label_385c38:
    // 0x385c38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x385c38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_385c3c:
    // 0x385c3c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x385c3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_385c40:
    // 0x385c40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x385c40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_385c44:
    // 0x385c44: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x385c44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_385c48:
    // 0x385c48: 0xc0e1312  jal         func_384C48
label_385c4c:
    if (ctx->pc == 0x385C4Cu) {
        ctx->pc = 0x385C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C48u;
        // 0x385c4c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385C50u;
        goto label_385c50;
    }
    ctx->pc = 0x385C48u;
    SET_GPR_U32(ctx, 31, 0x385C50u);
    ctx->pc = 0x385C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385C48u;
    // 0x385c4c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x384C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x384C48u, 0x385C48u, 0x385C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385C50u;
label_385c50:
    // 0x385c50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x385c50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385c54:
    // 0x385c54: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_385c58:
    if (ctx->pc == 0x385C58u) {
        ctx->pc = 0x385C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C54u;
        // 0x385c58: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385C5Cu;
        goto label_385c5c;
    }
    ctx->pc = 0x385C54u;
    {
        const bool branch_taken_0x385c54 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x385C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C54u;
        // 0x385c58: 0x2410ffff  addiu       $s0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385c54) {
            ctx->pc = 0x385C74u;
            goto label_385c74;
        }
    }
    ctx->pc = 0x385C5Cu;
label_385c5c:
    // 0x385c5c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x385c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_385c60:
    // 0x385c60: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x385c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_385c64:
    // 0x385c64: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x385c64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_385c68:
    // 0x385c68: 0x40f809  jalr        $v0
label_385c6c:
    if (ctx->pc == 0x385C6Cu) {
        ctx->pc = 0x385C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C68u;
        // 0x385c6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385C70u;
        goto label_385c70;
    }
    ctx->pc = 0x385C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x385C70u);
        ctx->pc = 0x385C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C68u;
        // 0x385c6c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385C68u, 0x385C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385C70u;
label_385c70:
    // 0x385c70: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x385c70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385c74:
    // 0x385c74: 0x6000015  bltz        $s0, . + 4 + (0x15 << 2)
label_385c78:
    if (ctx->pc == 0x385C78u) {
        ctx->pc = 0x385C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C74u;
        // 0x385c78: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385C7Cu;
        goto label_385c7c;
    }
    ctx->pc = 0x385C74u;
    {
        const bool branch_taken_0x385c74 = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x385C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C74u;
        // 0x385c78: 0x3c050018  lui         $a1, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385c74) {
            ctx->pc = 0x385CCCu;
            goto label_385ccc;
        }
    }
    ctx->pc = 0x385C7Cu;
label_385c7c:
    // 0x385c7c: 0xc115ad6  jal         func_456B58
label_385c80:
    if (ctx->pc == 0x385C80u) {
        ctx->pc = 0x385C84u;
        goto label_385c84;
    }
    ctx->pc = 0x385C7Cu;
    SET_GPR_U32(ctx, 31, 0x385C84u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x385C7Cu, 0x385C84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385C84u;
label_385c84:
    // 0x385c84: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x385c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_385c88:
    // 0x385c88: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x385c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_385c8c:
    // 0x385c8c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x385c8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_385c90:
    // 0x385c90: 0xa0f809  jalr        $a1
label_385c94:
    if (ctx->pc == 0x385C94u) {
        ctx->pc = 0x385C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C90u;
        // 0x385c94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385C98u;
        goto label_385c98;
    }
    ctx->pc = 0x385C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x385C98u);
        ctx->pc = 0x385C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385C90u;
        // 0x385c94: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385C90u, 0x385C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385C98u;
label_385c98:
    // 0x385c98: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x385c98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_385c9c:
    // 0x385c9c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x385c9cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_385ca0:
    // 0x385ca0: 0x26260024  addiu       $a2, $s1, 0x24
    ctx->pc = 0x385ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
label_385ca4:
    // 0x385ca4: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x385ca4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_385ca8:
    // 0x385ca8: 0x8c67004c  lw          $a3, 0x4C($v1)
    ctx->pc = 0x385ca8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_385cac:
    // 0x385cac: 0xe0f809  jalr        $a3
label_385cb0:
    if (ctx->pc == 0x385CB0u) {
        ctx->pc = 0x385CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385CACu;
        // 0x385cb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385CB4u;
        goto label_385cb4;
    }
    ctx->pc = 0x385CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x385CB4u);
        ctx->pc = 0x385CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385CACu;
        // 0x385cb0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385CACu, 0x385CB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x385CB4u;
label_385cb4:
    // 0x385cb4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x385cb4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_385cb8:
    // 0x385cb8: 0x8e240058  lw          $a0, 0x58($s1)
    ctx->pc = 0x385cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 88)));
label_385cbc:
    // 0x385cbc: 0xc115d5a  jal         func_457568
label_385cc0:
    if (ctx->pc == 0x385CC0u) {
        ctx->pc = 0x385CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385CBCu;
        // 0x385cc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385CC4u;
        goto label_385cc4;
    }
    ctx->pc = 0x385CBCu;
    SET_GPR_U32(ctx, 31, 0x385CC4u);
    ctx->pc = 0x385CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385CBCu;
    // 0x385cc0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x385CBCu, 0x385CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385CC4u;
label_385cc4:
    // 0x385cc4: 0x10000006  b           . + 4 + (0x6 << 2)
label_385cc8:
    if (ctx->pc == 0x385CC8u) {
        ctx->pc = 0x385CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385CC4u;
        // 0x385cc8: 0xae300058  sw          $s0, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385CCCu;
        goto label_385ccc;
    }
    ctx->pc = 0x385CC4u;
    {
        const bool branch_taken_0x385cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x385CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385CC4u;
        // 0x385cc8: 0xae300058  sw          $s0, 0x58($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 88), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x385cc4) {
            ctx->pc = 0x385CE0u;
            goto label_385ce0;
        }
    }
    ctx->pc = 0x385CCCu;
label_385ccc:
    // 0x385ccc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x385cccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_385cd0:
    // 0x385cd0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x385cd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_385cd4:
    // 0x385cd4: 0x24a50600  addiu       $a1, $a1, 0x600
    ctx->pc = 0x385cd4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1536));
label_385cd8:
    // 0x385cd8: 0xc0e3cea  jal         func_38F3A8
label_385cdc:
    if (ctx->pc == 0x385CDCu) {
        ctx->pc = 0x385CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385CD8u;
        // 0x385cdc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385CE0u;
        goto label_385ce0;
    }
    ctx->pc = 0x385CD8u;
    SET_GPR_U32(ctx, 31, 0x385CE0u);
    ctx->pc = 0x385CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x385CD8u;
    // 0x385cdc: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x385CD8u, 0x385CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x385CE0u;
label_385ce0:
    // 0x385ce0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x385ce0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_385ce4:
    // 0x385ce4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x385ce4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_385ce8:
    // 0x385ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x385ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_385cec:
    // 0x385cec: 0x3e00008  jr          $ra
label_385cf0:
    if (ctx->pc == 0x385CF0u) {
        ctx->pc = 0x385CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385CECu;
        // 0x385cf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x385CF4u;
        goto label_385cf4;
    }
    ctx->pc = 0x385CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x385CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x385CECu;
        // 0x385cf0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x385CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x385CF4u;
label_385cf4:
    // 0x385cf4: 0x0  nop
    ctx->pc = 0x385cf4u;
    // NOP
label_385cf8:
    // 0x385cf8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x385cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_385cfc:
    // 0x385cfc: 0x0  nop
    ctx->pc = 0x385cfcu;
    // NOP
}
