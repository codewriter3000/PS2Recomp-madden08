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

// Function: sub_00268EB0
// Address: 0x268eb0 - 0x269160
void sub_00268EB0_0x268eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00268EB0_0x268eb0");
#endif

    switch (ctx->pc) {
        case 0x268f08u: goto label_268f08;
        case 0x268f2cu: goto label_268f2c;
        case 0x268f38u: goto label_268f38;
        case 0x268f70u: goto label_268f70;
        case 0x268f88u: goto label_268f88;
        case 0x268fb4u: goto label_268fb4;
        case 0x26906cu: goto label_26906c;
        case 0x2690b0u: goto label_2690b0;
        case 0x2690c8u: goto label_2690c8;
        case 0x2690d8u: goto label_2690d8;
        case 0x2690f4u: goto label_2690f4;
        case 0x269104u: goto label_269104;
        case 0x269114u: goto label_269114;
        case 0x269130u: goto label_269130;
        default: break;
    }

    ctx->pc = 0x268eb0u;

    // 0x268eb0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x268eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x268eb4: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x268eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268eb8: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x268eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x268ebc: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x268ebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x268ec0: 0x27b20024  addiu       $s2, $sp, 0x24
    ctx->pc = 0x268ec0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x268ec4: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x268ec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x268ec8: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x268ec8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x268ecc: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x268eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x268ed0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x268ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x268ed4: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x268ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x268ed8: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x268ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x268edc: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x268edcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x268ee0: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x268ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x268ee4: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x268ee4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x268ee8: 0xafa00024  sw          $zero, 0x24($sp)
    ctx->pc = 0x268ee8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 0));
    // 0x268eec: 0xafa00028  sw          $zero, 0x28($sp)
    ctx->pc = 0x268eecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
    // 0x268ef0: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x268ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x268ef4: 0x9043000d  lbu         $v1, 0xD($v0)
    ctx->pc = 0x268ef4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 13)));
    // 0x268ef8: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x268EF8u;
    {
        const bool branch_taken_0x268ef8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x268EFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268EF8u;
        // 0x268efc: 0x27b30020  addiu       $s3, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268ef8) {
            ctx->pc = 0x268F70u;
            goto label_268f70;
        }
    }
    ctx->pc = 0x268F00u;
    // 0x268f00: 0xc0ae062  jal         func_2B8188
    ctx->pc = 0x268F00u;
    SET_GPR_U32(ctx, 31, 0x268F08u);
    ctx->pc = 0x2B8188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8188u, 0x268F00u, 0x268F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268F08u;
label_268f08:
    // 0x268f08: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x268F08u;
    {
        const bool branch_taken_0x268f08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x268F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268F08u;
        // 0x268f0c: 0x8f82ee34  lw          $v0, -0x11CC($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268f08) {
            ctx->pc = 0x268F70u;
            goto label_268f70;
        }
    }
    ctx->pc = 0x268F10u;
    // 0x268f10: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x268f10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x268f14: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x268f14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268f18: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x268f18u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268f1c: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x268f1cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x268f20: 0x24a5b7b8  addiu       $a1, $a1, -0x4848
    ctx->pc = 0x268f20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948792));
    // 0x268f24: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268F24u;
    SET_GPR_U32(ctx, 31, 0x268F2Cu);
    ctx->pc = 0x268F28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F24u;
    // 0x268f28: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268F24u, 0x268F2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268F2Cu;
label_268f2c:
    // 0x268f2c: 0x27a5002c  addiu       $a1, $sp, 0x2C
    ctx->pc = 0x268f2cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    // 0x268f30: 0xc09a206  jal         func_268818
    ctx->pc = 0x268F30u;
    SET_GPR_U32(ctx, 31, 0x268F38u);
    ctx->pc = 0x268F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F30u;
    // 0x268f34: 0x27a40028  addiu       $a0, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268818u, 0x268F30u, 0x268F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268F38u;
label_268f38:
    // 0x268f38: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x268f38u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x268f3c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x268f3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x268f40: 0x8fa70024  lw          $a3, 0x24($sp)
    ctx->pc = 0x268f40u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x268f44: 0x24a5b800  addiu       $a1, $a1, -0x4800
    ctx->pc = 0x268f44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948864));
    // 0x268f48: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x268f48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x268f4c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268f4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268f50: 0x8fa3002c  lw          $v1, 0x2C($sp)
    ctx->pc = 0x268f50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x268f54: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x268f54u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x268f58: 0x8f89ee34  lw          $t1, -0x11CC($gp)
    ctx->pc = 0x268f58u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268f5c: 0xe33821  addu        $a3, $a3, $v1
    ctx->pc = 0x268f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x268f60: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x268f60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
    // 0x268f64: 0xafa70024  sw          $a3, 0x24($sp)
    ctx->pc = 0x268f64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 7));
    // 0x268f68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268F68u;
    SET_GPR_U32(ctx, 31, 0x268F70u);
    ctx->pc = 0x268F6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268F68u;
    // 0x268f6c: 0x8d280000  lw          $t0, 0x0($t1) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268F68u, 0x268F70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268F70u;
label_268f70:
    // 0x268f70: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x268f70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x268f74: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x268f74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268f78: 0x2451caf8  addiu       $s1, $v0, -0x3508
    ctx->pc = 0x268f78u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953720));
    // 0x268f7c: 0x3c140016  lui         $s4, 0x16
    ctx->pc = 0x268f7cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)22 << 16));
    // 0x268f80: 0x27b60030  addiu       $s6, $sp, 0x30
    ctx->pc = 0x268f80u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x268f84: 0x8f83ee38  lw          $v1, -0x11C8($gp)
    ctx->pc = 0x268f84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
label_268f88:
    // 0x268f88: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x268f88u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x268f8c: 0x8f89ee34  lw          $t1, -0x11CC($gp)
    ctx->pc = 0x268f8cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x268f90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x268f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x268f94: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x268f94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x268f98: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x268f98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x268f9c: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x268f9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x268fa0: 0x2685b840  addiu       $a1, $s4, -0x47C0
    ctx->pc = 0x268fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294948928));
    // 0x268fa4: 0x8d280004  lw          $t0, 0x4($t1)
    ctx->pc = 0x268fa4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x268fa8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x268fa8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x268fac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x268FACu;
    SET_GPR_U32(ctx, 31, 0x268FB4u);
    ctx->pc = 0x268FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x268FACu;
    // 0x268fb0: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x268FACu, 0x268FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x268FB4u;
label_268fb4:
    // 0x268fb4: 0x2a03001a  slti        $v1, $s0, 0x1A
    ctx->pc = 0x268fb4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)26) ? 1 : 0);
    // 0x268fb8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x268FB8u;
    {
        const bool branch_taken_0x268fb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x268FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268FB8u;
        // 0x268fbc: 0x8f83ee38  lw          $v1, -0x11C8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268fb8) {
            ctx->pc = 0x268F88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_268f88;
        }
    }
    ctx->pc = 0x268FC0u;
    // 0x268fc0: 0x8f82ee38  lw          $v0, -0x11C8($gp)
    ctx->pc = 0x268fc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962744)));
    // 0x268fc4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x268fc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268fc8: 0x8c440044  lw          $a0, 0x44($v0)
    ctx->pc = 0x268fc8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 68)));
    // 0x268fcc: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x268FCCu;
    {
        const bool branch_taken_0x268fcc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x268FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268FCCu;
        // 0x268fd0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268fcc) {
            ctx->pc = 0x268FE8u;
            goto label_268fe8;
        }
    }
    ctx->pc = 0x268FD4u;
    // 0x268fd4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x268fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x268fd8: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x268FD8u;
    {
        const bool branch_taken_0x268fd8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x268FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268FD8u;
        // 0x268fdc: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268fd8) {
            ctx->pc = 0x268FE8u;
            goto label_268fe8;
        }
    }
    ctx->pc = 0x268FE0u;
    // 0x268fe0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x268FE0u;
    {
        const bool branch_taken_0x268fe0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x268FE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268FE0u;
        // 0x268fe4: 0xb82d  daddu       $s7, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268fe0) {
            ctx->pc = 0x268FF4u;
            goto label_268ff4;
        }
    }
    ctx->pc = 0x268FE8u;
label_268fe8:
    // 0x268fe8: 0x24170001  addiu       $s7, $zero, 0x1
    ctx->pc = 0x268fe8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x268fec: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x268FECu;
    {
        const bool branch_taken_0x268fec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x268FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x268FECu;
        // 0x268ff0: 0x24150001  addiu       $s5, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x268fec) {
            ctx->pc = 0x268FF8u;
            goto label_268ff8;
        }
    }
    ctx->pc = 0x268FF4u;
label_268ff4:
    // 0x268ff4: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x268ff4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_268ff8:
    // 0x268ff8: 0x8ca30054  lw          $v1, 0x54($a1)
    ctx->pc = 0x268ff8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 84)));
    // 0x268ffc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x268ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269000: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x269000u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x269004: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x269004u;
    {
        const bool branch_taken_0x269004 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x269008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269004u;
        // 0x269008: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269004) {
            ctx->pc = 0x269040u;
            goto label_269040;
        }
    }
    ctx->pc = 0x26900Cu;
    // 0x26900c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x26900cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x269010: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x269010u;
    {
        const bool branch_taken_0x269010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269010u;
        // 0x269014: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269010) {
            ctx->pc = 0x269028u;
            goto label_269028;
        }
    }
    ctx->pc = 0x269018u;
    // 0x269018: 0x1060000f  beqz        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x269018u;
    {
        const bool branch_taken_0x269018 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x26901Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269018u;
        // 0x26901c: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269018) {
            ctx->pc = 0x269058u;
            goto label_269058;
        }
    }
    ctx->pc = 0x269020u;
    // 0x269020: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x269020u;
    {
        const bool branch_taken_0x269020 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269020u;
        // 0x269024: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269020) {
            ctx->pc = 0x269060u;
            goto label_269060;
        }
    }
    ctx->pc = 0x269028u;
label_269028:
    // 0x269028: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x269028u;
    {
        const bool branch_taken_0x269028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x26902Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269028u;
        // 0x26902c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269028) {
            ctx->pc = 0x269048u;
            goto label_269048;
        }
    }
    ctx->pc = 0x269030u;
    // 0x269030: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x269030u;
    {
        const bool branch_taken_0x269030 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x269034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269030u;
        // 0x269034: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269030) {
            ctx->pc = 0x269054u;
            goto label_269054;
        }
    }
    ctx->pc = 0x269038u;
    // 0x269038: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x269038u;
    {
        const bool branch_taken_0x269038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26903Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269038u;
        // 0x26903c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269038) {
            ctx->pc = 0x269060u;
            goto label_269060;
        }
    }
    ctx->pc = 0x269040u;
label_269040:
    // 0x269040: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x269040u;
    {
        const bool branch_taken_0x269040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269040u;
        // 0x269044: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269040) {
            ctx->pc = 0x269058u;
            goto label_269058;
        }
    }
    ctx->pc = 0x269048u;
label_269048:
    // 0x269048: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x269048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26904c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x26904Cu;
    {
        const bool branch_taken_0x26904c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x269050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26904Cu;
        // 0x269050: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26904c) {
            ctx->pc = 0x269058u;
            goto label_269058;
        }
    }
    ctx->pc = 0x269054u;
label_269054:
    // 0x269054: 0x24110006  addiu       $s1, $zero, 0x6
    ctx->pc = 0x269054u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_269058:
    // 0x269058: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x269058u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26905c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x26905cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_269060:
    // 0x269060: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x269060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269064: 0xc09a260  jal         func_268980
    ctx->pc = 0x269064u;
    SET_GPR_U32(ctx, 31, 0x26906Cu);
    ctx->pc = 0x269068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269064u;
    // 0x269068: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x268980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x268980u, 0x269064u, 0x26906Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26906Cu;
label_26906c:
    // 0x26906c: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x26906cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x269070: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x269070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x269074: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x269074u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x269078: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x269078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26907c: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x26907cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x269080: 0x24a5b870  addiu       $a1, $a1, -0x4790
    ctx->pc = 0x269080u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294948976));
    // 0x269084: 0xafb00010  sw          $s0, 0x10($sp)
    ctx->pc = 0x269084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 16));
    // 0x269088: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x269088u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26908c: 0x8fa70030  lw          $a3, 0x30($sp)
    ctx->pc = 0x26908cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x269090: 0x280502d  daddu       $t2, $s4, $zero
    ctx->pc = 0x269090u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x269094: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x269094u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x269098: 0x2e0582d  daddu       $t3, $s7, $zero
    ctx->pc = 0x269098u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26909c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26909cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2690a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2690a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2690a4: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x2690a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x2690a8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2690A8u;
    SET_GPR_U32(ctx, 31, 0x2690B0u);
    ctx->pc = 0x2690ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2690A8u;
    // 0x2690ac: 0x8c660008  lw          $a2, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2690A8u, 0x2690B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2690B0u;
label_2690b0:
    // 0x2690b0: 0x8f83ee34  lw          $v1, -0x11CC($gp)
    ctx->pc = 0x2690b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x2690b4: 0x9062000d  lbu         $v0, 0xD($v1)
    ctx->pc = 0x2690b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 13)));
    // 0x2690b8: 0x1450001e  bne         $v0, $s0, . + 4 + (0x1E << 2)
    ctx->pc = 0x2690B8u;
    {
        const bool branch_taken_0x2690b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x2690BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2690B8u;
        // 0x2690bc: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2690b8) {
            ctx->pc = 0x269134u;
            goto label_269134;
        }
    }
    ctx->pc = 0x2690C0u;
    // 0x2690c0: 0xc0ae05a  jal         func_2B8168
    ctx->pc = 0x2690C0u;
    SET_GPR_U32(ctx, 31, 0x2690C8u);
    ctx->pc = 0x2B8168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8168u, 0x2690C0u, 0x2690C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2690C8u;
label_2690c8:
    // 0x2690c8: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x2690C8u;
    {
        const bool branch_taken_0x2690c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2690c8) {
            ctx->pc = 0x2690FCu;
            goto label_2690fc;
        }
    }
    ctx->pc = 0x2690D0u;
    // 0x2690d0: 0xc0ad710  jal         func_2B5C40
    ctx->pc = 0x2690D0u;
    SET_GPR_U32(ctx, 31, 0x2690D8u);
    ctx->pc = 0x2B5C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B5C40u, 0x2690D0u, 0x2690D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2690D8u;
label_2690d8:
    // 0x2690d8: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x2690d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x2690dc: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x2690dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2690e0: 0x9048000c  lbu         $t0, 0xC($v0)
    ctx->pc = 0x2690e0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x2690e4: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x2690e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x2690e8: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x2690e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2690ec: 0xc08114e  jal         func_204538
    ctx->pc = 0x2690ECu;
    SET_GPR_U32(ctx, 31, 0x2690F4u);
    ctx->pc = 0x2690F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2690ECu;
    // 0x2690f0: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204538u, 0x2690ECu, 0x2690F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2690F4u;
label_2690f4:
    // 0x2690f4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x2690F4u;
    {
        const bool branch_taken_0x2690f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2690F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2690F4u;
        // 0x2690f8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2690f4) {
            ctx->pc = 0x269134u;
            goto label_269134;
        }
    }
    ctx->pc = 0x2690FCu;
label_2690fc:
    // 0x2690fc: 0xc0ae05e  jal         func_2B8178
    ctx->pc = 0x2690FCu;
    SET_GPR_U32(ctx, 31, 0x269104u);
    ctx->pc = 0x2B8178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8178u, 0x2690FCu, 0x269104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269104u;
label_269104:
    // 0x269104: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x269104u;
    {
        const bool branch_taken_0x269104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x269108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269104u;
        // 0x269108: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x269104) {
            ctx->pc = 0x269134u;
            goto label_269134;
        }
    }
    ctx->pc = 0x26910Cu;
    // 0x26910c: 0xc0aa3fa  jal         func_2A8FE8
    ctx->pc = 0x26910Cu;
    SET_GPR_U32(ctx, 31, 0x269114u);
    ctx->pc = 0x2A8FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2A8FE8u, 0x26910Cu, 0x269114u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269114u;
label_269114:
    // 0x269114: 0x8f82ee34  lw          $v0, -0x11CC($gp)
    ctx->pc = 0x269114u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962740)));
    // 0x269118: 0x8fa60020  lw          $a2, 0x20($sp)
    ctx->pc = 0x269118u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26911c: 0x9048000c  lbu         $t0, 0xC($v0)
    ctx->pc = 0x26911cu;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x269120: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x269120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x269124: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x269124u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x269128: 0xc08114e  jal         func_204538
    ctx->pc = 0x269128u;
    SET_GPR_U32(ctx, 31, 0x269130u);
    ctx->pc = 0x26912Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x269128u;
    // 0x26912c: 0x8fa70024  lw          $a3, 0x24($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x204538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x204538u, 0x269128u, 0x269130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x269130u;
label_269130:
    // 0x269130: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x269130u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_269134:
    // 0x269134: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x269134u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x269138: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x269138u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x26913c: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x26913cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x269140: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x269140u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x269144: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x269144u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x269148: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x269148u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26914c: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x26914cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x269150: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x269150u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x269154: 0x3e00008  jr          $ra
    ctx->pc = 0x269154u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x269158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x269154u;
        // 0x269158: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x269154u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26915Cu;
    // 0x26915c: 0x0  nop
    ctx->pc = 0x26915cu;
    // NOP
}
