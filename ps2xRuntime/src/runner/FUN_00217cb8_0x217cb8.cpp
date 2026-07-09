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

// Function: FUN_00217cb8
// Address: 0x217cb8 - 0x218094
void FUN_00217cb8_0x217cb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00217cb8_0x217cb8");
#endif

    switch (ctx->pc) {
        case 0x217d18u: goto label_217d18;
        case 0x217d30u: goto label_217d30;
        case 0x217d4cu: goto label_217d4c;
        case 0x217d88u: goto label_217d88;
        case 0x217da4u: goto label_217da4;
        case 0x217dbcu: goto label_217dbc;
        case 0x217ff8u: goto label_217ff8;
        case 0x21805cu: goto label_21805c;
        default: break;
    }

    ctx->pc = 0x217cb8u;

    // 0x217cb8: 0x27bdfd90  addiu       $sp, $sp, -0x270
    ctx->pc = 0x217cb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966672));
    // 0x217cbc: 0x7fb30230  sq          $s3, 0x230($sp)
    ctx->pc = 0x217cbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 19));
    // 0x217cc0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x217cc0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217cc4: 0x7fb10250  sq          $s1, 0x250($sp)
    ctx->pc = 0x217cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 17));
    // 0x217cc8: 0x7fb20240  sq          $s2, 0x240($sp)
    ctx->pc = 0x217cc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 18));
    // 0x217ccc: 0x313100ff  andi        $s1, $t1, 0xFF
    ctx->pc = 0x217cccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x217cd0: 0xffa501b8  sd          $a1, 0x1B8($sp)
    ctx->pc = 0x217cd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 440), GPR_U64(ctx, 5));
    // 0x217cd4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x217cd4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217cd8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217cd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217cdc: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217cdcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217ce0: 0x27a501b0  addiu       $a1, $sp, 0x1B0
    ctx->pc = 0x217ce0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
    // 0x217ce4: 0x7fb00260  sq          $s0, 0x260($sp)
    ctx->pc = 0x217ce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 16));
    // 0x217ce8: 0x7fb40220  sq          $s4, 0x220($sp)
    ctx->pc = 0x217ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 20));
    // 0x217cec: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x217cecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x217cf0: 0x7fb50210  sq          $s5, 0x210($sp)
    ctx->pc = 0x217cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 528), GPR_VEC(ctx, 21));
    // 0x217cf4: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x217cf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217cf8: 0xafa601c0  sw          $a2, 0x1C0($sp)
    ctx->pc = 0x217cf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 6));
    // 0x217cfc: 0xafa701c4  sw          $a3, 0x1C4($sp)
    ctx->pc = 0x217cfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 7));
    // 0x217d00: 0x7fb60200  sq          $s6, 0x200($sp)
    ctx->pc = 0x217d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 512), GPR_VEC(ctx, 22));
    // 0x217d04: 0x7fb701f0  sq          $s7, 0x1F0($sp)
    ctx->pc = 0x217d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 496), GPR_VEC(ctx, 23));
    // 0x217d08: 0x7fbe01e0  sq          $fp, 0x1E0($sp)
    ctx->pc = 0x217d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 480), GPR_VEC(ctx, 30));
    // 0x217d0c: 0xffbf01d0  sd          $ra, 0x1D0($sp)
    ctx->pc = 0x217d0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 464), GPR_U64(ctx, 31));
    // 0x217d10: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x217D10u;
    SET_GPR_U32(ctx, 31, 0x217D18u);
    ctx->pc = 0x217D14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D10u;
    // 0x217d14: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x217D10u, 0x217D18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D18u;
label_217d18:
    // 0x217d18: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217d18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217d1c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217d1cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d20: 0x24a5ca70  addiu       $a1, $a1, -0x3590
    ctx->pc = 0x217d20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953584));
    // 0x217d24: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x217d24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x217d28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217D28u;
    SET_GPR_U32(ctx, 31, 0x217D30u);
    ctx->pc = 0x217D2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D28u;
    // 0x217d2c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217D28u, 0x217D30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D30u;
label_217d30:
    // 0x217d30: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217d30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217d34: 0x202a00a  movz        $s4, $s0, $v0
    ctx->pc = 0x217d34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 16));
    // 0x217d38: 0x24a5cab0  addiu       $a1, $a1, -0x3550
    ctx->pc = 0x217d38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953648));
    // 0x217d3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217d3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d40: 0x24061234  addiu       $a2, $zero, 0x1234
    ctx->pc = 0x217d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    // 0x217d44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217D44u;
    SET_GPR_U32(ctx, 31, 0x217D4Cu);
    ctx->pc = 0x217D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D44u;
    // 0x217d48: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217D44u, 0x217D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D4Cu;
label_217d4c:
    // 0x217d4c: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x217D4Cu;
    {
        const bool branch_taken_0x217d4c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x217D50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D4Cu;
        // 0x217d50: 0x202a80a  movz        $s5, $s0, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d4c) {
            ctx->pc = 0x217D68u;
            goto label_217d68;
        }
    }
    ctx->pc = 0x217D54u;
    // 0x217d54: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x217d54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d58: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217d58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217d5c: 0x8fa601b0  lw          $a2, 0x1B0($sp)
    ctx->pc = 0x217d5cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217d60: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x217D60u;
    {
        const bool branch_taken_0x217d60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x217D64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D60u;
        // 0x217d64: 0x24a5cf70  addiu       $a1, $a1, -0x3090 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954864));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d60) {
            ctx->pc = 0x217D78u;
            goto label_217d78;
        }
    }
    ctx->pc = 0x217D68u;
label_217d68:
    // 0x217d68: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x217d68u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d6c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x217d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x217d70: 0x8fa601b0  lw          $a2, 0x1B0($sp)
    ctx->pc = 0x217d70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217d74: 0x24a5d1d0  addiu       $a1, $a1, -0x2E30
    ctx->pc = 0x217d74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955472));
label_217d78:
    // 0x217d78: 0x260482d  daddu       $t1, $s3, $zero
    ctx->pc = 0x217d78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217d7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x217D80u;
    SET_GPR_U32(ctx, 31, 0x217D88u);
    ctx->pc = 0x217D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D80u;
    // 0x217d84: 0xe0402d  daddu       $t0, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x217D80u, 0x217D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217D88u;
label_217d88:
    // 0x217d88: 0x12800006  beqz        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x217D88u;
    {
        const bool branch_taken_0x217d88 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x217D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217D88u;
        // 0x217d8c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217d88) {
            ctx->pc = 0x217DA4u;
            goto label_217da4;
        }
    }
    ctx->pc = 0x217D90u;
    // 0x217d90: 0x3c05474e  lui         $a1, 0x474E
    ctx->pc = 0x217d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18254 << 16));
    // 0x217d94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217d98: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x217d98u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x217d9c: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217D9Cu;
    SET_GPR_U32(ctx, 31, 0x217DA4u);
    ctx->pc = 0x217DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217D9Cu;
    // 0x217da0: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217D9Cu, 0x217DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217DA4u;
label_217da4:
    // 0x217da4: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x217DA4u;
    {
        const bool branch_taken_0x217da4 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x217DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DA4u;
        // 0x217da8: 0x3c05464f  lui         $a1, 0x464F (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17999 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217da4) {
            ctx->pc = 0x217DBCu;
            goto label_217dbc;
        }
    }
    ctx->pc = 0x217DACu;
    // 0x217dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x217dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217db0: 0x34a55350  ori         $a1, $a1, 0x5350
    ctx->pc = 0x217db0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21328);
    // 0x217db4: 0xc1fe92e  jal         func_7FA4B8
    ctx->pc = 0x217DB4u;
    SET_GPR_U32(ctx, 31, 0x217DBCu);
    ctx->pc = 0x217DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217DB4u;
    // 0x217db8: 0x24061234  addiu       $a2, $zero, 0x1234 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4660));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA4B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA4B8u, 0x217DB4u, 0x217DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217DBCu;
label_217dbc:
    // 0x217dbc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217DBCu;
    {
        const bool branch_taken_0x217dbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x217DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DBCu;
        // 0x217dc0: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217dbc) {
            ctx->pc = 0x217DDCu;
            goto label_217ddc;
        }
    }
    ctx->pc = 0x217DC4u;
    // 0x217dc4: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x217DC4u;
    {
        const bool branch_taken_0x217dc4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217DC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DC4u;
        // 0x217dc8: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217dc4) {
            ctx->pc = 0x217DDCu;
            goto label_217ddc;
        }
    }
    ctx->pc = 0x217DCCu;
    // 0x217dcc: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x217DCCu;
    {
        const bool branch_taken_0x217dcc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x217DD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DCCu;
        // 0x217dd0: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217dcc) {
            ctx->pc = 0x217DDCu;
            goto label_217ddc;
        }
    }
    ctx->pc = 0x217DD4u;
    // 0x217dd4: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x217DD4u;
    {
        const bool branch_taken_0x217dd4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x217DD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DD4u;
        // 0x217dd8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217dd4) {
            ctx->pc = 0x217DE0u;
            goto label_217de0;
        }
    }
    ctx->pc = 0x217DDCu;
label_217ddc:
    // 0x217ddc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x217ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_217de0:
    // 0x217de0: 0x1040009f  beqz        $v0, . + 4 + (0x9F << 2)
    ctx->pc = 0x217DE0u;
    {
        const bool branch_taken_0x217de0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x217DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217DE0u;
        // 0x217de4: 0x9fa201b0  lwu         $v0, 0x1B0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217de0) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x217DE8u;
    // 0x217de8: 0x3c046172  lui         $a0, 0x6172
    ctx->pc = 0x217de8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)24946 << 16));
    // 0x217dec: 0x34846370  ori         $a0, $a0, 0x6370
    ctx->pc = 0x217decu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25456);
    // 0x217df0: 0x2415000a  addiu       $s5, $zero, 0xA
    ctx->pc = 0x217df0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x217df4: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x217df4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x217df8: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217df8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217dfc: 0xafb50020  sw          $s5, 0x20($sp)
    ctx->pc = 0x217dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 21));
    // 0x217e00: 0x441025  or          $v0, $v0, $a0
    ctx->pc = 0x217e00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217e04: 0x27a300a0  addiu       $v1, $sp, 0xA0
    ctx->pc = 0x217e04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x217e08: 0xffa20000  sd          $v0, 0x0($sp)
    ctx->pc = 0x217e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 2));
    // 0x217e0c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x217e0cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x217e10: 0x24140010  addiu       $s4, $zero, 0x10
    ctx->pc = 0x217e10u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x217e14: 0x3c100004  lui         $s0, 0x4
    ctx->pc = 0x217e14u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)4 << 16));
    // 0x217e18: 0xad030008  sw          $v1, 0x8($t0)
    ctx->pc = 0x217e18u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 3));
    // 0x217e1c: 0x36100010  ori         $s0, $s0, 0x10
    ctx->pc = 0x217e1cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)16);
    // 0x217e20: 0xad140010  sw          $s4, 0x10($t0)
    ctx->pc = 0x217e20u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 16), GPR_U32(ctx, 20));
    // 0x217e24: 0x2413000c  addiu       $s3, $zero, 0xC
    ctx->pc = 0x217e24u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x217e28: 0xac700020  sw          $s0, 0x20($v1)
    ctx->pc = 0x217e28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 32), GPR_U32(ctx, 16));
    // 0x217e2c: 0x27a500c8  addiu       $a1, $sp, 0xC8
    ctx->pc = 0x217e2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 200));
    // 0x217e30: 0xafb300a0  sw          $s3, 0xA0($sp)
    ctx->pc = 0x217e30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 19));
    // 0x217e34: 0x24120004  addiu       $s2, $zero, 0x4
    ctx->pc = 0x217e34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x217e38: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x217e38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x217e3c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x217e3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x217e40: 0x3c0f0010  lui         $t7, 0x10
    ctx->pc = 0x217e40u;
    SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)16 << 16));
    // 0x217e44: 0xac650008  sw          $a1, 0x8($v1)
    ctx->pc = 0x217e44u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 5));
    // 0x217e48: 0x35ef0018  ori         $t7, $t7, 0x18
    ctx->pc = 0x217e48u;
    SET_GPR_U64(ctx, 15, GPR_U64(ctx, 15) | (uint64_t)(uint16_t)24);
    // 0x217e4c: 0xac720010  sw          $s2, 0x10($v1)
    ctx->pc = 0x217e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 18));
    // 0x217e50: 0x3c116179  lui         $s1, 0x6179
    ctx->pc = 0x217e50u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)24953 << 16));
    // 0x217e54: 0x36316373  ori         $s1, $s1, 0x6373
    ctx->pc = 0x217e54u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)25459);
    // 0x217e58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217e58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217e5c: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217e5cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217e60: 0x240c0006  addiu       $t4, $zero, 0x6
    ctx->pc = 0x217e60u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x217e64: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x217e64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217e68: 0x3c176163  lui         $s7, 0x6163
    ctx->pc = 0x217e68u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24931 << 16));
    // 0x217e6c: 0x36f76373  ori         $s7, $s7, 0x6373
    ctx->pc = 0x217e6cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)25459);
    // 0x217e70: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x217e70u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x217e74: 0x8c8428c0  lw          $a0, 0x28C0($a0)
    ctx->pc = 0x217e74u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217e78: 0x3c0a6372  lui         $t2, 0x6372
    ctx->pc = 0x217e78u;
    SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)25458 << 16));
    // 0x217e7c: 0x354a6370  ori         $t2, $t2, 0x6370
    ctx->pc = 0x217e7cu;
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 10) | (uint64_t)(uint16_t)25456);
    // 0x217e80: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217e80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217e84: 0x27a600f0  addiu       $a2, $sp, 0xF0
    ctx->pc = 0x217e84u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x217e88: 0xafa400b8  sw          $a0, 0xB8($sp)
    ctx->pc = 0x217e88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 4));
    // 0x217e8c: 0x511825  or          $v1, $v0, $s1
    ctx->pc = 0x217e8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x217e90: 0xacaf0020  sw          $t7, 0x20($a1)
    ctx->pc = 0x217e90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 32), GPR_U32(ctx, 15));
    // 0x217e94: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x217e94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x217e98: 0xffa300d0  sd          $v1, 0xD0($sp)
    ctx->pc = 0x217e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 3));
    // 0x217e9c: 0x27a90048  addiu       $t1, $sp, 0x48
    ctx->pc = 0x217e9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x217ea0: 0xafac00c8  sw          $t4, 0xC8($sp)
    ctx->pc = 0x217ea0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 12));
    // 0x217ea4: 0x27a70118  addiu       $a3, $sp, 0x118
    ctx->pc = 0x217ea4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x217ea8: 0xacac0010  sw          $t4, 0x10($a1)
    ctx->pc = 0x217ea8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 16), GPR_U32(ctx, 12));
    // 0x217eac: 0x3c046379  lui         $a0, 0x6379
    ctx->pc = 0x217eacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25465 << 16));
    // 0x217eb0: 0x34846373  ori         $a0, $a0, 0x6373
    ctx->pc = 0x217eb0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)25459);
    // 0x217eb4: 0xffa200e0  sd          $v0, 0xE0($sp)
    ctx->pc = 0x217eb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 224), GPR_U64(ctx, 2));
    // 0x217eb8: 0x3c1e6772  lui         $fp, 0x6772
    ctx->pc = 0x217eb8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)26482 << 16));
    // 0x217ebc: 0x37de6370  ori         $fp, $fp, 0x6370
    ctx->pc = 0x217ebcu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 30) | (uint64_t)(uint16_t)25456);
    // 0x217ec0: 0x9fa201b0  lwu         $v0, 0x1B0($sp)
    ctx->pc = 0x217ec0u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217ec4: 0x27ab0140  addiu       $t3, $sp, 0x140
    ctx->pc = 0x217ec4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
    // 0x217ec8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217ec8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217ecc: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217eccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217ed0: 0x27b60070  addiu       $s6, $sp, 0x70
    ctx->pc = 0x217ed0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x217ed4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217ed4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217ed8: 0xafa00068  sw          $zero, 0x68($sp)
    ctx->pc = 0x217ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 0));
    // 0x217edc: 0x4a1025  or          $v0, $v0, $t2
    ctx->pc = 0x217edcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 10));
    // 0x217ee0: 0xafb50048  sw          $s5, 0x48($sp)
    ctx->pc = 0x217ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 21));
    // 0x217ee4: 0xffa20008  sd          $v0, 0x8($sp)
    ctx->pc = 0x217ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 8), GPR_U64(ctx, 2));
    // 0x217ee8: 0x27ae0168  addiu       $t6, $sp, 0x168
    ctx->pc = 0x217ee8u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 360));
    // 0x217eec: 0xad260008  sw          $a2, 0x8($t1)
    ctx->pc = 0x217eecu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 8), GPR_U32(ctx, 6));
    // 0x217ef0: 0x27b80190  addiu       $t8, $sp, 0x190
    ctx->pc = 0x217ef0u;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 29), 400));
    // 0x217ef4: 0xad340010  sw          $s4, 0x10($t1)
    ctx->pc = 0x217ef4u;
    WRITE32(ADD32(GPR_U32(ctx, 9), 16), GPR_U32(ctx, 20));
    // 0x217ef8: 0x24190002  addiu       $t9, $zero, 0x2
    ctx->pc = 0x217ef8u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x217efc: 0xacd00020  sw          $s0, 0x20($a2)
    ctx->pc = 0x217efcu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 16));
    // 0x217f00: 0x3c0dffff  lui         $t5, 0xFFFF
    ctx->pc = 0x217f00u;
    SET_GPR_S32(ctx, 13, (int32_t)((uint32_t)65535 << 16));
    // 0x217f04: 0xafb300f0  sw          $s3, 0xF0($sp)
    ctx->pc = 0x217f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 19));
    // 0x217f08: 0x35adffff  ori         $t5, $t5, 0xFFFF
    ctx->pc = 0x217f08u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)65535);
    // 0x217f0c: 0xacc70008  sw          $a3, 0x8($a2)
    ctx->pc = 0x217f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 7));
    // 0x217f10: 0x300282d  daddu       $a1, $t8, $zero
    ctx->pc = 0x217f10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 24) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f14: 0xacd20010  sw          $s2, 0x10($a2)
    ctx->pc = 0x217f14u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 18));
    // 0x217f18: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x217f18u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f1c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x217f1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f20: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x217f20u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f24: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x217f24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x217f28: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x217f28u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217f2c: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x217f2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217f30: 0xafa30108  sw          $v1, 0x108($sp)
    ctx->pc = 0x217f30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 3));
    // 0x217f34: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217f34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217f38: 0xacef0020  sw          $t7, 0x20($a3)
    ctx->pc = 0x217f38u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 15));
    // 0x217f3c: 0x442025  or          $a0, $v0, $a0
    ctx->pc = 0x217f3cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) | GPR_U64(ctx, 4));
    // 0x217f40: 0xafac0118  sw          $t4, 0x118($sp)
    ctx->pc = 0x217f40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 12));
    // 0x217f44: 0xffa40120  sd          $a0, 0x120($sp)
    ctx->pc = 0x217f44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 4));
    // 0x217f48: 0x571025  or          $v0, $v0, $s7
    ctx->pc = 0x217f48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 23));
    // 0x217f4c: 0xacec0010  sw          $t4, 0x10($a3)
    ctx->pc = 0x217f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 12));
    // 0x217f50: 0xffa20130  sd          $v0, 0x130($sp)
    ctx->pc = 0x217f50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 304), GPR_U64(ctx, 2));
    // 0x217f54: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x217f54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217f58: 0x9fa201b0  lwu         $v0, 0x1B0($sp)
    ctx->pc = 0x217f58u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217f5c: 0xafb50070  sw          $s5, 0x70($sp)
    ctx->pc = 0x217f5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 21));
    // 0x217f60: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217f60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217f64: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x217f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x217f68: 0x5e1025  or          $v0, $v0, $fp
    ctx->pc = 0x217f68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 30));
    // 0x217f6c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x217f6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x217f70: 0xe42028c0  swc1        $f0, 0x28C0($at)
    ctx->pc = 0x217f70u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x9128C0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9128C0u, _value); } while (0); }
    // 0x217f74: 0xffa20010  sd          $v0, 0x10($sp)
    ctx->pc = 0x217f74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 2));
    // 0x217f78: 0xaed40010  sw          $s4, 0x10($s6)
    ctx->pc = 0x217f78u;
    WRITE32(ADD32(GPR_U32(ctx, 22), 16), GPR_U32(ctx, 20));
    // 0x217f7c: 0xaecb0008  sw          $t3, 0x8($s6)
    ctx->pc = 0x217f7cu;
    WRITE32(ADD32(GPR_U32(ctx, 22), 8), GPR_U32(ctx, 11));
    // 0x217f80: 0xad700020  sw          $s0, 0x20($t3)
    ctx->pc = 0x217f80u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 16));
    // 0x217f84: 0xafb30140  sw          $s3, 0x140($sp)
    ctx->pc = 0x217f84u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 19));
    // 0x217f88: 0xad720010  sw          $s2, 0x10($t3)
    ctx->pc = 0x217f88u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 18));
    // 0x217f8c: 0xad6e0008  sw          $t6, 0x8($t3)
    ctx->pc = 0x217f8cu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 8), GPR_U32(ctx, 14));
    // 0x217f90: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x217f90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x217f94: 0x8c847b80  lw          $a0, 0x7B80($a0)
    ctx->pc = 0x217f94u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x907B80u));
    // 0x217f98: 0x8fa201b0  lw          $v0, 0x1B0($sp)
    ctx->pc = 0x217f98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217f9c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x217f9cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x217fa0: 0x8c6328c0  lw          $v1, 0x28C0($v1)
    ctx->pc = 0x217fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128C0u));
    // 0x217fa4: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x217fa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x217fa8: 0xafa30158  sw          $v1, 0x158($sp)
    ctx->pc = 0x217fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 3));
    // 0x217fac: 0x518825  or          $s1, $v0, $s1
    ctx->pc = 0x217facu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) | GPR_U64(ctx, 17));
    // 0x217fb0: 0xadcf0020  sw          $t7, 0x20($t6)
    ctx->pc = 0x217fb0u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 32), GPR_U32(ctx, 15));
    // 0x217fb4: 0x3c03706d  lui         $v1, 0x706D
    ctx->pc = 0x217fb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28781 << 16));
    // 0x217fb8: 0x34636773  ori         $v1, $v1, 0x6773
    ctx->pc = 0x217fb8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)26483);
    // 0x217fbc: 0xafac0168  sw          $t4, 0x168($sp)
    ctx->pc = 0x217fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 360), GPR_U32(ctx, 12));
    // 0x217fc0: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x217fc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x217fc4: 0xffb10170  sd          $s1, 0x170($sp)
    ctx->pc = 0x217fc4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 368), GPR_U64(ctx, 17));
    // 0x217fc8: 0xadcc0010  sw          $t4, 0x10($t6)
    ctx->pc = 0x217fc8u;
    WRITE32(ADD32(GPR_U32(ctx, 14), 16), GPR_U32(ctx, 12));
    // 0x217fcc: 0xffa20180  sd          $v0, 0x180($sp)
    ctx->pc = 0x217fccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 384), GPR_U64(ctx, 2));
    // 0x217fd0: 0x8fa301b0  lw          $v1, 0x1B0($sp)
    ctx->pc = 0x217fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x217fd4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x217fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x217fd8: 0xffa20018  sd          $v0, 0x18($sp)
    ctx->pc = 0x217fd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 2));
    // 0x217fdc: 0xafa30190  sw          $v1, 0x190($sp)
    ctx->pc = 0x217fdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 400), GPR_U32(ctx, 3));
    // 0x217fe0: 0xafa00198  sw          $zero, 0x198($sp)
    ctx->pc = 0x217fe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 408), GPR_U32(ctx, 0));
    // 0x217fe4: 0xaf190004  sw          $t9, 0x4($t8)
    ctx->pc = 0x217fe4u;
    WRITE32(ADD32(GPR_U32(ctx, 24), 4), GPR_U32(ctx, 25));
    // 0x217fe8: 0xafad019c  sw          $t5, 0x19C($sp)
    ctx->pc = 0x217fe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 412), GPR_U32(ctx, 13));
    // 0x217fec: 0xafb901a0  sw          $t9, 0x1A0($sp)
    ctx->pc = 0x217fecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 416), GPR_U32(ctx, 25));
    // 0x217ff0: 0xc1fea7e  jal         func_7FA9F8
    ctx->pc = 0x217FF0u;
    SET_GPR_U32(ctx, 31, 0x217FF8u);
    ctx->pc = 0x217FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x217FF0u;
    // 0x217ff4: 0xafa001a4  sw          $zero, 0x1A4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 420), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA9F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA9F8u, 0x217FF0u, 0x217FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x217FF8u;
label_217ff8:
    // 0x217ff8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x217ff8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x217ffc: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x217FFCu;
    {
        const bool branch_taken_0x217ffc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x218000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x217FFCu;
        // 0x218000: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x217ffc) {
            ctx->pc = 0x21801Cu;
            goto label_21801c;
        }
    }
    ctx->pc = 0x218004u;
    // 0x218004: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x218004u;
    {
        const bool branch_taken_0x218004 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218004u;
        // 0x218008: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218004) {
            ctx->pc = 0x21801Cu;
            goto label_21801c;
        }
    }
    ctx->pc = 0x21800Cu;
    // 0x21800c: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x21800Cu;
    {
        const bool branch_taken_0x21800c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x218010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21800Cu;
        // 0x218010: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x21800c) {
            ctx->pc = 0x21801Cu;
            goto label_21801c;
        }
    }
    ctx->pc = 0x218014u;
    // 0x218014: 0x16020002  bne         $s0, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x218014u;
    {
        const bool branch_taken_0x218014 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x218018u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218014u;
        // 0x218018: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218014) {
            ctx->pc = 0x218020u;
            goto label_218020;
        }
    }
    ctx->pc = 0x21801Cu;
label_21801c:
    // 0x21801c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x21801cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_218020:
    // 0x218020: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x218020u;
    {
        const bool branch_taken_0x218020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x218024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x218020u;
        // 0x218024: 0xdfa301b8  ld          $v1, 0x1B8($sp) (Delay Slot)
        SET_GPR_U64(ctx, 3, READ64(ADD32(GPR_U32(ctx, 29), 440)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x218020) {
            ctx->pc = 0x218060u;
            goto label_218060;
        }
    }
    ctx->pc = 0x218028u;
    // 0x218028: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x218028u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x21802c: 0x9483e  dsrl32      $t1, $t1, 0
    ctx->pc = 0x21802cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) >> (32 + 0));
    // 0x218030: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x218030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x218034: 0x8fa701b0  lw          $a3, 0x1B0($sp)
    ctx->pc = 0x218034u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x218038: 0x694824  and         $t1, $v1, $t1
    ctx->pc = 0x218038u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 3) & GPR_U64(ctx, 9));
    // 0x21803c: 0x8fa601c4  lw          $a2, 0x1C4($sp)
    ctx->pc = 0x21803cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x218040: 0x8faa01c0  lw          $t2, 0x1C0($sp)
    ctx->pc = 0x218040u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x218044: 0x24a5aec8  addiu       $a1, $a1, -0x5138
    ctx->pc = 0x218044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294946504));
    // 0x218048: 0x3403f  dsra32      $t0, $v1, 0
    ctx->pc = 0x218048u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 3) >> (32 + 0));
    // 0x21804c: 0x9483c  dsll32      $t1, $t1, 0
    ctx->pc = 0x21804cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << (32 + 0));
    // 0x218050: 0x9483f  dsra32      $t1, $t1, 0
    ctx->pc = 0x218050u;
    SET_GPR_S64(ctx, 9, GPR_S64(ctx, 9) >> (32 + 0));
    // 0x218054: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x218054u;
    SET_GPR_U32(ctx, 31, 0x21805Cu);
    ctx->pc = 0x218058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x218054u;
    // 0x218058: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x218054u, 0x21805Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21805Cu;
label_21805c:
    // 0x21805c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x21805cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_218060:
    // 0x218060: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x218060u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x218064: 0x7bb10250  lq          $s1, 0x250($sp)
    ctx->pc = 0x218064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x218068: 0x7bb00260  lq          $s0, 0x260($sp)
    ctx->pc = 0x218068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 608)));
    // 0x21806c: 0x7bb20240  lq          $s2, 0x240($sp)
    ctx->pc = 0x21806cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x218070: 0x7bb30230  lq          $s3, 0x230($sp)
    ctx->pc = 0x218070u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x218074: 0x7bb40220  lq          $s4, 0x220($sp)
    ctx->pc = 0x218074u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x218078: 0x7bb50210  lq          $s5, 0x210($sp)
    ctx->pc = 0x218078u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x21807c: 0x7bb60200  lq          $s6, 0x200($sp)
    ctx->pc = 0x21807cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x218080: 0x7bb701f0  lq          $s7, 0x1F0($sp)
    ctx->pc = 0x218080u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x218084: 0x7bbe01e0  lq          $fp, 0x1E0($sp)
    ctx->pc = 0x218084u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 480)));
    // 0x218088: 0xdfbf01d0  ld          $ra, 0x1D0($sp)
    ctx->pc = 0x218088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x21808c: 0x3e00008  jr          $ra
    ctx->pc = 0x21808Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x218090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21808Cu;
        // 0x218090: 0x27bd0270  addiu       $sp, $sp, 0x270 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 624));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21808Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x218094u;
}
