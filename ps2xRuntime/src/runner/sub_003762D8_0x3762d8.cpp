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

// Function: sub_003762D8
// Address: 0x3762d8 - 0x376340
void sub_003762D8_0x3762d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003762D8_0x3762d8");
#endif

    switch (ctx->pc) {
        case 0x3762f8u: goto label_3762f8;
        case 0x376300u: goto label_376300;
        case 0x376314u: goto label_376314;
        default: break;
    }

    ctx->pc = 0x3762d8u;

    // 0x3762d8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3762d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3762dc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3762dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3762e0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x3762e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x3762e4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3762e4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3762e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3762e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3762ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3762ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3762f0: 0xc115cd0  jal         func_457340
    ctx->pc = 0x3762F0u;
    SET_GPR_U32(ctx, 31, 0x3762F8u);
    ctx->pc = 0x3762F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3762F0u;
    // 0x3762f4: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x3762F0u, 0x3762F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3762F8u;
label_3762f8:
    // 0x3762f8: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3762F8u;
    SET_GPR_U32(ctx, 31, 0x376300u);
    ctx->pc = 0x3762FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3762F8u;
    // 0x3762fc: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3762F8u, 0x376300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376300u;
label_376300:
    // 0x376300: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x376300u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376304: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x376304u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376308: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x376308u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37630c: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x37630Cu;
    SET_GPR_U32(ctx, 31, 0x376314u);
    ctx->pc = 0x376310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37630Cu;
    // 0x376310: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x37630Cu, 0x376314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376314u;
label_376314:
    // 0x376314: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x376314u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x376318: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x376318u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37631c: 0x2463ca88  addiu       $v1, $v1, -0x3578
    ctx->pc = 0x37631cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294953608));
    // 0x376320: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x376320u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x376324: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x376324u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x376328: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x376328u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x37632c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x37632cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376330: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x376334: 0x3e00008  jr          $ra
    ctx->pc = 0x376334u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376334u;
        // 0x376338: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x376334u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37633Cu;
    // 0x37633c: 0x0  nop
    ctx->pc = 0x37633cu;
    // NOP
}
