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

// Function: FUN_00517998
// Address: 0x517998 - 0x517a7c
void FUN_00517998_0x517998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00517998_0x517998");
#endif

    switch (ctx->pc) {
        case 0x5179e0u: goto label_5179e0;
        case 0x517a48u: goto label_517a48;
        case 0x517a5cu: goto label_517a5c;
        default: break;
    }

    ctx->pc = 0x517998u;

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
}
