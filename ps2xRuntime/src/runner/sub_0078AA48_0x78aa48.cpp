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

// Function: sub_0078AA48
// Address: 0x78aa48 - 0x78ab30
void sub_0078AA48_0x78aa48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078AA48_0x78aa48");
#endif

    switch (ctx->pc) {
        case 0x78aad8u: goto label_78aad8;
        case 0x78ab04u: goto label_78ab04;
        default: break;
    }

    ctx->pc = 0x78aa48u;

    // 0x78aa48: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x78aa48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x78aa4c: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x78aa4cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x78aa50: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x78aa50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x78aa54: 0x24634ca0  addiu       $v1, $v1, 0x4CA0
    ctx->pc = 0x78aa54u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19616));
    // 0x78aa58: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x78aa58u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78aa5c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x78aa5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x78aa60: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x78aa60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
    // 0x78aa64: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x78aa64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x78aa68: 0x2642018  mult        $a0, $s3, $a0
    ctx->pc = 0x78aa68u;
    { int64_t result = (int64_t)GPR_S32(ctx, 19) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x78aa6c: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x78aa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x78aa70: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x78aa70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x78aa74: 0x24700700  addiu       $s0, $v1, 0x700
    ctx->pc = 0x78aa74u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 1792));
    // 0x78aa78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78aa78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78aa7c: 0x2408ffff  addiu       $t0, $zero, -0x1
    ctx->pc = 0x78aa7cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x78aa80: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x78aa80u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78aa84: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x78aa84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78aa88: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x78aa88u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x78aa8c: 0x3c05ff01  lui         $a1, 0xFF01
    ctx->pc = 0x78aa8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65281 << 16));
    // 0x78aa90: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x78aa90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x78aa94: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x78aa94u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
    // 0x78aa98: 0x24120017  addiu       $s2, $zero, 0x17
    ctx->pc = 0x78aa98u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x78aa9c: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x78aa9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x78aaa0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x78aaa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x78aaa4: 0x319c0  sll         $v1, $v1, 7
    ctx->pc = 0x78aaa4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 7));
    // 0x78aaa8: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x78aaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
    // 0x78aaac: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x78aaacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x78aab0: 0x103402a  slt         $t0, $t0, $v1
    ctx->pc = 0x78aab0u;
    SET_GPR_U64(ctx, 8, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x78aab4: 0x2462007f  addiu       $v0, $v1, 0x7F
    ctx->pc = 0x78aab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 127));
    // 0x78aab8: 0x68100b  movn        $v0, $v1, $t0
    ctx->pc = 0x78aab8u;
    if (GPR_U64(ctx, 8) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x78aabc: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x78aabcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78aac0: 0x211c3  sra         $v0, $v0, 7
    ctx->pc = 0x78aac0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 7));
    // 0x78aac4: 0x3042007f  andi        $v0, $v0, 0x7F
    ctx->pc = 0x78aac4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)127);
    // 0x78aac8: 0x852024  and         $a0, $a0, $a1
    ctx->pc = 0x78aac8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 5));
    // 0x78aacc: 0x21440  sll         $v0, $v0, 17
    ctx->pc = 0x78aaccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 17));
    // 0x78aad0: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x78aad0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x78aad4: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x78aad4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_78aad8:
    // 0x78aad8: 0x82020004  lb          $v0, 0x4($s0)
    ctx->pc = 0x78aad8u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78aadc: 0x14530009  bne         $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x78AADCu;
    {
        const bool branch_taken_0x78aadc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x78AAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AADCu;
        // 0x78aae0: 0x2652ffff  addiu       $s2, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78aadc) {
            ctx->pc = 0x78AB04u;
            goto label_78ab04;
        }
    }
    ctx->pc = 0x78AAE4u;
    // 0x78aae4: 0x82020005  lb          $v0, 0x5($s0)
    ctx->pc = 0x78aae4u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 5)));
    // 0x78aae8: 0x14540006  bne         $v0, $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x78AAE8u;
    {
        const bool branch_taken_0x78aae8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x78aae8) {
            ctx->pc = 0x78AB04u;
            goto label_78ab04;
        }
    }
    ctx->pc = 0x78AAF0u;
    // 0x78aaf0: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x78aaf0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78aaf4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x78aaf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78aaf8: 0x52c42  srl         $a1, $a1, 17
    ctx->pc = 0x78aaf8u;
    SET_GPR_S32(ctx, 5, (int32_t)SRL32(GPR_U32(ctx, 5), 17));
    // 0x78aafc: 0xc1e49ba  jal         func_7926E8
    ctx->pc = 0x78AAFCu;
    SET_GPR_U32(ctx, 31, 0x78AB04u);
    ctx->pc = 0x78AB00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78AAFCu;
    // 0x78ab00: 0x30a5007f  andi        $a1, $a1, 0x7F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)127);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7926E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7926E8u, 0x78AAFCu, 0x78AB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78AB04u;
label_78ab04:
    // 0x78ab04: 0x641fff4  bgez        $s2, . + 4 + (-0xC << 2)
    ctx->pc = 0x78AB04u;
    {
        const bool branch_taken_0x78ab04 = (GPR_S32(ctx, 18) >= 0);
        ctx->pc = 0x78AB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AB04u;
        // 0x78ab08: 0x26100008  addiu       $s0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78ab04) {
            ctx->pc = 0x78AAD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_78aad8;
        }
    }
    ctx->pc = 0x78AB0Cu;
    // 0x78ab0c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x78ab0cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x78ab10: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x78ab10u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x78ab14: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x78ab14u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x78ab18: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x78ab18u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78ab1c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x78ab1cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78ab20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78ab20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78ab24: 0x3e00008  jr          $ra
    ctx->pc = 0x78AB24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78AB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78AB24u;
        // 0x78ab28: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78AB24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78AB2Cu;
    // 0x78ab2c: 0x0  nop
    ctx->pc = 0x78ab2cu;
    // NOP
}
