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

// Function: FUN_007ab5d0
// Address: 0x7ab5d0 - 0x7ab678
void FUN_007ab5d0_0x7ab5d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ab5d0_0x7ab5d0");
#endif

    switch (ctx->pc) {
        case 0x7ab60cu: goto label_7ab60c;
        case 0x7ab658u: goto label_7ab658;
        default: break;
    }

    ctx->pc = 0x7ab5d0u;

    // 0x7ab5d0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7ab5d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7ab5d4: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ab5d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ab5d8: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ab5d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ab5dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7ab5dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab5e0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ab5e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ab5e4: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x7ab5e4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x7ab5e8: 0xe7b50058  swc1        $f21, 0x58($sp)
    ctx->pc = 0x7ab5e8u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 88), bits); }
    // 0x7ab5ec: 0x30d1ffff  andi        $s1, $a2, 0xFFFF
    ctx->pc = 0x7ab5ecu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7ab5f0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x7ab5f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x7ab5f4: 0x46006d46  mov.s       $f21, $f13
    ctx->pc = 0x7ab5f4u;
    ctx->f[21] = FPU_MOV_S(ctx->f[13]);
    // 0x7ab5f8: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x7ab5f8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x7ab5fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7ab5fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7ab600: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x7ab600u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ab604: 0xc1ead36  jal         func_7AB4D8
    ctx->pc = 0x7AB604u;
    SET_GPR_U32(ctx, 31, 0x7AB60Cu);
    ctx->pc = 0x7AB608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB604u;
    // 0x7ab608: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB4D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB4D8u, 0x7AB604u, 0x7AB60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB60Cu;
label_7ab60c:
    // 0x7ab60c: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x7ab60cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x7ab610: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x7ab610u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ab614: 0x4600a032  c.eq.s      $f20, $f0
    ctx->pc = 0x7ab614u;
    ctx->fcr31 = (FPU_C_EQ_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x7ab618: 0x0  nop
    ctx->pc = 0x7ab618u;
    // NOP
    // 0x7ab61c: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x7AB61Cu;
    {
        const bool branch_taken_0x7ab61c = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x7ab61c) {
            ctx->pc = 0x7AB620u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7AB61Cu;
            // 0x7ab620: 0xc6140000  lwc1        $f20, 0x0($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x7AB624u;
            goto label_7ab624;
        }
    }
    ctx->pc = 0x7AB624u;
label_7ab624:
    // 0x7ab624: 0xe7b40000  swc1        $f20, 0x0($sp)
    ctx->pc = 0x7ab624u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x7ab628: 0x44920000  mtc1        $s2, $f0
    ctx->pc = 0x7ab628u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x7ab62c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x7ab62cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x7ab630: 0xa7b1000a  sh          $s1, 0xA($sp)
    ctx->pc = 0x7ab630u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 10), (uint16_t)GPR_U32(ctx, 17));
    // 0x7ab634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7ab634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ab638: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x7ab638u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x7ab63c: 0x4600ab46  mov.s       $f13, $f21
    ctx->pc = 0x7ab63cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[21]);
    // 0x7ab640: 0xa3b20008  sb          $s2, 0x8($sp)
    ctx->pc = 0x7ab640u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 8), (uint8_t)GPR_U32(ctx, 18));
    // 0x7ab644: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x7ab644u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x7ab648: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x7ab648u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7ab64c: 0xa3a00009  sb          $zero, 0x9($sp)
    ctx->pc = 0x7ab64cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 9), (uint8_t)GPR_U32(ctx, 0));
    // 0x7ab650: 0xc1ead1c  jal         func_7AB470
    ctx->pc = 0x7AB650u;
    SET_GPR_U32(ctx, 31, 0x7AB658u);
    ctx->pc = 0x7AB654u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AB650u;
    // 0x7ab654: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB470u, 0x7AB650u, 0x7AB658u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AB658u;
label_7ab658:
    // 0x7ab658: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ab658u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7ab65c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ab65cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ab660: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ab660u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ab664: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7ab664u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ab668: 0xc7b50058  lwc1        $f21, 0x58($sp)
    ctx->pc = 0x7ab668u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x7ab66c: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x7ab66cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x7ab670: 0x3e00008  jr          $ra
    ctx->pc = 0x7AB670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB674u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB670u;
        // 0x7ab674: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB670u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB678u;
}
