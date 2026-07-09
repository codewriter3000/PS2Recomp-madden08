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

// Function: sub_0043FA58
// Address: 0x43fa58 - 0x43fb50
void sub_0043FA58_0x43fa58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043FA58_0x43fa58");
#endif

    switch (ctx->pc) {
        case 0x43fac0u: goto label_43fac0;
        case 0x43fad4u: goto label_43fad4;
        case 0x43faf8u: goto label_43faf8;
        case 0x43fb10u: goto label_43fb10;
        case 0x43fb2cu: goto label_43fb2c;
        default: break;
    }

    ctx->pc = 0x43fa58u;

    // 0x43fa58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x43fa58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x43fa5c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43fa5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43fa60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x43fa60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x43fa64: 0x2442d970  addiu       $v0, $v0, -0x2690
    ctx->pc = 0x43fa64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294957424));
    // 0x43fa68: 0x30b0ffff  andi        $s0, $a1, 0xFFFF
    ctx->pc = 0x43fa68u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x43fa6c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x43fa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x43fa70: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x43fa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x43fa74: 0x102880  sll         $a1, $s0, 2
    ctx->pc = 0x43fa74u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x43fa78: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x43fa78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x43fa7c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x43fa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x43fa80: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x43fa80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x43fa84: 0x2463a0d0  addiu       $v1, $v1, -0x5F30
    ctx->pc = 0x43fa84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294942928));
    // 0x43fa88: 0xa28821  addu        $s1, $a1, $v0
    ctx->pc = 0x43fa88u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x43fa8c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x43fa8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fa90: 0xa4640004  sh          $a0, 0x4($v1)
    ctx->pc = 0x43fa90u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x88A0D4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x88A0D4u, _value); } while (0);
    // 0x43fa94: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x43fa94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x43fa98: 0x8e2a0000  lw          $t2, 0x0($s1)
    ctx->pc = 0x43fa98u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x43fa9c: 0x24a5ceb0  addiu       $a1, $a1, -0x3150
    ctx->pc = 0x43fa9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294954672));
    // 0x43faa0: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x43faa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43faa4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x43faa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43faa8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x43faa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43faac: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x43faacu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fab0: 0x37a80004  ori         $t0, $sp, 0x4
    ctx->pc = 0x43fab0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x43fab4: 0x37a90008  ori         $t1, $sp, 0x8
    ctx->pc = 0x43fab4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x43fab8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x43FAB8u;
    SET_GPR_U32(ctx, 31, 0x43FAC0u);
    ctx->pc = 0x43FABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FAB8u;
    // 0x43fabc: 0x37ab000c  ori         $t3, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 11, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x43FAB8u, 0x43FAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FAC0u;
label_43fac0:
    // 0x43fac0: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x43FAC0u;
    {
        const bool branch_taken_0x43fac0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x43FAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FAC0u;
        // 0x43fac4: 0x2602fffd  addiu       $v0, $s0, -0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fac0) {
            ctx->pc = 0x43FADCu;
            goto label_43fadc;
        }
    }
    ctx->pc = 0x43FAC8u;
    // 0x43fac8: 0x8fa4000c  lw          $a0, 0xC($sp)
    ctx->pc = 0x43fac8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x43facc: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x43FACCu;
    SET_GPR_U32(ctx, 31, 0x43FAD4u);
    ctx->pc = 0x43FAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FACCu;
    // 0x43fad0: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x43FACCu, 0x43FAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FAD4u;
label_43fad4:
    // 0x43fad4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x43FAD4u;
    {
        const bool branch_taken_0x43fad4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FAD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FAD4u;
        // 0x43fad8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fad4) {
            ctx->pc = 0x43FB30u;
            goto label_43fb30;
        }
    }
    ctx->pc = 0x43FADCu;
label_43fadc:
    // 0x43fadc: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x43fadcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x43fae0: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x43FAE0u;
    {
        const bool branch_taken_0x43fae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x43FAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FAE0u;
        // 0x43fae4: 0x8fb0000c  lw          $s0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43fae0) {
            ctx->pc = 0x43FB18u;
            goto label_43fb18;
        }
    }
    ctx->pc = 0x43FAE8u;
    // 0x43fae8: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x43fae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43faec: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x43faecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x43faf0: 0xc150678  jal         func_5419E0
    ctx->pc = 0x43FAF0u;
    SET_GPR_U32(ctx, 31, 0x43FAF8u);
    ctx->pc = 0x43FAF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FAF0u;
    // 0x43faf4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5419E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5419E0u, 0x43FAF0u, 0x43FAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FAF8u;
label_43faf8:
    // 0x43faf8: 0x8fa40004  lw          $a0, 0x4($sp)
    ctx->pc = 0x43faf8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x43fafc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x43fafcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fb00: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x43fb00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x43fb04: 0x8e260000  lw          $a2, 0x0($s1)
    ctx->pc = 0x43fb04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x43fb08: 0xc15069c  jal         func_541A70
    ctx->pc = 0x43FB08u;
    SET_GPR_U32(ctx, 31, 0x43FB10u);
    ctx->pc = 0x43FB0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FB08u;
    // 0x43fb0c: 0xafa2000c  sw          $v0, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x541A70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x541A70u, 0x43FB08u, 0x43FB10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FB10u;
label_43fb10:
    // 0x43fb10: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x43fb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x43fb14: 0x509823  subu        $s3, $v0, $s0
    ctx->pc = 0x43fb14u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_43fb18:
    // 0x43fb18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x43fb18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x43fb1c: 0x8fa6000c  lw          $a2, 0xC($sp)
    ctx->pc = 0x43fb1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x43fb20: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x43fb20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43fb24: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x43FB24u;
    SET_GPR_U32(ctx, 31, 0x43FB2Cu);
    ctx->pc = 0x43FB28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43FB24u;
    // 0x43fb28: 0x24a5e690  addiu       $a1, $a1, -0x1970 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294960784));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x43FB24u, 0x43FB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43FB2Cu;
label_43fb2c:
    // 0x43fb2c: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x43fb2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_43fb30:
    // 0x43fb30: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x43fb30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x43fb34: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x43fb34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x43fb38: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x43fb38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x43fb3c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x43fb3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43fb40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x43fb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43fb44: 0x3e00008  jr          $ra
    ctx->pc = 0x43FB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43FB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43FB44u;
        // 0x43fb48: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43FB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43FB4Cu;
    // 0x43fb4c: 0x0  nop
    ctx->pc = 0x43fb4cu;
    // NOP
}
