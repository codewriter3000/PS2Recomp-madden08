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

// Function: sub_0068E8F0
// Address: 0x68e8f0 - 0x68e958
void sub_0068E8F0_0x68e8f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068E8F0_0x68e8f0");
#endif

    switch (ctx->pc) {
        case 0x68e910u: goto label_68e910;
        case 0x68e940u: goto label_68e940;
        default: break;
    }

    ctx->pc = 0x68e8f0u;

    // 0x68e8f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68e8f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68e8f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68e8f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68e8f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68e8f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68e8fc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x68e8fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e900: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x68e900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x68e904: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x68e904u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e908: 0xc187936  jal         func_61E4D8
    ctx->pc = 0x68E908u;
    SET_GPR_U32(ctx, 31, 0x68E910u);
    ctx->pc = 0x68E90Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E908u;
    // 0x68e90c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61E4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61E4D8u, 0x68E908u, 0x68E910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E910u;
label_68e910:
    // 0x68e910: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x68e910u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x68e914: 0x2402003c  addiu       $v0, $zero, 0x3C
    ctx->pc = 0x68e914u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x68e918: 0x3c06008e  lui         $a2, 0x8E
    ctx->pc = 0x68e918u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)142 << 16));
    // 0x68e91c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x68e91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e920: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x68e920u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x68e924: 0x44070800  mfc1        $a3, $f1
    ctx->pc = 0x68e924u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 7, bits); }
    // 0x68e928: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x68e928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68e92c: 0x24c6d310  addiu       $a2, $a2, -0x2CF0
    ctx->pc = 0x68e92cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294955792));
    // 0x68e930: 0x73e00  sll         $a3, $a3, 24
    ctx->pc = 0x68e930u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x68e934: 0x73e03  sra         $a3, $a3, 24
    ctx->pc = 0x68e934u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 7), 24));
    // 0x68e938: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x68E938u;
    SET_GPR_U32(ctx, 31, 0x68E940u);
    ctx->pc = 0x68E93Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68E938u;
    // 0x68e93c: 0x473823  subu        $a3, $v0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x68E938u, 0x68E940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68E940u;
label_68e940:
    // 0x68e940: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68e940u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68e944: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68e944u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68e948: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x68e948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68e94c: 0x3e00008  jr          $ra
    ctx->pc = 0x68E94Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68E950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68E94Cu;
        // 0x68e950: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68E94Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68E954u;
    // 0x68e954: 0x0  nop
    ctx->pc = 0x68e954u;
    // NOP
}
