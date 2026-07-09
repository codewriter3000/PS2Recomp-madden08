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

// Function: FUN_001b8c90
// Address: 0x1b8c90 - 0x1b8ec8
void FUN_001b8c90_0x1b8c90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b8c90_0x1b8c90");
#endif

    switch (ctx->pc) {
        case 0x1b8cb0u: goto label_1b8cb0;
        case 0x1b8cc8u: goto label_1b8cc8;
        case 0x1b8ce8u: goto label_1b8ce8;
        case 0x1b8d04u: goto label_1b8d04;
        case 0x1b8d18u: goto label_1b8d18;
        case 0x1b8d3cu: goto label_1b8d3c;
        case 0x1b8d5cu: goto label_1b8d5c;
        case 0x1b8d88u: goto label_1b8d88;
        case 0x1b8d90u: goto label_1b8d90;
        case 0x1b8da4u: goto label_1b8da4;
        case 0x1b8dc8u: goto label_1b8dc8;
        case 0x1b8e00u: goto label_1b8e00;
        case 0x1b8e1cu: goto label_1b8e1c;
        case 0x1b8e40u: goto label_1b8e40;
        case 0x1b8e64u: goto label_1b8e64;
        case 0x1b8ea4u: goto label_1b8ea4;
        default: break;
    }

    ctx->pc = 0x1b8c90u;

    // 0x1b8c90: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x1b8c90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x1b8c94: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x1b8c94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x1b8c98: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x1b8c98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x1b8c9c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x1b8c9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x1b8ca0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x1b8ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x1b8ca4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x1b8ca4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x1b8ca8: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x1B8CA8u;
    SET_GPR_U32(ctx, 31, 0x1B8CB0u);
    ctx->pc = 0x1B8CACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8CA8u;
    // 0x1b8cac: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x1B8CA8u, 0x1B8CB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8CB0u;
label_1b8cb0:
    // 0x1b8cb0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8cb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8cb4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8cb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8cb8: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x1b8cb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8cbc: 0x24a5e440  addiu       $a1, $a1, -0x1BC0
    ctx->pc = 0x1b8cbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960192));
    // 0x1b8cc0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8CC0u;
    SET_GPR_U32(ctx, 31, 0x1B8CC8u);
    ctx->pc = 0x1B8CC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8CC0u;
    // 0x1b8cc4: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8CC0u, 0x1B8CC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8CC8u;
label_1b8cc8:
    // 0x1b8cc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8cc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8ccc: 0x14800077  bnez        $a0, . + 4 + (0x77 << 2)
    ctx->pc = 0x1B8CCCu;
    {
        const bool branch_taken_0x1b8ccc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8CCCu;
        // 0x1b8cd0: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ccc) {
            ctx->pc = 0x1B8EACu;
            goto label_1b8eac;
        }
    }
    ctx->pc = 0x1B8CD4u;
    // 0x1b8cd4: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x1b8cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1b8cd8: 0x16430025  bne         $s2, $v1, . + 4 + (0x25 << 2)
    ctx->pc = 0x1B8CD8u;
    {
        const bool branch_taken_0x1b8cd8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 3));
        ctx->pc = 0x1B8CDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8CD8u;
        // 0x1b8cdc: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8cd8) {
            ctx->pc = 0x1B8D70u;
            goto label_1b8d70;
        }
    }
    ctx->pc = 0x1B8CE0u;
    // 0x1b8ce0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1B8CE0u;
    {
        const bool branch_taken_0x1b8ce0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8CE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8CE0u;
        // 0x1b8ce4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8ce0) {
            ctx->pc = 0x1B8CF0u;
            goto label_1b8cf0;
        }
    }
    ctx->pc = 0x1B8CE8u;
label_1b8ce8:
    // 0x1b8ce8: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1b8ce8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1b8cec: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b8cecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1b8cf0:
    // 0x1b8cf0: 0x233102b  sltu        $v0, $s1, $s3
    ctx->pc = 0x1b8cf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1b8cf4: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
    ctx->pc = 0x1B8CF4u;
    {
        const bool branch_taken_0x1b8cf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8CF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8CF4u;
        // 0x1b8cf8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8cf4) {
            ctx->pc = 0x1B8EACu;
            goto label_1b8eac;
        }
    }
    ctx->pc = 0x1B8CFCu;
    // 0x1b8cfc: 0xc194668  jal         func_6519A0
    ctx->pc = 0x1B8CFCu;
    SET_GPR_U32(ctx, 31, 0x1B8D04u);
    ctx->pc = 0x1B8D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8CFCu;
    // 0x1b8d00: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x1B8CFCu, 0x1B8D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D04u;
label_1b8d04:
    // 0x1b8d04: 0x24040032  addiu       $a0, $zero, 0x32
    ctx->pc = 0x1b8d04u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x1b8d08: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b8d08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b8d0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d10: 0xc06dfb4  jal         func_1B7ED0
    ctx->pc = 0x1B8D10u;
    SET_GPR_U32(ctx, 31, 0x1B8D18u);
    ctx->pc = 0x1B8D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D10u;
    // 0x1b8d14: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7ED0u, 0x1B8D10u, 0x1B8D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D18u;
label_1b8d18:
    // 0x1b8d18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d1c: 0x14800062  bnez        $a0, . + 4 + (0x62 << 2)
    ctx->pc = 0x1B8D1Cu;
    {
        const bool branch_taken_0x1b8d1c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D1Cu;
        // 0x1b8d20: 0x26500001  addiu       $s0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d1c) {
            ctx->pc = 0x1B8EA8u;
            goto label_1b8ea8;
        }
    }
    ctx->pc = 0x1B8D24u;
    // 0x1b8d24: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b8d24u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b8d28: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d2c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b8d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d30: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1b8d30u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b8d34: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B8D34u;
    SET_GPR_U32(ctx, 31, 0x1B8D3Cu);
    ctx->pc = 0x1B8D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D34u;
    // 0x1b8d38: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B8D34u, 0x1B8D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D3Cu;
label_1b8d3c:
    // 0x1b8d3c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d40: 0x14800059  bnez        $a0, . + 4 + (0x59 << 2)
    ctx->pc = 0x1B8D40u;
    {
        const bool branch_taken_0x1b8d40 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D40u;
        // 0x1b8d44: 0x8fa70000  lw          $a3, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d40) {
            ctx->pc = 0x1B8EA8u;
            goto label_1b8ea8;
        }
    }
    ctx->pc = 0x1B8D48u;
    // 0x1b8d48: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1b8d48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d4c: 0x26250002  addiu       $a1, $s1, 0x2
    ctx->pc = 0x1b8d4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
    // 0x1b8d50: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1b8d50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1b8d54: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B8D54u;
    SET_GPR_U32(ctx, 31, 0x1B8D5Cu);
    ctx->pc = 0x1B8D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D54u;
    // 0x1b8d58: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B8D54u, 0x1B8D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D5Cu;
label_1b8d5c:
    // 0x1b8d5c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8d5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d60: 0x1080ffe1  beqz        $a0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x1B8D60u;
    {
        const bool branch_taken_0x1b8d60 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D60u;
        // 0x1b8d64: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d60) {
            ctx->pc = 0x1B8CE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b8ce8;
        }
    }
    ctx->pc = 0x1B8D68u;
    // 0x1b8d68: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x1B8D68u;
    {
        const bool branch_taken_0x1b8d68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D68u;
        // 0x1b8d6c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d68) {
            ctx->pc = 0x1B8EB0u;
            goto label_1b8eb0;
        }
    }
    ctx->pc = 0x1B8D70u;
label_1b8d70:
    // 0x1b8d70: 0x1642001d  bne         $s2, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x1B8D70u;
    {
        const bool branch_taken_0x1b8d70 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8D74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D70u;
        // 0x1b8d74: 0x24620002  addiu       $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d70) {
            ctx->pc = 0x1B8DE8u;
            goto label_1b8de8;
        }
    }
    ctx->pc = 0x1B8D78u;
    // 0x1b8d78: 0x93102b  sltu        $v0, $a0, $s3
    ctx->pc = 0x1b8d78u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1b8d7c: 0x1040004a  beqz        $v0, . + 4 + (0x4A << 2)
    ctx->pc = 0x1B8D7Cu;
    {
        const bool branch_taken_0x1b8d7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8D7Cu;
        // 0x1b8d80: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8d7c) {
            ctx->pc = 0x1B8EA8u;
            goto label_1b8ea8;
        }
    }
    ctx->pc = 0x1B8D84u;
    // 0x1b8d84: 0x0  nop
    ctx->pc = 0x1b8d84u;
    // NOP
label_1b8d88:
    // 0x1b8d88: 0xc194668  jal         func_6519A0
    ctx->pc = 0x1B8D88u;
    SET_GPR_U32(ctx, 31, 0x1B8D90u);
    ctx->pc = 0x1B8D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D88u;
    // 0x1b8d8c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x1B8D88u, 0x1B8D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8D90u;
label_1b8d90:
    // 0x1b8d90: 0x2404004b  addiu       $a0, $zero, 0x4B
    ctx->pc = 0x1b8d90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x1b8d94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x1b8d94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d98: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1b8d98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8d9c: 0xc06dfb4  jal         func_1B7ED0
    ctx->pc = 0x1B8D9Cu;
    SET_GPR_U32(ctx, 31, 0x1B8DA4u);
    ctx->pc = 0x1B8DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8D9Cu;
    // 0x1b8da0: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1B7ED0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1B7ED0u, 0x1B8D9Cu, 0x1B8DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8DA4u;
label_1b8da4:
    // 0x1b8da4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8da4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8da8: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1B8DA8u;
    {
        const bool branch_taken_0x1b8da8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8DACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DA8u;
        // 0x1b8dac: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8da8) {
            ctx->pc = 0x1B8DD0u;
            goto label_1b8dd0;
        }
    }
    ctx->pc = 0x1B8DB0u;
    // 0x1b8db0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x1b8db0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b8db4: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x1b8db4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b8db8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x1b8db8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x1b8dbc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x1b8dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8dc0: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B8DC0u;
    SET_GPR_U32(ctx, 31, 0x1B8DC8u);
    ctx->pc = 0x1B8DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8DC0u;
    // 0x1b8dc4: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B8DC0u, 0x1B8DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8DC8u;
label_1b8dc8:
    // 0x1b8dc8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8dc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8dcc: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1b8dccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_1b8dd0:
    // 0x1b8dd0: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1b8dd0u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1b8dd4: 0x233182b  sltu        $v1, $s1, $s3
    ctx->pc = 0x1b8dd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x1b8dd8: 0x1460ffeb  bnez        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x1B8DD8u;
    {
        const bool branch_taken_0x1b8dd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DD8u;
        // 0x1b8ddc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8dd8) {
            ctx->pc = 0x1B8D88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1b8d88;
        }
    }
    ctx->pc = 0x1B8DE0u;
    // 0x1b8de0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1B8DE0u;
    {
        const bool branch_taken_0x1b8de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DE0u;
        // 0x1b8de4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8de0) {
            ctx->pc = 0x1B8EB0u;
            goto label_1b8eb0;
        }
    }
    ctx->pc = 0x1B8DE8u;
label_1b8de8:
    // 0x1b8de8: 0x16420030  bne         $s2, $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x1B8DE8u;
    {
        const bool branch_taken_0x1b8de8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x1B8DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8DE8u;
        // 0x1b8dec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8de8) {
            ctx->pc = 0x1B8EACu;
            goto label_1b8eac;
        }
    }
    ctx->pc = 0x1B8DF0u;
    // 0x1b8df0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b8df0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8df4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b8df4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8df8: 0xc0741ea  jal         func_1D07A8
    ctx->pc = 0x1B8DF8u;
    SET_GPR_U32(ctx, 31, 0x1B8E00u);
    ctx->pc = 0x1B8DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8DF8u;
    // 0x1b8dfc: 0x27a60014  addiu       $a2, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07A8u, 0x1B8DF8u, 0x1B8E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8E00u;
label_1b8e00:
    // 0x1b8e00: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8e00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e04: 0x5480000f  bnel        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x1B8E04u;
    {
        const bool branch_taken_0x1b8e04 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1b8e04) {
            ctx->pc = 0x1B8E08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1B8E04u;
            // 0x1b8e08: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1B8E44u;
            goto label_1b8e44;
        }
    }
    ctx->pc = 0x1B8E0Cu;
    // 0x1b8e0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x1b8e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e10: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x1b8e10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1b8e14: 0xc0741ea  jal         func_1D07A8
    ctx->pc = 0x1B8E14u;
    SET_GPR_U32(ctx, 31, 0x1B8E1Cu);
    ctx->pc = 0x1B8E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E14u;
    // 0x1b8e18: 0x27a60018  addiu       $a2, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D07A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D07A8u, 0x1B8E14u, 0x1B8E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8E1Cu;
label_1b8e1c:
    // 0x1b8e1c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8e1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e20: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1B8E20u;
    {
        const bool branch_taken_0x1b8e20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E20u;
        // 0x1b8e24: 0xafa0001c  sw          $zero, 0x1C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e20) {
            ctx->pc = 0x1B8E44u;
            goto label_1b8e44;
        }
    }
    ctx->pc = 0x1B8E28u;
    // 0x1b8e28: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8e28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8e2c: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1b8e2cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b8e30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8e30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e34: 0x24a5e468  addiu       $a1, $a1, -0x1B98
    ctx->pc = 0x1b8e34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960232));
    // 0x1b8e38: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8E38u;
    SET_GPR_U32(ctx, 31, 0x1B8E40u);
    ctx->pc = 0x1B8E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E38u;
    // 0x1b8e3c: 0x27a6001c  addiu       $a2, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8E38u, 0x1B8E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8E40u;
label_1b8e40:
    // 0x1b8e40: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8e44:
    // 0x1b8e44: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1B8E44u;
    {
        const bool branch_taken_0x1b8e44 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8E48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E44u;
        // 0x1b8e48: 0xafa00020  sw          $zero, 0x20($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e44) {
            ctx->pc = 0x1B8EA8u;
            goto label_1b8ea8;
        }
    }
    ctx->pc = 0x1B8E4Cu;
    // 0x1b8e4c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1b8e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1b8e50: 0x8fa70018  lw          $a3, 0x18($sp)
    ctx->pc = 0x1b8e50u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x1b8e54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b8e54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e58: 0x24a5e468  addiu       $a1, $a1, -0x1B98
    ctx->pc = 0x1b8e58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960232));
    // 0x1b8e5c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1B8E5Cu;
    SET_GPR_U32(ctx, 31, 0x1B8E64u);
    ctx->pc = 0x1B8E60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E5Cu;
    // 0x1b8e60: 0x27a60020  addiu       $a2, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1B8E5Cu, 0x1B8E64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8E64u;
label_1b8e64:
    // 0x1b8e64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8e64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e68: 0x14800010  bnez        $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1B8E68u;
    {
        const bool branch_taken_0x1b8e68 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E68u;
        // 0x1b8e6c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e68) {
            ctx->pc = 0x1B8EACu;
            goto label_1b8eac;
        }
    }
    ctx->pc = 0x1B8E70u;
    // 0x1b8e70: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x1b8e70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x1b8e74: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1b8e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1b8e78: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x1b8e78u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x1b8e7c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1B8E7Cu;
    {
        const bool branch_taken_0x1b8e7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1B8E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E7Cu;
        // 0x1b8e80: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e7c) {
            ctx->pc = 0x1B8E90u;
            goto label_1b8e90;
        }
    }
    ctx->pc = 0x1B8E84u;
    // 0x1b8e84: 0x8fa60014  lw          $a2, 0x14($sp)
    ctx->pc = 0x1b8e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    // 0x1b8e88: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x1B8E88u;
    {
        const bool branch_taken_0x1b8e88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1B8E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8E88u;
        // 0x1b8e8c: 0x8fa70018  lw          $a3, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1b8e88) {
            ctx->pc = 0x1B8E94u;
            goto label_1b8e94;
        }
    }
    ctx->pc = 0x1B8E90u;
label_1b8e90:
    // 0x1b8e90: 0x8fa70014  lw          $a3, 0x14($sp)
    ctx->pc = 0x1b8e90u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1b8e94:
    // 0x1b8e94: 0x26440001  addiu       $a0, $s2, 0x1
    ctx->pc = 0x1b8e94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x1b8e98: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1b8e98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b8e9c: 0xc0740c6  jal         func_1D0318
    ctx->pc = 0x1B8E9Cu;
    SET_GPR_U32(ctx, 31, 0x1B8EA4u);
    ctx->pc = 0x1B8EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B8E9Cu;
    // 0x1b8ea0: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D0318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D0318u, 0x1B8E9Cu, 0x1B8EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B8EA4u;
label_1b8ea4:
    // 0x1b8ea4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1b8ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1b8ea8:
    // 0x1b8ea8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x1b8ea8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_1b8eac:
    // 0x1b8eac: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1b8eacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1b8eb0:
    // 0x1b8eb0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x1b8eb0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1b8eb4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x1b8eb4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1b8eb8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x1b8eb8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1b8ebc: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x1b8ebcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1b8ec0: 0x3e00008  jr          $ra
    ctx->pc = 0x1B8EC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B8EC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B8EC0u;
        // 0x1b8ec4: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B8EC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B8EC8u;
}
