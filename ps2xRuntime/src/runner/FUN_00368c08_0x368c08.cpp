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

// Function: FUN_00368c08
// Address: 0x368c08 - 0x368dc4
void FUN_00368c08_0x368c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00368c08_0x368c08");
#endif

    switch (ctx->pc) {
        case 0x368c08u: goto label_368c08;
        case 0x368c0cu: goto label_368c0c;
        case 0x368c10u: goto label_368c10;
        case 0x368c14u: goto label_368c14;
        case 0x368c18u: goto label_368c18;
        case 0x368c1cu: goto label_368c1c;
        case 0x368c20u: goto label_368c20;
        case 0x368c24u: goto label_368c24;
        case 0x368c28u: goto label_368c28;
        case 0x368c2cu: goto label_368c2c;
        case 0x368c30u: goto label_368c30;
        case 0x368c34u: goto label_368c34;
        case 0x368c38u: goto label_368c38;
        case 0x368c3cu: goto label_368c3c;
        case 0x368c40u: goto label_368c40;
        case 0x368c44u: goto label_368c44;
        case 0x368c48u: goto label_368c48;
        case 0x368c4cu: goto label_368c4c;
        case 0x368c50u: goto label_368c50;
        case 0x368c54u: goto label_368c54;
        case 0x368c58u: goto label_368c58;
        case 0x368c5cu: goto label_368c5c;
        case 0x368c60u: goto label_368c60;
        case 0x368c64u: goto label_368c64;
        case 0x368c68u: goto label_368c68;
        case 0x368c6cu: goto label_368c6c;
        case 0x368c70u: goto label_368c70;
        case 0x368c74u: goto label_368c74;
        case 0x368c78u: goto label_368c78;
        case 0x368c7cu: goto label_368c7c;
        case 0x368c80u: goto label_368c80;
        case 0x368c84u: goto label_368c84;
        case 0x368c88u: goto label_368c88;
        case 0x368c8cu: goto label_368c8c;
        case 0x368c90u: goto label_368c90;
        case 0x368c94u: goto label_368c94;
        case 0x368c98u: goto label_368c98;
        case 0x368c9cu: goto label_368c9c;
        case 0x368ca0u: goto label_368ca0;
        case 0x368ca4u: goto label_368ca4;
        case 0x368ca8u: goto label_368ca8;
        case 0x368cacu: goto label_368cac;
        case 0x368cb0u: goto label_368cb0;
        case 0x368cb4u: goto label_368cb4;
        case 0x368cb8u: goto label_368cb8;
        case 0x368cbcu: goto label_368cbc;
        case 0x368cc0u: goto label_368cc0;
        case 0x368cc4u: goto label_368cc4;
        case 0x368cc8u: goto label_368cc8;
        case 0x368cccu: goto label_368ccc;
        case 0x368cd0u: goto label_368cd0;
        case 0x368cd4u: goto label_368cd4;
        case 0x368cd8u: goto label_368cd8;
        case 0x368cdcu: goto label_368cdc;
        case 0x368ce0u: goto label_368ce0;
        case 0x368ce4u: goto label_368ce4;
        case 0x368ce8u: goto label_368ce8;
        case 0x368cecu: goto label_368cec;
        case 0x368cf0u: goto label_368cf0;
        case 0x368cf4u: goto label_368cf4;
        case 0x368cf8u: goto label_368cf8;
        case 0x368cfcu: goto label_368cfc;
        case 0x368d00u: goto label_368d00;
        case 0x368d04u: goto label_368d04;
        case 0x368d08u: goto label_368d08;
        case 0x368d0cu: goto label_368d0c;
        case 0x368d10u: goto label_368d10;
        case 0x368d14u: goto label_368d14;
        case 0x368d18u: goto label_368d18;
        case 0x368d1cu: goto label_368d1c;
        case 0x368d20u: goto label_368d20;
        case 0x368d24u: goto label_368d24;
        case 0x368d28u: goto label_368d28;
        case 0x368d2cu: goto label_368d2c;
        case 0x368d30u: goto label_368d30;
        case 0x368d34u: goto label_368d34;
        case 0x368d38u: goto label_368d38;
        case 0x368d3cu: goto label_368d3c;
        case 0x368d40u: goto label_368d40;
        case 0x368d44u: goto label_368d44;
        case 0x368d48u: goto label_368d48;
        case 0x368d4cu: goto label_368d4c;
        case 0x368d50u: goto label_368d50;
        case 0x368d54u: goto label_368d54;
        case 0x368d58u: goto label_368d58;
        case 0x368d5cu: goto label_368d5c;
        case 0x368d60u: goto label_368d60;
        case 0x368d64u: goto label_368d64;
        case 0x368d68u: goto label_368d68;
        case 0x368d6cu: goto label_368d6c;
        case 0x368d70u: goto label_368d70;
        case 0x368d74u: goto label_368d74;
        case 0x368d78u: goto label_368d78;
        case 0x368d7cu: goto label_368d7c;
        case 0x368d80u: goto label_368d80;
        case 0x368d84u: goto label_368d84;
        case 0x368d88u: goto label_368d88;
        case 0x368d8cu: goto label_368d8c;
        case 0x368d90u: goto label_368d90;
        case 0x368d94u: goto label_368d94;
        case 0x368d98u: goto label_368d98;
        case 0x368d9cu: goto label_368d9c;
        case 0x368da0u: goto label_368da0;
        case 0x368da4u: goto label_368da4;
        case 0x368da8u: goto label_368da8;
        case 0x368dacu: goto label_368dac;
        case 0x368db0u: goto label_368db0;
        case 0x368db4u: goto label_368db4;
        case 0x368db8u: goto label_368db8;
        case 0x368dbcu: goto label_368dbc;
        case 0x368dc0u: goto label_368dc0;
        default: break;
    }

    ctx->pc = 0x368c08u;

label_368c08:
    // 0x368c08: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x368c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_368c0c:
    // 0x368c0c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x368c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_368c10:
    // 0x368c10: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x368c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_368c14:
    // 0x368c14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x368c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_368c18:
    // 0x368c18: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x368c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_368c1c:
    // 0x368c1c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x368c1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_368c20:
    // 0x368c20: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x368c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_368c24:
    // 0x368c24: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x368c24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_368c28:
    // 0x368c28: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x368c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_368c2c:
    // 0x368c2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x368c2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_368c30:
    // 0x368c30: 0xc117170  jal         func_45C5C0
label_368c34:
    if (ctx->pc == 0x368C34u) {
        ctx->pc = 0x368C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C30u;
        // 0x368c34: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C38u;
        goto label_368c38;
    }
    ctx->pc = 0x368C30u;
    SET_GPR_U32(ctx, 31, 0x368C38u);
    ctx->pc = 0x368C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368C30u;
    // 0x368c34: 0xe0a02d  daddu       $s4, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368C30u, 0x368C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368C38u;
label_368c38:
    // 0x368c38: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368c38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368c3c:
    // 0x368c3c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x368c3cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368c40:
    // 0x368c40: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x368c40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368c44:
    // 0x368c44: 0xc11600c  jal         func_458030
label_368c48:
    if (ctx->pc == 0x368C48u) {
        ctx->pc = 0x368C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C44u;
        // 0x368c48: 0x24050108  addiu       $a1, $zero, 0x108 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C4Cu;
        goto label_368c4c;
    }
    ctx->pc = 0x368C44u;
    SET_GPR_U32(ctx, 31, 0x368C4Cu);
    ctx->pc = 0x368C48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368C44u;
    // 0x368c48: 0x24050108  addiu       $a1, $zero, 0x108 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x368C44u, 0x368C4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368C4Cu;
label_368c4c:
    // 0x368c4c: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x368c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_368c50:
    // 0x368c50: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x368c50u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_368c54:
    // 0x368c54: 0x26310010  addiu       $s1, $s1, 0x10
    ctx->pc = 0x368c54u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
label_368c58:
    // 0x368c58: 0x26100530  addiu       $s0, $s0, 0x530
    ctx->pc = 0x368c58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1328));
label_368c5c:
    // 0x368c5c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x368c5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_368c60:
    // 0x368c60: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x368c60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_368c64:
    // 0x368c64: 0x40f809  jalr        $v0
label_368c68:
    if (ctx->pc == 0x368C68u) {
        ctx->pc = 0x368C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C64u;
        // 0x368c68: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C6Cu;
        goto label_368c6c;
    }
    ctx->pc = 0x368C64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368C6Cu);
        ctx->pc = 0x368C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C64u;
        // 0x368c68: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368C64u, 0x368C6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368C6Cu;
label_368c6c:
    // 0x368c6c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x368c6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368c70:
    // 0x368c70: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368c70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368c74:
    // 0x368c74: 0xc116110  jal         func_458440
label_368c78:
    if (ctx->pc == 0x368C78u) {
        ctx->pc = 0x368C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C74u;
        // 0x368c78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C7Cu;
        goto label_368c7c;
    }
    ctx->pc = 0x368C74u;
    SET_GPR_U32(ctx, 31, 0x368C7Cu);
    ctx->pc = 0x368C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368C74u;
    // 0x368c78: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x368C74u, 0x368C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368C7Cu;
label_368c7c:
    // 0x368c7c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x368c7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_368c80:
    // 0x368c80: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x368c80u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_368c84:
    // 0x368c84: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x368c84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_368c88:
    // 0x368c88: 0x40f809  jalr        $v0
label_368c8c:
    if (ctx->pc == 0x368C8Cu) {
        ctx->pc = 0x368C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C88u;
        // 0x368c8c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368C90u;
        goto label_368c90;
    }
    ctx->pc = 0x368C88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368C90u);
        ctx->pc = 0x368C8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C88u;
        // 0x368c8c: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368C88u, 0x368C90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368C90u;
label_368c90:
    // 0x368c90: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x368c90u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368c94:
    // 0x368c94: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x368c94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_368c98:
    // 0x368c98: 0x2e460204  sltiu       $a2, $s2, 0x204
    ctx->pc = 0x368c98u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)516) ? 1 : 0);
label_368c9c:
    // 0x368c9c: 0x10c20019  beq         $a2, $v0, . + 4 + (0x19 << 2)
label_368ca0:
    if (ctx->pc == 0x368CA0u) {
        ctx->pc = 0x368CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C9Cu;
        // 0x368ca0: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368CA4u;
        goto label_368ca4;
    }
    ctx->pc = 0x368C9Cu;
    {
        const bool branch_taken_0x368c9c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x368CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368C9Cu;
        // 0x368ca0: 0x3c110091  lui         $s1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x368c9c) {
            ctx->pc = 0x368D04u;
            goto label_368d04;
        }
    }
    ctx->pc = 0x368CA4u;
label_368ca4:
    // 0x368ca4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368ca4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368ca8:
    // 0x368ca8: 0x26310538  addiu       $s1, $s1, 0x538
    ctx->pc = 0x368ca8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1336));
label_368cac:
    // 0x368cac: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x368cacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_368cb0:
    // 0x368cb0: 0xc1161a0  jal         func_458680
label_368cb4:
    if (ctx->pc == 0x368CB4u) {
        ctx->pc = 0x368CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CB0u;
        // 0x368cb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368CB8u;
        goto label_368cb8;
    }
    ctx->pc = 0x368CB0u;
    SET_GPR_U32(ctx, 31, 0x368CB8u);
    ctx->pc = 0x368CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368CB0u;
    // 0x368cb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x368CB0u, 0x368CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368CB8u;
label_368cb8:
    // 0x368cb8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x368cb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_368cbc:
    // 0x368cbc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x368cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_368cc0:
    // 0x368cc0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x368cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_368cc4:
    // 0x368cc4: 0x84a40078  lh          $a0, 0x78($a1)
    ctx->pc = 0x368cc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 120)));
label_368cc8:
    // 0x368cc8: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x368cc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_368ccc:
    // 0x368ccc: 0x8ca2007c  lw          $v0, 0x7C($a1)
    ctx->pc = 0x368cccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
label_368cd0:
    // 0x368cd0: 0x3a42021  addu        $a0, $sp, $a0
    ctx->pc = 0x368cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_368cd4:
    // 0x368cd4: 0x40f809  jalr        $v0
label_368cd8:
    if (ctx->pc == 0x368CD8u) {
        ctx->pc = 0x368CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CD4u;
        // 0x368cd8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368CDCu;
        goto label_368cdc;
    }
    ctx->pc = 0x368CD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368CDCu);
        ctx->pc = 0x368CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CD4u;
        // 0x368cd8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368CD4u, 0x368CDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368CDCu;
label_368cdc:
    // 0x368cdc: 0x3c05766f  lui         $a1, 0x766F
    ctx->pc = 0x368cdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)30319 << 16));
label_368ce0:
    // 0x368ce0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368ce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368ce4:
    // 0x368ce4: 0x34a57465  ori         $a1, $a1, 0x7465
    ctx->pc = 0x368ce4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29797);
label_368ce8:
    // 0x368ce8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x368ce8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368cec:
    // 0x368cec: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x368cecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368cf0:
    // 0x368cf0: 0xc0f5786  jal         func_3D5E18
label_368cf4:
    if (ctx->pc == 0x368CF4u) {
        ctx->pc = 0x368CF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CF0u;
        // 0x368cf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368CF8u;
        goto label_368cf8;
    }
    ctx->pc = 0x368CF0u;
    SET_GPR_U32(ctx, 31, 0x368CF8u);
    ctx->pc = 0x368CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368CF0u;
    // 0x368cf4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x368CF0u, 0x368CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368CF8u;
label_368cf8:
    // 0x368cf8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x368cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_368cfc:
    // 0x368cfc: 0xc11622a  jal         func_4588A8
label_368d00:
    if (ctx->pc == 0x368D00u) {
        ctx->pc = 0x368D00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368CFCu;
        // 0x368d00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D04u;
        goto label_368d04;
    }
    ctx->pc = 0x368CFCu;
    SET_GPR_U32(ctx, 31, 0x368D04u);
    ctx->pc = 0x368D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368CFCu;
    // 0x368d00: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4588A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4588A8u, 0x368CFCu, 0x368D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D04u;
label_368d04:
    // 0x368d04: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x368d04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_368d08:
    // 0x368d08: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368d0c:
    // 0x368d0c: 0x24070020  addiu       $a3, $zero, 0x20
    ctx->pc = 0x368d0cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
label_368d10:
    // 0x368d10: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x368d10u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_368d14:
    // 0x368d14: 0xc1161a0  jal         func_458680
label_368d18:
    if (ctx->pc == 0x368D18u) {
        ctx->pc = 0x368D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D14u;
        // 0x368d18: 0x24a50520  addiu       $a1, $a1, 0x520 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1312));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D1Cu;
        goto label_368d1c;
    }
    ctx->pc = 0x368D14u;
    SET_GPR_U32(ctx, 31, 0x368D1Cu);
    ctx->pc = 0x368D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D14u;
    // 0x368d18: 0x24a50520  addiu       $a1, $a1, 0x520 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x368D14u, 0x368D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D1Cu;
label_368d1c:
    // 0x368d1c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x368d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_368d20:
    // 0x368d20: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368d20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368d24:
    // 0x368d24: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x368d24u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_368d28:
    // 0x368d28: 0xc116110  jal         func_458440
label_368d2c:
    if (ctx->pc == 0x368D2Cu) {
        ctx->pc = 0x368D2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D28u;
        // 0x368d2c: 0x24a50540  addiu       $a1, $a1, 0x540 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1344));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D30u;
        goto label_368d30;
    }
    ctx->pc = 0x368D28u;
    SET_GPR_U32(ctx, 31, 0x368D30u);
    ctx->pc = 0x368D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D28u;
    // 0x368d2c: 0x24a50540  addiu       $a1, $a1, 0x540 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1344));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x368D28u, 0x368D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D30u;
label_368d30:
    // 0x368d30: 0xc117a02  jal         func_45E808
label_368d34:
    if (ctx->pc == 0x368D34u) {
        ctx->pc = 0x368D38u;
        goto label_368d38;
    }
    ctx->pc = 0x368D30u;
    SET_GPR_U32(ctx, 31, 0x368D38u);
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x368D30u, 0x368D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D38u;
label_368d38:
    // 0x368d38: 0xc117170  jal         func_45C5C0
label_368d3c:
    if (ctx->pc == 0x368D3Cu) {
        ctx->pc = 0x368D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D38u;
        // 0x368d3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D40u;
        goto label_368d40;
    }
    ctx->pc = 0x368D38u;
    SET_GPR_U32(ctx, 31, 0x368D40u);
    ctx->pc = 0x368D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D38u;
    // 0x368d3c: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x368D38u, 0x368D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D40u;
label_368d40:
    // 0x368d40: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x368d40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368d44:
    // 0x368d44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x368d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368d48:
    // 0x368d48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x368d48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_368d4c:
    // 0x368d4c: 0xc115ce6  jal         func_457398
label_368d50:
    if (ctx->pc == 0x368D50u) {
        ctx->pc = 0x368D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D4Cu;
        // 0x368d50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D54u;
        goto label_368d54;
    }
    ctx->pc = 0x368D4Cu;
    SET_GPR_U32(ctx, 31, 0x368D54u);
    ctx->pc = 0x368D50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D4Cu;
    // 0x368d50: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x368D4Cu, 0x368D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D54u;
label_368d54:
    // 0x368d54: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x368d54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_368d58:
    // 0x368d58: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x368d58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368d5c:
    // 0x368d5c: 0x84640078  lh          $a0, 0x78($v1)
    ctx->pc = 0x368d5cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 120)));
label_368d60:
    // 0x368d60: 0x8c62007c  lw          $v0, 0x7C($v1)
    ctx->pc = 0x368d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 124)));
label_368d64:
    // 0x368d64: 0x40f809  jalr        $v0
label_368d68:
    if (ctx->pc == 0x368D68u) {
        ctx->pc = 0x368D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D64u;
        // 0x368d68: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D6Cu;
        goto label_368d6c;
    }
    ctx->pc = 0x368D64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x368D6Cu);
        ctx->pc = 0x368D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D64u;
        // 0x368d68: 0x3a42021  addu        $a0, $sp, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368D64u, 0x368D6Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x368D6Cu;
label_368d6c:
    // 0x368d6c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x368d6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_368d70:
    // 0x368d70: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x368d70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368d74:
    // 0x368d74: 0xc0d99d2  jal         func_366748
label_368d78:
    if (ctx->pc == 0x368D78u) {
        ctx->pc = 0x368D78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D74u;
        // 0x368d78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D7Cu;
        goto label_368d7c;
    }
    ctx->pc = 0x368D74u;
    SET_GPR_U32(ctx, 31, 0x368D7Cu);
    ctx->pc = 0x368D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D74u;
    // 0x368d78: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x366748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x366748u, 0x368D74u, 0x368D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D7Cu;
label_368d7c:
    // 0x368d7c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x368d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368d80:
    // 0x368d80: 0xc117a4c  jal         func_45E930
label_368d84:
    if (ctx->pc == 0x368D84u) {
        ctx->pc = 0x368D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D80u;
        // 0x368d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D88u;
        goto label_368d88;
    }
    ctx->pc = 0x368D80u;
    SET_GPR_U32(ctx, 31, 0x368D88u);
    ctx->pc = 0x368D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D80u;
    // 0x368d84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x368D80u, 0x368D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D88u;
label_368d88:
    // 0x368d88: 0xc1197a2  jal         func_465E88
label_368d8c:
    if (ctx->pc == 0x368D8Cu) {
        ctx->pc = 0x368D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D88u;
        // 0x368d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368D90u;
        goto label_368d90;
    }
    ctx->pc = 0x368D88u;
    SET_GPR_U32(ctx, 31, 0x368D90u);
    ctx->pc = 0x368D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D88u;
    // 0x368d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E88u, 0x368D88u, 0x368D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368D90u;
label_368d90:
    // 0x368d90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x368d90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_368d94:
    // 0x368d94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x368d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_368d98:
    // 0x368d98: 0xc11608c  jal         func_458230
label_368d9c:
    if (ctx->pc == 0x368D9Cu) {
        ctx->pc = 0x368D9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368D98u;
        // 0x368d9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368DA0u;
        goto label_368da0;
    }
    ctx->pc = 0x368D98u;
    SET_GPR_U32(ctx, 31, 0x368DA0u);
    ctx->pc = 0x368D9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x368D98u;
    // 0x368d9c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x368D98u, 0x368DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x368DA0u;
label_368da0:
    // 0x368da0: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x368da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_368da4:
    // 0x368da4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x368da4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_368da8:
    // 0x368da8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x368da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_368dac:
    // 0x368dac: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x368dacu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_368db0:
    // 0x368db0: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x368db0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_368db4:
    // 0x368db4: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x368db4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_368db8:
    // 0x368db8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x368db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_368dbc:
    // 0x368dbc: 0x3e00008  jr          $ra
label_368dc0:
    if (ctx->pc == 0x368DC0u) {
        ctx->pc = 0x368DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DBCu;
        // 0x368dc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x368DC4u;
        goto label_fallthrough_0x368dbc;
    }
    ctx->pc = 0x368DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x368DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x368DBCu;
        // 0x368dc0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x368DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x368dbc:
    ctx->pc = 0x368DC4u;
}
