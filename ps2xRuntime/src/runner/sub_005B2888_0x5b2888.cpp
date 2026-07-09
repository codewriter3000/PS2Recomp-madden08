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

// Function: sub_005B2888
// Address: 0x5b2888 - 0x5b2938
void sub_005B2888_0x5b2888(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B2888_0x5b2888");
#endif

    switch (ctx->pc) {
        case 0x5b28acu: goto label_5b28ac;
        case 0x5b28b4u: goto label_5b28b4;
        case 0x5b28bcu: goto label_5b28bc;
        default: break;
    }

    ctx->pc = 0x5b2888u;

    // 0x5b2888: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5b2888u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5b288c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5b288cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5b2890: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5b2890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5b2894: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x5b2894u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x5b2898: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5b2898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5b289c: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5b289cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5b28a0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5b28a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5b28a4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5B28A4u;
    SET_GPR_U32(ctx, 31, 0x5B28ACu);
    ctx->pc = 0x5B28A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B28A4u;
    // 0x5b28a8: 0x80902d  daddu       $s2, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5B28A4u, 0x5B28ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B28ACu;
label_5b28ac:
    // 0x5b28ac: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x5B28ACu;
    SET_GPR_U32(ctx, 31, 0x5B28B4u);
    ctx->pc = 0x5B28B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B28ACu;
    // 0x5b28b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x5B28ACu, 0x5B28B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B28B4u;
label_5b28b4:
    // 0x5b28b4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5B28B4u;
    SET_GPR_U32(ctx, 31, 0x5B28BCu);
    ctx->pc = 0x5B28B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B28B4u;
    // 0x5b28b8: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5B28B4u, 0x5B28BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B28BCu;
label_5b28bc:
    // 0x5b28bc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5b28bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5b28c0: 0x118840  sll         $s1, $s1, 1
    ctx->pc = 0x5b28c0u;
    SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 1));
    // 0x5b28c4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5b28c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5b28c8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5b28c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5b28cc: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x5b28ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x5b28d0: 0x2519021  addu        $s2, $s2, $s1
    ctx->pc = 0x5b28d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 17)));
    // 0x5b28d4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x5b28d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x5b28d8: 0x2610fffd  addiu       $s0, $s0, -0x3
    ctx->pc = 0x5b28d8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967293));
    // 0x5b28dc: 0x2e100003  sltiu       $s0, $s0, 0x3
    ctx->pc = 0x5b28dcu;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x5b28e0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5b28e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5b28e4: 0x8644003c  lh          $a0, 0x3C($s2)
    ctx->pc = 0x5b28e4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 60)));
    // 0x5b28e8: 0x1200000a  beqz        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x5B28E8u;
    {
        const bool branch_taken_0x5b28e8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B28ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B28E8u;
        // 0x5b28ec: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b28e8) {
            ctx->pc = 0x5B2914u;
            goto label_5b2914;
        }
    }
    ctx->pc = 0x5B28F0u;
    // 0x5b28f0: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x5b28f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x5b28f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5b28f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5b28f8: 0x0  nop
    ctx->pc = 0x5b28f8u;
    // NOP
    // 0x5b28fc: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5b28fcu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5b2900: 0x0  nop
    ctx->pc = 0x5b2900u;
    // NOP
    // 0x5b2904: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5B2904u;
    {
        const bool branch_taken_0x5b2904 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5B2908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B2904u;
        // 0x5b2908: 0x28830033  slti        $v1, $a0, 0x33 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)51) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b2904) {
            ctx->pc = 0x5B2914u;
            goto label_5b2914;
        }
    }
    ctx->pc = 0x5B290Cu;
    // 0x5b290c: 0x24020032  addiu       $v0, $zero, 0x32
    ctx->pc = 0x5b290cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 50));
    // 0x5b2910: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x5b2910u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_5b2914:
    // 0x5b2914: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5b2914u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b2918: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x5b2918u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b291c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5b291cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b2920: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5b2920u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b2924: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5b2924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b2928: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x5b2928u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5b292c: 0x3e00008  jr          $ra
    ctx->pc = 0x5B292Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B2930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B292Cu;
        // 0x5b2930: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B292Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B2934u;
    // 0x5b2934: 0x0  nop
    ctx->pc = 0x5b2934u;
    // NOP
}
