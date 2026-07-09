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

// Function: sub_007FEC48
// Address: 0x7fec48 - 0x7fed68
void sub_007FEC48_0x7fec48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FEC48_0x7fec48");
#endif

    switch (ctx->pc) {
        case 0x7fecacu: goto label_7fecac;
        case 0x7fecc8u: goto label_7fecc8;
        case 0x7fed14u: goto label_7fed14;
        default: break;
    }

    ctx->pc = 0x7fec48u;

    // 0x7fec48: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7fec48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7fec4c: 0x94e00  sll         $t1, $t1, 24
    ctx->pc = 0x7fec4cu;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 9), 24));
    // 0x7fec50: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7fec50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7fec54: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7fec54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7fec58: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fec58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fec5c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7fec5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7fec60: 0x260a0010  addiu       $t2, $s0, 0x10
    ctx->pc = 0x7fec60u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7fec64: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7fec64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7fec68: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7fec68u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fec6c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7fec6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7fec70: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x7fec70u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fec74: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7fec74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7fec78: 0x9a603  sra         $s4, $t1, 24
    ctx->pc = 0x7fec78u;
    SET_GPR_S32(ctx, 20, SRA32(GPR_S32(ctx, 9), 24));
    // 0x7fec7c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7fec7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7fec80: 0x80a82d  daddu       $s5, $a0, $zero
    ctx->pc = 0x7fec80u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fec84: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x7fec84u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fec88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7fec88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fec8c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7fec8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fec90: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7fec90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fec94: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x7fec94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x7fec98: 0x8d430008  lw          $v1, 0x8($t2)
    ctx->pc = 0x7fec98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
    // 0x7fec9c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x7fec9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
    // 0x7feca0: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x7feca0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x7feca4: 0xc200600  jal         func_801800
    ctx->pc = 0x7FECA4u;
    SET_GPR_U32(ctx, 31, 0x7FECACu);
    ctx->pc = 0x7FECA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FECA4u;
    // 0x7feca8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x801800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x801800u, 0x7FECA4u, 0x7FECACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FECACu;
label_7fecac:
    // 0x7fecac: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7fecacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fecb0: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7fecb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fecb4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7fecb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fecb8: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x7fecb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fecbc: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x7fecbcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fecc0: 0xc1ffa74  jal         func_7FE9D0
    ctx->pc = 0x7FECC0u;
    SET_GPR_U32(ctx, 31, 0x7FECC8u);
    ctx->pc = 0x7FECC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FECC0u;
    // 0x7fecc4: 0x37a90004  ori         $t1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE9D0u, 0x7FECC0u, 0x7FECC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FECC8u;
label_7fecc8:
    // 0x7fecc8: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fecc8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7feccc: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7fecccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fecd0: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7fecd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x7fecd4: 0x24040017  addiu       $a0, $zero, 0x17
    ctx->pc = 0x7fecd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x7fecd8: 0xae630004  sw          $v1, 0x4($s3)
    ctx->pc = 0x7fecd8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    // 0x7fecdc: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x7fecdcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x7fece0: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x7fece0u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
    // 0x7fece4: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7fece4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fece8: 0x54440013  bnel        $v0, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7FECE8u;
    {
        const bool branch_taken_0x7fece8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x7fece8) {
            ctx->pc = 0x7FECECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FECE8u;
            // 0x7fecec: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FED38u;
            goto label_7fed38;
        }
    }
    ctx->pc = 0x7FECF0u;
    // 0x7fecf0: 0x12800003  beqz        $s4, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FECF0u;
    {
        const bool branch_taken_0x7fecf0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FECF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FECF0u;
        // 0x7fecf4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fecf0) {
            ctx->pc = 0x7FED00u;
            goto label_7fed00;
        }
    }
    ctx->pc = 0x7FECF8u;
    // 0x7fecf8: 0x5682000f  bnel        $s4, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x7FECF8u;
    {
        const bool branch_taken_0x7fecf8 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        if (branch_taken_0x7fecf8) {
            ctx->pc = 0x7FECFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FECF8u;
            // 0x7fecfc: 0xae200004  sw          $zero, 0x4($s1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FED38u;
            goto label_7fed38;
        }
    }
    ctx->pc = 0x7FED00u;
label_7fed00:
    // 0x7fed00: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7fed00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fed04: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x7fed04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fed08: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7fed08u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fed0c: 0xc1ffaae  jal         func_7FEAB8
    ctx->pc = 0x7FED0Cu;
    SET_GPR_U32(ctx, 31, 0x7FED14u);
    ctx->pc = 0x7FED10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FED0Cu;
    // 0x7fed10: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FEAB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FEAB8u, 0x7FED0Cu, 0x7FED14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FED14u;
label_7fed14:
    // 0x7fed14: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7fed14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7fed18: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FED18u;
    {
        const bool branch_taken_0x7fed18 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FED1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FED18u;
        // 0x7fed1c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fed18) {
            ctx->pc = 0x7FED2Cu;
            goto label_7fed2c;
        }
    }
    ctx->pc = 0x7FED20u;
    // 0x7fed20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7fed20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7fed24: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7FED24u;
    {
        const bool branch_taken_0x7fed24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x7FED28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FED24u;
        // 0x7fed28: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fed24) {
            ctx->pc = 0x7FED40u;
            goto label_7fed40;
        }
    }
    ctx->pc = 0x7FED2Cu;
label_7fed2c:
    // 0x7fed2c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7fed2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7fed30: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7FED30u;
    {
        const bool branch_taken_0x7fed30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FED34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FED30u;
        // 0x7fed34: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fed30) {
            ctx->pc = 0x7FED3Cu;
            goto label_7fed3c;
        }
    }
    ctx->pc = 0x7FED38u;
label_7fed38:
    // 0x7fed38: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x7fed38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_7fed3c:
    // 0x7fed3c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7fed3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7fed40:
    // 0x7fed40: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7fed40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7fed44: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7fed44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7fed48: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7fed48u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7fed4c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7fed4cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fed50: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7fed50u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fed54: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7fed54u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fed58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7fed58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fed5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7FED5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FED60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FED5Cu;
        // 0x7fed60: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FED5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FED64u;
    // 0x7fed64: 0x0  nop
    ctx->pc = 0x7fed64u;
    // NOP
}
