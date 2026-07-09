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

// Function: FUN_005de8d8
// Address: 0x5de8d8 - 0x5de9b0
void FUN_005de8d8_0x5de8d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005de8d8_0x5de8d8");
#endif

    switch (ctx->pc) {
        case 0x5de8ecu: goto label_5de8ec;
        case 0x5de900u: goto label_5de900;
        case 0x5de928u: goto label_5de928;
        case 0x5de938u: goto label_5de938;
        case 0x5de944u: goto label_5de944;
        case 0x5de9a0u: goto label_5de9a0;
        default: break;
    }

    ctx->pc = 0x5de8d8u;

    // 0x5de8d8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5de8d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5de8dc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5de8dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5de8e0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x5de8e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x5de8e4: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5DE8E4u;
    SET_GPR_U32(ctx, 31, 0x5DE8ECu);
    ctx->pc = 0x5DE8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE8E4u;
    // 0x5de8e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5DE8E4u, 0x5DE8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE8ECu;
label_5de8ec:
    // 0x5de8ec: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5de8ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5de8f0: 0x5443002c  bnel        $v0, $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x5DE8F0u;
    {
        const bool branch_taken_0x5de8f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5de8f0) {
            ctx->pc = 0x5DE8F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE8F0u;
            // 0x5de8f4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE9A4u;
            goto label_5de9a4;
        }
    }
    ctx->pc = 0x5DE8F8u;
    // 0x5de8f8: 0xc1474be  jal         func_51D2F8
    ctx->pc = 0x5DE8F8u;
    SET_GPR_U32(ctx, 31, 0x5DE900u);
    ctx->pc = 0x5DE8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE8F8u;
    // 0x5de8fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D2F8u, 0x5DE8F8u, 0x5DE900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE900u;
label_5de900:
    // 0x5de900: 0x54400028  bnel        $v0, $zero, . + 4 + (0x28 << 2)
    ctx->pc = 0x5DE900u;
    {
        const bool branch_taken_0x5de900 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5de900) {
            ctx->pc = 0x5DE904u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DE900u;
            // 0x5de904: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DE9A4u;
            goto label_5de9a4;
        }
    }
    ctx->pc = 0x5DE908u;
    // 0x5de908: 0x3c014296  lui         $at, 0x4296
    ctx->pc = 0x5de908u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17046 << 16));
    // 0x5de90c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5de90cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5de910: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5de910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de914: 0x3c0142c8  lui         $at, 0x42C8
    ctx->pc = 0x5de914u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17096 << 16));
    // 0x5de918: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5de918u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5de91c: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x5de91cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5de920: 0xc1773ce  jal         func_5DCF38
    ctx->pc = 0x5DE920u;
    SET_GPR_U32(ctx, 31, 0x5DE928u);
    ctx->pc = 0x5DE924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE920u;
    // 0x5de924: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DCF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DCF38u, 0x5DE920u, 0x5DE928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE928u;
label_5de928:
    // 0x5de928: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5de928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de92c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5de92cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de930: 0xc176d52  jal         func_5DB548
    ctx->pc = 0x5DE930u;
    SET_GPR_U32(ctx, 31, 0x5DE938u);
    ctx->pc = 0x5DE934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE930u;
    // 0x5de934: 0x24060009  addiu       $a2, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB548u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB548u, 0x5DE930u, 0x5DE938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE938u;
label_5de938:
    // 0x5de938: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5de938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5de93c: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5DE93Cu;
    SET_GPR_U32(ctx, 31, 0x5DE944u);
    ctx->pc = 0x5DE940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE93Cu;
    // 0x5de940: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5DE93Cu, 0x5DE944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE944u;
label_5de944:
    // 0x5de944: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5DE944u;
    {
        const bool branch_taken_0x5de944 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5DE948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE944u;
        // 0x5de948: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de944) {
            ctx->pc = 0x5DE960u;
            goto label_5de960;
        }
    }
    ctx->pc = 0x5DE94Cu;
    // 0x5de94c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5de94cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de950: 0x0  nop
    ctx->pc = 0x5de950u;
    // NOP
    // 0x5de954: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5de954u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5de958: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x5DE958u;
    {
        const bool branch_taken_0x5de958 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5de958) {
            ctx->pc = 0x5DE97Cu;
            goto label_5de97c;
        }
    }
    ctx->pc = 0x5DE960u;
label_5de960:
    // 0x5de960: 0x21842  srl         $v1, $v0, 1
    ctx->pc = 0x5de960u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
    // 0x5de964: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5de964u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5de968: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5de968u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5de96c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5de96cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5de970: 0x0  nop
    ctx->pc = 0x5de970u;
    // NOP
    // 0x5de974: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5de974u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5de978: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5de978u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5de97c:
    // 0x5de97c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5de97cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5de980: 0x0  nop
    ctx->pc = 0x5de980u;
    // NOP
    // 0x5de984: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x5DE984u;
    {
        const bool branch_taken_0x5de984 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5DE988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE984u;
        // 0x5de988: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5de984) {
            ctx->pc = 0x5DE9A0u;
            goto label_5de9a0;
        }
    }
    ctx->pc = 0x5DE98Cu;
    // 0x5de98c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5de98cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5de990: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x5de990u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5de994: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5de994u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5de998: 0xc176c34  jal         func_5DB0D0
    ctx->pc = 0x5DE998u;
    SET_GPR_U32(ctx, 31, 0x5DE9A0u);
    ctx->pc = 0x5DE99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DE998u;
    // 0x5de99c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB0D0u, 0x5DE998u, 0x5DE9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DE9A0u;
label_5de9a0:
    // 0x5de9a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5de9a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5de9a4:
    // 0x5de9a4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x5de9a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5de9a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5DE9A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DE9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DE9A8u;
        // 0x5de9ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DE9A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DE9B0u;
}
