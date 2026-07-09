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

// Function: FUN_00828c50
// Address: 0x828c50 - 0x828dc0
void FUN_00828c50_0x828c50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00828c50_0x828c50");
#endif

    switch (ctx->pc) {
        case 0x828c50u: goto label_828c50;
        case 0x828c54u: goto label_828c54;
        case 0x828c58u: goto label_828c58;
        case 0x828c5cu: goto label_828c5c;
        case 0x828c60u: goto label_828c60;
        case 0x828c64u: goto label_828c64;
        case 0x828c68u: goto label_828c68;
        case 0x828c6cu: goto label_828c6c;
        case 0x828c70u: goto label_828c70;
        case 0x828c74u: goto label_828c74;
        case 0x828c78u: goto label_828c78;
        case 0x828c7cu: goto label_828c7c;
        case 0x828c80u: goto label_828c80;
        case 0x828c84u: goto label_828c84;
        case 0x828c88u: goto label_828c88;
        case 0x828c8cu: goto label_828c8c;
        case 0x828c90u: goto label_828c90;
        case 0x828c94u: goto label_828c94;
        case 0x828c98u: goto label_828c98;
        case 0x828c9cu: goto label_828c9c;
        case 0x828ca0u: goto label_828ca0;
        case 0x828ca4u: goto label_828ca4;
        case 0x828ca8u: goto label_828ca8;
        case 0x828cacu: goto label_828cac;
        case 0x828cb0u: goto label_828cb0;
        case 0x828cb4u: goto label_828cb4;
        case 0x828cb8u: goto label_828cb8;
        case 0x828cbcu: goto label_828cbc;
        case 0x828cc0u: goto label_828cc0;
        case 0x828cc4u: goto label_828cc4;
        case 0x828cc8u: goto label_828cc8;
        case 0x828cccu: goto label_828ccc;
        case 0x828cd0u: goto label_828cd0;
        case 0x828cd4u: goto label_828cd4;
        case 0x828cd8u: goto label_828cd8;
        case 0x828cdcu: goto label_828cdc;
        case 0x828ce0u: goto label_828ce0;
        case 0x828ce4u: goto label_828ce4;
        case 0x828ce8u: goto label_828ce8;
        case 0x828cecu: goto label_828cec;
        case 0x828cf0u: goto label_828cf0;
        case 0x828cf4u: goto label_828cf4;
        case 0x828cf8u: goto label_828cf8;
        case 0x828cfcu: goto label_828cfc;
        case 0x828d00u: goto label_828d00;
        case 0x828d04u: goto label_828d04;
        case 0x828d08u: goto label_828d08;
        case 0x828d0cu: goto label_828d0c;
        case 0x828d10u: goto label_828d10;
        case 0x828d14u: goto label_828d14;
        case 0x828d18u: goto label_828d18;
        case 0x828d1cu: goto label_828d1c;
        case 0x828d20u: goto label_828d20;
        case 0x828d24u: goto label_828d24;
        case 0x828d28u: goto label_828d28;
        case 0x828d2cu: goto label_828d2c;
        case 0x828d30u: goto label_828d30;
        case 0x828d34u: goto label_828d34;
        case 0x828d38u: goto label_828d38;
        case 0x828d3cu: goto label_828d3c;
        case 0x828d40u: goto label_828d40;
        case 0x828d44u: goto label_828d44;
        case 0x828d48u: goto label_828d48;
        case 0x828d4cu: goto label_828d4c;
        case 0x828d50u: goto label_828d50;
        case 0x828d54u: goto label_828d54;
        case 0x828d58u: goto label_828d58;
        case 0x828d5cu: goto label_828d5c;
        case 0x828d60u: goto label_828d60;
        case 0x828d64u: goto label_828d64;
        case 0x828d68u: goto label_828d68;
        case 0x828d6cu: goto label_828d6c;
        case 0x828d70u: goto label_828d70;
        case 0x828d74u: goto label_828d74;
        case 0x828d78u: goto label_828d78;
        case 0x828d7cu: goto label_828d7c;
        case 0x828d80u: goto label_828d80;
        case 0x828d84u: goto label_828d84;
        case 0x828d88u: goto label_828d88;
        case 0x828d8cu: goto label_828d8c;
        case 0x828d90u: goto label_828d90;
        case 0x828d94u: goto label_828d94;
        case 0x828d98u: goto label_828d98;
        case 0x828d9cu: goto label_828d9c;
        case 0x828da0u: goto label_828da0;
        case 0x828da4u: goto label_828da4;
        case 0x828da8u: goto label_828da8;
        case 0x828dacu: goto label_828dac;
        case 0x828db0u: goto label_828db0;
        case 0x828db4u: goto label_828db4;
        case 0x828db8u: goto label_828db8;
        case 0x828dbcu: goto label_828dbc;
        default: break;
    }

    ctx->pc = 0x828c50u;

label_828c50:
    // 0x828c50: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x828c50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_828c54:
    // 0x828c54: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x828c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_828c58:
    // 0x828c58: 0xffb20040  sd          $s2, 0x40($sp)
    ctx->pc = 0x828c58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 18));
label_828c5c:
    // 0x828c5c: 0xffb00020  sd          $s0, 0x20($sp)
    ctx->pc = 0x828c5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 16));
label_828c60:
    // 0x828c60: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x828c60u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_828c64:
    // 0x828c64: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x828c64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
label_828c68:
    // 0x828c68: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x828c68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_828c6c:
    // 0x828c6c: 0xffb30050  sd          $s3, 0x50($sp)
    ctx->pc = 0x828c6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 19));
label_828c70:
    // 0x828c70: 0xffb10030  sd          $s1, 0x30($sp)
    ctx->pc = 0x828c70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 17));
label_828c74:
    // 0x828c74: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
label_828c78:
    if (ctx->pc == 0x828C78u) {
        ctx->pc = 0x828C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828C74u;
        // 0x828c78: 0x8e510040  lw          $s1, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828C7Cu;
        goto label_828c7c;
    }
    ctx->pc = 0x828C74u;
    {
        const bool branch_taken_0x828c74 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x828C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828C74u;
        // 0x828c78: 0x8e510040  lw          $s1, 0x40($s2) (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828c74) {
            ctx->pc = 0x828C88u;
            goto label_828c88;
        }
    }
    ctx->pc = 0x828C7Cu;
label_828c7c:
    // 0x828c7c: 0xa6102a  slt         $v0, $a1, $a2
    ctx->pc = 0x828c7cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_828c80:
    // 0x828c80: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
label_828c84:
    if (ctx->pc == 0x828C84u) {
        ctx->pc = 0x828C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828C80u;
        // 0x828c84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828C88u;
        goto label_828c88;
    }
    ctx->pc = 0x828C80u;
    {
        const bool branch_taken_0x828c80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x828C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828C80u;
        // 0x828c84: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828c80) {
            ctx->pc = 0x828CC4u;
            goto label_828cc4;
        }
    }
    ctx->pc = 0x828C88u;
label_828c88:
    // 0x828c88: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x828c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_828c8c:
    // 0x828c8c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
label_828c90:
    if (ctx->pc == 0x828C90u) {
        ctx->pc = 0x828C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828C8Cu;
        // 0x828c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828C94u;
        goto label_828c94;
    }
    ctx->pc = 0x828C8Cu;
    {
        const bool branch_taken_0x828c8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x828C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828C8Cu;
        // 0x828c90: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828c8c) {
            ctx->pc = 0x828CA0u;
            goto label_828ca0;
        }
    }
    ctx->pc = 0x828C94u;
label_828c94:
    // 0x828c94: 0xae400008  sw          $zero, 0x8($s2)
    ctx->pc = 0x828c94u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 0));
label_828c98:
    // 0x828c98: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x828c98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_828c9c:
    // 0x828c9c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x828c9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
label_828ca0:
    // 0x828ca0: 0xc20a266  jal         func_828998
label_828ca4:
    if (ctx->pc == 0x828CA4u) {
        ctx->pc = 0x828CA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CA0u;
        // 0x828ca4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828CA8u;
        goto label_828ca8;
    }
    ctx->pc = 0x828CA0u;
    SET_GPR_U32(ctx, 31, 0x828CA8u);
    ctx->pc = 0x828CA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828CA0u;
    // 0x828ca4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828998u, 0x828CA0u, 0x828CA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828CA8u;
label_828ca8:
    // 0x828ca8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_828cac:
    if (ctx->pc == 0x828CACu) {
        ctx->pc = 0x828CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CA8u;
        // 0x828cac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828CB0u;
        goto label_828cb0;
    }
    ctx->pc = 0x828CA8u;
    {
        const bool branch_taken_0x828ca8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x828CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CA8u;
        // 0x828cac: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828ca8) {
            ctx->pc = 0x828CBCu;
            goto label_828cbc;
        }
    }
    ctx->pc = 0x828CB0u;
label_828cb0:
    // 0x828cb0: 0xc20a4da  jal         func_829368
label_828cb4:
    if (ctx->pc == 0x828CB4u) {
        ctx->pc = 0x828CB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CB0u;
        // 0x828cb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828CB8u;
        goto label_828cb8;
    }
    ctx->pc = 0x828CB0u;
    SET_GPR_U32(ctx, 31, 0x828CB8u);
    ctx->pc = 0x828CB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828CB0u;
    // 0x828cb4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829368u, 0x828CB0u, 0x828CB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828CB8u;
label_828cb8:
    // 0x828cb8: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x828cb8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_828cbc:
    // 0x828cbc: 0x1000001b  b           . + 4 + (0x1B << 2)
label_828cc0:
    if (ctx->pc == 0x828CC0u) {
        ctx->pc = 0x828CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CBCu;
        // 0x828cc0: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828CC4u;
        goto label_828cc4;
    }
    ctx->pc = 0x828CBCu;
    {
        const bool branch_taken_0x828cbc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x828CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CBCu;
        // 0x828cc0: 0x60982d  daddu       $s3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828cbc) {
            ctx->pc = 0x828D2Cu;
            goto label_828d2c;
        }
    }
    ctx->pc = 0x828CC4u;
label_828cc4:
    // 0x828cc4: 0xc20a266  jal         func_828998
label_828cc8:
    if (ctx->pc == 0x828CC8u) {
        ctx->pc = 0x828CC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CC4u;
        // 0x828cc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828CCCu;
        goto label_828ccc;
    }
    ctx->pc = 0x828CC4u;
    SET_GPR_U32(ctx, 31, 0x828CCCu);
    ctx->pc = 0x828CC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828CC4u;
    // 0x828cc8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x828998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x828998u, 0x828CC4u, 0x828CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828CCCu;
label_828ccc:
    // 0x828ccc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x828cccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_828cd0:
    // 0x828cd0: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x828cd0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_828cd4:
    // 0x828cd4: 0x12400014  beqz        $s2, . + 4 + (0x14 << 2)
label_828cd8:
    if (ctx->pc == 0x828CD8u) {
        ctx->pc = 0x828CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CD4u;
        // 0x828cd8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828CDCu;
        goto label_828cdc;
    }
    ctx->pc = 0x828CD4u;
    {
        const bool branch_taken_0x828cd4 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x828CD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CD4u;
        // 0x828cd8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828cd4) {
            ctx->pc = 0x828D28u;
            goto label_828d28;
        }
    }
    ctx->pc = 0x828CDCu;
label_828cdc:
    // 0x828cdc: 0x8e460040  lw          $a2, 0x40($s2)
    ctx->pc = 0x828cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 64)));
label_828ce0:
    // 0x828ce0: 0x10c00012  beqz        $a2, . + 4 + (0x12 << 2)
label_828ce4:
    if (ctx->pc == 0x828CE4u) {
        ctx->pc = 0x828CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CE0u;
        // 0x828ce4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828CE8u;
        goto label_828ce8;
    }
    ctx->pc = 0x828CE0u;
    {
        const bool branch_taken_0x828ce0 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x828CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CE0u;
        // 0x828ce4: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828ce0) {
            ctx->pc = 0x828D2Cu;
            goto label_828d2c;
        }
    }
    ctx->pc = 0x828CE8u;
label_828ce8:
    // 0x828ce8: 0x8cc70018  lw          $a3, 0x18($a2)
    ctx->pc = 0x828ce8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_828cec:
    // 0x828cec: 0x50e00010  beql        $a3, $zero, . + 4 + (0x10 << 2)
label_828cf0:
    if (ctx->pc == 0x828CF0u) {
        ctx->pc = 0x828CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828CECu;
        // 0x828cf0: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828CF4u;
        goto label_828cf4;
    }
    ctx->pc = 0x828CECu;
    {
        const bool branch_taken_0x828cec = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        if (branch_taken_0x828cec) {
            ctx->pc = 0x828CF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828CECu;
            // 0x828cf0: 0x8e220878  lw          $v0, 0x878($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828D30u;
            goto label_828d30;
        }
    }
    ctx->pc = 0x828CF4u;
label_828cf4:
    // 0x828cf4: 0x8cc20020  lw          $v0, 0x20($a2)
    ctx->pc = 0x828cf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 32)));
label_828cf8:
    // 0x828cf8: 0x380802d  daddu       $s0, $gp, $zero
    ctx->pc = 0x828cf8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_828cfc:
    // 0x828cfc: 0x40e02d  daddu       $gp, $v0, $zero
    ctx->pc = 0x828cfcu;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_828d00:
    // 0x828d00: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x828d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_828d04:
    // 0x828d04: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x828d04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_828d08:
    // 0x828d08: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x828d08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_828d0c:
    // 0x828d0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x828d0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_828d10:
    // 0x828d10: 0x624018  mult        $t0, $v1, $v0
    ctx->pc = 0x828d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
label_828d14:
    // 0x828d14: 0x1061821  addu        $v1, $t0, $a2
    ctx->pc = 0x828d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
label_828d18:
    // 0x828d18: 0xe0f809  jalr        $a3
label_828d1c:
    if (ctx->pc == 0x828D1Cu) {
        ctx->pc = 0x828D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828D18u;
        // 0x828d1c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828D20u;
        goto label_828d20;
    }
    ctx->pc = 0x828D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x828D20u);
        ctx->pc = 0x828D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828D18u;
        // 0x828d1c: 0x8c660010  lw          $a2, 0x10($v1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828D18u, 0x828D20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x828D20u;
label_828d20:
    // 0x828d20: 0x380182d  daddu       $v1, $gp, $zero
    ctx->pc = 0x828d20u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 28) + (uint64_t)GPR_U64(ctx, 0));
label_828d24:
    // 0x828d24: 0x200e02d  daddu       $gp, $s0, $zero
    ctx->pc = 0x828d24u;
    SET_GPR_U64(ctx, 28, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_828d28:
    // 0x828d28: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x828d28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_828d2c:
    // 0x828d2c: 0x8e220878  lw          $v0, 0x878($s1)
    ctx->pc = 0x828d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2168)));
label_828d30:
    // 0x828d30: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
label_828d34:
    if (ctx->pc == 0x828D34u) {
        ctx->pc = 0x828D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828D30u;
        // 0x828d34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828D38u;
        goto label_828d38;
    }
    ctx->pc = 0x828D30u;
    {
        const bool branch_taken_0x828d30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x828D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828D30u;
        // 0x828d34: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828d30) {
            ctx->pc = 0x828DA4u;
            goto label_828da4;
        }
    }
    ctx->pc = 0x828D38u;
label_828d38:
    // 0x828d38: 0x8e250128  lw          $a1, 0x128($s1)
    ctx->pc = 0x828d38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_828d3c:
    // 0x828d3c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x828d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_828d40:
    // 0x828d40: 0xc20a7d8  jal         func_829F60
label_828d44:
    if (ctx->pc == 0x828D44u) {
        ctx->pc = 0x828D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828D40u;
        // 0x828d44: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828D48u;
        goto label_828d48;
    }
    ctx->pc = 0x828D40u;
    SET_GPR_U32(ctx, 31, 0x828D48u);
    ctx->pc = 0x828D44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x828D40u;
    // 0x828d44: 0x8e260004  lw          $a2, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829F60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829F60u, 0x828D40u, 0x828D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x828D48u;
label_828d48:
    // 0x828d48: 0x8e230184  lw          $v1, 0x184($s1)
    ctx->pc = 0x828d48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 388)));
label_828d4c:
    // 0x828d4c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x828d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_828d50:
    // 0x828d50: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
label_828d54:
    if (ctx->pc == 0x828D54u) {
        ctx->pc = 0x828D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828D50u;
        // 0x828d54: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828D58u;
        goto label_828d58;
    }
    ctx->pc = 0x828D50u;
    {
        const bool branch_taken_0x828d50 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x828d50) {
            ctx->pc = 0x828D54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828D50u;
            // 0x828d54: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828D70u;
            goto label_828d70;
        }
    }
    ctx->pc = 0x828D58u;
label_828d58:
    // 0x828d58: 0x56000005  bnel        $s0, $zero, . + 4 + (0x5 << 2)
label_828d5c:
    if (ctx->pc == 0x828D5Cu) {
        ctx->pc = 0x828D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828D58u;
        // 0x828d5c: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828D60u;
        goto label_828d60;
    }
    ctx->pc = 0x828D58u;
    {
        const bool branch_taken_0x828d58 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x828d58) {
            ctx->pc = 0x828D5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x828D58u;
            // 0x828d5c: 0x8e2300c0  lw          $v1, 0xC0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x828D70u;
            goto label_828d70;
        }
    }
    ctx->pc = 0x828D60u;
label_828d60:
    // 0x828d60: 0x8e220130  lw          $v0, 0x130($s1)
    ctx->pc = 0x828d60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
label_828d64:
    // 0x828d64: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x828d64u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_828d68:
    // 0x828d68: 0xae220130  sw          $v0, 0x130($s1)
    ctx->pc = 0x828d68u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 304), GPR_U32(ctx, 2));
label_828d6c:
    // 0x828d6c: 0x8e2300c0  lw          $v1, 0xC0($s1)
    ctx->pc = 0x828d6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 192)));
label_828d70:
    // 0x828d70: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x828d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_828d74:
    // 0x828d74: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x828d74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_828d78:
    // 0x828d78: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x828d78u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
label_828d7c:
    // 0x828d7c: 0x8e230130  lw          $v1, 0x130($s1)
    ctx->pc = 0x828d7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 304)));
label_828d80:
    // 0x828d80: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_828d84:
    if (ctx->pc == 0x828D84u) {
        ctx->pc = 0x828D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828D80u;
        // 0x828d84: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828D88u;
        goto label_828d88;
    }
    ctx->pc = 0x828D80u;
    {
        const bool branch_taken_0x828d80 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x828D84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828D80u;
        // 0x828d84: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x828d80) {
            ctx->pc = 0x828DA4u;
            goto label_828da4;
        }
    }
    ctx->pc = 0x828D88u;
label_828d88:
    // 0x828d88: 0x8e220128  lw          $v0, 0x128($s1)
    ctx->pc = 0x828d88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 296)));
label_828d8c:
    // 0x828d8c: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x828d8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_828d90:
    // 0x828d90: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x828d90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_828d94:
    // 0x828d94: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x828d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_828d98:
    // 0x828d98: 0xae220128  sw          $v0, 0x128($s1)
    ctx->pc = 0x828d98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 296), GPR_U32(ctx, 2));
label_828d9c:
    // 0x828d9c: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x828d9cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
label_828da0:
    // 0x828da0: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x828da0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_828da4:
    // 0x828da4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x828da4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
label_828da8:
    // 0x828da8: 0xdfb30050  ld          $s3, 0x50($sp)
    ctx->pc = 0x828da8u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 80)));
label_828dac:
    // 0x828dac: 0xdfb20040  ld          $s2, 0x40($sp)
    ctx->pc = 0x828dacu;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 64)));
label_828db0:
    // 0x828db0: 0xdfb10030  ld          $s1, 0x30($sp)
    ctx->pc = 0x828db0u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_828db4:
    // 0x828db4: 0xdfb00020  ld          $s0, 0x20($sp)
    ctx->pc = 0x828db4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_828db8:
    // 0x828db8: 0x3e00008  jr          $ra
label_828dbc:
    if (ctx->pc == 0x828DBCu) {
        ctx->pc = 0x828DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828DB8u;
        // 0x828dbc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x828DC0u;
        goto label_fallthrough_0x828db8;
    }
    ctx->pc = 0x828DB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x828DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x828DB8u;
        // 0x828dbc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x828DB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x828db8:
    ctx->pc = 0x828DC0u;
}
