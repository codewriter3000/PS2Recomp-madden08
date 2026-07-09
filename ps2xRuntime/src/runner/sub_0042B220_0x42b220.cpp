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

// Function: sub_0042B220
// Address: 0x42b220 - 0x42b328
void sub_0042B220_0x42b220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0042B220_0x42b220");
#endif

    switch (ctx->pc) {
        case 0x42b240u: goto label_42b240;
        case 0x42b248u: goto label_42b248;
        case 0x42b26cu: goto label_42b26c;
        case 0x42b294u: goto label_42b294;
        default: break;
    }

    ctx->pc = 0x42b220u;

    // 0x42b220: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x42b220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x42b224: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x42b224u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x42b228: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x42b228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x42b22c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x42b22cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x42b230: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x42b230u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x42b234: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42b234u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42b238: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42B238u;
    SET_GPR_U32(ctx, 31, 0x42B240u);
    ctx->pc = 0x42B23Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B238u;
    // 0x42b23c: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42B238u, 0x42B240u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B240u;
label_42b240:
    // 0x42b240: 0xc151454  jal         func_545150
    ctx->pc = 0x42B240u;
    SET_GPR_U32(ctx, 31, 0x42B248u);
    ctx->pc = 0x42B244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42B240u;
    // 0x42b244: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x42B240u, 0x42B248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B248u;
label_42b248:
    // 0x42b248: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42b248u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42b24c: 0x1200002e  beqz        $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x42B24Cu;
    {
        const bool branch_taken_0x42b24c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B24Cu;
        // 0x42b250: 0x3c030094  lui         $v1, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b24c) {
            ctx->pc = 0x42B308u;
            goto label_42b308;
        }
    }
    ctx->pc = 0x42B254u;
    // 0x42b254: 0x24713bc8  addiu       $s1, $v1, 0x3BC8
    ctx->pc = 0x42b254u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 15304));
    // 0x42b258: 0x8e2200b4  lw          $v0, 0xB4($s1)
    ctx->pc = 0x42b258u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 180)));
    // 0x42b25c: 0x14500009  bne         $v0, $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42B25Cu;
    {
        const bool branch_taken_0x42b25c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x42B260u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B25Cu;
        // 0x42b260: 0x60902d  daddu       $s2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b25c) {
            ctx->pc = 0x42B284u;
            goto label_42b284;
        }
    }
    ctx->pc = 0x42B264u;
    // 0x42b264: 0xc147480  jal         func_51D200
    ctx->pc = 0x42B264u;
    SET_GPR_U32(ctx, 31, 0x42B26Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42B264u, 0x42B26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B26Cu;
label_42b26c:
    // 0x42b26c: 0x10500007  beq         $v0, $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x42B26Cu;
    {
        const bool branch_taken_0x42b26c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        if (branch_taken_0x42b26c) {
            ctx->pc = 0x42B28Cu;
            goto label_42b28c;
        }
    }
    ctx->pc = 0x42B274u;
    // 0x42b274: 0xc62000b8  lwc1        $f0, 0xB8($s1)
    ctx->pc = 0x42b274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x42b278: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x42b278u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x42b27c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x42B27Cu;
    {
        const bool branch_taken_0x42b27c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42B280u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B27Cu;
        // 0x42b280: 0xe62000b8  swc1        $f0, 0xB8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 184), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b27c) {
            ctx->pc = 0x42B28Cu;
            goto label_42b28c;
        }
    }
    ctx->pc = 0x42B284u;
label_42b284:
    // 0x42b284: 0xae2000b8  sw          $zero, 0xB8($s1)
    ctx->pc = 0x42b284u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 184), GPR_U32(ctx, 0));
    // 0x42b288: 0xae3000b4  sw          $s0, 0xB4($s1)
    ctx->pc = 0x42b288u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 180), GPR_U32(ctx, 16));
label_42b28c:
    // 0x42b28c: 0xc147480  jal         func_51D200
    ctx->pc = 0x42B28Cu;
    SET_GPR_U32(ctx, 31, 0x42B294u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x42B28Cu, 0x42B294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42B294u;
label_42b294:
    // 0x42b294: 0x5602001d  bnel        $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x42B294u;
    {
        const bool branch_taken_0x42b294 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x42b294) {
            ctx->pc = 0x42B298u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x42B294u;
            // 0x42b298: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x42B30Cu;
            goto label_42b30c;
        }
    }
    ctx->pc = 0x42B29Cu;
    // 0x42b29c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x42b29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42b2a0: 0x3c01c1d5  lui         $at, 0xC1D5
    ctx->pc = 0x42b2a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49621 << 16));
    // 0x42b2a4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42b2a4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42b2a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b2a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b2ac: 0x0  nop
    ctx->pc = 0x42b2acu;
    // NOP
    // 0x42b2b0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x42b2b0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b2b4: 0x0  nop
    ctx->pc = 0x42b2b4u;
    // NOP
    // 0x42b2b8: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x42B2B8u;
    {
        const bool branch_taken_0x42b2b8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42B2BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B2B8u;
        // 0x42b2bc: 0x26433bc8  addiu       $v1, $s2, 0x3BC8 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 15304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b2b8) {
            ctx->pc = 0x42B300u;
            goto label_42b300;
        }
    }
    ctx->pc = 0x42B2C0u;
    // 0x42b2c0: 0x3c0141d5  lui         $at, 0x41D5
    ctx->pc = 0x42b2c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16853 << 16));
    // 0x42b2c4: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x42b2c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x42b2c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b2c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b2cc: 0x0  nop
    ctx->pc = 0x42b2ccu;
    // NOP
    // 0x42b2d0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x42b2d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b2d4: 0x0  nop
    ctx->pc = 0x42b2d4u;
    // NOP
    // 0x42b2d8: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x42B2D8u;
    {
        const bool branch_taken_0x42b2d8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x42B2DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B2D8u;
        // 0x42b2dc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b2d8) {
            ctx->pc = 0x42B304u;
            goto label_42b304;
        }
    }
    ctx->pc = 0x42B2E0u;
    // 0x42b2e0: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x42b2e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x42b2e4: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x42b2e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x42b2e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x42b2e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x42b2ec: 0x0  nop
    ctx->pc = 0x42b2ecu;
    // NOP
    // 0x42b2f0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x42b2f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x42b2f4: 0x0  nop
    ctx->pc = 0x42b2f4u;
    // NOP
    // 0x42b2f8: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x42B2F8u;
    {
        const bool branch_taken_0x42b2f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x42B2FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B2F8u;
        // 0x42b2fc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42b2f8) {
            ctx->pc = 0x42B30Cu;
            goto label_42b30c;
        }
    }
    ctx->pc = 0x42B300u;
label_42b300:
    // 0x42b300: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x42b300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_42b304:
    // 0x42b304: 0xa06200c1  sb          $v0, 0xC1($v1)
    ctx->pc = 0x42b304u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 193), (uint8_t)GPR_U32(ctx, 2));
label_42b308:
    // 0x42b308: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x42b308u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_42b30c:
    // 0x42b30c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x42b30cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42b310: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x42b310u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42b314: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42b314u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42b318: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x42b318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x42b31c: 0x3e00008  jr          $ra
    ctx->pc = 0x42B31Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42B320u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42B31Cu;
        // 0x42b320: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42B31Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42B324u;
    // 0x42b324: 0x0  nop
    ctx->pc = 0x42b324u;
    // NOP
}
