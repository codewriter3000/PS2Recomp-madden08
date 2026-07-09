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

// Function: FUN_005292c0
// Address: 0x5292c0 - 0x529360
void FUN_005292c0_0x5292c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005292c0_0x5292c0");
#endif

    switch (ctx->pc) {
        case 0x52931cu: goto label_52931c;
        case 0x52934cu: goto label_52934c;
        default: break;
    }

    ctx->pc = 0x5292c0u;

    // 0x5292c0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5292c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5292c4: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x5292c4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5292c8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5292c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5292cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5292ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5292d0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5292d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5292d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5292d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5292d8: 0x10a00012  beqz        $a1, . + 4 + (0x12 << 2)
    ctx->pc = 0x5292D8u;
    {
        const bool branch_taken_0x5292d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5292DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5292D8u;
        // 0x5292dc: 0x263000f8  addiu       $s0, $s1, 0xF8 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5292d8) {
            ctx->pc = 0x529324u;
            goto label_529324;
        }
    }
    ctx->pc = 0x5292E0u;
    // 0x5292e0: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x5292e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5292e4: 0xc60c001c  lwc1        $f12, 0x1C($s0)
    ctx->pc = 0x5292e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x5292e8: 0x460c0032  c.eq.s      $f0, $f12
    ctx->pc = 0x5292e8u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5292ec: 0x0  nop
    ctx->pc = 0x5292ecu;
    // NOP
    // 0x5292f0: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x5292F0u;
    {
        const bool branch_taken_0x5292f0 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5292F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5292F0u;
        // 0x5292f4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5292f0) {
            ctx->pc = 0x529330u;
            goto label_529330;
        }
    }
    ctx->pc = 0x5292F8u;
    // 0x5292f8: 0x3c013ca3  lui         $at, 0x3CA3
    ctx->pc = 0x5292f8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15523 << 16));
    // 0x5292fc: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5292fcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x529300: 0x44816800  mtc1        $at, $f13
    ctx->pc = 0x529300u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[13], &bits, sizeof(bits)); }
    // 0x529304: 0x26240110  addiu       $a0, $s1, 0x110
    ctx->pc = 0x529304u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 272));
    // 0x529308: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x529308u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x52930c: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x52930cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x529310: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x529310u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x529314: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x529314u;
    SET_GPR_U32(ctx, 31, 0x52931Cu);
    ctx->pc = 0x529318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529314u;
    // 0x529318: 0x26250118  addiu       $a1, $s1, 0x118 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x529314u, 0x52931Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52931Cu;
label_52931c:
    // 0x52931c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52931Cu;
    {
        const bool branch_taken_0x52931c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x529320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52931Cu;
        // 0x529320: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52931c) {
            ctx->pc = 0x529330u;
            goto label_529330;
        }
    }
    ctx->pc = 0x529324u;
label_529324:
    // 0x529324: 0xc600001c  lwc1        $f0, 0x1C($s0)
    ctx->pc = 0x529324u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x529328: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x529328u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x52932c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52932cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_529330:
    // 0x529330: 0xc60c0018  lwc1        $f12, 0x18($s0)
    ctx->pc = 0x529330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x529334: 0x3c014a2a  lui         $at, 0x4A2A
    ctx->pc = 0x529334u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18986 << 16));
    // 0x529338: 0x3421aaa8  ori         $at, $at, 0xAAA8
    ctx->pc = 0x529338u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43688);
    // 0x52933c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x52933cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x529340: 0xc48d0024  lwc1        $f13, 0x24($a0)
    ctx->pc = 0x529340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x529344: 0xc1ebce0  jal         func_7AF380
    ctx->pc = 0x529344u;
    SET_GPR_U32(ctx, 31, 0x52934Cu);
    ctx->pc = 0x529348u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x529344u;
    // 0x529348: 0x46006329  min.s       $f12, $f12, $f0 (Delay Slot)
    ctx->f[12] = std::min(ctx->f[12], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF380u, 0x529344u, 0x52934Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52934Cu;
label_52934c:
    // 0x52934c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x52934cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x529350: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x529350u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x529354: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x529354u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x529358: 0x3e00008  jr          $ra
    ctx->pc = 0x529358u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52935Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x529358u;
        // 0x52935c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x529358u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x529360u;
}
