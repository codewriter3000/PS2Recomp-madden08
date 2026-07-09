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

// Function: sub_004148B8
// Address: 0x4148b8 - 0x414958
void sub_004148B8_0x4148b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004148B8_0x4148b8");
#endif

    switch (ctx->pc) {
        case 0x414948u: goto label_414948;
        default: break;
    }

    ctx->pc = 0x4148b8u;

    // 0x4148b8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x4148b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x4148bc: 0x8c632fb8  lw          $v1, 0x2FB8($v1)
    ctx->pc = 0x4148bcu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912FB8u));
    // 0x4148c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4148c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4148c4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4148c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4148c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4148c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4148cc: 0x24427c50  addiu       $v0, $v0, 0x7C50
    ctx->pc = 0x4148ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31824));
    // 0x4148d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4148d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4148d4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4148d4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4148d8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4148d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4148dc: 0x8c842fbc  lw          $a0, 0x2FBC($a0)
    ctx->pc = 0x4148dcu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912FBCu));
    // 0x4148e0: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4148e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4148e4: 0x42080  sll         $a0, $a0, 2
    ctx->pc = 0x4148e4u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x4148e8: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4148e8u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4148ec: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x4148ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x4148f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x4148f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4148f4: 0xc4620034  lwc1        $f2, 0x34($v1)
    ctx->pc = 0x4148f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4148f8: 0x46020036  c.le.s      $f0, $f2
    ctx->pc = 0x4148f8u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4148fc: 0x0  nop
    ctx->pc = 0x4148fcu;
    // NOP
    // 0x414900: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x414900u;
    {
        const bool branch_taken_0x414900 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x414904u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414900u;
        // 0x414904: 0x24630034  addiu       $v1, $v1, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414900) {
            ctx->pc = 0x414948u;
            goto label_414948;
        }
    }
    ctx->pc = 0x414908u;
    // 0x414908: 0x3c014736  lui         $at, 0x4736
    ctx->pc = 0x414908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18230 << 16));
    // 0x41490c: 0x34210b61  ori         $at, $at, 0xB61
    ctx->pc = 0x41490cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)2913);
    // 0x414910: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x414910u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x414914: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x414914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x414918: 0xc4610004  lwc1        $f1, 0x4($v1)
    ctx->pc = 0x414918u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x41491c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x41491cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x414920: 0x46001002  mul.s       $f0, $f2, $f0
    ctx->pc = 0x414920u;
    ctx->f[0] = FPU_MUL_S(ctx->f[2], ctx->f[0]);
    // 0x414924: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x414924u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x414928: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x414928u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x41492c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41492cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x414930: 0x0  nop
    ctx->pc = 0x414930u;
    // NOP
    // 0x414934: 0x460c0b02  mul.s       $f12, $f1, $f12
    ctx->pc = 0x414934u;
    ctx->f[12] = FPU_MUL_S(ctx->f[1], ctx->f[12]);
    // 0x414938: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x414938u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x41493c: 0x44040800  mfc1        $a0, $f1
    ctx->pc = 0x41493cu;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 4, bits); }
    // 0x414940: 0xc184cde  jal         func_613378
    ctx->pc = 0x414940u;
    SET_GPR_U32(ctx, 31, 0x414948u);
    ctx->pc = 0x414944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414940u;
    // 0x414944: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613378u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613378u, 0x414940u, 0x414948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414948u;
label_414948:
    // 0x414948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x414948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41494c: 0x3e00008  jr          $ra
    ctx->pc = 0x41494Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41494Cu;
        // 0x414950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41494Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414954u;
    // 0x414954: 0x0  nop
    ctx->pc = 0x414954u;
    // NOP
}
