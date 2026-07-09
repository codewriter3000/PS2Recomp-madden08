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

// Function: sub_005B4CD8
// Address: 0x5b4cd8 - 0x5b4df0
void sub_005B4CD8_0x5b4cd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B4CD8_0x5b4cd8");
#endif

    switch (ctx->pc) {
        case 0x5b4d40u: goto label_5b4d40;
        case 0x5b4d44u: goto label_5b4d44;
        case 0x5b4d64u: goto label_5b4d64;
        case 0x5b4d74u: goto label_5b4d74;
        default: break;
    }

    ctx->pc = 0x5b4cd8u;

    // 0x5b4cd8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x5b4cd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x5b4cdc: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x5b4cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x5b4ce0: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x5b4ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x5b4ce4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x5b4ce4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4ce8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x5b4ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x5b4cec: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5b4cecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4cf0: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x5b4cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x5b4cf4: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5b4cf4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4cf8: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x5b4cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x5b4cfc: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x5b4cfcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b4d00: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x5b4d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x5b4d04: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x5b4d04u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4d08: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x5b4d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x5b4d0c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x5b4d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x5b4d10: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5b4d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5b4d14: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x5b4d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x5b4d18: 0x92920001  lbu         $s2, 0x1($s4)
    ctx->pc = 0x5b4d18u;
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    // 0x5b4d1c: 0x12a00002  beqz        $s5, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B4D1Cu;
    {
        const bool branch_taken_0x5b4d1c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4D1Cu;
        // 0x5b4d20: 0xafb20000  sw          $s2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4d1c) {
            ctx->pc = 0x5B4D28u;
            goto label_5b4d28;
        }
    }
    ctx->pc = 0x5B4D24u;
    // 0x5b4d24: 0xa2b60000  sb          $s6, 0x0($s5)
    ctx->pc = 0x5b4d24u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 22));
label_5b4d28:
    // 0x5b4d28: 0x56600001  bnel        $s3, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x5B4D28u;
    {
        const bool branch_taken_0x5b4d28 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b4d28) {
            ctx->pc = 0x5B4D2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4D28u;
            // 0x5b4d2c: 0xa2600000  sb          $zero, 0x0($s3) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4D30u;
            goto label_5b4d30;
        }
    }
    ctx->pc = 0x5B4D30u;
label_5b4d30:
    // 0x5b4d30: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5b4d30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4d34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B4D34u;
    {
        const bool branch_taken_0x5b4d34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4D38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4D34u;
        // 0x5b4d38: 0x241700ff  addiu       $s7, $zero, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4d34) {
            ctx->pc = 0x5B4D44u;
            goto label_5b4d44;
        }
    }
    ctx->pc = 0x5B4D3Cu;
    // 0x5b4d3c: 0x0  nop
    ctx->pc = 0x5b4d3cu;
    // NOP
label_5b4d40:
    // 0x5b4d40: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5b4d40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5b4d44:
    // 0x5b4d44: 0x2e220005  sltiu       $v0, $s1, 0x5
    ctx->pc = 0x5b4d44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b4d48: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5B4D48u;
    {
        const bool branch_taken_0x5b4d48 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4D48u;
        // 0x5b4d4c: 0x323000ff  andi        $s0, $s1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4d48) {
            ctx->pc = 0x5B4D80u;
            goto label_5b4d80;
        }
    }
    ctx->pc = 0x5B4D50u;
    // 0x5b4d50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5b4d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4d54: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5b4d54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4d58: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b4d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4d5c: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5B4D5Cu;
    SET_GPR_U32(ctx, 31, 0x5B4D64u);
    ctx->pc = 0x5B4D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4D5Cu;
    // 0x5b4d60: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5B4D5Cu, 0x5B4D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4D64u;
label_5b4d64:
    // 0x5b4d64: 0x1057fff6  beq         $v0, $s7, . + 4 + (-0xA << 2)
    ctx->pc = 0x5B4D64u;
    {
        const bool branch_taken_0x5b4d64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 23));
        ctx->pc = 0x5B4D68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4D64u;
        // 0x5b4d68: 0x3045ffff  andi        $a1, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4d64) {
            ctx->pc = 0x5B4D40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4d40;
        }
    }
    ctx->pc = 0x5B4D6Cu;
    // 0x5b4d6c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B4D6Cu;
    SET_GPR_U32(ctx, 31, 0x5B4D74u);
    ctx->pc = 0x5B4D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4D6Cu;
    // 0x5b4d70: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B4D6Cu, 0x5B4D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4D74u;
label_5b4d74:
    // 0x5b4d74: 0x5454fff3  bnel        $v0, $s4, . + 4 + (-0xD << 2)
    ctx->pc = 0x5B4D74u;
    {
        const bool branch_taken_0x5b4d74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5b4d74) {
            ctx->pc = 0x5B4D78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4D74u;
            // 0x5b4d78: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4D44u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4d44;
        }
    }
    ctx->pc = 0x5B4D7Cu;
    // 0x5b4d7c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x5b4d7cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5b4d80:
    // 0x5b4d80: 0x2ec20005  sltiu       $v0, $s6, 0x5
    ctx->pc = 0x5b4d80u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b4d84: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5B4D84u;
    {
        const bool branch_taken_0x5b4d84 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4D84u;
        // 0x5b4d88: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4d84) {
            ctx->pc = 0x5B4DC0u;
            goto label_5b4dc0;
        }
    }
    ctx->pc = 0x5B4D8Cu;
    // 0x5b4d8c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x5B4D8Cu;
    {
        const bool branch_taken_0x5b4d8c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4D8Cu;
        // 0x5b4d90: 0x3d61021  addu        $v0, $fp, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4d8c) {
            ctx->pc = 0x5B4D9Cu;
            goto label_5b4d9c;
        }
    }
    ctx->pc = 0x5B4D94u;
    // 0x5b4d94: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x5b4d94u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x5b4d98: 0xa2630000  sb          $v1, 0x0($s3)
    ctx->pc = 0x5b4d98u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 3));
label_5b4d9c:
    // 0x5b4d9c: 0x12a00007  beqz        $s5, . + 4 + (0x7 << 2)
    ctx->pc = 0x5B4D9Cu;
    {
        const bool branch_taken_0x5b4d9c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4D9Cu;
        // 0x5b4da0: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4d9c) {
            ctx->pc = 0x5B4DBCu;
            goto label_5b4dbc;
        }
    }
    ctx->pc = 0x5B4DA4u;
    // 0x5b4da4: 0x24020dc0  addiu       $v0, $zero, 0xDC0
    ctx->pc = 0x5b4da4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b4da8: 0x621818  mult        $v1, $v1, $v0
    ctx->pc = 0x5b4da8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b4dac: 0x761021  addu        $v0, $v1, $s6
    ctx->pc = 0x5b4dacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 22)));
    // 0x5b4db0: 0x3c21021  addu        $v0, $fp, $v0
    ctx->pc = 0x5b4db0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 2)));
    // 0x5b4db4: 0x90430274  lbu         $v1, 0x274($v0)
    ctx->pc = 0x5b4db4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 628)));
    // 0x5b4db8: 0xa2a30000  sb          $v1, 0x0($s5)
    ctx->pc = 0x5b4db8u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 3));
label_5b4dbc:
    // 0x5b4dbc: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x5b4dbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_5b4dc0:
    // 0x5b4dc0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x5b4dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5b4dc4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x5b4dc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5b4dc8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x5b4dc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5b4dcc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x5b4dccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b4dd0: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x5b4dd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b4dd4: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x5b4dd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b4dd8: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x5b4dd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b4ddc: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x5b4ddcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b4de0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b4de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b4de4: 0x3e00008  jr          $ra
    ctx->pc = 0x5B4DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B4DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4DE4u;
        // 0x5b4de8: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B4DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B4DECu;
    // 0x5b4dec: 0x0  nop
    ctx->pc = 0x5b4decu;
    // NOP
}
