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

// Function: sub_00770D10
// Address: 0x770d10 - 0x771020
void sub_00770D10_0x770d10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00770D10_0x770d10");
#endif

    switch (ctx->pc) {
        case 0x770d6cu: goto label_770d6c;
        case 0x770d7cu: goto label_770d7c;
        case 0x770e60u: goto label_770e60;
        case 0x770e84u: goto label_770e84;
        case 0x770ea0u: goto label_770ea0;
        case 0x770ebcu: goto label_770ebc;
        case 0x770ee0u: goto label_770ee0;
        case 0x770ef0u: goto label_770ef0;
        case 0x770f08u: goto label_770f08;
        case 0x770f4cu: goto label_770f4c;
        case 0x770f70u: goto label_770f70;
        case 0x770f8cu: goto label_770f8c;
        case 0x770fa8u: goto label_770fa8;
        case 0x770fc8u: goto label_770fc8;
        case 0x770fd8u: goto label_770fd8;
        case 0x770fecu: goto label_770fec;
        default: break;
    }

    ctx->pc = 0x770d10u;

    // 0x770d10: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x770d10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x770d14: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x770d14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x770d18: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x770d18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x770d1c: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x770d1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770d20: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x770d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x770d24: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x770d24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770d28: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x770d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x770d2c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x770d2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770d30: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x770d30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x770d34: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x770d34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x770d38: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x770d38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x770d3c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x770d3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x770d40: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x770d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x770d44: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x770D44u;
    {
        const bool branch_taken_0x770d44 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x770D48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770D44u;
        // 0x770d48: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770d44) {
            ctx->pc = 0x770D84u;
            goto label_770d84;
        }
    }
    ctx->pc = 0x770D4Cu;
    // 0x770d4c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x770d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x770d50: 0x14a200a7  bne         $a1, $v0, . + 4 + (0xA7 << 2)
    ctx->pc = 0x770D50u;
    {
        const bool branch_taken_0x770d50 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x770D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770D50u;
        // 0x770d54: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770d50) {
            ctx->pc = 0x770FF0u;
            goto label_770ff0;
        }
    }
    ctx->pc = 0x770D58u;
    // 0x770d58: 0x269003a4  addiu       $s0, $s4, 0x3A4
    ctx->pc = 0x770d58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 932));
    // 0x770d5c: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x770d5cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x770d60: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x770d60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770d64: 0xc204702  jal         func_811C08
    ctx->pc = 0x770D64u;
    SET_GPR_U32(ctx, 31, 0x770D6Cu);
    ctx->pc = 0x770D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770D64u;
    // 0x770d68: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770D64u, 0x770D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770D6Cu;
label_770d6c:
    // 0x770d6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x770d6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770d70: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x770d70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x770d74: 0xc204702  jal         func_811C08
    ctx->pc = 0x770D74u;
    SET_GPR_U32(ctx, 31, 0x770D7Cu);
    ctx->pc = 0x770D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770D74u;
    // 0x770d78: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770D74u, 0x770D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770D7Cu;
label_770d7c:
    // 0x770d7c: 0x1000009c  b           . + 4 + (0x9C << 2)
    ctx->pc = 0x770D7Cu;
    {
        const bool branch_taken_0x770d7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770D80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770D7Cu;
        // 0x770d80: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770d7c) {
            ctx->pc = 0x770FF0u;
            goto label_770ff0;
        }
    }
    ctx->pc = 0x770D84u;
label_770d84:
    // 0x770d84: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x770d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x770d88: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x770d88u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x770d8c: 0x102001b  divu        $zero, $t0, $v0
    ctx->pc = 0x770d8cu;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 8) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,8); } }
    // 0x770d90: 0x26920c10  addiu       $s2, $s4, 0xC10
    ctx->pc = 0x770d90u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 3088));
    // 0x770d94: 0x24131200  addiu       $s3, $zero, 0x1200
    ctx->pc = 0x770d94u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x770d98: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x770d98u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770d9c: 0x2010  mfhi        $a0
    ctx->pc = 0x770d9cu;
    SET_GPR_U64(ctx, 4, ctx->hi);
    // 0x770da0: 0xb012  mflo        $s6
    ctx->pc = 0x770da0u;
    SET_GPR_U64(ctx, 22, ctx->lo);
    // 0x770da4: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x770da4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
    // 0x770da8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x770DA8u;
    {
        const bool branch_taken_0x770da8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x770da8) {
            ctx->pc = 0x770DACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x770DA8u;
            // 0x770dac: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x770DB0u;
            goto label_770db0;
        }
    }
    ctx->pc = 0x770DB0u;
label_770db0:
    // 0x770db0: 0x2e220007  sltiu       $v0, $s1, 0x7
    ctx->pc = 0x770db0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x770db4: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x770DB4u;
    {
        const bool branch_taken_0x770db4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x770DB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770DB4u;
        // 0x770db8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770db4) {
            ctx->pc = 0x770E34u;
            goto label_770e34;
        }
    }
    ctx->pc = 0x770DBCu;
    // 0x770dbc: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x770dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x770dc0: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x770dc0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x770dc4: 0x2442e1f0  addiu       $v0, $v0, -0x1E10
    ctx->pc = 0x770dc4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959600));
    // 0x770dc8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x770dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x770dcc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x770dccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x770dd0: 0x800008  jr          $a0
    ctx->pc = 0x770DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x770DD8u: goto label_770dd8;
            case 0x770DE8u: goto label_770de8;
            case 0x770DFCu: goto label_770dfc;
            case 0x770E10u: goto label_770e10;
            case 0x770E24u: goto label_770e24;
            case 0x770E34u: goto label_770e34;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x770DD0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x770DD8u;
label_770dd8:
    // 0x770dd8: 0x24131800  addiu       $s3, $zero, 0x1800
    ctx->pc = 0x770dd8u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6144));
    // 0x770ddc: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x770ddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x770de0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x770DE0u;
    {
        const bool branch_taken_0x770de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770DE0u;
        // 0x770de4: 0xf02d  daddu       $fp, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770de0) {
            ctx->pc = 0x770E34u;
            goto label_770e34;
        }
    }
    ctx->pc = 0x770DE8u;
label_770de8:
    // 0x770de8: 0x24020400  addiu       $v0, $zero, 0x400
    ctx->pc = 0x770de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
    // 0x770dec: 0x24131200  addiu       $s3, $zero, 0x1200
    ctx->pc = 0x770decu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x770df0: 0x241efc00  addiu       $fp, $zero, -0x400
    ctx->pc = 0x770df0u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x770df4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x770DF4u;
    {
        const bool branch_taken_0x770df4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770DF4u;
        // 0x770df8: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770df4) {
            ctx->pc = 0x770E34u;
            goto label_770e34;
        }
    }
    ctx->pc = 0x770DFCu;
label_770dfc:
    // 0x770dfc: 0x2404fc00  addiu       $a0, $zero, -0x400
    ctx->pc = 0x770dfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x770e00: 0x24131200  addiu       $s3, $zero, 0x1200
    ctx->pc = 0x770e00u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x770e04: 0x241eff00  addiu       $fp, $zero, -0x100
    ctx->pc = 0x770e04u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967040));
    // 0x770e08: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x770E08u;
    {
        const bool branch_taken_0x770e08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770E08u;
        // 0x770e0c: 0xafa40000  sw          $a0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770e08) {
            ctx->pc = 0x770E34u;
            goto label_770e34;
        }
    }
    ctx->pc = 0x770E10u;
label_770e10:
    // 0x770e10: 0x2402f001  addiu       $v0, $zero, -0xFFF
    ctx->pc = 0x770e10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963201));
    // 0x770e14: 0x24131200  addiu       $s3, $zero, 0x1200
    ctx->pc = 0x770e14u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x770e18: 0x241e0c00  addiu       $fp, $zero, 0xC00
    ctx->pc = 0x770e18u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 3072));
    // 0x770e1c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x770E1Cu;
    {
        const bool branch_taken_0x770e1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770E20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770E1Cu;
        // 0x770e20: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770e1c) {
            ctx->pc = 0x770E34u;
            goto label_770e34;
        }
    }
    ctx->pc = 0x770E24u;
label_770e24:
    // 0x770e24: 0x2404fc00  addiu       $a0, $zero, -0x400
    ctx->pc = 0x770e24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966272));
    // 0x770e28: 0x24131200  addiu       $s3, $zero, 0x1200
    ctx->pc = 0x770e28u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x770e2c: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x770e2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x770e30: 0x241e0400  addiu       $fp, $zero, 0x400
    ctx->pc = 0x770e30u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 0), 1024));
label_770e34:
    // 0x770e34: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x770e34u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x770e38: 0x26900c58  addiu       $s0, $s4, 0xC58
    ctx->pc = 0x770e38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 3160));
    // 0x770e3c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x770e3cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x770e40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x770e40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e44: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x770e44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e48: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x770e48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x770e4c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x770e4cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x770e50: 0x3529fff8  ori         $t1, $t1, 0xFFF8
    ctx->pc = 0x770e50u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    // 0x770e54: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x770e54u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e58: 0xc1dc266  jal         func_770998
    ctx->pc = 0x770E58u;
    SET_GPR_U32(ctx, 31, 0x770E60u);
    ctx->pc = 0x770E5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770E58u;
    // 0x770e5c: 0x200b82d  daddu       $s7, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x770E58u, 0x770E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770E60u;
label_770e60:
    // 0x770e60: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x770e60u;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x770e64: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x770e64u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x770e68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x770e6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e70: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x770e70u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x770e74: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x770e74u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e78: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x770e78u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x770e7c: 0xc1dc266  jal         func_770998
    ctx->pc = 0x770E7Cu;
    SET_GPR_U32(ctx, 31, 0x770E84u);
    ctx->pc = 0x770E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770E7Cu;
    // 0x770e80: 0x3529fff8  ori         $t1, $t1, 0xFFF8 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x770E7Cu, 0x770E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770E84u;
label_770e84:
    // 0x770e84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x770e84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e88: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x770e88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x770e8c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x770e8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e90: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x770e90u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e94: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x770e94u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770e98: 0xc205090  jal         func_814240
    ctx->pc = 0x770E98u;
    SET_GPR_U32(ctx, 31, 0x770EA0u);
    ctx->pc = 0x770E9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770E98u;
    // 0x770e9c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x770E98u, 0x770EA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770EA0u;
label_770ea0:
    // 0x770ea0: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x770ea0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770ea4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x770ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770ea8: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x770ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x770eac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x770eacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770eb0: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x770eb0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770eb4: 0xc205090  jal         func_814240
    ctx->pc = 0x770EB4u;
    SET_GPR_U32(ctx, 31, 0x770EBCu);
    ctx->pc = 0x770EB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770EB4u;
    // 0x770eb8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x770EB4u, 0x770EBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770EBCu;
label_770ebc:
    // 0x770ebc: 0x16c0000e  bnez        $s6, . + 4 + (0xE << 2)
    ctx->pc = 0x770EBCu;
    {
        const bool branch_taken_0x770ebc = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x770EC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770EBCu;
        // 0x770ec0: 0x269003a4  addiu       $s0, $s4, 0x3A4 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 932));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770ebc) {
            ctx->pc = 0x770EF8u;
            goto label_770ef8;
        }
    }
    ctx->pc = 0x770EC4u;
    // 0x770ec4: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x770EC4u;
    {
        const bool branch_taken_0x770ec4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x770EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770EC4u;
        // 0x770ec8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770ec4) {
            ctx->pc = 0x770EF8u;
            goto label_770ef8;
        }
    }
    ctx->pc = 0x770ECCu;
    // 0x770ecc: 0x26310006  addiu       $s1, $s1, 0x6
    ctx->pc = 0x770eccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 6));
    // 0x770ed0: 0x24050025  addiu       $a1, $zero, 0x25
    ctx->pc = 0x770ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x770ed4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x770ed4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770ed8: 0xc204702  jal         func_811C08
    ctx->pc = 0x770ED8u;
    SET_GPR_U32(ctx, 31, 0x770EE0u);
    ctx->pc = 0x770EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770ED8u;
    // 0x770edc: 0x200a02d  daddu       $s4, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770ED8u, 0x770EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770EE0u;
label_770ee0:
    // 0x770ee0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x770ee0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770ee4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x770ee4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770ee8: 0xc204702  jal         func_811C08
    ctx->pc = 0x770EE8u;
    SET_GPR_U32(ctx, 31, 0x770EF0u);
    ctx->pc = 0x770EECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770EE8u;
    // 0x770eec: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770EE8u, 0x770EF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770EF0u;
label_770ef0:
    // 0x770ef0: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x770EF0u;
    {
        const bool branch_taken_0x770ef0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x770ef0) {
            ctx->pc = 0x770F0Cu;
            goto label_770f0c;
        }
    }
    ctx->pc = 0x770EF8u;
label_770ef8:
    // 0x770ef8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x770ef8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770efc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x770efcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f00: 0xc204702  jal         func_811C08
    ctx->pc = 0x770F00u;
    SET_GPR_U32(ctx, 31, 0x770F08u);
    ctx->pc = 0x770F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770F00u;
    // 0x770f04: 0x24050025  addiu       $a1, $zero, 0x25 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770F00u, 0x770F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770F08u;
label_770f08:
    // 0x770f08: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x770f08u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_770f0c:
    // 0x770f0c: 0x12a00006  beqz        $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x770F0Cu;
    {
        const bool branch_taken_0x770f0c = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x770F10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770F0Cu;
        // 0x770f10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770f0c) {
            ctx->pc = 0x770F28u;
            goto label_770f28;
        }
    }
    ctx->pc = 0x770F14u;
    // 0x770f14: 0x16a20005  bne         $s5, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x770F14u;
    {
        const bool branch_taken_0x770f14 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x770F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770F14u;
        // 0x770f18: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770f14) {
            ctx->pc = 0x770F2Cu;
            goto label_770f2c;
        }
    }
    ctx->pc = 0x770F1Cu;
    // 0x770f1c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x770f1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x770f20: 0x24131200  addiu       $s3, $zero, 0x1200
    ctx->pc = 0x770f20u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 4608));
    // 0x770f24: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x770f24u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_770f28:
    // 0x770f28: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x770f28u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_770f2c:
    // 0x770f2c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x770f2cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x770f30: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x770f30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f34: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x770f34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f38: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x770f38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x770f3c: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x770f3cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x770f40: 0x3529fff8  ori         $t1, $t1, 0xFFF8
    ctx->pc = 0x770f40u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    // 0x770f44: 0xc1dc266  jal         func_770998
    ctx->pc = 0x770F44u;
    SET_GPR_U32(ctx, 31, 0x770F4Cu);
    ctx->pc = 0x770F48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770F44u;
    // 0x770f48: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x770F44u, 0x770F4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770F4Cu;
label_770f4c:
    // 0x770f4c: 0x3c09ffff  lui         $t1, 0xFFFF
    ctx->pc = 0x770f4cu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)65535 << 16));
    // 0x770f50: 0x2e0282d  daddu       $a1, $s7, $zero
    ctx->pc = 0x770f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f54: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x770f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f58: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x770f58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x770f5c: 0x2c0382d  daddu       $a3, $s6, $zero
    ctx->pc = 0x770f5cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f60: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x770f60u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x770f64: 0x3529fff8  ori         $t1, $t1, 0xFFF8
    ctx->pc = 0x770f64u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)65528);
    // 0x770f68: 0xc1dc266  jal         func_770998
    ctx->pc = 0x770F68u;
    SET_GPR_U32(ctx, 31, 0x770F70u);
    ctx->pc = 0x770F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770F68u;
    // 0x770f6c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x770998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x770998u, 0x770F68u, 0x770F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770F70u;
label_770f70:
    // 0x770f70: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x770f70u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f74: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x770f74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f78: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x770f78u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x770f7c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x770f7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f80: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x770f80u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f84: 0xc205090  jal         func_814240
    ctx->pc = 0x770F84u;
    SET_GPR_U32(ctx, 31, 0x770F8Cu);
    ctx->pc = 0x770F88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770F84u;
    // 0x770f88: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x770F84u, 0x770F8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770F8Cu;
label_770f8c:
    // 0x770f8c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x770f8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f90: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x770f90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x770f94: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x770f94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770f98: 0x2405002d  addiu       $a1, $zero, 0x2D
    ctx->pc = 0x770f98u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x770f9c: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x770f9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770fa0: 0xc205090  jal         func_814240
    ctx->pc = 0x770FA0u;
    SET_GPR_U32(ctx, 31, 0x770FA8u);
    ctx->pc = 0x770FA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770FA0u;
    // 0x770fa4: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x770FA0u, 0x770FA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770FA8u;
label_770fa8:
    // 0x770fa8: 0x16c0000d  bnez        $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x770FA8u;
    {
        const bool branch_taken_0x770fa8 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x770FACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770FA8u;
        // 0x770fac: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770fa8) {
            ctx->pc = 0x770FE0u;
            goto label_770fe0;
        }
    }
    ctx->pc = 0x770FB0u;
    // 0x770fb0: 0x12a0000b  beqz        $s5, . + 4 + (0xB << 2)
    ctx->pc = 0x770FB0u;
    {
        const bool branch_taken_0x770fb0 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x770FB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770FB0u;
        // 0x770fb4: 0x26b00001  addiu       $s0, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770fb0) {
            ctx->pc = 0x770FE0u;
            goto label_770fe0;
        }
    }
    ctx->pc = 0x770FB8u;
    // 0x770fb8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x770fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770fbc: 0x24050026  addiu       $a1, $zero, 0x26
    ctx->pc = 0x770fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    // 0x770fc0: 0xc204702  jal         func_811C08
    ctx->pc = 0x770FC0u;
    SET_GPR_U32(ctx, 31, 0x770FC8u);
    ctx->pc = 0x770FC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770FC0u;
    // 0x770fc4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770FC0u, 0x770FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770FC8u;
label_770fc8:
    // 0x770fc8: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x770fc8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770fcc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x770fccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770fd0: 0xc204702  jal         func_811C08
    ctx->pc = 0x770FD0u;
    SET_GPR_U32(ctx, 31, 0x770FD8u);
    ctx->pc = 0x770FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770FD0u;
    // 0x770fd4: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770FD0u, 0x770FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770FD8u;
label_770fd8:
    // 0x770fd8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x770FD8u;
    {
        const bool branch_taken_0x770fd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x770FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x770FD8u;
        // 0x770fdc: 0x7bb000a0  lq          $s0, 0xA0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x770fd8) {
            ctx->pc = 0x770FF0u;
            goto label_770ff0;
        }
    }
    ctx->pc = 0x770FE0u;
label_770fe0:
    // 0x770fe0: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x770fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x770fe4: 0xc204702  jal         func_811C08
    ctx->pc = 0x770FE4u;
    SET_GPR_U32(ctx, 31, 0x770FECu);
    ctx->pc = 0x770FE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x770FE4u;
    // 0x770fe8: 0x24050026  addiu       $a1, $zero, 0x26 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 38));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811C08u, 0x770FE4u, 0x770FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x770FECu;
label_770fec:
    // 0x770fec: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x770fecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_770ff0:
    // 0x770ff0: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x770ff0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x770ff4: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x770ff4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x770ff8: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x770ff8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x770ffc: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x770ffcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x771000: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x771000u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x771004: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x771004u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x771008: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x771008u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x77100c: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x77100cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x771010: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x771010u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x771014: 0x3e00008  jr          $ra
    ctx->pc = 0x771014u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x771018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x771014u;
        // 0x771018: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x771014u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77101Cu;
    // 0x77101c: 0x0  nop
    ctx->pc = 0x77101cu;
    // NOP
}
