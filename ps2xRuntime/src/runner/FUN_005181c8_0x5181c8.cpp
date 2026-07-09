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

// Function: FUN_005181c8
// Address: 0x5181c8 - 0x518284
void FUN_005181c8_0x5181c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005181c8_0x5181c8");
#endif

    switch (ctx->pc) {
        case 0x518208u: goto label_518208;
        case 0x51822cu: goto label_51822c;
        default: break;
    }

    ctx->pc = 0x5181c8u;

    // 0x5181c8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x5181c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x5181cc: 0x3c01461c  lui         $at, 0x461C
    ctx->pc = 0x5181ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17948 << 16));
    // 0x5181d0: 0x34213c00  ori         $at, $at, 0x3C00
    ctx->pc = 0x5181d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)15360);
    // 0x5181d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5181d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5181d8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5181d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5181dc: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x5181dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x5181e0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5181e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5181e4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5181e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5181e8: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x5181e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x5181ec: 0x26220150  addiu       $v0, $s1, 0x150
    ctx->pc = 0x5181ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x5181f0: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x5181f0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x5181f4: 0xae200150  sw          $zero, 0x150($s1)
    ctx->pc = 0x5181f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 336), GPR_U32(ctx, 0));
    // 0x5181f8: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x5181f8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5181fc: 0xac43000c  sw          $v1, 0xC($v0)
    ctx->pc = 0x5181fcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 3));
    // 0x518200: 0xc153bc6  jal         func_54EF18
    ctx->pc = 0x518200u;
    SET_GPR_U32(ctx, 31, 0x518208u);
    ctx->pc = 0x518204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518200u;
    // 0x518204: 0xe4400004  swc1        $f0, 0x4($v0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x54EF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF18u, 0x518200u, 0x518208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x518208u;
label_518208:
    // 0x518208: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x518208u;
    {
        const bool branch_taken_0x518208 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51820Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x518208u;
        // 0x51820c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x518208) {
            ctx->pc = 0x518250u;
            goto label_518250;
        }
    }
    ctx->pc = 0x518210u;
    // 0x518210: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x518210u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x518214: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x518214u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518218: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x518218u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51821c: 0xe7b40004  swc1        $f20, 0x4($sp)
    ctx->pc = 0x51821cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x518220: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x518220u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x518224: 0xc145f1a  jal         func_517C68
    ctx->pc = 0x518224u;
    SET_GPR_U32(ctx, 31, 0x51822Cu);
    ctx->pc = 0x518228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x518224u;
    // 0x518228: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x517C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x517C68u, 0x518224u, 0x51822Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51822Cu;
label_51822c:
    // 0x51822c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x51822cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x518230: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x518230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x518234: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x518234u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x518238: 0xe62001b0  swc1        $f0, 0x1B0($s1)
    ctx->pc = 0x518238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    // 0x51823c: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x51823cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x518240: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x518240u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x518244: 0x8e220328  lw          $v0, 0x328($s1)
    ctx->pc = 0x518244u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 808)));
    // 0x518248: 0xac430008  sw          $v1, 0x8($v0)
    ctx->pc = 0x518248u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 3));
    // 0x51824c: 0xe614001c  swc1        $f20, 0x1C($s0)
    ctx->pc = 0x51824cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 28), bits); }
label_518250:
    // 0x518250: 0x8e2301c8  lw          $v1, 0x1C8($s1)
    ctx->pc = 0x518250u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 456)));
    // 0x518254: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x518254u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x518258: 0xa2220214  sb          $v0, 0x214($s1)
    ctx->pc = 0x518258u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 532), (uint8_t)GPR_U32(ctx, 2));
    // 0x51825c: 0xae23020c  sw          $v1, 0x20C($s1)
    ctx->pc = 0x51825cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 524), GPR_U32(ctx, 3));
    // 0x518260: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x518260u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x518264: 0xae200208  sw          $zero, 0x208($s1)
    ctx->pc = 0x518264u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 520), GPR_U32(ctx, 0));
    // 0x518268: 0xae230210  sw          $v1, 0x210($s1)
    ctx->pc = 0x518268u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 528), GPR_U32(ctx, 3));
    // 0x51826c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x51826cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x518270: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x518270u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x518274: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x518274u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x518278: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x518278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x51827c: 0x3e00008  jr          $ra
    ctx->pc = 0x51827Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x518280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51827Cu;
        // 0x518280: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51827Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x518284u;
}
