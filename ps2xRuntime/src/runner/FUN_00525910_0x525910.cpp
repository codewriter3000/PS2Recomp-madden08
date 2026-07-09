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

// Function: FUN_00525910
// Address: 0x525910 - 0x525a38
void FUN_00525910_0x525910(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00525910_0x525910");
#endif

    switch (ctx->pc) {
        case 0x52594cu: goto label_52594c;
        case 0x525968u: goto label_525968;
        case 0x525974u: goto label_525974;
        case 0x525998u: goto label_525998;
        case 0x5259a8u: goto label_5259a8;
        case 0x5259c0u: goto label_5259c0;
        default: break;
    }

    ctx->pc = 0x525910u;

    // 0x525910: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x525910u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x525914: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x525914u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x525918: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x525918u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x52591c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x52591cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x525920: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x525920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x525924: 0x2451b378  addiu       $s1, $v0, -0x4C88
    ctx->pc = 0x525924u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947704));
    // 0x525928: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x525928u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x52592c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x52592cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x525930: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x525930u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x525934: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x525934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x525938: 0x86220082  lh          $v0, 0x82($s1)
    ctx->pc = 0x525938u;
    SET_GPR_S32(ctx, 2, (int16_t)FAST_READ16(0x91B3FAu));
    // 0x52593c: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x52593Cu;
    {
        const bool branch_taken_0x52593c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x525940u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52593Cu;
        // 0x525940: 0x80a02d  daddu       $s4, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52593c) {
            ctx->pc = 0x525960u;
            goto label_525960;
        }
    }
    ctx->pc = 0x525944u;
    // 0x525944: 0xc1494f6  jal         func_5253D8
    ctx->pc = 0x525944u;
    SET_GPR_U32(ctx, 31, 0x52594Cu);
    ctx->pc = 0x525948u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525944u;
    // 0x525948: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5253D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5253D8u, 0x525944u, 0x52594Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52594Cu;
label_52594c:
    // 0x52594c: 0x3c013cf5  lui         $at, 0x3CF5
    ctx->pc = 0x52594cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15605 << 16));
    // 0x525950: 0x3421c28f  ori         $at, $at, 0xC28F
    ctx->pc = 0x525950u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49807);
    // 0x525954: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x525954u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x525958: 0x0  nop
    ctx->pc = 0x525958u;
    // NOP
    // 0x52595c: 0xe6200074  swc1        $f0, 0x74($s1)
    ctx->pc = 0x52595cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 116), bits); }
label_525960:
    // 0x525960: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x525960u;
    SET_GPR_U32(ctx, 31, 0x525968u);
    ctx->pc = 0x525964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525960u;
    // 0x525964: 0x2413001c  addiu       $s3, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x525960u, 0x525968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525968u;
label_525968:
    // 0x525968: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x525968u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52596c: 0xc14750a  jal         func_51D428
    ctx->pc = 0x52596Cu;
    SET_GPR_U32(ctx, 31, 0x525974u);
    ctx->pc = 0x525970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52596Cu;
    // 0x525970: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x52596Cu, 0x525974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525974u;
label_525974:
    // 0x525974: 0x86260082  lh          $a2, 0x82($s1)
    ctx->pc = 0x525974u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 130)));
    // 0x525978: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x525978u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x52597c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x52597cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x525980: 0x24522bd8  addiu       $s2, $v0, 0x2BD8
    ctx->pc = 0x525980u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 11224));
    // 0x525984: 0xd33018  mult        $a2, $a2, $s3
    ctx->pc = 0x525984u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x525988: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x525988u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52598c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52598cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x525990: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x525990u;
    SET_GPR_U32(ctx, 31, 0x525998u);
    ctx->pc = 0x525994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x525990u;
    // 0x525994: 0xd23021  addu        $a2, $a2, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x525990u, 0x525998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x525998u;
label_525998:
    // 0x525998: 0x268601b0  addiu       $a2, $s4, 0x1B0
    ctx->pc = 0x525998u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    // 0x52599c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52599cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5259a0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5259A0u;
    SET_GPR_U32(ctx, 31, 0x5259A8u);
    ctx->pc = 0x5259A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5259A0u;
    // 0x5259a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5259A0u, 0x5259A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5259A8u;
label_5259a8:
    // 0x5259a8: 0x86260082  lh          $a2, 0x82($s1)
    ctx->pc = 0x5259a8u;
    SET_GPR_S32(ctx, 6, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 130)));
    // 0x5259ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5259acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5259b0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x5259b0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5259b4: 0xd31018  mult        $v0, $a2, $s3
    ctx->pc = 0x5259b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5259b8: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x5259B8u;
    SET_GPR_U32(ctx, 31, 0x5259C0u);
    ctx->pc = 0x5259BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5259B8u;
    // 0x5259bc: 0x523021  addu        $a2, $v0, $s2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x5259B8u, 0x5259C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5259C0u;
label_5259c0:
    // 0x5259c0: 0x9223008e  lbu         $v1, 0x8E($s1)
    ctx->pc = 0x5259c0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 142)));
    // 0x5259c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5259c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5259c8: 0x14620002  bne         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5259C8u;
    {
        const bool branch_taken_0x5259c8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5259CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5259C8u;
        // 0x5259cc: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5259c8) {
            ctx->pc = 0x5259D4u;
            goto label_5259d4;
        }
    }
    ctx->pc = 0x5259D0u;
    // 0x5259d0: 0xa220008e  sb          $zero, 0x8E($s1)
    ctx->pc = 0x5259d0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 142), (uint8_t)GPR_U32(ctx, 0));
label_5259d4:
    // 0x5259d4: 0x86220082  lh          $v0, 0x82($s1)
    ctx->pc = 0x5259d4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 17), 130)));
    // 0x5259d8: 0x26230030  addiu       $v1, $s1, 0x30
    ctx->pc = 0x5259d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
    // 0x5259dc: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x5259dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5259e0: 0x26240024  addiu       $a0, $s1, 0x24
    ctx->pc = 0x5259e0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 36));
    // 0x5259e4: 0x532818  mult        $a1, $v0, $s3
    ctx->pc = 0x5259e4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x5259e8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x5259e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5259ec: 0xc7a30014  lwc1        $f3, 0x14($sp)
    ctx->pc = 0x5259ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x5259f0: 0xe6210030  swc1        $f1, 0x30($s1)
    ctx->pc = 0x5259f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 48), bits); }
    // 0x5259f4: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x5259f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x5259f8: 0xb21021  addu        $v0, $a1, $s2
    ctx->pc = 0x5259f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 18)));
    // 0x5259fc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x5259fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x525a00: 0xc4410008  lwc1        $f1, 0x8($v0)
    ctx->pc = 0x525a00u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x525a04: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x525a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x525a08: 0xc4420004  lwc1        $f2, 0x4($v0)
    ctx->pc = 0x525a08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x525a0c: 0xe4810008  swc1        $f1, 0x8($a0)
    ctx->pc = 0x525a0cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
    // 0x525a10: 0xe6200024  swc1        $f0, 0x24($s1)
    ctx->pc = 0x525a10u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 36), bits); }
    // 0x525a14: 0xe4820004  swc1        $f2, 0x4($a0)
    ctx->pc = 0x525a14u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x525a18: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x525a18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x525a1c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x525a1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x525a20: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x525a20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x525a24: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x525a24u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x525a28: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x525a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x525a2c: 0xe4630004  swc1        $f3, 0x4($v1)
    ctx->pc = 0x525a2cu;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x525a30: 0x3e00008  jr          $ra
    ctx->pc = 0x525A30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x525A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x525A30u;
        // 0x525a34: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x525A30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x525A38u;
}
