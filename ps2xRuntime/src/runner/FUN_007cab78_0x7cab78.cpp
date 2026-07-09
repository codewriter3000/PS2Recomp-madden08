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

// Function: FUN_007cab78
// Address: 0x7cab78 - 0x7caca0
void FUN_007cab78_0x7cab78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007cab78_0x7cab78");
#endif

    switch (ctx->pc) {
        case 0x7cac0cu: goto label_7cac0c;
        case 0x7cac20u: goto label_7cac20;
        case 0x7cac50u: goto label_7cac50;
        default: break;
    }

    ctx->pc = 0x7cab78u;

    // 0x7cab78: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7cab78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7cab7c: 0x8f831d44  lw          $v1, 0x1D44($gp)
    ctx->pc = 0x7cab7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
    // 0x7cab80: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7cab80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7cab84: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x7cab84u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x7cab88: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7cab88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cab8c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7cab8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7cab90: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7cab90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7cab94: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x7cab94u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7cab98: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7cab98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7cab9c: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x7cab9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7caba0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7caba0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7caba4: 0x48403  sra         $s0, $a0, 16
    ctx->pc = 0x7caba4u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 4), 16));
    // 0x7caba8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x7caba8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x7cabac: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7cabacu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cabb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7cabb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7cabb4: 0x120a02d  daddu       $s4, $t1, $zero
    ctx->pc = 0x7cabb4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cabb8: 0x140982d  daddu       $s3, $t2, $zero
    ctx->pc = 0x7cabb8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cabbc: 0x84620000  lh          $v0, 0x0($v1)
    ctx->pc = 0x7cabbcu;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7cabc0: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x7cabc0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x7cabc4: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x7CABC4u;
    {
        const bool branch_taken_0x7cabc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CABC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CABC4u;
        // 0x7cabc8: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cabc4) {
            ctx->pc = 0x7CAC78u;
            goto label_7cac78;
        }
    }
    ctx->pc = 0x7CABCCu;
    // 0x7cabcc: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x7cabccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7cabd0: 0x8c640004  lw          $a0, 0x4($v1)
    ctx->pc = 0x7cabd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    // 0x7cabd4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x7cabd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x7cabd8: 0x442821  addu        $a1, $v0, $a0
    ctx->pc = 0x7cabd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7cabdc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x7cabdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7cabe0: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x7CABE0u;
    {
        const bool branch_taken_0x7cabe0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CABE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CABE0u;
        // 0x7cabe4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cabe0) {
            ctx->pc = 0x7CAC7Cu;
            goto label_7cac7c;
        }
    }
    ctx->pc = 0x7CABE8u;
    // 0x7cabe8: 0x10c0000d  beqz        $a2, . + 4 + (0xD << 2)
    ctx->pc = 0x7CABE8u;
    {
        const bool branch_taken_0x7cabe8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CABECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CABE8u;
        // 0x7cabec: 0x60a82d  daddu       $s5, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cabe8) {
            ctx->pc = 0x7CAC20u;
            goto label_7cac20;
        }
    }
    ctx->pc = 0x7CABF0u;
    // 0x7cabf0: 0x90a20001  lbu         $v0, 0x1($a1)
    ctx->pc = 0x7cabf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 1)));
    // 0x7cabf4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7CABF4u;
    {
        const bool branch_taken_0x7cabf4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CABF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CABF4u;
        // 0x7cabf8: 0xc0202d  daddu       $a0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cabf4) {
            ctx->pc = 0x7CAC14u;
            goto label_7cac14;
        }
    }
    ctx->pc = 0x7CABFCu;
    // 0x7cabfc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x7cabfcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x7cac00: 0x24a5f4e0  addiu       $a1, $a1, -0xB20
    ctx->pc = 0x7cac00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964448));
    // 0x7cac04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7CAC04u;
    SET_GPR_U32(ctx, 31, 0x7CAC0Cu);
    ctx->pc = 0x7CAC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAC04u;
    // 0x7cac08: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7CAC04u, 0x7CAC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAC0Cu;
label_7cac0c:
    // 0x7cac0c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7CAC0Cu;
    {
        const bool branch_taken_0x7cac0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7cac0c) {
            ctx->pc = 0x7CAC20u;
            goto label_7cac20;
        }
    }
    ctx->pc = 0x7CAC14u;
label_7cac14:
    // 0x7cac14: 0x24a50002  addiu       $a1, $a1, 0x2
    ctx->pc = 0x7cac14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2));
    // 0x7cac18: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x7CAC18u;
    SET_GPR_U32(ctx, 31, 0x7CAC20u);
    ctx->pc = 0x7CAC1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAC18u;
    // 0x7cac1c: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x7CAC18u, 0x7CAC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAC20u;
label_7cac20:
    // 0x7cac20: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x7CAC20u;
    {
        const bool branch_taken_0x7cac20 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CAC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAC20u;
        // 0x7cac24: 0x8f841d44  lw          $a0, 0x1D44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cac20) {
            ctx->pc = 0x7CAC50u;
            goto label_7cac50;
        }
    }
    ctx->pc = 0x7CAC28u;
    // 0x7cac28: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x7cac28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7cac2c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x7cac2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7cac30: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x7cac30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7cac34: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7cac34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7cac38: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7cac38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cac3c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x7cac3cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7cac40: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7cac40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7cac44: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7cac44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7cac48: 0xc1f324a  jal         func_7CC928
    ctx->pc = 0x7CAC48u;
    SET_GPR_U32(ctx, 31, 0x7CAC50u);
    ctx->pc = 0x7CAC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7CAC48u;
    // 0x7cac4c: 0x8c660018  lw          $a2, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC928u, 0x7CAC48u, 0x7CAC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7CAC50u;
label_7cac50:
    // 0x7cac50: 0x12600009  beqz        $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x7CAC50u;
    {
        const bool branch_taken_0x7cac50 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7CAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAC50u;
        // 0x7cac54: 0x8f851d44  lw          $a1, 0x1D44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7492)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7cac50) {
            ctx->pc = 0x7CAC78u;
            goto label_7cac78;
        }
    }
    ctx->pc = 0x7CAC58u;
    // 0x7cac58: 0x2403001c  addiu       $v1, $zero, 0x1C
    ctx->pc = 0x7cac58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x7cac5c: 0x2031818  mult        $v1, $s0, $v1
    ctx->pc = 0x7cac5cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x7cac60: 0x1110c0  sll         $v0, $s1, 3
    ctx->pc = 0x7cac60u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7cac64: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7cac64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7cac68: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7cac68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7cac6c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7cac6cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x7cac70: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x7cac70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x7cac74: 0xa2620000  sb          $v0, 0x0($s3)
    ctx->pc = 0x7cac74u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 2));
label_7cac78:
    // 0x7cac78: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x7cac78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7cac7c:
    // 0x7cac7c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7cac7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7cac80: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7cac80u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7cac84: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7cac84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7cac88: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7cac88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7cac8c: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7cac8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7cac90: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x7cac90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7cac94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7cac94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7cac98: 0x3e00008  jr          $ra
    ctx->pc = 0x7CAC98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7CAC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7CAC98u;
        // 0x7cac9c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7CAC98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7CACA0u;
}
