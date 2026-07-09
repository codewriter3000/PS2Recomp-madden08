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

// Function: FUN_006287c0
// Address: 0x6287c0 - 0x628858
void FUN_006287c0_0x6287c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006287c0_0x6287c0");
#endif

    switch (ctx->pc) {
        case 0x6287e4u: goto label_6287e4;
        case 0x628800u: goto label_628800;
        case 0x62881cu: goto label_62881c;
        default: break;
    }

    ctx->pc = 0x6287c0u;

    // 0x6287c0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6287c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6287c4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6287c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6287c8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x6287c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x6287cc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6287ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6287d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6287d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6287d4: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x6287d4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x6287d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6287d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6287dc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6287DCu;
    SET_GPR_U32(ctx, 31, 0x6287E4u);
    ctx->pc = 0x6287E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6287DCu;
    // 0x6287e0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6287DCu, 0x6287E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6287E4u;
label_6287e4:
    // 0x6287e4: 0x92050000  lbu         $a1, 0x0($s0)
    ctx->pc = 0x6287e4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6287e8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6287e8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6287ec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6287ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6287f0: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x6287f0u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x6287f4: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x6287f4u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x6287f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6287F8u;
    SET_GPR_U32(ctx, 31, 0x628800u);
    ctx->pc = 0x6287FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6287F8u;
    // 0x6287fc: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6287F8u, 0x628800u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x628800u;
label_628800:
    // 0x628800: 0x92450000  lbu         $a1, 0x0($s2)
    ctx->pc = 0x628800u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x628804: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x628804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x628808: 0xc45401b0  lwc1        $f20, 0x1B0($v0)
    ctx->pc = 0x628808u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62880c: 0x52e00  sll         $a1, $a1, 24
    ctx->pc = 0x62880cu;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 24));
    // 0x628810: 0x52e03  sra         $a1, $a1, 24
    ctx->pc = 0x628810u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 24));
    // 0x628814: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x628814u;
    SET_GPR_U32(ctx, 31, 0x62881Cu);
    ctx->pc = 0x628818u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x628814u;
    // 0x628818: 0x30a5ffff  andi        $a1, $a1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x628814u, 0x62881Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62881Cu;
label_62881c:
    // 0x62881c: 0xc44001b0  lwc1        $f0, 0x1B0($v0)
    ctx->pc = 0x62881cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x628820: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x628820u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x628824: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x628824u;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x628828: 0x4601a034  c.lt.s      $f20, $f1
    ctx->pc = 0x628828u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62882c: 0x0  nop
    ctx->pc = 0x62882cu;
    // NOP
    // 0x628830: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x628830u;
    {
        const bool branch_taken_0x628830 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x628834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628830u;
        // 0x628834: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x628830) {
            ctx->pc = 0x62883Cu;
            goto label_62883c;
        }
    }
    ctx->pc = 0x628838u;
    // 0x628838: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x628838u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_62883c:
    // 0x62883c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x62883cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x628840: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x628840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x628844: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x628844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x628848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x628848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x62884c: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x62884cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x628850: 0x3e00008  jr          $ra
    ctx->pc = 0x628850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x628854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x628850u;
        // 0x628854: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x628850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x628858u;
}
