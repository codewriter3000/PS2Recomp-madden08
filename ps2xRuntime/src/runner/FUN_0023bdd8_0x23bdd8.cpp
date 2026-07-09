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

// Function: FUN_0023bdd8
// Address: 0x23bdd8 - 0x23bf10
void FUN_0023bdd8_0x23bdd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023bdd8_0x23bdd8");
#endif

    switch (ctx->pc) {
        case 0x23be40u: goto label_23be40;
        case 0x23be50u: goto label_23be50;
        case 0x23be78u: goto label_23be78;
        case 0x23be88u: goto label_23be88;
        case 0x23bea4u: goto label_23bea4;
        case 0x23bebcu: goto label_23bebc;
        case 0x23bedcu: goto label_23bedc;
        default: break;
    }

    ctx->pc = 0x23bdd8u;

    // 0x23bdd8: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x23bdd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x23bddc: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x23bddcu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x23bde0: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x23bde0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x23bde4: 0x42403  sra         $a0, $a0, 16
    ctx->pc = 0x23bde4u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    // 0x23bde8: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x23bde8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x23bdec: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23bdecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bdf0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x23bdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x23bdf4: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x23bdf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bdf8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x23bdf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x23bdfc: 0x120982d  daddu       $s3, $t1, $zero
    ctx->pc = 0x23bdfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be00: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x23be00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x23be04: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x23be04u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be08: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x23be08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x23be0c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x23be0cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be10: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x23be10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x23be14: 0x140b82d  daddu       $s7, $t2, $zero
    ctx->pc = 0x23be14u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be18: 0x160f02d  daddu       $fp, $t3, $zero
    ctx->pc = 0x23be18u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be1c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x23be1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x23be20: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x23be20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x23be24: 0x3c0482d  daddu       $t1, $fp, $zero
    ctx->pc = 0x23be24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x23be28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x23be2c: 0x3a0502d  daddu       $t2, $sp, $zero
    ctx->pc = 0x23be2cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be30: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x23be30u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x23be34: 0x2e0402d  daddu       $t0, $s7, $zero
    ctx->pc = 0x23be34u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be38: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x23BE38u;
    SET_GPR_U32(ctx, 31, 0x23BE40u);
    ctx->pc = 0x23BE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE38u;
    // 0x23be3c: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x23BE38u, 0x23BE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE40u;
label_23be40:
    // 0x23be40: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x23be40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x23be44: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23be44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be48: 0xc1c1fb2  jal         func_707EC8
    ctx->pc = 0x23BE48u;
    SET_GPR_U32(ctx, 31, 0x23BE50u);
    ctx->pc = 0x23BE4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE48u;
    // 0x23be4c: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x707EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x707EC8u, 0x23BE48u, 0x23BE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE50u;
label_23be50:
    // 0x23be50: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x23be50u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be54: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23be54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x23be58: 0x14510014  bne         $v0, $s1, . + 4 + (0x14 << 2)
    ctx->pc = 0x23BE58u;
    {
        const bool branch_taken_0x23be58 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x23BE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BE58u;
        // 0x23be5c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23be58) {
            ctx->pc = 0x23BEACu;
            goto label_23beac;
        }
    }
    ctx->pc = 0x23BE60u;
    // 0x23be60: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x23be60u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x23be64: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x23be64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be68: 0x2610b628  addiu       $s0, $s0, -0x49D8
    ctx->pc = 0x23be68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294948392));
    // 0x23be6c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x23be6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be70: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x23BE70u;
    SET_GPR_U32(ctx, 31, 0x23BE78u);
    ctx->pc = 0x23BE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE70u;
    // 0x23be74: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x23BE70u, 0x23BE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE78u;
label_23be78:
    // 0x23be78: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x23be78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be7c: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x23be7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be80: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x23BE80u;
    SET_GPR_U32(ctx, 31, 0x23BE88u);
    ctx->pc = 0x23BE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE80u;
    // 0x23be84: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x23BE80u, 0x23BE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BE88u;
label_23be88:
    // 0x23be88: 0x3c080015  lui         $t0, 0x15
    ctx->pc = 0x23be88u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)21 << 16));
    // 0x23be8c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23be8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be90: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23be90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be94: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x23be94u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23be98: 0x2508ace0  addiu       $t0, $t0, -0x5320
    ctx->pc = 0x23be98u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294946016));
    // 0x23be9c: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x23BE9Cu;
    SET_GPR_U32(ctx, 31, 0x23BEA4u);
    ctx->pc = 0x23BEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BE9Cu;
    // 0x23bea0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x23BE9Cu, 0x23BEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BEA4u;
label_23bea4:
    // 0x23bea4: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23BEA4u;
    {
        const bool branch_taken_0x23bea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BEA4u;
        // 0x23bea8: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bea4) {
            ctx->pc = 0x23BEE0u;
            goto label_23bee0;
        }
    }
    ctx->pc = 0x23BEACu;
label_23beac:
    // 0x23beac: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x23BEACu;
    {
        const bool branch_taken_0x23beac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BEACu;
        // 0x23beb0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23beac) {
            ctx->pc = 0x23BEC4u;
            goto label_23bec4;
        }
    }
    ctx->pc = 0x23BEB4u;
    // 0x23beb4: 0xc1d2786  jal         func_749E18
    ctx->pc = 0x23BEB4u;
    SET_GPR_U32(ctx, 31, 0x23BEBCu);
    ctx->pc = 0x23BEB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BEB4u;
    // 0x23beb8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749E18u, 0x23BEB4u, 0x23BEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BEBCu;
label_23bebc:
    // 0x23bebc: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x23BEBCu;
    {
        const bool branch_taken_0x23bebc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BEBCu;
        // 0x23bec0: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bebc) {
            ctx->pc = 0x23BEE0u;
            goto label_23bee0;
        }
    }
    ctx->pc = 0x23BEC4u;
label_23bec4:
    // 0x23bec4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x23bec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bec8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23bec8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23becc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x23beccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bed0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x23bed0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bed4: 0xc1d2724  jal         func_749C90
    ctx->pc = 0x23BED4u;
    SET_GPR_U32(ctx, 31, 0x23BEDCu);
    ctx->pc = 0x23BED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BED4u;
    // 0x23bed8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749C90u, 0x23BED4u, 0x23BEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BEDCu;
label_23bedc:
    // 0x23bedc: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x23bedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_23bee0:
    // 0x23bee0: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x23bee0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x23bee4: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x23bee4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23bee8: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x23bee8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23beec: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x23beecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23bef0: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x23bef0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23bef4: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x23bef4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23bef8: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x23bef8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x23befc: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x23befcu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x23bf00: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x23bf00u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x23bf04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x23bf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23bf08: 0x3e00008  jr          $ra
    ctx->pc = 0x23BF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF08u;
        // 0x23bf0c: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23BF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23BF10u;
}
