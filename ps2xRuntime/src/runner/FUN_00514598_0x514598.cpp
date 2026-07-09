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

// Function: FUN_00514598
// Address: 0x514598 - 0x514638
void FUN_00514598_0x514598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00514598_0x514598");
#endif

    switch (ctx->pc) {
        case 0x5145e4u: goto label_5145e4;
        case 0x514600u: goto label_514600;
        default: break;
    }

    ctx->pc = 0x514598u;

    // 0x514598: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x514598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51459c: 0x2402007c  addiu       $v0, $zero, 0x7C
    ctx->pc = 0x51459cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x5145a0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5145a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5145a4: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5145a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5145a8: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x5145a8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5145ac: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5145acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5145b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5145b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5145b4: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5145b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5145b8: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x5145b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x5145bc: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5145bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5145c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5145c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5145c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x5145c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x5145c8: 0xa29818  mult        $s3, $a1, $v0
    ctx->pc = 0x5145c8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 19, (int32_t)result); }
    // 0x5145cc: 0xae800000  sw          $zero, 0x0($s4)
    ctx->pc = 0x5145ccu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 0));
    // 0x5145d0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5145d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5145d4: 0x8e02032c  lw          $v0, 0x32C($s0)
    ctx->pc = 0x5145d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x5145d8: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x5145d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x5145dc: 0xc1ea5d4  jal         func_7A9750
    ctx->pc = 0x5145DCu;
    SET_GPR_U32(ctx, 31, 0x5145E4u);
    ctx->pc = 0x5145E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5145DCu;
    // 0x5145e0: 0x8c45004c  lw          $a1, 0x4C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9750u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9750u, 0x5145DCu, 0x5145E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5145E4u;
label_5145e4:
    // 0x5145e4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5145e4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5145e8: 0x1240000a  beqz        $s2, . + 4 + (0xA << 2)
    ctx->pc = 0x5145E8u;
    {
        const bool branch_taken_0x5145e8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5145ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5145E8u;
        // 0x5145ec: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5145e8) {
            ctx->pc = 0x514614u;
            goto label_514614;
        }
    }
    ctx->pc = 0x5145F0u;
    // 0x5145f0: 0x8e04032c  lw          $a0, 0x32C($s0)
    ctx->pc = 0x5145f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    // 0x5145f4: 0x932021  addu        $a0, $a0, $s3
    ctx->pc = 0x5145f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 19)));
    // 0x5145f8: 0xc1ea55a  jal         func_7A9568
    ctx->pc = 0x5145F8u;
    SET_GPR_U32(ctx, 31, 0x514600u);
    ctx->pc = 0x5145FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5145F8u;
    // 0x5145fc: 0x2484004c  addiu       $a0, $a0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9568u, 0x5145F8u, 0x514600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x514600u;
label_514600:
    // 0x514600: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x514600u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x514604: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x514604u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x514608: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x514608u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x51460c: 0x21403  sra         $v0, $v0, 16
    ctx->pc = 0x51460cu;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
    // 0x514610: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x514610u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_514614:
    // 0x514614: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x514614u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x514618: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x514618u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51461c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x51461cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x514620: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x514620u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x514624: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x514624u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x514628: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x514628u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51462c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x51462cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x514630: 0x3e00008  jr          $ra
    ctx->pc = 0x514630u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x514634u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x514630u;
        // 0x514634: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x514630u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x514638u;
}
