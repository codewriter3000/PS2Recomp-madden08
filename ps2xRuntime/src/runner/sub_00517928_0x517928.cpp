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

// Function: sub_00517928
// Address: 0x517928 - 0x517c68
void sub_00517928_0x517928(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00517928_0x517928");
#endif

    switch (ctx->pc) {
        case 0x517944u: goto label_517944;
        case 0x517968u: goto label_517968;
        case 0x5179e0u: goto label_5179e0;
        case 0x517a48u: goto label_517a48;
        case 0x517a5cu: goto label_517a5c;
        case 0x517adcu: goto label_517adc;
        case 0x517af0u: goto label_517af0;
        case 0x517b74u: goto label_517b74;
        case 0x517bccu: goto label_517bcc;
        case 0x517bf4u: goto label_517bf4;
        default: break;
    }

    ctx->pc = 0x517928u;

label_517928:
    // 0x517928: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x517928u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51792c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51792cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x517930: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x517930u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517934: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x517934u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x517938: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x517938u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51793c: 0xc14df66  jal         func_537D98
    ctx->pc = 0x51793Cu;
    SET_GPR_U32(ctx, 31, 0x517944u);
    ctx->pc = 0x517940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51793Cu;
    // 0x517940: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D98u, 0x51793Cu, 0x517944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517944u;
label_517944:
    // 0x517944: 0xa21103fc  sb          $s1, 0x3FC($s0)
    ctx->pc = 0x517944u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 1020), (uint8_t)GPR_U32(ctx, 17));
    // 0x517948: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x517948u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51794c: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x51794cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x517950: 0x2407002a  addiu       $a3, $zero, 0x2A
    ctx->pc = 0x517950u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
    // 0x517954: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x517954u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517958: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517958u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51795c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x51795cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517960: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517960u;
    SET_GPR_U32(ctx, 31, 0x517968u);
    ctx->pc = 0x517964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517960u;
    // 0x517964: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517960u, 0x517968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517968u;
label_517968:
    // 0x517968: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x517968u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x51796c: 0x2402fffb  addiu       $v0, $zero, -0x5
    ctx->pc = 0x51796cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
    // 0x517970: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x517970u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x517974: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x517974u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x517978: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x517978u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x51797c: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x51797cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x517980: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x517980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x517984: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x517984u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x517988: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x517988u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51798c: 0x3e00008  jr          $ra
    ctx->pc = 0x51798Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x517990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51798Cu;
        // 0x517990: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51798Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x517994u;
    // 0x517994: 0x0  nop
    ctx->pc = 0x517994u;
    // NOP
    // 0x517998: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x517998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51799c: 0x3c01420a  lui         $at, 0x420A
    ctx->pc = 0x51799cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16906 << 16));
    // 0x5179a0: 0x3421ddde  ori         $at, $at, 0xDDDE
    ctx->pc = 0x5179a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56798);
    // 0x5179a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5179a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5179a8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5179a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5179ac: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x5179acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x5179b0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5179b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5179b4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5179b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5179b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5179b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5179bc: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x5179bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x5179c0: 0xae000150  sw          $zero, 0x150($s0)
    ctx->pc = 0x5179c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 336), GPR_U32(ctx, 0));
    // 0x5179c4: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x5179c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x5179c8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5179c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5179cc: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x5179ccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x5179d0: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5179d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x5179d4: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x5179d4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x5179d8: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x5179D8u;
    SET_GPR_U32(ctx, 31, 0x5179E0u);
    ctx->pc = 0x5179DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5179D8u;
    // 0x5179dc: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x5179D8u, 0x5179E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5179E0u;
label_5179e0:
    // 0x5179e0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5179E0u;
    {
        const bool branch_taken_0x5179e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5179E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5179E0u;
        // 0x5179e4: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5179e0) {
            ctx->pc = 0x517A04u;
            goto label_517a04;
        }
    }
    ctx->pc = 0x5179E8u;
    // 0x5179e8: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x5179e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5179ec: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x5179ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5179f0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x5179f0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x5179f4: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5179f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x5179f8: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x5179f8u;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x5179fc: 0xe6200004  swc1        $f0, 0x4($s1)
    ctx->pc = 0x5179fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x517a00: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x517a00u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_517a04:
    // 0x517a04: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x517a04u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x517a08: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x517a08u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517a0c: 0x8e030328  lw          $v1, 0x328($s0)
    ctx->pc = 0x517a0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517a10: 0x24070018  addiu       $a3, $zero, 0x18
    ctx->pc = 0x517a10u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x517a14: 0xe60001b0  swc1        $f0, 0x1B0($s0)
    ctx->pc = 0x517a14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x517a18: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517a18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517a1c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x517a1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x517a20: 0xc6200008  lwc1        $f0, 0x8($s1)
    ctx->pc = 0x517a20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x517a24: 0xe60001b4  swc1        $f0, 0x1B4($s0)
    ctx->pc = 0x517a24u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
    // 0x517a28: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x517a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x517a2c: 0xae0001cc  sw          $zero, 0x1CC($s0)
    ctx->pc = 0x517a2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 460), GPR_U32(ctx, 0));
    // 0x517a30: 0xae0201c8  sw          $v0, 0x1C8($s0)
    ctx->pc = 0x517a30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    // 0x517a34: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x517a34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    // 0x517a38: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x517a38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x517a3c: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x517a3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517a40: 0xc1ea7f6  jal         func_7A9FD8
    ctx->pc = 0x517A40u;
    SET_GPR_U32(ctx, 31, 0x517A48u);
    ctx->pc = 0x517A44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517A40u;
    // 0x517a44: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9FD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9FD8u, 0x517A40u, 0x517A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517A48u;
label_517a48:
    // 0x517a48: 0x8e040324  lw          $a0, 0x324($s0)
    ctx->pc = 0x517a48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    // 0x517a4c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x517a4cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517a50: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x517a50u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x517a54: 0xc1ea99e  jal         func_7AA678
    ctx->pc = 0x517A54u;
    SET_GPR_U32(ctx, 31, 0x517A5Cu);
    ctx->pc = 0x517A58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517A54u;
    // 0x517a58: 0x8e06032c  lw          $a2, 0x32C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 812)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA678u, 0x517A54u, 0x517A5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517A5Cu;
label_517a5c:
    // 0x517a5c: 0xae000208  sw          $zero, 0x208($s0)
    ctx->pc = 0x517a5cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 520), GPR_U32(ctx, 0));
    // 0x517a60: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x517a60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517a64: 0xa2000214  sb          $zero, 0x214($s0)
    ctx->pc = 0x517a64u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 0));
    // 0x517a68: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x517a68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x517a6c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x517a6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x517a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x517a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x517a74: 0x3e00008  jr          $ra
    ctx->pc = 0x517A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x517A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517A74u;
        // 0x517a78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x517A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x517A7Cu;
    // 0x517a7c: 0x0  nop
    ctx->pc = 0x517a7cu;
    // NOP
    // 0x517a80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x517a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x517a84: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x517a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x517a88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x517a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x517a8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x517a8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517a90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x517a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x517a94: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x517a94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x517a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x517a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x517a9c: 0x8e030150  lw          $v1, 0x150($s0)
    ctx->pc = 0x517a9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 336)));
    // 0x517aa0: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x517aa0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x517aa4: 0x10400069  beqz        $v0, . + 4 + (0x69 << 2)
    ctx->pc = 0x517AA4u;
    {
        const bool branch_taken_0x517aa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517AA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517AA4u;
        // 0x517aa8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517aa4) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517AACu;
    // 0x517aac: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x517aacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x517ab0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x517ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x517ab4: 0x24422310  addiu       $v0, $v0, 0x2310
    ctx->pc = 0x517ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8976));
    // 0x517ab8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x517ab8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x517abc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x517abcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x517ac0: 0x800008  jr          $a0
    ctx->pc = 0x517AC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x517AC8u: goto label_517ac8;
            case 0x517B4Cu: goto label_517b4c;
            case 0x517BA8u: goto label_517ba8;
            case 0x517BD8u: goto label_517bd8;
            case 0x517C00u: goto label_517c00;
            case 0x517C48u: goto label_517c48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x517AC0u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x517AC8u;
label_517ac8:
    // 0x517ac8: 0x8e26000c  lw          $a2, 0xC($s1)
    ctx->pc = 0x517ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x517acc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x517accu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517ad0: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x517ad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x517ad4: 0xc16e616  jal         func_5B9858
    ctx->pc = 0x517AD4u;
    SET_GPR_U32(ctx, 31, 0x517ADCu);
    ctx->pc = 0x517AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517AD4u;
    // 0x517ad8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B9858u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B9858u, 0x517AD4u, 0x517ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517ADCu;
label_517adc:
    // 0x517adc: 0x1040005c  beqz        $v0, . + 4 + (0x5C << 2)
    ctx->pc = 0x517ADCu;
    {
        const bool branch_taken_0x517adc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517ADCu;
        // 0x517ae0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517adc) {
            ctx->pc = 0x517C50u;
            goto label_517c50;
        }
    }
    ctx->pc = 0x517AE4u;
    // 0x517ae4: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x517ae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x517ae8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x517AE8u;
    SET_GPR_U32(ctx, 31, 0x517AF0u);
    ctx->pc = 0x517AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517AE8u;
    // 0x517aec: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x517AE8u, 0x517AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x517AF0u;
label_517af0:
    // 0x517af0: 0x3c030007  lui         $v1, 0x7
    ctx->pc = 0x517af0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)7 << 16));
    // 0x517af4: 0x34631c71  ori         $v1, $v1, 0x1C71
    ctx->pc = 0x517af4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7281);
    // 0x517af8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x517af8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x517afc: 0x10600010  beqz        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x517AFCu;
    {
        const bool branch_taken_0x517afc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x517B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517AFCu;
        // 0x517b00: 0x2403fffb  addiu       $v1, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517afc) {
            ctx->pc = 0x517B40u;
            goto label_517b40;
        }
    }
    ctx->pc = 0x517B04u;
    // 0x517b04: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x517b04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x517b08: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x517b08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x517b0c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517b0cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517b10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x517b10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x517b14: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x517b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x517b18: 0xa2040214  sb          $a0, 0x214($s0)
    ctx->pc = 0x517b18u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 4));
    // 0x517b1c: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x517b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x517b20: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x517b20u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517b24: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x517b24u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x517b28: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x517b28u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x517b2c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x517b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x517b30: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x517b30u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x517b34: 0xae030210  sw          $v1, 0x210($s0)
    ctx->pc = 0x517b34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
    // 0x517b38: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x517B38u;
    {
        const bool branch_taken_0x517b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517B38u;
        // 0x517b3c: 0xae240000  sw          $a0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517b38) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517B40u;
label_517b40:
    // 0x517b40: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x517b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517b44: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x517B44u;
    {
        const bool branch_taken_0x517b44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517B48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517B44u;
        // 0x517b48: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517b44) {
            ctx->pc = 0x517B6Cu;
            goto label_517b6c;
        }
    }
    ctx->pc = 0x517B4Cu;
label_517b4c:
    // 0x517b4c: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x517b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x517b50: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x517b50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x517b54: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x517B54u;
    {
        const bool branch_taken_0x517b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517B54u;
        // 0x517b58: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517b54) {
            ctx->pc = 0x517B80u;
            goto label_517b80;
        }
    }
    ctx->pc = 0x517B5Cu;
    // 0x517b5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x517b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517b60: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x517b60u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x517b64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x517b64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517b68: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x517b68u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_517b6c:
    // 0x517b6c: 0xc145e4a  jal         func_517928
    ctx->pc = 0x517B6Cu;
    SET_GPR_U32(ctx, 31, 0x517B74u);
    ctx->pc = 0x517928u;
    goto label_517928;
    ctx->pc = 0x517B74u;
label_517b74:
    // 0x517b74: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x517b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x517b78: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x517B78u;
    {
        const bool branch_taken_0x517b78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517B78u;
        // 0x517b7c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517b78) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517B80u;
label_517b80:
    // 0x517b80: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x517b80u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x517b84: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517b84u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517b88: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x517b88u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x517b8c: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x517b8cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x517b90: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x517b90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x517b94: 0xae02020c  sw          $v0, 0x20C($s0)
    ctx->pc = 0x517b94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 2));
    // 0x517b98: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x517b98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x517b9c: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x517b9cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x517ba0: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x517BA0u;
    {
        const bool branch_taken_0x517ba0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517BA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517BA0u;
        // 0x517ba4: 0xae030210  sw          $v1, 0x210($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517ba0) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517BA8u;
label_517ba8:
    // 0x517ba8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x517ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x517bac: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x517bacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x517bb0: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x517BB0u;
    {
        const bool branch_taken_0x517bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517BB0u;
        // 0x517bb4: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517bb0) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517BB8u;
    // 0x517bb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x517bb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517bbc: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x517bbcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x517bc0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x517bc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x517bc4: 0xc145e4a  jal         func_517928
    ctx->pc = 0x517BC4u;
    SET_GPR_U32(ctx, 31, 0x517BCCu);
    ctx->pc = 0x517BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517BC4u;
    // 0x517bc8: 0xae02000c  sw          $v0, 0xC($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x517928u;
    goto label_517928;
    ctx->pc = 0x517BCCu;
label_517bcc:
    // 0x517bcc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x517bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x517bd0: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x517BD0u;
    {
        const bool branch_taken_0x517bd0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517BD0u;
        // 0x517bd4: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517bd0) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517BD8u;
label_517bd8:
    // 0x517bd8: 0x8e220010  lw          $v0, 0x10($s1)
    ctx->pc = 0x517bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x517bdc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x517bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x517be0: 0x441001a  bgez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x517BE0u;
    {
        const bool branch_taken_0x517be0 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x517BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517BE0u;
        // 0x517be4: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517be0) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517BE8u;
    // 0x517be8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x517be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x517bec: 0xc145e4a  jal         func_517928
    ctx->pc = 0x517BECu;
    SET_GPR_U32(ctx, 31, 0x517BF4u);
    ctx->pc = 0x517BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x517BECu;
    // 0x517bf0: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x517928u;
    goto label_517928;
    ctx->pc = 0x517BF4u;
label_517bf4:
    // 0x517bf4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x517bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x517bf8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x517BF8u;
    {
        const bool branch_taken_0x517bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517BF8u;
        // 0x517bfc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517bf8) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517C00u;
label_517c00:
    // 0x517c00: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x517c00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x517c04: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x517c04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x517c08: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x517C08u;
    {
        const bool branch_taken_0x517c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x517C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517C08u;
        // 0x517c0c: 0x2402fffb  addiu       $v0, $zero, -0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967291));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517c08) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517C10u;
    // 0x517c10: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x517c10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x517c14: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x517c14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x517c18: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x517c18u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x517c1c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x517c1cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x517c20: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x517c20u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x517c24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x517c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x517c28: 0xe6000208  swc1        $f0, 0x208($s0)
    ctx->pc = 0x517c28u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 520), bits); }
    // 0x517c2c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x517c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x517c30: 0xa2030214  sb          $v1, 0x214($s0)
    ctx->pc = 0x517c30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 532), (uint8_t)GPR_U32(ctx, 3));
    // 0x517c34: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x517c34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x517c38: 0xae04020c  sw          $a0, 0x20C($s0)
    ctx->pc = 0x517c38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 524), GPR_U32(ctx, 4));
    // 0x517c3c: 0xae040210  sw          $a0, 0x210($s0)
    ctx->pc = 0x517c3cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 528), GPR_U32(ctx, 4));
    // 0x517c40: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x517C40u;
    {
        const bool branch_taken_0x517c40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x517C44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517C40u;
        // 0x517c44: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x517c40) {
            ctx->pc = 0x517C4Cu;
            goto label_517c4c;
        }
    }
    ctx->pc = 0x517C48u;
label_517c48:
    // 0x517c48: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x517c48u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_517c4c:
    // 0x517c4c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x517c4cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_517c50:
    // 0x517c50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x517c50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x517c54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x517c54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x517c58: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x517c58u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x517c5c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x517c5cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x517c60: 0x3e00008  jr          $ra
    ctx->pc = 0x517C60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x517C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x517C60u;
        // 0x517c64: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x517C60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x517C68u;
}
