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

// Function: FUN_00467c10
// Address: 0x467c10 - 0x467dc8
void FUN_00467c10_0x467c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00467c10_0x467c10");
#endif

    switch (ctx->pc) {
        case 0x467c10u: goto label_467c10;
        case 0x467c14u: goto label_467c14;
        case 0x467c18u: goto label_467c18;
        case 0x467c1cu: goto label_467c1c;
        case 0x467c20u: goto label_467c20;
        case 0x467c24u: goto label_467c24;
        case 0x467c28u: goto label_467c28;
        case 0x467c2cu: goto label_467c2c;
        case 0x467c30u: goto label_467c30;
        case 0x467c34u: goto label_467c34;
        case 0x467c38u: goto label_467c38;
        case 0x467c3cu: goto label_467c3c;
        case 0x467c40u: goto label_467c40;
        case 0x467c44u: goto label_467c44;
        case 0x467c48u: goto label_467c48;
        case 0x467c4cu: goto label_467c4c;
        case 0x467c50u: goto label_467c50;
        case 0x467c54u: goto label_467c54;
        case 0x467c58u: goto label_467c58;
        case 0x467c5cu: goto label_467c5c;
        case 0x467c60u: goto label_467c60;
        case 0x467c64u: goto label_467c64;
        case 0x467c68u: goto label_467c68;
        case 0x467c6cu: goto label_467c6c;
        case 0x467c70u: goto label_467c70;
        case 0x467c74u: goto label_467c74;
        case 0x467c78u: goto label_467c78;
        case 0x467c7cu: goto label_467c7c;
        case 0x467c80u: goto label_467c80;
        case 0x467c84u: goto label_467c84;
        case 0x467c88u: goto label_467c88;
        case 0x467c8cu: goto label_467c8c;
        case 0x467c90u: goto label_467c90;
        case 0x467c94u: goto label_467c94;
        case 0x467c98u: goto label_467c98;
        case 0x467c9cu: goto label_467c9c;
        case 0x467ca0u: goto label_467ca0;
        case 0x467ca4u: goto label_467ca4;
        case 0x467ca8u: goto label_467ca8;
        case 0x467cacu: goto label_467cac;
        case 0x467cb0u: goto label_467cb0;
        case 0x467cb4u: goto label_467cb4;
        case 0x467cb8u: goto label_467cb8;
        case 0x467cbcu: goto label_467cbc;
        case 0x467cc0u: goto label_467cc0;
        case 0x467cc4u: goto label_467cc4;
        case 0x467cc8u: goto label_467cc8;
        case 0x467cccu: goto label_467ccc;
        case 0x467cd0u: goto label_467cd0;
        case 0x467cd4u: goto label_467cd4;
        case 0x467cd8u: goto label_467cd8;
        case 0x467cdcu: goto label_467cdc;
        case 0x467ce0u: goto label_467ce0;
        case 0x467ce4u: goto label_467ce4;
        case 0x467ce8u: goto label_467ce8;
        case 0x467cecu: goto label_467cec;
        case 0x467cf0u: goto label_467cf0;
        case 0x467cf4u: goto label_467cf4;
        case 0x467cf8u: goto label_467cf8;
        case 0x467cfcu: goto label_467cfc;
        case 0x467d00u: goto label_467d00;
        case 0x467d04u: goto label_467d04;
        case 0x467d08u: goto label_467d08;
        case 0x467d0cu: goto label_467d0c;
        case 0x467d10u: goto label_467d10;
        case 0x467d14u: goto label_467d14;
        case 0x467d18u: goto label_467d18;
        case 0x467d1cu: goto label_467d1c;
        case 0x467d20u: goto label_467d20;
        case 0x467d24u: goto label_467d24;
        case 0x467d28u: goto label_467d28;
        case 0x467d2cu: goto label_467d2c;
        case 0x467d30u: goto label_467d30;
        case 0x467d34u: goto label_467d34;
        case 0x467d38u: goto label_467d38;
        case 0x467d3cu: goto label_467d3c;
        case 0x467d40u: goto label_467d40;
        case 0x467d44u: goto label_467d44;
        case 0x467d48u: goto label_467d48;
        case 0x467d4cu: goto label_467d4c;
        case 0x467d50u: goto label_467d50;
        case 0x467d54u: goto label_467d54;
        case 0x467d58u: goto label_467d58;
        case 0x467d5cu: goto label_467d5c;
        case 0x467d60u: goto label_467d60;
        case 0x467d64u: goto label_467d64;
        case 0x467d68u: goto label_467d68;
        case 0x467d6cu: goto label_467d6c;
        case 0x467d70u: goto label_467d70;
        case 0x467d74u: goto label_467d74;
        case 0x467d78u: goto label_467d78;
        case 0x467d7cu: goto label_467d7c;
        case 0x467d80u: goto label_467d80;
        case 0x467d84u: goto label_467d84;
        case 0x467d88u: goto label_467d88;
        case 0x467d8cu: goto label_467d8c;
        case 0x467d90u: goto label_467d90;
        case 0x467d94u: goto label_467d94;
        case 0x467d98u: goto label_467d98;
        case 0x467d9cu: goto label_467d9c;
        case 0x467da0u: goto label_467da0;
        case 0x467da4u: goto label_467da4;
        case 0x467da8u: goto label_467da8;
        case 0x467dacu: goto label_467dac;
        case 0x467db0u: goto label_467db0;
        case 0x467db4u: goto label_467db4;
        case 0x467db8u: goto label_467db8;
        case 0x467dbcu: goto label_467dbc;
        case 0x467dc0u: goto label_467dc0;
        case 0x467dc4u: goto label_467dc4;
        default: break;
    }

    ctx->pc = 0x467c10u;

label_467c10:
    // 0x467c10: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x467c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_467c14:
    // 0x467c14: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x467c14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_467c18:
    // 0x467c18: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x467c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_467c1c:
    // 0x467c1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x467c1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_467c20:
    // 0x467c20: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x467c20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_467c24:
    // 0x467c24: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x467c24u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_467c28:
    // 0x467c28: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x467c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_467c2c:
    // 0x467c2c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x467c2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_467c30:
    // 0x467c30: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x467c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_467c34:
    // 0x467c34: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x467c34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_467c38:
    // 0x467c38: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x467c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_467c3c:
    // 0x467c3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x467c3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_467c40:
    // 0x467c40: 0xc115d5a  jal         func_457568
label_467c44:
    if (ctx->pc == 0x467C44u) {
        ctx->pc = 0x467C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467C40u;
        // 0x467c44: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467C48u;
        goto label_467c48;
    }
    ctx->pc = 0x467C40u;
    SET_GPR_U32(ctx, 31, 0x467C48u);
    ctx->pc = 0x467C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467C40u;
    // 0x467c44: 0x8e240014  lw          $a0, 0x14($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x467C40u, 0x467C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467C48u;
label_467c48:
    // 0x467c48: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x467c48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_467c4c:
    // 0x467c4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x467c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_467c50:
    // 0x467c50: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
label_467c54:
    if (ctx->pc == 0x467C54u) {
        ctx->pc = 0x467C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467C50u;
        // 0x467c54: 0xae360014  sw          $s6, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467C58u;
        goto label_467c58;
    }
    ctx->pc = 0x467C50u;
    {
        const bool branch_taken_0x467c50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x467C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467C50u;
        // 0x467c54: 0xae360014  sw          $s6, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467c50) {
            ctx->pc = 0x467C80u;
            goto label_467c80;
        }
    }
    ctx->pc = 0x467C58u;
label_467c58:
    // 0x467c58: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x467c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_467c5c:
    // 0x467c5c: 0x0  nop
    ctx->pc = 0x467c5cu;
    // NOP
label_467c60:
    // 0x467c60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x467c60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_467c64:
    // 0x467c64: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x467c64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_467c68:
    // 0x467c68: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x467c68u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
label_467c6c:
    // 0x467c6c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x467c6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_467c70:
    // 0x467c70: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x467c70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_467c74:
    // 0x467c74: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x467c74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_467c78:
    // 0x467c78: 0x5440fff9  bnel        $v0, $zero, . + 4 + (-0x7 << 2)
label_467c7c:
    if (ctx->pc == 0x467C7Cu) {
        ctx->pc = 0x467C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467C78u;
        // 0x467c7c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467C80u;
        goto label_467c80;
    }
    ctx->pc = 0x467C78u;
    {
        const bool branch_taken_0x467c78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x467c78) {
            ctx->pc = 0x467C7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467C78u;
            // 0x467c7c: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467C60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_467c60;
        }
    }
    ctx->pc = 0x467C80u;
label_467c80:
    // 0x467c80: 0x8e220014  lw          $v0, 0x14($s1)
    ctx->pc = 0x467c80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_467c84:
    // 0x467c84: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
label_467c88:
    if (ctx->pc == 0x467C88u) {
        ctx->pc = 0x467C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467C84u;
        // 0x467c88: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467C8Cu;
        goto label_467c8c;
    }
    ctx->pc = 0x467C84u;
    {
        const bool branch_taken_0x467c84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x467C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467C84u;
        // 0x467c88: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467c84) {
            ctx->pc = 0x467DA0u;
            goto label_467da0;
        }
    }
    ctx->pc = 0x467C8Cu;
label_467c8c:
    // 0x467c8c: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x467c8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_467c90:
    // 0x467c90: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x467c90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_467c94:
    // 0x467c94: 0x10400041  beqz        $v0, . + 4 + (0x41 << 2)
label_467c98:
    if (ctx->pc == 0x467C98u) {
        ctx->pc = 0x467C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467C94u;
        // 0x467c98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467C9Cu;
        goto label_467c9c;
    }
    ctx->pc = 0x467C94u;
    {
        const bool branch_taken_0x467c94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x467C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467C94u;
        // 0x467c98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467c94) {
            ctx->pc = 0x467D9Cu;
            goto label_467d9c;
        }
    }
    ctx->pc = 0x467C9Cu;
label_467c9c:
    // 0x467c9c: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x467c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_467ca0:
    // 0x467ca0: 0x109080  sll         $s2, $s0, 2
    ctx->pc = 0x467ca0u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_467ca4:
    // 0x467ca4: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x467ca4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_467ca8:
    // 0x467ca8: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x467ca8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_467cac:
    // 0x467cac: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x467cacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_467cb0:
    // 0x467cb0: 0x260b82d  daddu       $s7, $s3, $zero
    ctx->pc = 0x467cb0u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_467cb4:
    // 0x467cb4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x467cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_467cb8:
    // 0x467cb8: 0xc116efa  jal         func_45BBE8
label_467cbc:
    if (ctx->pc == 0x467CBCu) {
        ctx->pc = 0x467CBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467CB8u;
        // 0x467cbc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467CC0u;
        goto label_467cc0;
    }
    ctx->pc = 0x467CB8u;
    SET_GPR_U32(ctx, 31, 0x467CC0u);
    ctx->pc = 0x467CBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467CB8u;
    // 0x467cbc: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x467CB8u, 0x467CC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467CC0u;
label_467cc0:
    // 0x467cc0: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x467cc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_467cc4:
    // 0x467cc4: 0x263182b  sltu        $v1, $s3, $v1
    ctx->pc = 0x467cc4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_467cc8:
    // 0x467cc8: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
label_467ccc:
    if (ctx->pc == 0x467CCCu) {
        ctx->pc = 0x467CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467CC8u;
        // 0x467ccc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467CD0u;
        goto label_467cd0;
    }
    ctx->pc = 0x467CC8u;
    {
        const bool branch_taken_0x467cc8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x467CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467CC8u;
        // 0x467ccc: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x467cc8) {
            ctx->pc = 0x467D84u;
            goto label_467d84;
        }
    }
    ctx->pc = 0x467CD0u;
label_467cd0:
    // 0x467cd0: 0x240a02d  daddu       $s4, $s2, $zero
    ctx->pc = 0x467cd0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_467cd4:
    // 0x467cd4: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x467cd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_467cd8:
    // 0x467cd8: 0x139080  sll         $s2, $s3, 2
    ctx->pc = 0x467cd8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 19), 2));
label_467cdc:
    // 0x467cdc: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x467cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
label_467ce0:
    // 0x467ce0: 0x2421021  addu        $v0, $s2, $v0
    ctx->pc = 0x467ce0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_467ce4:
    // 0x467ce4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x467ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_467ce8:
    // 0x467ce8: 0xc116efa  jal         func_45BBE8
label_467cec:
    if (ctx->pc == 0x467CECu) {
        ctx->pc = 0x467CECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467CE8u;
        // 0x467cec: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467CF0u;
        goto label_467cf0;
    }
    ctx->pc = 0x467CE8u;
    SET_GPR_U32(ctx, 31, 0x467CF0u);
    ctx->pc = 0x467CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x467CE8u;
    // 0x467cec: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x467CE8u, 0x467CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x467CF0u;
label_467cf0:
    // 0x467cf0: 0x8ec30004  lw          $v1, 0x4($s6)
    ctx->pc = 0x467cf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 4)));
label_467cf4:
    // 0x467cf4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x467cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_467cf8:
    // 0x467cf8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x467cf8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_467cfc:
    // 0x467cfc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x467cfcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_467d00:
    // 0x467d00: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x467d00u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_467d04:
    // 0x467d04: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x467d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_467d08:
    // 0x467d08: 0x40f809  jalr        $v0
label_467d0c:
    if (ctx->pc == 0x467D0Cu) {
        ctx->pc = 0x467D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467D08u;
        // 0x467d0c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467D10u;
        goto label_467d10;
    }
    ctx->pc = 0x467D08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x467D10u);
        ctx->pc = 0x467D0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467D08u;
        // 0x467d0c: 0x2c42021  addu        $a0, $s6, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467D08u, 0x467D10u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x467D10u;
label_467d10:
    // 0x467d10: 0x58400018  blezl       $v0, . + 4 + (0x18 << 2)
label_467d14:
    if (ctx->pc == 0x467D14u) {
        ctx->pc = 0x467D14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467D10u;
        // 0x467d14: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467D18u;
        goto label_467d18;
    }
    ctx->pc = 0x467D10u;
    {
        const bool branch_taken_0x467d10 = (GPR_S32(ctx, 2) <= 0);
        if (branch_taken_0x467d10) {
            ctx->pc = 0x467D14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467D10u;
            // 0x467d14: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467D74u;
            goto label_467d74;
        }
    }
    ctx->pc = 0x467D18u;
label_467d18:
    // 0x467d18: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x467d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_467d1c:
    // 0x467d1c: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x467d1cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_467d20:
    // 0x467d20: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x467d20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_467d24:
    // 0x467d24: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x467d24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_467d28:
    // 0x467d28: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x467d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_467d2c:
    // 0x467d2c: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x467d2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_467d30:
    // 0x467d30: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x467d30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
label_467d34:
    // 0x467d34: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x467d34u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_467d38:
    // 0x467d38: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x467d38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_467d3c:
    // 0x467d3c: 0x2832021  addu        $a0, $s4, $v1
    ctx->pc = 0x467d3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
label_467d40:
    // 0x467d40: 0x2431821  addu        $v1, $s2, $v1
    ctx->pc = 0x467d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 3)));
label_467d44:
    // 0x467d44: 0x8c850000  lw          $a1, 0x0($a0)
    ctx->pc = 0x467d44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_467d48:
    // 0x467d48: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x467d48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_467d4c:
    // 0x467d4c: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x467d4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
label_467d50:
    // 0x467d50: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x467d50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_467d54:
    // 0x467d54: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x467d54u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_467d58:
    // 0x467d58: 0x2441821  addu        $v1, $s2, $a0
    ctx->pc = 0x467d58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_467d5c:
    // 0x467d5c: 0x2842021  addu        $a0, $s4, $a0
    ctx->pc = 0x467d5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 4)));
label_467d60:
    // 0x467d60: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x467d60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_467d64:
    // 0x467d64: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x467d64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_467d68:
    // 0x467d68: 0x451026  xor         $v0, $v0, $a1
    ctx->pc = 0x467d68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 5));
label_467d6c:
    // 0x467d6c: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x467d6cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
label_467d70:
    // 0x467d70: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x467d70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_467d74:
    // 0x467d74: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x467d74u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_467d78:
    // 0x467d78: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x467d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_467d7c:
    // 0x467d7c: 0x5440ffd6  bnel        $v0, $zero, . + 4 + (-0x2A << 2)
label_467d80:
    if (ctx->pc == 0x467D80u) {
        ctx->pc = 0x467D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467D7Cu;
        // 0x467d80: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467D84u;
        goto label_467d84;
    }
    ctx->pc = 0x467D7Cu;
    {
        const bool branch_taken_0x467d7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x467d7c) {
            ctx->pc = 0x467D80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467D7Cu;
            // 0x467d80: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467CD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_467cd8;
        }
    }
    ctx->pc = 0x467D84u;
label_467d84:
    // 0x467d84: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x467d84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_467d88:
    // 0x467d88: 0x2e0802d  daddu       $s0, $s7, $zero
    ctx->pc = 0x467d88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_467d8c:
    // 0x467d8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x467d8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_467d90:
    // 0x467d90: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x467d90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_467d94:
    // 0x467d94: 0x5440ffc2  bnel        $v0, $zero, . + 4 + (-0x3E << 2)
label_467d98:
    if (ctx->pc == 0x467D98u) {
        ctx->pc = 0x467D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467D94u;
        // 0x467d98: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467D9Cu;
        goto label_467d9c;
    }
    ctx->pc = 0x467D94u;
    {
        const bool branch_taken_0x467d94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x467d94) {
            ctx->pc = 0x467D98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x467D94u;
            // 0x467d98: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x467CA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_467ca0;
        }
    }
    ctx->pc = 0x467D9Cu;
label_467d9c:
    // 0x467d9c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x467d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_467da0:
    // 0x467da0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x467da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_467da4:
    // 0x467da4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x467da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_467da8:
    // 0x467da8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x467da8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_467dac:
    // 0x467dac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x467dacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_467db0:
    // 0x467db0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x467db0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_467db4:
    // 0x467db4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x467db4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_467db8:
    // 0x467db8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x467db8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_467dbc:
    // 0x467dbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x467dbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_467dc0:
    // 0x467dc0: 0x3e00008  jr          $ra
label_467dc4:
    if (ctx->pc == 0x467DC4u) {
        ctx->pc = 0x467DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467DC0u;
        // 0x467dc4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x467DC8u;
        goto label_fallthrough_0x467dc0;
    }
    ctx->pc = 0x467DC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x467DC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x467DC0u;
        // 0x467dc4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x467DC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x467dc0:
    ctx->pc = 0x467DC8u;
}
