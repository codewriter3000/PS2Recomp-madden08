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

// Function: FUN_00613bf8
// Address: 0x613bf8 - 0x613d38
void FUN_00613bf8_0x613bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00613bf8_0x613bf8");
#endif

    switch (ctx->pc) {
        case 0x613bf8u: goto label_613bf8;
        case 0x613bfcu: goto label_613bfc;
        case 0x613c00u: goto label_613c00;
        case 0x613c04u: goto label_613c04;
        case 0x613c08u: goto label_613c08;
        case 0x613c0cu: goto label_613c0c;
        case 0x613c10u: goto label_613c10;
        case 0x613c14u: goto label_613c14;
        case 0x613c18u: goto label_613c18;
        case 0x613c1cu: goto label_613c1c;
        case 0x613c20u: goto label_613c20;
        case 0x613c24u: goto label_613c24;
        case 0x613c28u: goto label_613c28;
        case 0x613c2cu: goto label_613c2c;
        case 0x613c30u: goto label_613c30;
        case 0x613c34u: goto label_613c34;
        case 0x613c38u: goto label_613c38;
        case 0x613c3cu: goto label_613c3c;
        case 0x613c40u: goto label_613c40;
        case 0x613c44u: goto label_613c44;
        case 0x613c48u: goto label_613c48;
        case 0x613c4cu: goto label_613c4c;
        case 0x613c50u: goto label_613c50;
        case 0x613c54u: goto label_613c54;
        case 0x613c58u: goto label_613c58;
        case 0x613c5cu: goto label_613c5c;
        case 0x613c60u: goto label_613c60;
        case 0x613c64u: goto label_613c64;
        case 0x613c68u: goto label_613c68;
        case 0x613c6cu: goto label_613c6c;
        case 0x613c70u: goto label_613c70;
        case 0x613c74u: goto label_613c74;
        case 0x613c78u: goto label_613c78;
        case 0x613c7cu: goto label_613c7c;
        case 0x613c80u: goto label_613c80;
        case 0x613c84u: goto label_613c84;
        case 0x613c88u: goto label_613c88;
        case 0x613c8cu: goto label_613c8c;
        case 0x613c90u: goto label_613c90;
        case 0x613c94u: goto label_613c94;
        case 0x613c98u: goto label_613c98;
        case 0x613c9cu: goto label_613c9c;
        case 0x613ca0u: goto label_613ca0;
        case 0x613ca4u: goto label_613ca4;
        case 0x613ca8u: goto label_613ca8;
        case 0x613cacu: goto label_613cac;
        case 0x613cb0u: goto label_613cb0;
        case 0x613cb4u: goto label_613cb4;
        case 0x613cb8u: goto label_613cb8;
        case 0x613cbcu: goto label_613cbc;
        case 0x613cc0u: goto label_613cc0;
        case 0x613cc4u: goto label_613cc4;
        case 0x613cc8u: goto label_613cc8;
        case 0x613cccu: goto label_613ccc;
        case 0x613cd0u: goto label_613cd0;
        case 0x613cd4u: goto label_613cd4;
        case 0x613cd8u: goto label_613cd8;
        case 0x613cdcu: goto label_613cdc;
        case 0x613ce0u: goto label_613ce0;
        case 0x613ce4u: goto label_613ce4;
        case 0x613ce8u: goto label_613ce8;
        case 0x613cecu: goto label_613cec;
        case 0x613cf0u: goto label_613cf0;
        case 0x613cf4u: goto label_613cf4;
        case 0x613cf8u: goto label_613cf8;
        case 0x613cfcu: goto label_613cfc;
        case 0x613d00u: goto label_613d00;
        case 0x613d04u: goto label_613d04;
        case 0x613d08u: goto label_613d08;
        case 0x613d0cu: goto label_613d0c;
        case 0x613d10u: goto label_613d10;
        case 0x613d14u: goto label_613d14;
        case 0x613d18u: goto label_613d18;
        case 0x613d1cu: goto label_613d1c;
        case 0x613d20u: goto label_613d20;
        case 0x613d24u: goto label_613d24;
        case 0x613d28u: goto label_613d28;
        case 0x613d2cu: goto label_613d2c;
        case 0x613d30u: goto label_613d30;
        case 0x613d34u: goto label_613d34;
        default: break;
    }

    ctx->pc = 0x613bf8u;

label_613bf8:
    // 0x613bf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x613bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_613bfc:
    // 0x613bfc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x613bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_613c00:
    // 0x613c00: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x613c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_613c04:
    // 0x613c04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x613c04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_613c08:
    // 0x613c08: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x613c08u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_613c0c:
    // 0x613c0c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x613c0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_613c10:
    // 0x613c10: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x613c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_613c14:
    // 0x613c14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x613c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_613c18:
    // 0x613c18: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_613c1c:
    if (ctx->pc == 0x613C1Cu) {
        ctx->pc = 0x613C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C18u;
        // 0x613c1c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613C20u;
        goto label_613c20;
    }
    ctx->pc = 0x613C18u;
    {
        const bool branch_taken_0x613c18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x613C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C18u;
        // 0x613c1c: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613c18) {
            ctx->pc = 0x613C28u;
            goto label_613c28;
        }
    }
    ctx->pc = 0x613C20u;
label_613c20:
    // 0x613c20: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x613c20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_613c24:
    // 0x613c24: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x613c24u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_613c28:
    // 0x613c28: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
label_613c2c:
    if (ctx->pc == 0x613C2Cu) {
        ctx->pc = 0x613C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C28u;
        // 0x613c2c: 0x8f829c68  lw          $v0, -0x6398($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941800)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613C30u;
        goto label_613c30;
    }
    ctx->pc = 0x613C28u;
    {
        const bool branch_taken_0x613c28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C28u;
        // 0x613c2c: 0x8f829c68  lw          $v0, -0x6398($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941800)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613c28) {
            ctx->pc = 0x613CCCu;
            goto label_613ccc;
        }
    }
    ctx->pc = 0x613C30u;
label_613c30:
    // 0x613c30: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
label_613c34:
    if (ctx->pc == 0x613C34u) {
        ctx->pc = 0x613C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C30u;
        // 0x613c34: 0x2e220005  sltiu       $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x613C38u;
        goto label_613c38;
    }
    ctx->pc = 0x613C30u;
    {
        const bool branch_taken_0x613c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C30u;
        // 0x613c34: 0x2e220005  sltiu       $v0, $s1, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x613c30) {
            ctx->pc = 0x613CCCu;
            goto label_613ccc;
        }
    }
    ctx->pc = 0x613C38u;
label_613c38:
    // 0x613c38: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_613c3c:
    if (ctx->pc == 0x613C3Cu) {
        ctx->pc = 0x613C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C38u;
        // 0x613c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613C40u;
        goto label_613c40;
    }
    ctx->pc = 0x613C38u;
    {
        const bool branch_taken_0x613c38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x613C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C38u;
        // 0x613c3c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613c38) {
            ctx->pc = 0x613CC0u;
            goto label_613cc0;
        }
    }
    ctx->pc = 0x613C40u;
label_613c40:
    // 0x613c40: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x613c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
label_613c44:
    // 0x613c44: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x613c44u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_613c48:
    // 0x613c48: 0x24420de0  addiu       $v0, $v0, 0xDE0
    ctx->pc = 0x613c48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3552));
label_613c4c:
    // 0x613c4c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x613c4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_613c50:
    // 0x613c50: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x613c50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_613c54:
    // 0x613c54: 0x800008  jr          $a0
label_613c58:
    if (ctx->pc == 0x613C58u) {
        ctx->pc = 0x613C5Cu;
        goto label_613c5c;
    }
    ctx->pc = 0x613C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x613C5Cu: goto label_613c5c;
            case 0x613C6Cu: goto label_613c6c;
            case 0x613C7Cu: goto label_613c7c;
            case 0x613C8Cu: goto label_613c8c;
            case 0x613C9Cu: goto label_613c9c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613C54u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x613C5Cu;
label_613c5c:
    // 0x613c5c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x613c5cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_613c60:
    // 0x613c60: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x613c60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_613c64:
    // 0x613c64: 0x10000010  b           . + 4 + (0x10 << 2)
label_613c68:
    if (ctx->pc == 0x613C68u) {
        ctx->pc = 0x613C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C64u;
        // 0x613c68: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613C6Cu;
        goto label_613c6c;
    }
    ctx->pc = 0x613C64u;
    {
        const bool branch_taken_0x613c64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C64u;
        // 0x613c68: 0x24050011  addiu       $a1, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613c64) {
            ctx->pc = 0x613CA8u;
            goto label_613ca8;
        }
    }
    ctx->pc = 0x613C6Cu;
label_613c6c:
    // 0x613c6c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x613c6cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_613c70:
    // 0x613c70: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x613c70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_613c74:
    // 0x613c74: 0x1000000c  b           . + 4 + (0xC << 2)
label_613c78:
    if (ctx->pc == 0x613C78u) {
        ctx->pc = 0x613C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C74u;
        // 0x613c78: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613C7Cu;
        goto label_613c7c;
    }
    ctx->pc = 0x613C74u;
    {
        const bool branch_taken_0x613c74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C74u;
        // 0x613c78: 0x24050012  addiu       $a1, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613c74) {
            ctx->pc = 0x613CA8u;
            goto label_613ca8;
        }
    }
    ctx->pc = 0x613C7Cu;
label_613c7c:
    // 0x613c7c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x613c7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_613c80:
    // 0x613c80: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x613c80u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_613c84:
    // 0x613c84: 0x10000008  b           . + 4 + (0x8 << 2)
label_613c88:
    if (ctx->pc == 0x613C88u) {
        ctx->pc = 0x613C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C84u;
        // 0x613c88: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613C8Cu;
        goto label_613c8c;
    }
    ctx->pc = 0x613C84u;
    {
        const bool branch_taken_0x613c84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C84u;
        // 0x613c88: 0x24050013  addiu       $a1, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613c84) {
            ctx->pc = 0x613CA8u;
            goto label_613ca8;
        }
    }
    ctx->pc = 0x613C8Cu;
label_613c8c:
    // 0x613c8c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x613c8cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_613c90:
    // 0x613c90: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x613c90u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_613c94:
    // 0x613c94: 0x10000004  b           . + 4 + (0x4 << 2)
label_613c98:
    if (ctx->pc == 0x613C98u) {
        ctx->pc = 0x613C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C94u;
        // 0x613c98: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613C9Cu;
        goto label_613c9c;
    }
    ctx->pc = 0x613C94u;
    {
        const bool branch_taken_0x613c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x613C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613C94u;
        // 0x613c98: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613c94) {
            ctx->pc = 0x613CA8u;
            goto label_613ca8;
        }
    }
    ctx->pc = 0x613C9Cu;
label_613c9c:
    // 0x613c9c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x613c9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_613ca0:
    // 0x613ca0: 0x8cc6ebdc  lw          $a2, -0x1424($a2)
    ctx->pc = 0x613ca0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294962140)));
label_613ca4:
    // 0x613ca4: 0x24050015  addiu       $a1, $zero, 0x15
    ctx->pc = 0x613ca4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_613ca8:
    // 0x613ca8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x613ca8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_613cac:
    // 0x613cac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x613cacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_613cb0:
    // 0x613cb0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x613cb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_613cb4:
    // 0x613cb4: 0x40f809  jalr        $v0
label_613cb8:
    if (ctx->pc == 0x613CB8u) {
        ctx->pc = 0x613CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613CB4u;
        // 0x613cb8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613CBCu;
        goto label_613cbc;
    }
    ctx->pc = 0x613CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x613CBCu);
        ctx->pc = 0x613CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613CB4u;
        // 0x613cb8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613CB4u, 0x613CBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x613CBCu;
label_613cbc:
    // 0x613cbc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x613cbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_613cc0:
    // 0x613cc0: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x613cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
label_613cc4:
    // 0x613cc4: 0x8c63a50c  lw          $v1, -0x5AF4($v1)
    ctx->pc = 0x613cc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294944012)));
label_613cc8:
    // 0x613cc8: 0x4802b  sltu        $s0, $zero, $a0
    ctx->pc = 0x613cc8u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
label_613ccc:
    // 0x613ccc: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
label_613cd0:
    if (ctx->pc == 0x613CD0u) {
        ctx->pc = 0x613CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613CCCu;
        // 0x613cd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613CD4u;
        goto label_613cd4;
    }
    ctx->pc = 0x613CCCu;
    {
        const bool branch_taken_0x613ccc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x613CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613CCCu;
        // 0x613cd0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613ccc) {
            ctx->pc = 0x613CDCu;
            goto label_613cdc;
        }
    }
    ctx->pc = 0x613CD4u;
label_613cd4:
    // 0x613cd4: 0x8c620018  lw          $v0, 0x18($v1)
    ctx->pc = 0x613cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
label_613cd8:
    // 0x613cd8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x613cd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_613cdc:
    // 0x613cdc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
label_613ce0:
    if (ctx->pc == 0x613CE0u) {
        ctx->pc = 0x613CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613CDCu;
        // 0x613ce0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613CE4u;
        goto label_613ce4;
    }
    ctx->pc = 0x613CDCu;
    {
        const bool branch_taken_0x613cdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x613CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613CDCu;
        // 0x613ce0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613cdc) {
            ctx->pc = 0x613D24u;
            goto label_613d24;
        }
    }
    ctx->pc = 0x613CE4u;
label_613ce4:
    // 0x613ce4: 0x16200007  bnez        $s1, . + 4 + (0x7 << 2)
label_613ce8:
    if (ctx->pc == 0x613CE8u) {
        ctx->pc = 0x613CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613CE4u;
        // 0x613ce8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613CECu;
        goto label_613cec;
    }
    ctx->pc = 0x613CE4u;
    {
        const bool branch_taken_0x613ce4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x613CE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613CE4u;
        // 0x613ce8: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613ce4) {
            ctx->pc = 0x613D04u;
            goto label_613d04;
        }
    }
    ctx->pc = 0x613CECu;
label_613cec:
    // 0x613cec: 0xc123e7c  jal         func_48F9F0
label_613cf0:
    if (ctx->pc == 0x613CF0u) {
        ctx->pc = 0x613CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613CECu;
        // 0x613cf0: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613CF4u;
        goto label_613cf4;
    }
    ctx->pc = 0x613CECu;
    SET_GPR_U32(ctx, 31, 0x613CF4u);
    ctx->pc = 0x613CF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613CECu;
    // 0x613cf0: 0x24040048  addiu       $a0, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x613CECu, 0x613CF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613CF4u;
label_613cf4:
    // 0x613cf4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x613cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_613cf8:
    // 0x613cf8: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x613cf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_613cfc:
    // 0x613cfc: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x613cfcu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_613d00:
    // 0x613d00: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x613d00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_613d04:
    // 0x613d04: 0x16220007  bne         $s1, $v0, . + 4 + (0x7 << 2)
label_613d08:
    if (ctx->pc == 0x613D08u) {
        ctx->pc = 0x613D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613D04u;
        // 0x613d08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613D0Cu;
        goto label_613d0c;
    }
    ctx->pc = 0x613D04u;
    {
        const bool branch_taken_0x613d04 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x613D08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613D04u;
        // 0x613d08: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x613d04) {
            ctx->pc = 0x613D24u;
            goto label_613d24;
        }
    }
    ctx->pc = 0x613D0Cu;
label_613d0c:
    // 0x613d0c: 0xc123e7c  jal         func_48F9F0
label_613d10:
    if (ctx->pc == 0x613D10u) {
        ctx->pc = 0x613D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613D0Cu;
        // 0x613d10: 0x2404004b  addiu       $a0, $zero, 0x4B (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613D14u;
        goto label_613d14;
    }
    ctx->pc = 0x613D0Cu;
    SET_GPR_U32(ctx, 31, 0x613D14u);
    ctx->pc = 0x613D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x613D0Cu;
    // 0x613d10: 0x2404004b  addiu       $a0, $zero, 0x4B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x613D0Cu, 0x613D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x613D14u;
label_613d14:
    // 0x613d14: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x613d14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_613d18:
    // 0x613d18: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x613d18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_613d1c:
    // 0x613d1c: 0x62800a  movz        $s0, $v1, $v0
    ctx->pc = 0x613d1cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 3));
label_613d20:
    // 0x613d20: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x613d20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_613d24:
    // 0x613d24: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x613d24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_613d28:
    // 0x613d28: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x613d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_613d2c:
    // 0x613d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x613d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_613d30:
    // 0x613d30: 0x3e00008  jr          $ra
label_613d34:
    if (ctx->pc == 0x613D34u) {
        ctx->pc = 0x613D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613D30u;
        // 0x613d34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x613D38u;
        goto label_fallthrough_0x613d30;
    }
    ctx->pc = 0x613D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x613D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x613D30u;
        // 0x613d34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x613D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x613d30:
    ctx->pc = 0x613D38u;
}
