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

// Function: sub_007A4CB0
// Address: 0x7a4cb0 - 0x7a4dd0
void sub_007A4CB0_0x7a4cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A4CB0_0x7a4cb0");
#endif

    switch (ctx->pc) {
        case 0x7a4d08u: goto label_7a4d08;
        case 0x7a4d28u: goto label_7a4d28;
        case 0x7a4d38u: goto label_7a4d38;
        case 0x7a4d80u: goto label_7a4d80;
        case 0x7a4d98u: goto label_7a4d98;
        default: break;
    }

    ctx->pc = 0x7a4cb0u;

    // 0x7a4cb0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7a4cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7a4cb4: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x7a4cb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7a4cb8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7a4cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7a4cbc: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7a4cbcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4cc0: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7a4cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7a4cc4: 0x1517c2  srl         $v0, $s5, 31
    ctx->pc = 0x7a4cc4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 21), 31));
    // 0x7a4cc8: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7a4cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7a4ccc: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x7a4cccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x7a4cd0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7a4cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7a4cd4: 0x29843  sra         $s3, $v0, 1
    ctx->pc = 0x7a4cd4u;
    SET_GPR_S32(ctx, 19, SRA32(GPR_S32(ctx, 2), 1));
    // 0x7a4cd8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7a4cd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7a4cdc: 0x2a62000b  slti        $v0, $s3, 0xB
    ctx->pc = 0x7a4cdcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x7a4ce0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7a4ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7a4ce4: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7a4ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7a4ce8: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7a4ce8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4cec: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7a4cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7a4cf0: 0x62980a  movz        $s3, $v1, $v0
    ctx->pc = 0x7a4cf0u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 3));
    // 0x7a4cf4: 0x7fbe0010  sq          $fp, 0x10($sp)
    ctx->pc = 0x7a4cf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 30));
    // 0x7a4cf8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7a4cf8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a4cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a4d00: 0xc1e926a  jal         func_7A49A8
    ctx->pc = 0x7A4D00u;
    SET_GPR_U32(ctx, 31, 0x7A4D08u);
    ctx->pc = 0x7A4D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4D00u;
    // 0x7a4d04: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A49A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A49A8u, 0x7A4D00u, 0x7A4D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4D08u;
label_7a4d08:
    // 0x7a4d08: 0x2417ffff  addiu       $s7, $zero, -0x1
    ctx->pc = 0x7a4d08u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a4d0c: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x7a4d0cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x7a4d10: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x7a4d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a4d14: 0x28402  srl         $s0, $v0, 16
    ctx->pc = 0x7a4d14u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x7a4d18: 0x1297001f  beq         $s4, $s7, . + 4 + (0x1F << 2)
    ctx->pc = 0x7A4D18u;
    {
        const bool branch_taken_0x7a4d18 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 23));
        ctx->pc = 0x7A4D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4D18u;
        // 0x7a4d1c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4d18) {
            ctx->pc = 0x7A4D98u;
            goto label_7a4d98;
        }
    }
    ctx->pc = 0x7A4D20u;
    // 0x7a4d20: 0x3294ffff  andi        $s4, $s4, 0xFFFF
    ctx->pc = 0x7a4d20u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)65535);
    // 0x7a4d24: 0x241e0001  addiu       $fp, $zero, 0x1
    ctx->pc = 0x7a4d24u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7a4d28:
    // 0x7a4d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7a4d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4d2c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x7a4d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4d30: 0xc1e92c2  jal         func_7A4B08
    ctx->pc = 0x7A4D30u;
    SET_GPR_U32(ctx, 31, 0x7A4D38u);
    ctx->pc = 0x7A4D34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4D30u;
    // 0x7a4d34: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4B08u, 0x7A4D30u, 0x7A4D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4D38u;
label_7a4d38:
    // 0x7a4d38: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7a4d38u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4d3c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x7a4d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a4d40: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A4D40u;
    {
        const bool branch_taken_0x7a4d40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7A4D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4D40u;
        // 0x7a4d44: 0x2e3102a  slt         $v0, $s7, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4d40) {
            ctx->pc = 0x7A4D54u;
            goto label_7a4d54;
        }
    }
    ctx->pc = 0x7A4D48u;
    // 0x7a4d48: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7a4d48u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4d4c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7A4D4Cu;
    {
        const bool branch_taken_0x7a4d4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4D4Cu;
        // 0x7a4d50: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4d4c) {
            ctx->pc = 0x7A4D64u;
            goto label_7a4d64;
        }
    }
    ctx->pc = 0x7A4D54u;
label_7a4d54:
    // 0x7a4d54: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A4D54u;
    {
        const bool branch_taken_0x7a4d54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a4d54) {
            ctx->pc = 0x7A4D58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A4D54u;
            // 0x7a4d58: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A4D68u;
            goto label_7a4d68;
        }
    }
    ctx->pc = 0x7A4D5Cu;
    // 0x7a4d5c: 0x60b82d  daddu       $s7, $v1, $zero
    ctx->pc = 0x7a4d5cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4d60: 0x200882d  daddu       $s1, $s0, $zero
    ctx->pc = 0x7a4d60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7a4d64:
    // 0x7a4d64: 0x26d60001  addiu       $s6, $s6, 0x1
    ctx->pc = 0x7a4d64u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_7a4d68:
    // 0x7a4d68: 0x2ac20020  slti        $v0, $s6, 0x20
    ctx->pc = 0x7a4d68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)(int32_t)32) ? 1 : 0);
    // 0x7a4d6c: 0x3c2900a  movz        $s2, $fp, $v0
    ctx->pc = 0x7a4d6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 30));
    // 0x7a4d70: 0x16400007  bnez        $s2, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A4D70u;
    {
        const bool branch_taken_0x7a4d70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4D70u;
        // 0x7a4d74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4d70) {
            ctx->pc = 0x7A4D90u;
            goto label_7a4d90;
        }
    }
    ctx->pc = 0x7A4D78u;
    // 0x7a4d78: 0xc1e926a  jal         func_7A49A8
    ctx->pc = 0x7A4D78u;
    SET_GPR_U32(ctx, 31, 0x7A4D80u);
    ctx->pc = 0x7A49A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A49A8u, 0x7A4D78u, 0x7A4D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4D80u;
label_7a4d80:
    // 0x7a4d80: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x7a4d80u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x7a4d84: 0x551018  mult        $v0, $v0, $s5
    ctx->pc = 0x7a4d84u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 21); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7a4d88: 0x1000ffe7  b           . + 4 + (-0x19 << 2)
    ctx->pc = 0x7A4D88u;
    {
        const bool branch_taken_0x7a4d88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A4D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4D88u;
        // 0x7a4d8c: 0x28402  srl         $s0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4d88) {
            ctx->pc = 0x7A4D28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4d28;
        }
    }
    ctx->pc = 0x7A4D90u;
label_7a4d90:
    // 0x7a4d90: 0xc1e92ec  jal         func_7A4BB0
    ctx->pc = 0x7A4D90u;
    SET_GPR_U32(ctx, 31, 0x7A4D98u);
    ctx->pc = 0x7A4D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4D90u;
    // 0x7a4d94: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4BB0u, 0x7A4D90u, 0x7A4D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4D98u;
label_7a4d98:
    // 0x7a4d98: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7a4d98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4d9c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7a4d9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x7a4da0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7a4da0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7a4da4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7a4da4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7a4da8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7a4da8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a4dac: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7a4dacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a4db0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7a4db0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a4db4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7a4db4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a4db8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7a4db8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a4dbc: 0x7bbe0010  lq          $fp, 0x10($sp)
    ctx->pc = 0x7a4dbcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a4dc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a4dc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a4dc4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4DC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4DC4u;
        // 0x7a4dc8: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4DC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4DCCu;
    // 0x7a4dcc: 0x0  nop
    ctx->pc = 0x7a4dccu;
    // NOP
}
