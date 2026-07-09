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

// Function: sub_00781A38
// Address: 0x781a38 - 0x781b10
void sub_00781A38_0x781a38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00781A38_0x781a38");
#endif

    switch (ctx->pc) {
        case 0x781a88u: goto label_781a88;
        case 0x781ac8u: goto label_781ac8;
        default: break;
    }

    ctx->pc = 0x781a38u;

    // 0x781a38: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x781a38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x781a3c: 0x3c036c00  lui         $v1, 0x6C00
    ctx->pc = 0x781a3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)27648 << 16));
    // 0x781a40: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x781a40u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x781a44: 0xc21025  or          $v0, $a2, $v0
    ctx->pc = 0x781a44u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x781a48: 0x30e73fff  andi        $a3, $a3, 0x3FFF
    ctx->pc = 0x781a48u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)16383);
    // 0x781a4c: 0x8d240004  lw          $a0, 0x4($t1)
    ctx->pc = 0x781a4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
    // 0x781a50: 0xe33825  or          $a3, $a3, $v1
    ctx->pc = 0x781a50u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    // 0x781a54: 0x30c800ff  andi        $t0, $a2, 0xFF
    ctx->pc = 0x781a54u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x781a58: 0x2103c  dsll32      $v0, $v0, 0
    ctx->pc = 0x781a58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << (32 + 0));
    // 0x781a5c: 0x84400  sll         $t0, $t0, 16
    ctx->pc = 0x781a5cu;
    SET_GPR_S32(ctx, 8, (int32_t)SLL32(GPR_U32(ctx, 8), 16));
    // 0x781a60: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x781a60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x781a64: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x781a64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x781a68: 0x1074025  or          $t0, $t0, $a3
    ctx->pc = 0x781a68u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | GPR_U64(ctx, 7));
    // 0x781a6c: 0x34630404  ori         $v1, $v1, 0x404
    ctx->pc = 0x781a6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1028);
    // 0x781a70: 0xfc820000  sd          $v0, 0x0($a0)
    ctx->pc = 0x781a70u;
    WRITE64(ADD32(GPR_U32(ctx, 4), 0), GPR_U64(ctx, 2));
    // 0x781a74: 0x24870010  addiu       $a3, $a0, 0x10
    ctx->pc = 0x781a74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x781a78: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x781a78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x781a7c: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x781a7cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x781a80: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x781A80u;
    {
        const bool branch_taken_0x781a80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x781A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781A80u;
        // 0x781a84: 0xac88000c  sw          $t0, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781a80) {
            ctx->pc = 0x781ABCu;
            goto label_781abc;
        }
    }
    ctx->pc = 0x781A88u;
label_781a88:
    // 0x781a88: 0x78a30000  lq          $v1, 0x0($a1)
    ctx->pc = 0x781a88u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x781a8c: 0x24c6fffc  addiu       $a2, $a2, -0x4
    ctx->pc = 0x781a8cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967292));
    // 0x781a90: 0x2cc40004  sltiu       $a0, $a2, 0x4
    ctx->pc = 0x781a90u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x781a94: 0x7ce30000  sq          $v1, 0x0($a3)
    ctx->pc = 0x781a94u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 3));
    // 0x781a98: 0x78a20010  lq          $v0, 0x10($a1)
    ctx->pc = 0x781a98u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 16)));
    // 0x781a9c: 0x7ce20010  sq          $v0, 0x10($a3)
    ctx->pc = 0x781a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 7), 16), GPR_VEC(ctx, 2));
    // 0x781aa0: 0x78a30020  lq          $v1, 0x20($a1)
    ctx->pc = 0x781aa0u;
    SET_GPR_VEC(ctx, 3, READ128(ADD32(GPR_U32(ctx, 5), 32)));
    // 0x781aa4: 0x7ce30020  sq          $v1, 0x20($a3)
    ctx->pc = 0x781aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 32), GPR_VEC(ctx, 3));
    // 0x781aa8: 0x78a20030  lq          $v0, 0x30($a1)
    ctx->pc = 0x781aa8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x781aac: 0x24a50040  addiu       $a1, $a1, 0x40
    ctx->pc = 0x781aacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 64));
    // 0x781ab0: 0x7ce20030  sq          $v0, 0x30($a3)
    ctx->pc = 0x781ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 48), GPR_VEC(ctx, 2));
    // 0x781ab4: 0x1080fff4  beqz        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x781AB4u;
    {
        const bool branch_taken_0x781ab4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x781AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781AB4u;
        // 0x781ab8: 0x24e70040  addiu       $a3, $a3, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781ab4) {
            ctx->pc = 0x781A88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_781a88;
        }
    }
    ctx->pc = 0x781ABCu;
label_781abc:
    // 0x781abc: 0x10c00009  beqz        $a2, . + 4 + (0x9 << 2)
    ctx->pc = 0x781ABCu;
    {
        const bool branch_taken_0x781abc = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x781abc) {
            ctx->pc = 0x781AE4u;
            goto label_781ae4;
        }
    }
    ctx->pc = 0x781AC4u;
    // 0x781ac4: 0x0  nop
    ctx->pc = 0x781ac4u;
    // NOP
label_781ac8:
    // 0x781ac8: 0x78a20000  lq          $v0, 0x0($a1)
    ctx->pc = 0x781ac8u;
    SET_GPR_VEC(ctx, 2, READ128(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x781acc: 0x24c6ffff  addiu       $a2, $a2, -0x1
    ctx->pc = 0x781accu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967295));
    // 0x781ad0: 0x24a50010  addiu       $a1, $a1, 0x10
    ctx->pc = 0x781ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x781ad4: 0x7ce20000  sq          $v0, 0x0($a3)
    ctx->pc = 0x781ad4u;
    WRITE128(ADD32(GPR_U32(ctx, 7), 0), GPR_VEC(ctx, 2));
    // 0x781ad8: 0x0  nop
    ctx->pc = 0x781ad8u;
    // NOP
    // 0x781adc: 0x14c0fffa  bnez        $a2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x781ADCu;
    {
        const bool branch_taken_0x781adc = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x781AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781ADCu;
        // 0x781ae0: 0x24e70010  addiu       $a3, $a3, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x781adc) {
            ctx->pc = 0x781AC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_781ac8;
        }
    }
    ctx->pc = 0x781AE4u;
label_781ae4:
    // 0x781ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x781AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x781AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x781AE4u;
        // 0x781ae8: 0xad270004  sw          $a3, 0x4($t1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 9), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x781AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x781AECu;
    // 0x781aec: 0x0  nop
    ctx->pc = 0x781aecu;
    // NOP
    // 0x781af0: 0xacc30004  sw          $v1, 0x4($a2)
    ctx->pc = 0x781af0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 3));
    // 0x781af4: 0x0  nop
    ctx->pc = 0x781af4u;
    // NOP
    // 0x781af8: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x781af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x781afc: 0x0  nop
    ctx->pc = 0x781afcu;
    // NOP
    // 0x781b00: 0x27bd0040  addiu       $sp, $sp, 0x40
    ctx->pc = 0x781b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x781b04: 0x0  nop
    ctx->pc = 0x781b04u;
    // NOP
    // 0x781b08: 0x27bd0020  addiu       $sp, $sp, 0x20
    ctx->pc = 0x781b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x781b0c: 0x0  nop
    ctx->pc = 0x781b0cu;
    // NOP
}
