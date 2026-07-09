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

// Function: FUN_004e9658
// Address: 0x4e9658 - 0x4e9710
void FUN_004e9658_0x4e9658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e9658_0x4e9658");
#endif

    switch (ctx->pc) {
        case 0x4e96a0u: goto label_4e96a0;
        case 0x4e96c4u: goto label_4e96c4;
        case 0x4e96fcu: goto label_4e96fc;
        default: break;
    }

    ctx->pc = 0x4e9658u;

    // 0x4e9658: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4e9658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4e965c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x4e965cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x4e9660: 0xc4209ff4  lwc1        $f0, -0x600C($at)
    ctx->pc = 0x4e9660u;
    { uint32_t bits = FAST_READ32(0x909FF4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e9664: 0x3c013d11  lui         $at, 0x3D11
    ctx->pc = 0x4e9664u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15633 << 16));
    // 0x4e9668: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x4e9668u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x4e966c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4e966cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4e9670: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4e9670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4e9674: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4e9674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4e9678: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x4e9678u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x4e967c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4e967cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4e9680: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4e9680u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e9684: 0xc62101cc  lwc1        $f1, 0x1CC($s1)
    ctx->pc = 0x4e9684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e9688: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4e9688u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e968c: 0x0  nop
    ctx->pc = 0x4e968cu;
    // NOP
    // 0x4e9690: 0x45010009  bc1t        . + 4 + (0x9 << 2)
    ctx->pc = 0x4E9690u;
    {
        const bool branch_taken_0x4e9690 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E9694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9690u;
        // 0x4e9694: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e9690) {
            ctx->pc = 0x4E96B8u;
            goto label_4e96b8;
        }
    }
    ctx->pc = 0x4E9698u;
    // 0x4e9698: 0xc158662  jal         func_561988
    ctx->pc = 0x4E9698u;
    SET_GPR_U32(ctx, 31, 0x4E96A0u);
    ctx->pc = 0x561988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561988u, 0x4E9698u, 0x4E96A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E96A0u;
label_4e96a0:
    // 0x4e96a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4e96a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4e96a4: 0x54430005  bnel        $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4E96A4u;
    {
        const bool branch_taken_0x4e96a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4e96a4) {
            ctx->pc = 0x4E96A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E96A4u;
            // 0x4e96a8: 0xa2000008  sb          $zero, 0x8($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E96BCu;
            goto label_4e96bc;
        }
    }
    ctx->pc = 0x4E96ACu;
    // 0x4e96ac: 0x92020009  lbu         $v0, 0x9($s0)
    ctx->pc = 0x4e96acu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 9)));
    // 0x4e96b0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4E96B0u;
    {
        const bool branch_taken_0x4e96b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E96B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E96B0u;
        // 0x4e96b4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e96b0) {
            ctx->pc = 0x4E96F4u;
            goto label_4e96f4;
        }
    }
    ctx->pc = 0x4E96B8u;
label_4e96b8:
    // 0x4e96b8: 0xa2000008  sb          $zero, 0x8($s0)
    ctx->pc = 0x4e96b8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 0));
label_4e96bc:
    // 0x4e96bc: 0xc13a540  jal         func_4E9500
    ctx->pc = 0x4E96BCu;
    SET_GPR_U32(ctx, 31, 0x4E96C4u);
    ctx->pc = 0x4E96C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E96BCu;
    // 0x4e96c0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E9500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E9500u, 0x4E96BCu, 0x4E96C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E96C4u;
label_4e96c4:
    // 0x4e96c4: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x4e96c4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x4e96c8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x4e96c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x4e96cc: 0x8e2201c8  lw          $v0, 0x1C8($s1)
    ctx->pc = 0x4e96ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x4e96d0: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x4e96d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x4e96d4: 0xa2230214  sb          $v1, 0x214($s1)
    ctx->pc = 0x4e96d4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x4e96d8: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x4e96d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4e96dc: 0xae220210  sw          $v0, 0x210($s1)
    ctx->pc = 0x4e96dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 2));
    // 0x4e96e0: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x4e96e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4e96e4: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x4e96e4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x4e96e8: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x4e96e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e96ec: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4E96ECu;
    {
        const bool branch_taken_0x4e96ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E96F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E96ECu;
        // 0x4e96f0: 0xe6200208  swc1        $f0, 0x208($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 520), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e96ec) {
            ctx->pc = 0x4E96FCu;
            goto label_4e96fc;
        }
    }
    ctx->pc = 0x4E96F4u;
label_4e96f4:
    // 0x4e96f4: 0xc13a530  jal         func_4E94C0
    ctx->pc = 0x4E96F4u;
    SET_GPR_U32(ctx, 31, 0x4E96FCu);
    ctx->pc = 0x4E96F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E96F4u;
    // 0x4e96f8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E94C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E94C0u, 0x4E96F4u, 0x4E96FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E96FCu;
label_4e96fc:
    // 0x4e96fc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4e96fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4e9700: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4e9700u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4e9704: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4e9704u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4e9708: 0x3e00008  jr          $ra
    ctx->pc = 0x4E9708u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E970Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E9708u;
        // 0x4e970c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E9708u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E9710u;
}
