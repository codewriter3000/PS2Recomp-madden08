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

// Function: sub_004D2360
// Address: 0x4d2360 - 0x4d23f8
void sub_004D2360_0x4d2360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D2360_0x4d2360");
#endif

    switch (ctx->pc) {
        case 0x4d23acu: goto label_4d23ac;
        case 0x4d23b8u: goto label_4d23b8;
        default: break;
    }

    ctx->pc = 0x4d2360u;

    // 0x4d2360: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4d2360u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4d2364: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x4d2364u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2368: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4d2368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4d236c: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x4d236cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2370: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4d2370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4d2374: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4d2374u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2378: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x4D2378u;
    {
        const bool branch_taken_0x4d2378 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D237Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2378u;
        // 0x4d237c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2378) {
            ctx->pc = 0x4D23E0u;
            goto label_4d23e0;
        }
    }
    ctx->pc = 0x4D2380u;
    // 0x4d2380: 0x10600018  beqz        $v1, . + 4 + (0x18 << 2)
    ctx->pc = 0x4D2380u;
    {
        const bool branch_taken_0x4d2380 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D2384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2380u;
        // 0x4d2384: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2380) {
            ctx->pc = 0x4D23E4u;
            goto label_4d23e4;
        }
    }
    ctx->pc = 0x4D2388u;
    // 0x4d2388: 0x12200015  beqz        $s1, . + 4 + (0x15 << 2)
    ctx->pc = 0x4D2388u;
    {
        const bool branch_taken_0x4d2388 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D238Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D2388u;
        // 0x4d238c: 0x24500150  addiu       $s0, $v0, 0x150 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 336));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d2388) {
            ctx->pc = 0x4D23E0u;
            goto label_4d23e0;
        }
    }
    ctx->pc = 0x4D2390u;
    // 0x4d2390: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x4d2390u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
    // 0x4d2394: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4d2394u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d2398: 0xc46001b0  lwc1        $f0, 0x1B0($v1)
    ctx->pc = 0x4d2398u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d239c: 0xc44101b0  lwc1        $f1, 0x1B0($v0)
    ctx->pc = 0x4d239cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d23a0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d23a0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d23a4: 0xc133de0  jal         func_4CF780
    ctx->pc = 0x4D23A4u;
    SET_GPR_U32(ctx, 31, 0x4D23ACu);
    ctx->pc = 0x4D23A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D23A4u;
    // 0x4d23a8: 0xe6200000  swc1        $f0, 0x0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF780u, 0x4D23A4u, 0x4D23ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D23ACu;
label_4d23ac:
    // 0x4d23ac: 0xc62d0000  lwc1        $f13, 0x0($s1)
    ctx->pc = 0x4d23acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4d23b0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D23B0u;
    SET_GPR_U32(ctx, 31, 0x4D23B8u);
    ctx->pc = 0x4D23B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D23B0u;
    // 0x4d23b4: 0xc62c0004  lwc1        $f12, 0x4($s1) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D23B0u, 0x4D23B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D23B8u;
label_4d23b8:
    // 0x4d23b8: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x4d23b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x4d23bc: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x4d23bcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x4d23c0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d23c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d23c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d23c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d23c8: 0x3c0400c0  lui         $a0, 0xC0
    ctx->pc = 0x4d23c8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)192 << 16));
    // 0x4d23cc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4d23ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4d23d0: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x4d23d0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
    // 0x4d23d4: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4d23d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4d23d8: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x4d23d8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x4d23dc: 0xa2000021  sb          $zero, 0x21($s0)
    ctx->pc = 0x4d23dcu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 33), (uint8_t)GPR_U32(ctx, 0));
label_4d23e0:
    // 0x4d23e0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4d23e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_4d23e4:
    // 0x4d23e4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x4d23e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d23e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4d23e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4d23ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4D23ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D23F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D23ECu;
        // 0x4d23f0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D23ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D23F4u;
    // 0x4d23f4: 0x0  nop
    ctx->pc = 0x4d23f4u;
    // NOP
}
