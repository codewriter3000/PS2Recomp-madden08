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

// Function: FUN_00354c40
// Address: 0x354c40 - 0x354d00
void FUN_00354c40_0x354c40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354c40_0x354c40");
#endif

    switch (ctx->pc) {
        case 0x354c40u: goto label_354c40;
        case 0x354c44u: goto label_354c44;
        case 0x354c48u: goto label_354c48;
        case 0x354c4cu: goto label_354c4c;
        case 0x354c50u: goto label_354c50;
        case 0x354c54u: goto label_354c54;
        case 0x354c58u: goto label_354c58;
        case 0x354c5cu: goto label_354c5c;
        case 0x354c60u: goto label_354c60;
        case 0x354c64u: goto label_354c64;
        case 0x354c68u: goto label_354c68;
        case 0x354c6cu: goto label_354c6c;
        case 0x354c70u: goto label_354c70;
        case 0x354c74u: goto label_354c74;
        case 0x354c78u: goto label_354c78;
        case 0x354c7cu: goto label_354c7c;
        case 0x354c80u: goto label_354c80;
        case 0x354c84u: goto label_354c84;
        case 0x354c88u: goto label_354c88;
        case 0x354c8cu: goto label_354c8c;
        case 0x354c90u: goto label_354c90;
        case 0x354c94u: goto label_354c94;
        case 0x354c98u: goto label_354c98;
        case 0x354c9cu: goto label_354c9c;
        case 0x354ca0u: goto label_354ca0;
        case 0x354ca4u: goto label_354ca4;
        case 0x354ca8u: goto label_354ca8;
        case 0x354cacu: goto label_354cac;
        case 0x354cb0u: goto label_354cb0;
        case 0x354cb4u: goto label_354cb4;
        case 0x354cb8u: goto label_354cb8;
        case 0x354cbcu: goto label_354cbc;
        case 0x354cc0u: goto label_354cc0;
        case 0x354cc4u: goto label_354cc4;
        case 0x354cc8u: goto label_354cc8;
        case 0x354cccu: goto label_354ccc;
        case 0x354cd0u: goto label_354cd0;
        case 0x354cd4u: goto label_354cd4;
        case 0x354cd8u: goto label_354cd8;
        case 0x354cdcu: goto label_354cdc;
        case 0x354ce0u: goto label_354ce0;
        case 0x354ce4u: goto label_354ce4;
        case 0x354ce8u: goto label_354ce8;
        case 0x354cecu: goto label_354cec;
        case 0x354cf0u: goto label_354cf0;
        case 0x354cf4u: goto label_354cf4;
        case 0x354cf8u: goto label_354cf8;
        case 0x354cfcu: goto label_354cfc;
        default: break;
    }

    ctx->pc = 0x354c40u;

label_354c40:
    // 0x354c40: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354c40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_354c44:
    // 0x354c44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354c44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_354c48:
    // 0x354c48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354c48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_354c4c:
    // 0x354c4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x354c4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_354c50:
    // 0x354c50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354c50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_354c54:
    // 0x354c54: 0xc115ad6  jal         func_456B58
label_354c58:
    if (ctx->pc == 0x354C58u) {
        ctx->pc = 0x354C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C54u;
        // 0x354c58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C5Cu;
        goto label_354c5c;
    }
    ctx->pc = 0x354C54u;
    SET_GPR_U32(ctx, 31, 0x354C5Cu);
    ctx->pc = 0x354C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354C54u;
    // 0x354c58: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x354C54u, 0x354C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354C5Cu;
label_354c5c:
    // 0x354c5c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x354c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_354c60:
    // 0x354c60: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x354c60u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_354c64:
    // 0x354c64: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x354c64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_354c68:
    // 0x354c68: 0xa0f809  jalr        $a1
label_354c6c:
    if (ctx->pc == 0x354C6Cu) {
        ctx->pc = 0x354C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C68u;
        // 0x354c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C70u;
        goto label_354c70;
    }
    ctx->pc = 0x354C68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x354C70u);
        ctx->pc = 0x354C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C68u;
        // 0x354c6c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354C68u, 0x354C70u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354C70u;
label_354c70:
    // 0x354c70: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
label_354c74:
    if (ctx->pc == 0x354C74u) {
        ctx->pc = 0x354C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C70u;
        // 0x354c74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C78u;
        goto label_354c78;
    }
    ctx->pc = 0x354C70u;
    {
        const bool branch_taken_0x354c70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x354C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C70u;
        // 0x354c74: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c70) {
            ctx->pc = 0x354CCCu;
            goto label_354ccc;
        }
    }
    ctx->pc = 0x354C78u;
label_354c78:
    // 0x354c78: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x354c78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_354c7c:
    // 0x354c7c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354c7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354c80:
    // 0x354c80: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x354c80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_354c84:
    // 0x354c84: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354c88:
    // 0x354c88: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354c88u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354c8c:
    // 0x354c8c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354c8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354c90:
    // 0x354c90: 0x60f809  jalr        $v1
label_354c94:
    if (ctx->pc == 0x354C94u) {
        ctx->pc = 0x354C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C90u;
        // 0x354c94: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354C98u;
        goto label_354c98;
    }
    ctx->pc = 0x354C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354C98u);
        ctx->pc = 0x354C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C90u;
        // 0x354c94: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354C90u, 0x354C98u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354C98u;
label_354c98:
    // 0x354c98: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x354c98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
label_354c9c:
    // 0x354c9c: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
label_354ca0:
    if (ctx->pc == 0x354CA0u) {
        ctx->pc = 0x354CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C9Cu;
        // 0x354ca0: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354CA4u;
        goto label_354ca4;
    }
    ctx->pc = 0x354C9Cu;
    {
        const bool branch_taken_0x354c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x354CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354C9Cu;
        // 0x354ca0: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354c9c) {
            ctx->pc = 0x354CECu;
            goto label_354cec;
        }
    }
    ctx->pc = 0x354CA4u;
label_354ca4:
    // 0x354ca4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x354ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_354ca8:
    // 0x354ca8: 0x3c062b67  lui         $a2, 0x2B67
    ctx->pc = 0x354ca8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)11111 << 16));
label_354cac:
    // 0x354cac: 0x26250018  addiu       $a1, $s1, 0x18
    ctx->pc = 0x354cacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_354cb0:
    // 0x354cb0: 0x34c6616d  ori         $a2, $a2, 0x616D
    ctx->pc = 0x354cb0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)24941);
label_354cb4:
    // 0x354cb4: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x354cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_354cb8:
    // 0x354cb8: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x354cb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_354cbc:
    // 0x354cbc: 0xc0d5d16  jal         func_357458
label_354cc0:
    if (ctx->pc == 0x354CC0u) {
        ctx->pc = 0x354CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CBCu;
        // 0x354cc0: 0x8ce40014  lw          $a0, 0x14($a3) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354CC4u;
        goto label_354cc4;
    }
    ctx->pc = 0x354CBCu;
    SET_GPR_U32(ctx, 31, 0x354CC4u);
    ctx->pc = 0x354CC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354CBCu;
    // 0x354cc0: 0x8ce40014  lw          $a0, 0x14($a3) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x354CBCu, 0x354CC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354CC4u;
label_354cc4:
    // 0x354cc4: 0x1000000a  b           . + 4 + (0xA << 2)
label_354cc8:
    if (ctx->pc == 0x354CC8u) {
        ctx->pc = 0x354CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CC4u;
        // 0x354cc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354CCCu;
        goto label_354ccc;
    }
    ctx->pc = 0x354CC4u;
    {
        const bool branch_taken_0x354cc4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x354CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CC4u;
        // 0x354cc8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354cc4) {
            ctx->pc = 0x354CF0u;
            goto label_354cf0;
        }
    }
    ctx->pc = 0x354CCCu;
label_354ccc:
    // 0x354ccc: 0x8e28001c  lw          $t0, 0x1C($s1)
    ctx->pc = 0x354cccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_354cd0:
    // 0x354cd0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x354cd0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354cd4:
    // 0x354cd4: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x354cd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_354cd8:
    // 0x354cd8: 0x8d020000  lw          $v0, 0x0($t0)
    ctx->pc = 0x354cd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
label_354cdc:
    // 0x354cdc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x354cdcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_354ce0:
    // 0x354ce0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x354ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_354ce4:
    // 0x354ce4: 0x60f809  jalr        $v1
label_354ce8:
    if (ctx->pc == 0x354CE8u) {
        ctx->pc = 0x354CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CE4u;
        // 0x354ce8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354CECu;
        goto label_354cec;
    }
    ctx->pc = 0x354CE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x354CECu);
        ctx->pc = 0x354CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CE4u;
        // 0x354ce8: 0x1042021  addu        $a0, $t0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354CE4u, 0x354CECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x354CECu;
label_354cec:
    // 0x354cec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x354cecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354cf0:
    // 0x354cf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354cf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_354cf4:
    // 0x354cf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x354cf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_354cf8:
    // 0x354cf8: 0x3e00008  jr          $ra
label_354cfc:
    if (ctx->pc == 0x354CFCu) {
        ctx->pc = 0x354CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CF8u;
        // 0x354cfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x354D00u;
        goto label_fallthrough_0x354cf8;
    }
    ctx->pc = 0x354CF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x354CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354CF8u;
        // 0x354cfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x354CF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x354cf8:
    ctx->pc = 0x354D00u;
}
