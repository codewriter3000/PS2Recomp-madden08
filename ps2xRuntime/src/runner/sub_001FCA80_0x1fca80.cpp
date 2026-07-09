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

// Function: sub_001FCA80
// Address: 0x1fca80 - 0x1fcb50
void sub_001FCA80_0x1fca80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001FCA80_0x1fca80");
#endif

    switch (ctx->pc) {
        case 0x1fcb28u: goto label_1fcb28;
        default: break;
    }

    ctx->pc = 0x1fca80u;

    // 0x1fca80: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x1fca80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x1fca84: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x1fca84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fca88: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1fca88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1fca8c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1fca8cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1fca90: 0xafa40058  sw          $a0, 0x58($sp)
    ctx->pc = 0x1fca90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 4));
    // 0x1fca94: 0x24a53870  addiu       $a1, $a1, 0x3870
    ctx->pc = 0x1fca94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14448));
    // 0x1fca98: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x1fca98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x1fca9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1fca9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1fcaa0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x1fcaa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x1fcaa4: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x1fcaa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x1fcaa8: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x1fcaa8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x1fcaac: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x1fcaacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x1fcab0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x1fcab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x1fcab4: 0x8c550018  lw          $s5, 0x18($v0)
    ctx->pc = 0x1fcab4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x1fcab8: 0x8c54001c  lw          $s4, 0x1C($v0)
    ctx->pc = 0x1fcab8u;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    // 0x1fcabc: 0x8c530020  lw          $s3, 0x20($v0)
    ctx->pc = 0x1fcabcu;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32)));
    // 0x1fcac0: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x1fcac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x1fcac4: 0x8c4c0028  lw          $t4, 0x28($v0)
    ctx->pc = 0x1fcac4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x1fcac8: 0x8c4d002c  lw          $t5, 0x2C($v0)
    ctx->pc = 0x1fcac8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    // 0x1fcacc: 0x8c4e0030  lw          $t6, 0x30($v0)
    ctx->pc = 0x1fcaccu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x1fcad0: 0x8c4f0034  lw          $t7, 0x34($v0)
    ctx->pc = 0x1fcad0u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
    // 0x1fcad4: 0x8c51003c  lw          $s1, 0x3C($v0)
    ctx->pc = 0x1fcad4u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 60)));
    // 0x1fcad8: 0x8c520040  lw          $s2, 0x40($v0)
    ctx->pc = 0x1fcad8u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x1fcadc: 0x8c500038  lw          $s0, 0x38($v0)
    ctx->pc = 0x1fcadcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x1fcae0: 0x8c4b0014  lw          $t3, 0x14($v0)
    ctx->pc = 0x1fcae0u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x1fcae4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x1fcae4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x1fcae8: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x1fcae8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x1fcaec: 0x8c480008  lw          $t0, 0x8($v0)
    ctx->pc = 0x1fcaecu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x1fcaf0: 0x8c49000c  lw          $t1, 0xC($v0)
    ctx->pc = 0x1fcaf0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    // 0x1fcaf4: 0x8c4a0010  lw          $t2, 0x10($v0)
    ctx->pc = 0x1fcaf4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x1fcaf8: 0xafb50000  sw          $s5, 0x0($sp)
    ctx->pc = 0x1fcaf8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 21));
    // 0x1fcafc: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x1fcafcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
    // 0x1fcb00: 0xafb30010  sw          $s3, 0x10($sp)
    ctx->pc = 0x1fcb00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 19));
    // 0x1fcb04: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1fcb04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1fcb08: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x1fcb08u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x1fcb0c: 0xafad0028  sw          $t5, 0x28($sp)
    ctx->pc = 0x1fcb0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 13));
    // 0x1fcb10: 0xafae0030  sw          $t6, 0x30($sp)
    ctx->pc = 0x1fcb10u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 14));
    // 0x1fcb14: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x1fcb14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x1fcb18: 0xafb00040  sw          $s0, 0x40($sp)
    ctx->pc = 0x1fcb18u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 16));
    // 0x1fcb1c: 0xafb10048  sw          $s1, 0x48($sp)
    ctx->pc = 0x1fcb1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 17));
    // 0x1fcb20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1FCB20u;
    SET_GPR_U32(ctx, 31, 0x1FCB28u);
    ctx->pc = 0x1FCB24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1FCB20u;
    // 0x1fcb24: 0xafb20050  sw          $s2, 0x50($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1FCB20u, 0x1FCB28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1FCB28u;
label_1fcb28:
    // 0x1fcb28: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x1fcb28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1fcb2c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x1fcb2cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1fcb30: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x1fcb30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1fcb34: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x1fcb34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1fcb38: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x1fcb38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1fcb3c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x1fcb3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1fcb40: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1fcb40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1fcb44: 0x3e00008  jr          $ra
    ctx->pc = 0x1FCB44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1FCB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1FCB44u;
        // 0x1fcb48: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1FCB44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1FCB4Cu;
    // 0x1fcb4c: 0x0  nop
    ctx->pc = 0x1fcb4cu;
    // NOP
}
