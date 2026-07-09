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

// Function: FUN_0019cba0
// Address: 0x19cba0 - 0x19ce18
void FUN_0019cba0_0x19cba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019cba0_0x19cba0");
#endif

    switch (ctx->pc) {
        case 0x19cbd4u: goto label_19cbd4;
        case 0x19cbf0u: goto label_19cbf0;
        case 0x19cc04u: goto label_19cc04;
        case 0x19cc1cu: goto label_19cc1c;
        case 0x19cc30u: goto label_19cc30;
        case 0x19cc38u: goto label_19cc38;
        case 0x19cc48u: goto label_19cc48;
        case 0x19cc80u: goto label_19cc80;
        case 0x19cca8u: goto label_19cca8;
        case 0x19ccd4u: goto label_19ccd4;
        case 0x19cd2cu: goto label_19cd2c;
        case 0x19cd48u: goto label_19cd48;
        case 0x19cd50u: goto label_19cd50;
        case 0x19cd78u: goto label_19cd78;
        case 0x19cdd0u: goto label_19cdd0;
        case 0x19cddcu: goto label_19cddc;
        case 0x19cde4u: goto label_19cde4;
        default: break;
    }

    ctx->pc = 0x19cba0u;

    // 0x19cba0: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x19cba0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x19cba4: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x19cba4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x19cba8: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x19cba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x19cbac: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x19cbacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
    // 0x19cbb0: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x19cbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
    // 0x19cbb4: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x19cbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
    // 0x19cbb8: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x19cbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x19cbbc: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x19cbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x19cbc0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x19cbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x19cbc4: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x19cbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x19cbc8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x19cbc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x19cbcc: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x19CBCCu;
    SET_GPR_U32(ctx, 31, 0x19CBD4u);
    ctx->pc = 0x19CBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBCCu;
    // 0x19cbd0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x19CBCCu, 0x19CBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBD4u;
label_19cbd4:
    // 0x19cbd4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x19cbd4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x19cbd8: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x19cbd8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cbdc: 0x2610ae90  addiu       $s0, $s0, -0x5170
    ctx->pc = 0x19cbdcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294946448));
    // 0x19cbe0: 0x162080  sll         $a0, $s6, 2
    ctx->pc = 0x19cbe0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 22), 2));
    // 0x19cbe4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19cbe4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cbe8: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x19CBE8u;
    SET_GPR_U32(ctx, 31, 0x19CBF0u);
    ctx->pc = 0x19CBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBE8u;
    // 0x19cbec: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x19CBE8u, 0x19CBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CBF0u;
label_19cbf0:
    // 0x19cbf0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19cbf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cbf4: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x19cbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cbf8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x19cbf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cbfc: 0xc19b6ee  jal         func_66DBB8
    ctx->pc = 0x19CBFCu;
    SET_GPR_U32(ctx, 31, 0x19CC04u);
    ctx->pc = 0x19CC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CBFCu;
    // 0x19cc00: 0x40b82d  daddu       $s7, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DBB8u, 0x19CBFCu, 0x19CC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC04u;
label_19cc04:
    // 0x19cc04: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19cc04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19cc08: 0x40f02d  daddu       $fp, $v0, $zero
    ctx->pc = 0x19cc08u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc0c: 0x24a58408  addiu       $a1, $a1, -0x7BF8
    ctx->pc = 0x19cc0cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935560));
    // 0x19cc10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19cc10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19CC14u;
    SET_GPR_U32(ctx, 31, 0x19CC1Cu);
    ctx->pc = 0x19CC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC14u;
    // 0x19cc18: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19CC14u, 0x19CC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC1Cu;
label_19cc1c:
    // 0x19cc1c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cc1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc20: 0x1600006c  bnez        $s0, . + 4 + (0x6C << 2)
    ctx->pc = 0x19CC20u;
    {
        const bool branch_taken_0x19cc20 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC20u;
        // 0x19cc24: 0x216102b  sltu        $v0, $s0, $s6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cc20) {
            ctx->pc = 0x19CDD4u;
            goto label_19cdd4;
        }
    }
    ctx->pc = 0x19CC28u;
    // 0x19cc28: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x19CC28u;
    {
        const bool branch_taken_0x19cc28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC28u;
        // 0x19cc2c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cc28) {
            ctx->pc = 0x19CD10u;
            goto label_19cd10;
        }
    }
    ctx->pc = 0x19CC30u;
label_19cc30:
    // 0x19cc30: 0xc194700  jal         func_651C00
    ctx->pc = 0x19CC30u;
    SET_GPR_U32(ctx, 31, 0x19CC38u);
    ctx->pc = 0x19CC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC30u;
    // 0x19cc34: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x19CC30u, 0x19CC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC38u;
label_19cc38:
    // 0x19cc38: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19cc38u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc3c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x19cc3cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc40: 0xc06a0d8  jal         func_1A8360
    ctx->pc = 0x19CC40u;
    SET_GPR_U32(ctx, 31, 0x19CC48u);
    ctx->pc = 0x19CC44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC40u;
    // 0x19cc44: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A8360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A8360u, 0x19CC40u, 0x19CC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC48u;
label_19cc48:
    // 0x19cc48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cc48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc4c: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x19CC4Cu;
    {
        const bool branch_taken_0x19cc4c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC4Cu;
        // 0x19cc50: 0x93b40000  lbu         $s4, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 20, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cc4c) {
            ctx->pc = 0x19CD30u;
            goto label_19cd30;
        }
    }
    ctx->pc = 0x19CC54u;
    // 0x19cc54: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19cc54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cc58: 0x16820027  bne         $s4, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x19CC58u;
    {
        const bool branch_taken_0x19cc58 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC58u;
        // 0x19cc5c: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cc58) {
            ctx->pc = 0x19CCF8u;
            goto label_19ccf8;
        }
    }
    ctx->pc = 0x19CC60u;
    // 0x19cc60: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x19cc60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x19cc64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19cc64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc68: 0x24458430  addiu       $a1, $v0, -0x7BD0
    ctx->pc = 0x19cc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935600));
    // 0x19cc6c: 0x27a60002  addiu       $a2, $sp, 0x2
    ctx->pc = 0x19cc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 2));
    // 0x19cc70: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x19cc70u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cc74: 0x240482d  daddu       $t1, $s2, $zero
    ctx->pc = 0x19cc74u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19CC78u;
    SET_GPR_U32(ctx, 31, 0x19CC80u);
    ctx->pc = 0x19CC7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CC78u;
    // 0x19cc7c: 0x240502d  daddu       $t2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19CC78u, 0x19CC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CC80u;
label_19cc80:
    // 0x19cc80: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cc80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc84: 0x1600002a  bnez        $s0, . + 4 + (0x2A << 2)
    ctx->pc = 0x19CC84u;
    {
        const bool branch_taken_0x19cc84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC84u;
        // 0x19cc88: 0x97a20002  lhu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cc84) {
            ctx->pc = 0x19CD30u;
            goto label_19cd30;
        }
    }
    ctx->pc = 0x19CC8Cu;
    // 0x19cc8c: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x19CC8Cu;
    {
        const bool branch_taken_0x19cc8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CC90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CC8Cu;
        // 0x19cc90: 0x3d38821  addu        $s1, $fp, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cc8c) {
            ctx->pc = 0x19CCF8u;
            goto label_19ccf8;
        }
    }
    ctx->pc = 0x19CC94u;
    // 0x19cc94: 0x3c055246  lui         $a1, 0x5246
    ctx->pc = 0x19cc94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21062 << 16));
    // 0x19cc98: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x19cc98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cc9c: 0x34a54643  ori         $a1, $a1, 0x4643
    ctx->pc = 0x19cc9cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17987);
    // 0x19cca0: 0xc06a0f0  jal         func_1A83C0
    ctx->pc = 0x19CCA0u;
    SET_GPR_U32(ctx, 31, 0x19CCA8u);
    ctx->pc = 0x19CCA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CCA0u;
    // 0x19cca4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A83C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A83C0u, 0x19CCA0u, 0x19CCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CCA8u;
label_19cca8:
    // 0x19cca8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ccac: 0x56000049  bnel        $s0, $zero, . + 4 + (0x49 << 2)
    ctx->pc = 0x19CCACu;
    {
        const bool branch_taken_0x19ccac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19ccac) {
            ctx->pc = 0x19CCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19CCACu;
            // 0x19ccb0: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19CDD4u;
            goto label_19cdd4;
        }
    }
    ctx->pc = 0x19CCB4u;
    // 0x19ccb4: 0x92310000  lbu         $s1, 0x0($s1)
    ctx->pc = 0x19ccb4u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19ccb8: 0x1634000f  bne         $s1, $s4, . + 4 + (0xF << 2)
    ctx->pc = 0x19CCB8u;
    {
        const bool branch_taken_0x19ccb8 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 20));
        ctx->pc = 0x19CCBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CCB8u;
        // 0x19ccbc: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ccb8) {
            ctx->pc = 0x19CCF8u;
            goto label_19ccf8;
        }
    }
    ctx->pc = 0x19CCC0u;
    // 0x19ccc0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19ccc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ccc4: 0x24458398  addiu       $a1, $v0, -0x7C68
    ctx->pc = 0x19ccc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935448));
    // 0x19ccc8: 0x27a60004  addiu       $a2, $sp, 0x4
    ctx->pc = 0x19ccc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x19cccc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19CCCCu;
    SET_GPR_U32(ctx, 31, 0x19CCD4u);
    ctx->pc = 0x19CCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CCCCu;
    // 0x19ccd0: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19CCCCu, 0x19CCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CCD4u;
label_19ccd4:
    // 0x19ccd4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19ccd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ccd8: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19CCD8u;
    {
        const bool branch_taken_0x19ccd8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CCD8u;
        // 0x19ccdc: 0x93a20004  lbu         $v0, 0x4($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ccd8) {
            ctx->pc = 0x19CD30u;
            goto label_19cd30;
        }
    }
    ctx->pc = 0x19CCE0u;
    // 0x19cce0: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CCE0u;
    {
        const bool branch_taken_0x19cce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x19CCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CCE0u;
        // 0x19cce4: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cce0) {
            ctx->pc = 0x19CCF8u;
            goto label_19ccf8;
        }
    }
    ctx->pc = 0x19CCE8u;
    // 0x19cce8: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x19cce8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x19ccec: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x19ccecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x19ccf0: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x19ccf0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19ccf4: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x19ccf4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_19ccf8:
    // 0x19ccf8: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19CCF8u;
    {
        const bool branch_taken_0x19ccf8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CCF8u;
        // 0x19ccfc: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ccf8) {
            ctx->pc = 0x19CD30u;
            goto label_19cd30;
        }
    }
    ctx->pc = 0x19CD00u;
    // 0x19cd00: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x19cd00u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19cd04: 0x276182b  sltu        $v1, $s3, $s6
    ctx->pc = 0x19cd04u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x19cd08: 0x1460ffc9  bnez        $v1, . + 4 + (-0x37 << 2)
    ctx->pc = 0x19CD08u;
    {
        const bool branch_taken_0x19cd08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cd08) {
            ctx->pc = 0x19CC30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19cc30;
        }
    }
    ctx->pc = 0x19CD10u;
label_19cd10:
    // 0x19cd10: 0x56000030  bnel        $s0, $zero, . + 4 + (0x30 << 2)
    ctx->pc = 0x19CD10u;
    {
        const bool branch_taken_0x19cd10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cd10) {
            ctx->pc = 0x19CD14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19CD10u;
            // 0x19cd14: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19CDD4u;
            goto label_19cdd4;
        }
    }
    ctx->pc = 0x19CD18u;
    // 0x19cd18: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CD18u;
    {
        const bool branch_taken_0x19cd18 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD18u;
        // 0x19cd1c: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cd18) {
            ctx->pc = 0x19CD30u;
            goto label_19cd30;
        }
    }
    ctx->pc = 0x19CD20u;
    // 0x19cd20: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x19cd20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd24: 0xc191b00  jal         func_646C00
    ctx->pc = 0x19CD24u;
    SET_GPR_U32(ctx, 31, 0x19CD2Cu);
    ctx->pc = 0x19CD28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD24u;
    // 0x19cd28: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x646C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x646C00u, 0x19CD24u, 0x19CD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD2Cu;
label_19cd2c:
    // 0x19cd2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cd2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19cd30:
    // 0x19cd30: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x19CD30u;
    {
        const bool branch_taken_0x19cd30 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CD34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD30u;
        // 0x19cd34: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cd30) {
            ctx->pc = 0x19CDD4u;
            goto label_19cdd4;
        }
    }
    ctx->pc = 0x19CD38u;
    // 0x19cd38: 0x216102b  sltu        $v0, $s0, $s6
    ctx->pc = 0x19cd38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x19cd3c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x19CD3Cu;
    {
        const bool branch_taken_0x19cd3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD3Cu;
        // 0x19cd40: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cd3c) {
            ctx->pc = 0x19CDB4u;
            goto label_19cdb4;
        }
    }
    ctx->pc = 0x19CD44u;
    // 0x19cd44: 0x3c140012  lui         $s4, 0x12
    ctx->pc = 0x19cd44u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)18 << 16));
label_19cd48:
    // 0x19cd48: 0xc194700  jal         func_651C00
    ctx->pc = 0x19CD48u;
    SET_GPR_U32(ctx, 31, 0x19CD50u);
    ctx->pc = 0x19CD4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD48u;
    // 0x19cd4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x19CD48u, 0x19CD50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD50u;
label_19cd50:
    // 0x19cd50: 0x3d31821  addu        $v1, $fp, $s3
    ctx->pc = 0x19cd50u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 30), GPR_U32(ctx, 19)));
    // 0x19cd54: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x19cd54u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd58: 0x90710000  lbu         $s1, 0x0($v1)
    ctx->pc = 0x19cd58u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19cd5c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19cd5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19cd60: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19CD60u;
    {
        const bool branch_taken_0x19cd60 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x19CD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD60u;
        // 0x19cd64: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cd60) {
            ctx->pc = 0x19CD9Cu;
            goto label_19cd9c;
        }
    }
    ctx->pc = 0x19CD68u;
    // 0x19cd68: 0x268583d0  addiu       $a1, $s4, -0x7C30
    ctx->pc = 0x19cd68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294935504));
    // 0x19cd6c: 0x27a60005  addiu       $a2, $sp, 0x5
    ctx->pc = 0x19cd6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 5));
    // 0x19cd70: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19CD70u;
    SET_GPR_U32(ctx, 31, 0x19CD78u);
    ctx->pc = 0x19CD74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CD70u;
    // 0x19cd74: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19CD70u, 0x19CD78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CD78u;
label_19cd78:
    // 0x19cd78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cd78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cd7c: 0x16000015  bnez        $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19CD7Cu;
    {
        const bool branch_taken_0x19cd7c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD7Cu;
        // 0x19cd80: 0x93a20005  lbu         $v0, 0x5($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cd7c) {
            ctx->pc = 0x19CDD4u;
            goto label_19cdd4;
        }
    }
    ctx->pc = 0x19CD84u;
    // 0x19cd84: 0x14510005  bne         $v0, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CD84u;
    {
        const bool branch_taken_0x19cd84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x19CD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD84u;
        // 0x19cd88: 0x151080  sll         $v0, $s5, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cd84) {
            ctx->pc = 0x19CD9Cu;
            goto label_19cd9c;
        }
    }
    ctx->pc = 0x19CD8Cu;
    // 0x19cd8c: 0x26a30001  addiu       $v1, $s5, 0x1
    ctx->pc = 0x19cd8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x19cd90: 0x571021  addu        $v0, $v0, $s7
    ctx->pc = 0x19cd90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x19cd94: 0x3075ffff  andi        $s5, $v1, 0xFFFF
    ctx->pc = 0x19cd94u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19cd98: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x19cd98u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_19cd9c:
    // 0x19cd9c: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x19CD9Cu;
    {
        const bool branch_taken_0x19cd9c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x19CDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CD9Cu;
        // 0x19cda0: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cd9c) {
            ctx->pc = 0x19CDD4u;
            goto label_19cdd4;
        }
    }
    ctx->pc = 0x19CDA4u;
    // 0x19cda4: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x19cda4u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x19cda8: 0x276182b  sltu        $v1, $s3, $s6
    ctx->pc = 0x19cda8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x19cdac: 0x1460ffe6  bnez        $v1, . + 4 + (-0x1A << 2)
    ctx->pc = 0x19CDACu;
    {
        const bool branch_taken_0x19cdac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cdac) {
            ctx->pc = 0x19CD48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19cd48;
        }
    }
    ctx->pc = 0x19CDB4u;
label_19cdb4:
    // 0x19cdb4: 0x16000007  bnez        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x19CDB4u;
    {
        const bool branch_taken_0x19cdb4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x19cdb4) {
            ctx->pc = 0x19CDD4u;
            goto label_19cdd4;
        }
    }
    ctx->pc = 0x19CDBCu;
    // 0x19cdbc: 0x12a00005  beqz        $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x19CDBCu;
    {
        const bool branch_taken_0x19cdbc = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x19CDC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CDBCu;
        // 0x19cdc0: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19cdbc) {
            ctx->pc = 0x19CDD4u;
            goto label_19cdd4;
        }
    }
    ctx->pc = 0x19CDC4u;
    // 0x19cdc4: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x19cdc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cdc8: 0xc191b00  jal         func_646C00
    ctx->pc = 0x19CDC8u;
    SET_GPR_U32(ctx, 31, 0x19CDD0u);
    ctx->pc = 0x19CDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CDC8u;
    // 0x19cdcc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x646C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x646C00u, 0x19CDC8u, 0x19CDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDD0u;
label_19cdd0:
    // 0x19cdd0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x19cdd0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_19cdd4:
    // 0x19cdd4: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x19CDD4u;
    SET_GPR_U32(ctx, 31, 0x19CDDCu);
    ctx->pc = 0x19CDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CDD4u;
    // 0x19cdd8: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x19CDD4u, 0x19CDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDDCu;
label_19cddc:
    // 0x19cddc: 0xc19b700  jal         func_66DC00
    ctx->pc = 0x19CDDCu;
    SET_GPR_U32(ctx, 31, 0x19CDE4u);
    ctx->pc = 0x19CDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19CDDCu;
    // 0x19cde0: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC00u, 0x19CDDCu, 0x19CDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19CDE4u;
label_19cde4:
    // 0x19cde4: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x19cde4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19cde8: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x19cde8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x19cdec: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x19cdecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x19cdf0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x19cdf0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x19cdf4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x19cdf4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x19cdf8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x19cdf8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x19cdfc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x19cdfcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19ce00: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x19ce00u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19ce04: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x19ce04u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19ce08: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x19ce08u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x19ce0c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x19ce0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19ce10: 0x3e00008  jr          $ra
    ctx->pc = 0x19CE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19CE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19CE10u;
        // 0x19ce14: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19CE10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19CE18u;
}
